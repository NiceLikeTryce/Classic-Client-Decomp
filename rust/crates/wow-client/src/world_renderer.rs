//! Real 3D Azeroth World Renderer:
//! - Multi-tile seamless split-ADT terrain with exact `sample_terrain_height(x, y)`
//! - Exact deduplicated WMO buildings & M2 doodad props (trees, fences, rocks)
//! - Live bone-animated 3rd-person playable Human character (Stand / Run / Jump)

use bytemuck::{Pod, Zeroable};
use glam::{Mat4, Vec2, Vec3};
use std::collections::{HashMap, HashSet};
use wgpu::util::DeviceExt;
use wow_casc::CascArchive;
use wow_formats::adt::{
    parse_adt, placement_world_matrix, world_pos_to_tile, AssetRef, TerrainChunk, WaterQuad,
    CHUNK_SIZE, UNIT_SIZE,
};
use wow_formats::blp::decode_blp2;
use wow_formats::m2::{parse_m2, parse_skin, M2Model};
use wow_formats::wmo::{parse_wmo_group, parse_wmo_root, WmoTexRef};

const WORLD_SHADER_WGSL: &str = r#"
struct CameraUniform {
    view_proj: mat4x4<f32>,
    cam_pos_time: vec4<f32>,
    fog_color: vec4<f32>,
};

@group(0) @binding(0) var<uniform> cam: CameraUniform;
@group(1) @binding(0) var t_tex: texture_2d<f32>;
@group(1) @binding(1) var s_tex: sampler;

struct VertexIn {
    @location(0) pos: vec3<f32>,
    @location(1) normal: vec3<f32>,
    @location(2) uv: vec2<f32>,
};

struct VertexOut {
    @builtin(position) clip_pos: vec4<f32>,
    @location(0) normal: vec3<f32>,
    @location(1) uv: vec2<f32>,
    @location(2) world_pos: vec3<f32>,
};

@vertex
fn vs_main(in: VertexIn) -> VertexOut {
    var out: VertexOut;
    out.clip_pos = cam.view_proj * vec4<f32>(in.pos, 1.0);
    out.normal = in.normal;
    out.uv = in.uv;
    out.world_pos = in.pos;
    return out;
}

@fragment
fn fs_main(in: VertexOut) -> @location(0) vec4<f32> {
    let texel = textureSample(t_tex, s_tex, in.uv);
    if (texel.a < 0.25) {
        discard;
    }
    let sun_dir = normalize(vec3<f32>(0.35, -0.45, 0.82));
    let ndl = max(dot(normalize(in.normal), sun_dir), 0.0);
    let shade = 0.44 + 0.56 * ndl;
    let lit = texel.rgb * shade;
    let dist = distance(in.world_pos, cam.cam_pos_time.xyz);
    let fog_t = clamp((dist - 160.0) / 380.0, 0.0, 1.0);
    return vec4<f32>(mix(lit, cam.fog_color.rgb, fog_t), 1.0);
}

@fragment
fn fs_water(in: VertexOut) -> @location(0) vec4<f32> {
    let t = cam.cam_pos_time.w;
    let wave = 0.04 * sin(in.world_pos.x * 0.35 + t * 1.8) * cos(in.world_pos.y * 0.35 - t * 1.4);
    let base_col = vec3<f32>(0.11, 0.36, 0.48) + vec3<f32>(wave);
    let dist = distance(in.world_pos, cam.cam_pos_time.xyz);
    let fog_t = clamp((dist - 160.0) / 380.0, 0.0, 1.0);
    return vec4<f32>(mix(base_col, cam.fog_color.rgb, fog_t), 0.72);
}
"#;

#[repr(C)]
#[derive(Clone, Copy, Pod, Zeroable)]
struct WorldVertex {
    pos: [f32; 3],
    normal: [f32; 3],
    uv: [f32; 2],
}

#[repr(C)]
#[derive(Clone, Copy, Pod, Zeroable)]
struct CameraUniform {
    view_proj: [[f32; 4]; 4],
    cam_pos_time: [f32; 4],
    fog_color: [f32; 4],
}

#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub enum Gender {
    Male,
    Female,
}

impl Gender {
    pub fn toggle(self) -> Self {
        match self {
            Self::Male => Self::Female,
            Self::Female => Self::Male,
        }
    }

    pub fn dir_name(self) -> &'static str {
        match self {
            Self::Male => "Male",
            Self::Female => "Female",
        }
    }
}

#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub enum PlayableRace {
    Human,
    Dwarf,
    NightElf,
    Gnome,
    Orc,
    Scourge,
    Tauren,
    Troll,
}

impl PlayableRace {
    pub const ALL: [Self; 8] = [
        Self::Human,
        Self::Dwarf,
        Self::NightElf,
        Self::Gnome,
        Self::Orc,
        Self::Scourge,
        Self::Tauren,
        Self::Troll,
    ];

    pub fn next(self) -> Self {
        let i = Self::ALL.iter().position(|&r| r == self).unwrap_or(0);
        Self::ALL[(i + 1) % Self::ALL.len()]
    }

    pub fn prev(self) -> Self {
        let i = Self::ALL.iter().position(|&r| r == self).unwrap_or(0);
        Self::ALL[(i + Self::ALL.len() - 1) % Self::ALL.len()]
    }

    pub fn display_name(self) -> &'static str {
        match self {
            Self::Human => "Human",
            Self::Dwarf => "Dwarf",
            Self::NightElf => "Night Elf",
            Self::Gnome => "Gnome",
            Self::Orc => "Orc",
            Self::Scourge => "Undead",
            Self::Tauren => "Tauren",
            Self::Troll => "Troll",
        }
    }

    pub fn is_horde(self) -> bool {
        matches!(self, Self::Orc | Self::Scourge | Self::Tauren | Self::Troll)
    }

    pub fn dir_name(self) -> &'static str {
        match self {
            Self::Human => "Human",
            Self::Dwarf => "Dwarf",
            Self::NightElf => "NightElf",
            Self::Gnome => "Gnome",
            Self::Orc => "Orc",
            Self::Scourge => "Scourge",
            Self::Tauren => "Tauren",
            Self::Troll => "Troll",
        }
    }

    pub fn model_paths(self, gender: Gender) -> (String, String, String) {
        let r = self.dir_name();
        let g = gender.dir_name();
        (
            format!("Character\\{r}\\{g}\\{r}{g}.m2"),
            format!("Character\\{r}\\{g}\\{r}{g}00.skin"),
            format!("Character\\{r}\\{g}\\{r}{g}Skin00_00.blp"),
        )
    }

    pub fn char_select_backdrop(self) -> (&'static str, &'static str) {
        match self {
            Self::Human => (
                "Interface\\GLUES\\MODELS\\UI_Human\\UI_Human.m2",
                "Interface\\GLUES\\MODELS\\UI_Human\\UI_Human00.skin",
            ),
            Self::Dwarf => (
                "Interface\\GLUES\\MODELS\\UI_Dwarf\\UI_Dwarf.m2",
                "Interface\\GLUES\\MODELS\\UI_Dwarf\\UI_Dwarf00.skin",
            ),
            Self::NightElf => (
                "Interface\\GLUES\\MODELS\\UI_NightElf\\UI_NightElf.m2",
                "Interface\\GLUES\\MODELS\\UI_NightElf\\UI_NightElf00.skin",
            ),
            Self::Gnome => (
                "Interface\\GLUES\\MODELS\\UI_Gnome\\UI_Gnome.m2",
                "Interface\\GLUES\\MODELS\\UI_Gnome\\UI_Gnome00.skin",
            ),
            Self::Orc => (
                "Interface\\GLUES\\MODELS\\UI_Orc\\UI_Orc.m2",
                "Interface\\GLUES\\MODELS\\UI_Orc\\UI_Orc00.skin",
            ),
            Self::Scourge => (
                "Interface\\GLUES\\MODELS\\UI_Scourge\\UI_Scourge.m2",
                "Interface\\GLUES\\MODELS\\UI_Scourge\\UI_Scourge00.skin",
            ),
            Self::Tauren => (
                "Interface\\GLUES\\MODELS\\UI_Tauren\\UI_Tauren.m2",
                "Interface\\GLUES\\MODELS\\UI_Tauren\\UI_Tauren00.skin",
            ),
            Self::Troll => (
                "Interface\\GLUES\\MODELS\\UI_Troll\\UI_Troll.m2",
                "Interface\\GLUES\\MODELS\\UI_Troll\\UI_Troll00.skin",
            ),
        }
    }
}

#[derive(Debug, Clone)]
pub struct BagItem {
    pub name: &'static str,
    pub icon_path: &'static str,
    pub count: u8,
    pub heal_hp: i32,
    pub is_hearthstone: bool,
}

#[derive(Debug, Clone)]
pub struct QuestEntry {
    pub title: &'static str,
    pub match_keyword: &'static str,
    pub progress: u8,
    pub required: u8,
    pub reward_xp: u32,
    pub reward_copper: u32,
    pub completed: bool,
}

#[derive(Debug, Clone, Copy)]
pub struct CombatHit {
    pub world_pos: Vec3,
    pub amount: i32,
    pub is_spell: bool,
    pub is_crit: bool,
    pub xp_gained: u32,
    pub coins_gained: u32,
    pub leveled_up_to: Option<u8>,
    pub quest_completed: Option<(&'static str, u32, u32)>,
    pub quest_progress: Option<(&'static str, u8, u8)>,
    pub boss_defeated: Option<&'static str>,
    pub loot_item: Option<&'static str>,
}

struct SpellProjectile {
    pos: Vec3,
    target_idx: usize,
    dmg: i32,
    speed: f32,
    is_arcane: bool,
    is_crit: bool,
    ttl: f32,
}

/// Authentic WoW Classic 1.14.2 XP needed to advance from `level` to `level + 1`.
pub fn classic_xp_to_next(level: u8) -> u32 {
    match level {
        1 => 400,
        2 => 900,
        3 => 1400,
        4 => 2100,
        5 => 2800,
        l => 2800 + (l.saturating_sub(5) as u32) * 850,
    }
}

struct DrawMesh {
    vb: wgpu::Buffer,
    ib: wgpu::Buffer,
    index_count: u32,
    bind_group: wgpu::BindGroup,
}

pub struct PlayerCharacter {
    model: M2Model,
    vb: wgpu::Buffer,
    ib: wgpu::Buffer,
    index_count: u32,
    bind_group: wgpu::BindGroup,
    cpu_verts: Vec<WorldVertex>,
    pub pos: Vec3,
    pub yaw: f32,
    pub vel_z: f32,
    pub grounded: bool,
    pub walk_mode: bool,
    pub mounted: bool,
    pub level: u8,
    pub xp: u32,
    pub xp_to_next: u32,
    pub hp: i32,
    pub max_hp: i32,
    pub mana: i32,
    pub max_mana: i32,
    pub gold_copper: u32,
    pub talent_points: u8,
    pub talent_ranks: [u8; 3],
    pub weapon_bonus: i32,
    pub spell_bonus: i32,
    pub rested_xp: u32,
    pub blessing_sec: f32,
    pub in_combat: bool,
    pub is_sitting: bool,
    pub breath_sec: f32,
    pub submerged: bool,
    drown_accum: f32,
    pub cooldown_sec: f32,
    pub last_cast_name: &'static str,
    pub regen_accum: f32,
    pub stand_seq: usize,
    pub walk_seq: usize,
    pub run_seq: usize,
    pub back_seq: usize,
    pub jump_seq: usize,
    pub swim_idle_seq: usize,
    pub swim_seq: usize,
    pub mount_seq: usize,
    pub attack_seq: usize,
    pub cast_dir_seq: usize,
    pub cast_omni_seq: usize,
    pub action_override: Option<(usize, f32)>,
    pub active_seq: usize,
    pub anim_time_ms: f32,
}

impl PlayerCharacter {
    #[allow(clippy::too_many_arguments)]
    fn load(
        device: &wgpu::Device,
        queue: &wgpu::Queue,
        tex_bgl: &wgpu::BindGroupLayout,
        sampler: &wgpu::Sampler,
        casc: &CascArchive,
        race: PlayableRace,
        gender: Gender,
        spawn_pos: Vec3,
    ) -> Option<Self> {
        let (m2_path, skin_path, tex_path) = race.model_paths(gender);
        let m2_raw = casc.read_by_path(&m2_path).ok()?;
        let mut model = parse_m2(&m2_raw).ok()?;
        let skin_raw = model
            .skin_fdids
            .first()
            .and_then(|&id| casc.read_by_fdid(id).ok())
            .or_else(|| casc.read_by_path(&skin_path).ok())?;
        let skin = parse_skin(&skin_raw).ok()?;

        let stand_seq = model.sequences.iter().position(|s| s.id == 0).unwrap_or(0);
        let walk_seq = model.sequences.iter().position(|s| s.id == 4).unwrap_or(stand_seq);
        let run_seq = model.sequences.iter().position(|s| s.id == 5).unwrap_or(stand_seq);
        let back_seq = model
            .sequences
            .iter()
            .position(|s| s.id == 13)
            .unwrap_or(walk_seq);
        let jump_seq = model
            .sequences
            .iter()
            .position(|s| s.id == 38 || s.id == 37)
            .unwrap_or(stand_seq);
        let swim_idle_seq = model
            .sequences
            .iter()
            .position(|s| s.id == 41)
            .unwrap_or(stand_seq);
        let swim_seq = model
            .sequences
            .iter()
            .position(|s| s.id == 42)
            .unwrap_or(swim_idle_seq);
        let mount_seq = model
            .sequences
            .iter()
            .position(|s| s.id == 91)
            .unwrap_or(stand_seq);
        let attack_seq = model
            .sequences
            .iter()
            .position(|s| s.id == 17 || s.id == 16)
            .unwrap_or(stand_seq);
        let cast_dir_seq = model
            .sequences
            .iter()
            .position(|s| s.id == 53 || s.id == 51)
            .unwrap_or(attack_seq);
        let cast_omni_seq = model
            .sequences
            .iter()
            .position(|s| s.id == 54 || s.id == 52)
            .unwrap_or(cast_dir_seq);

        for seq_i in [
            stand_seq,
            walk_seq,
            run_seq,
            back_seq,
            jump_seq,
            swim_idle_seq,
            swim_seq,
            mount_seq,
            attack_seq,
            cast_dir_seq,
            cast_omni_seq,
        ] {
            if let Some(afid) = model.external_anim_fdid(seq_i) {
                if let Ok(anim_raw) = casc.read_by_fdid(afid) {
                    model.apply_external_anim(seq_i, &anim_raw);
                }
            }
        }

        let skin_tex = casc
            .read_by_path(&tex_path)
            .ok()
            .and_then(|raw| decode_blp2(&raw).ok());
        let bind_group = if let Some(img) = skin_tex {
            upload_tex(device, queue, tex_bgl, sampler, img.width, img.height, &img.rgba)
        } else {
            upload_tex(device, queue, tex_bgl, sampler, 1, 1, &[215, 180, 150, 255])
        };

        let cpu_verts: Vec<WorldVertex> = model
            .vertices
            .iter()
            .map(|v| WorldVertex {
                pos: v.pos.to_array(),
                normal: v.normal.to_array(),
                uv: v.uv0.to_array(),
            })
            .collect();

        // Authentic Blizzard character geoset filter: base body (0) + clean hairstyle (1) + base limb/gear slots
        let mut indices = Vec::new();
        for b in &skin.batches {
            let keep = matches!(
                b.submesh_id,
                0 | 1 | 101 | 201 | 301 | 401 | 501 | 701 | 801 | 901 | 1001 | 1101 | 1301
            );
            if !keep {
                continue;
            }
            let start = b.index_start as usize;
            let end = (start + b.index_count as usize).min(skin.indices.len());
            if start < end {
                indices.extend_from_slice(&skin.indices[start..end]);
            }
        }
        if indices.is_empty() {
            for b in &skin.batches {
                let start = b.index_start as usize;
                let end = (start + b.index_count as usize).min(skin.indices.len());
                if start < end {
                    indices.extend_from_slice(&skin.indices[start..end]);
                }
            }
        }
        if indices.is_empty() {
            indices = skin.indices;
        }

        let vb = device.create_buffer_init(&wgpu::util::BufferInitDescriptor {
            label: Some("player-vb"),
            contents: bytemuck::cast_slice(&cpu_verts),
            usage: wgpu::BufferUsages::VERTEX | wgpu::BufferUsages::COPY_DST,
        });
        let ib = device.create_buffer_init(&wgpu::util::BufferInitDescriptor {
            label: Some("player-ib"),
            contents: bytemuck::cast_slice(&indices),
            usage: wgpu::BufferUsages::INDEX,
        });

        Some(Self {
            model,
            vb,
            ib,
            index_count: indices.len() as u32,
            bind_group,
            cpu_verts,
            pos: spawn_pos,
            yaw: 0.8,
            vel_z: 0.0,
            grounded: true,
            walk_mode: false,
            mounted: false,
            level: 1,
            xp: 0,
            xp_to_next: classic_xp_to_next(1),
            hp: 100,
            max_hp: 100,
            mana: 100,
            max_mana: 100,
            gold_copper: 0,
            talent_points: 1,
            talent_ranks: [0, 0, 0],
            weapon_bonus: 0,
            spell_bonus: 0,
            rested_xp: 0,
            blessing_sec: 0.0,
            in_combat: false,
            is_sitting: false,
            breath_sec: 60.0,
            submerged: false,
            drown_accum: 0.0,
            cooldown_sec: 0.0,
            last_cast_name: "",
            regen_accum: 0.0,
            stand_seq,
            walk_seq,
            run_seq,
            back_seq,
            jump_seq,
            swim_idle_seq,
            swim_seq,
            mount_seq,
            attack_seq,
            cast_dir_seq,
            cast_omni_seq,
            action_override: None,
            active_seq: stand_seq,
            anim_time_ms: 0.0,
        })
    }

    /// Awards `raw_xp` plus up to 100% matching Rested XP bonus, returning `(total_awarded, leveled_up_to)`.
    pub fn grant_xp(&mut self, raw_xp: u32) -> (u32, Option<u8>) {
        if raw_xp == 0 {
            return (0, None);
        }
        let bonus = raw_xp.min(self.rested_xp);
        self.rested_xp -= bonus;
        let awarded = raw_xp + bonus;
        self.xp += awarded;
        let mut dinged = None;
        while self.xp >= self.xp_to_next && self.level < 60 {
            self.xp -= self.xp_to_next;
            self.level += 1;
            self.xp_to_next = classic_xp_to_next(self.level);
            self.max_hp += 25;
            self.hp = self.max_hp;
            self.max_mana += 20;
            self.mana = self.max_mana;
            self.talent_points = self.talent_points.saturating_add(1);
            dinged = Some(self.level);
        }
        (awarded, dinged)
    }

    pub fn trigger_action(&mut self, slot: u8) {
        let seq = match slot {
            1 => self.attack_seq,
            2 => self.cast_dir_seq,
            _ => self.cast_omni_seq,
        };
        let dur_ms = self
            .model
            .sequences
            .get(seq)
            .map(|s| s.duration.max(450) as f32)
            .unwrap_or(850.0);
        self.action_override = Some((seq, dur_ms));
        self.anim_time_ms = 0.0;
    }

    fn update_mesh(&mut self, queue: &wgpu::Queue, dt: f32) {
        self.anim_time_ms += dt * 1000.0;
        let mats = self
            .model
            .compute_bone_matrices(self.active_seq, self.anim_time_ms as u32);
        let ride_offset = if self.mounted { Vec3::new(0.0, 0.0, 1.15) } else { Vec3::ZERO };
        let world_xform = Mat4::from_translation(self.pos + ride_offset) * Mat4::from_rotation_z(self.yaw);

        for (dst, v) in self.cpu_verts.iter_mut().zip(self.model.vertices.iter()) {
            let mut local_pos = Vec3::ZERO;
            let mut local_norm = Vec3::ZERO;
            let mut total_w = 0.0f32;
            for k in 0..4 {
                let w = v.bone_weights[k] as f32 / 255.0;
                if w <= 0.0 {
                    continue;
                }
                let bi = v.bone_indices[k] as usize;
                if let Some(m) = mats.get(bi) {
                    local_pos += m.transform_point3(v.pos) * w;
                    local_norm += m.transform_vector3(v.normal) * w;
                    total_w += w;
                }
            }
            let p = if total_w > 0.001 { local_pos } else { v.pos };
            let n = if total_w > 0.001 {
                local_norm.normalize_or(Vec3::Z)
            } else {
                v.normal
            };
            dst.pos = world_xform.transform_point3(p).to_array();
            dst.normal = world_xform.transform_vector3(n).normalize_or(Vec3::Z).to_array();
        }
        queue.write_buffer(&self.vb, 0, bytemuck::cast_slice(&self.cpu_verts));
    }
}

pub struct WorldCamera {
    pub pos: Vec3,
    pub yaw: f32,
    pub pitch: f32,
    pub free_fly: bool,
    pub orbit_dist: f32,
}

impl WorldCamera {
    pub fn forward(&self) -> Vec3 {
        let cp = self.pitch.cos();
        Vec3::new(self.yaw.cos() * cp, self.yaw.sin() * cp, self.pitch.sin()).normalize()
    }

    pub fn right(&self) -> Vec3 {
        self.forward().cross(Vec3::Z).normalize_or(Vec3::X)
    }

    pub fn view_proj(&self, aspect: f32, target_override: Option<Vec3>) -> Mat4 {
        let target = target_override.unwrap_or_else(|| self.pos + self.forward());
        let view = Mat4::look_at_rh(self.pos, target, Vec3::Z);
        let proj = Mat4::perspective_rh(60.0f32.to_radians(), aspect.max(0.1), 0.5, 1600.0);
        proj * view
    }
}

#[derive(Debug, Clone)]
pub struct TargetInfo {
    pub name: String,
    pub level: u8,
    pub hp: i32,
    pub max_hp: i32,
    pub is_friendly: bool,
    pub is_aggro: bool,
    pub is_elite: bool,
    pub distance: f32,
}

pub struct NameplateInfo {
    pub ux: f32,
    pub uy: f32,
    pub name: String,
    pub level: u8,
    pub hp: i32,
    pub max_hp: i32,
    pub is_friendly: bool,
    pub is_selected: bool,
    pub is_elite: bool,
}

struct WorldCreature {
    name: String,
    level: u8,
    hp: i32,
    max_hp: i32,
    is_friendly: bool,
    alive: bool,
    aggro: bool,
    attack_timer: f32,
    attack_anim_timer: f32,
    respawn_timer: f32,
    wound_timer: f32,
    model: M2Model,
    vb: wgpu::Buffer,
    ib: wgpu::Buffer,
    index_count: u32,
    bind_group: wgpu::BindGroup,
    cpu_verts: Vec<WorldVertex>,
    home: Vec3,
    pos: Vec3,
    yaw: f32,
    patrol_radius: f32,
    patrol_speed: f32,
    phase: f32,
    walk_seq: usize,
    run_seq: usize,
    attack_seq: usize,
    wound_seq: usize,
    death_seq: usize,
    anim_time_ms: f32,
    scale: f32,
}

impl WorldCreature {
    #[allow(clippy::too_many_arguments)]
    fn load(
        device: &wgpu::Device,
        queue: &wgpu::Queue,
        tex_bgl: &wgpu::BindGroupLayout,
        sampler: &wgpu::Sampler,
        casc: &CascArchive,
        name: &str,
        level: u8,
        max_hp: i32,
        is_friendly: bool,
        m2_path: &str,
        tex_path: &str,
        home: Vec3,
        patrol_radius: f32,
        phase: f32,
        scale: f32,
    ) -> Option<Self> {
        let m2_raw = casc.read_by_path(m2_path).ok()?;
        let mut model = parse_m2(&m2_raw).ok()?;
        let skin_raw = model
            .skin_fdids
            .first()
            .and_then(|&id| casc.read_by_fdid(id).ok())?;
        let skin = parse_skin(&skin_raw).ok()?;

        let walk_seq = if patrol_radius <= 0.01 {
            model.sequences.iter().position(|s| s.id == 0).unwrap_or(0)
        } else {
            model
                .sequences
                .iter()
                .position(|s| s.id == 4)
                .or_else(|| model.sequences.iter().position(|s| s.id == 0))
                .unwrap_or(0)
        };
        let run_seq = model
            .sequences
            .iter()
            .position(|s| s.id == 5)
            .unwrap_or(walk_seq);
        let attack_seq = model
            .sequences
            .iter()
            .position(|s| s.id == 16 || s.id == 17)
            .unwrap_or(walk_seq);
        let wound_seq = model
            .sequences
            .iter()
            .position(|s| s.id == 9 || s.id == 10)
            .unwrap_or(walk_seq);
        let death_seq = model
            .sequences
            .iter()
            .position(|s| s.id == 1)
            .unwrap_or(walk_seq);
        for seq_i in [walk_seq, run_seq, attack_seq, wound_seq, death_seq] {
            if let Some(afid) = model.external_anim_fdid(seq_i) {
                if let Ok(anim_raw) = casc.read_by_fdid(afid) {
                    model.apply_external_anim(seq_i, &anim_raw);
                }
            }
        }

        let bind_group = casc
            .read_by_path(tex_path)
            .ok()
            .and_then(|raw| decode_blp2(&raw).ok())
            .map(|img| upload_tex(device, queue, tex_bgl, sampler, img.width, img.height, &img.rgba))
            .unwrap_or_else(|| {
                upload_tex(device, queue, tex_bgl, sampler, 1, 1, &[155, 130, 105, 255])
            });

        let cpu_verts: Vec<WorldVertex> = model
            .vertices
            .iter()
            .map(|v| WorldVertex {
                pos: v.pos.to_array(),
                normal: v.normal.to_array(),
                uv: v.uv0.to_array(),
            })
            .collect();
        let indices = if m2_path.starts_with("Character\\") {
            let mut filtered = Vec::new();
            for b in &skin.batches {
                if matches!(
                    b.submesh_id,
                    0 | 1 | 101 | 201 | 301 | 401 | 501 | 701 | 801 | 901 | 1001 | 1101 | 1301
                ) {
                    let s = b.index_start as usize;
                    let e = (s + b.index_count as usize).min(skin.indices.len());
                    if s < e {
                        filtered.extend_from_slice(&skin.indices[s..e]);
                    }
                }
            }
            if filtered.is_empty() {
                skin.indices
            } else {
                filtered
            }
        } else {
            skin.indices
        };
        if indices.is_empty() {
            return None;
        }
        let vb = device.create_buffer_init(&wgpu::util::BufferInitDescriptor {
            label: Some("creature-vb"),
            contents: bytemuck::cast_slice(&cpu_verts),
            usage: wgpu::BufferUsages::VERTEX | wgpu::BufferUsages::COPY_DST,
        });
        let ib = device.create_buffer_init(&wgpu::util::BufferInitDescriptor {
            label: Some("creature-ib"),
            contents: bytemuck::cast_slice(&indices),
            usage: wgpu::BufferUsages::INDEX,
        });

        Some(Self {
            name: name.to_string(),
            level,
            hp: max_hp,
            max_hp,
            is_friendly,
            alive: true,
            aggro: false,
            attack_timer: 0.0,
            attack_anim_timer: 0.0,
            respawn_timer: 0.0,
            wound_timer: 0.0,
            model,
            vb,
            ib,
            index_count: indices.len() as u32,
            bind_group,
            cpu_verts,
            home,
            pos: home,
            yaw: phase + std::f32::consts::FRAC_PI_2,
            patrol_radius,
            patrol_speed: 0.38,
            phase,
            walk_seq,
            run_seq,
            attack_seq,
            wound_seq,
            death_seq,
            anim_time_ms: phase * 1000.0,
            scale,
        })
    }

    fn take_damage(&mut self, dmg: i32) {
        if !self.alive {
            return;
        }
        self.hp = (self.hp - dmg).max(0);
        if self.hp == 0 {
            self.alive = false;
            self.aggro = false;
            self.respawn_timer = 8.0;
            self.anim_time_ms = 0.0;
        } else {
            self.aggro = true;
            self.wound_timer = 0.45;
            self.anim_time_ms = 0.0;
        }
    }

    fn next_target_xy(&self, dt: f32, player_pos: Option<Vec3>) -> (f32, f32) {
        if self.alive && self.aggro {
            if let Some(pp) = player_pos {
                let delta = pp - self.pos;
                let dist = delta.truncate().length();
                if dist > 2.4 {
                    let dir = delta.truncate().normalize_or(Vec2::X);
                    let step = (6.2 * dt).min(dist - 2.4);
                    return (self.pos.x + dir.x * step, self.pos.y + dir.y * step);
                }
            }
            return (self.pos.x, self.pos.y);
        }
        let next_p = self.phase + self.patrol_speed * dt;
        (
            self.home.x + next_p.cos() * self.patrol_radius,
            self.home.y + next_p.sin() * self.patrol_radius,
        )
    }

    fn update(
        &mut self,
        queue: &wgpu::Queue,
        dt: f32,
        ground_z: Option<f32>,
        player_pos: Option<Vec3>,
    ) -> Option<i32> {
        let mut dealt_dmg = None;
        let mut chasing = false;
        if !self.alive {
            self.respawn_timer -= dt;
            if self.respawn_timer <= 0.0 {
                self.alive = true;
                self.aggro = false;
                self.hp = self.max_hp;
                self.wound_timer = 0.0;
                self.anim_time_ms = 0.0;
            }
        } else if self.wound_timer > 0.0 {
            self.wound_timer = (self.wound_timer - dt).max(0.0);
        } else if self.aggro {
            self.attack_anim_timer = (self.attack_anim_timer - dt).max(0.0);
            self.attack_timer = (self.attack_timer - dt).max(0.0);
            if let Some(pp) = player_pos {
                if (pp - self.home).truncate().length() > 34.0 {
                    self.aggro = false;
                } else {
                    let delta = pp - self.pos;
                    let dist = delta.truncate().length();
                    if dist > 0.05 {
                        self.yaw = delta.y.atan2(delta.x);
                    }
                    if dist > 2.4 {
                        chasing = true;
                        let dir = delta.truncate().normalize_or(Vec2::X);
                        let step = (6.2 * dt).min(dist - 2.4);
                        self.pos.x += dir.x * step;
                        self.pos.y += dir.y * step;
                        if let Some(gz) = ground_z {
                            self.pos.z = gz;
                        }
                    } else if self.attack_timer <= 0.0 {
                        self.attack_timer = 1.8;
                        self.attack_anim_timer = 0.6;
                        self.anim_time_ms = 0.0;
                        dealt_dmg = Some(5 + self.level as i32 * 2);
                    }
                }
            } else {
                self.aggro = false;
            }
        } else {
            self.phase += self.patrol_speed * dt;
            let px = self.home.x + self.phase.cos() * self.patrol_radius;
            let py = self.home.y + self.phase.sin() * self.patrol_radius;
            let pz = ground_z.unwrap_or(self.home.z);
            self.pos = Vec3::new(px, py, pz);
            self.yaw = self.phase + std::f32::consts::FRAC_PI_2;
        }

        self.anim_time_ms += dt * 1000.0;
        let (seq, t_ms) = if !self.alive {
            let max_d = self
                .model
                .sequences
                .get(self.death_seq)
                .map(|s| s.duration.saturating_sub(1))
                .unwrap_or(900);
            (self.death_seq, (self.anim_time_ms as u32).min(max_d))
        } else if self.wound_timer > 0.0 {
            (self.wound_seq, self.anim_time_ms as u32)
        } else if self.attack_anim_timer > 0.0 {
            (self.attack_seq, self.anim_time_ms as u32)
        } else if chasing {
            (self.run_seq, self.anim_time_ms as u32)
        } else {
            (self.walk_seq, self.anim_time_ms as u32)
        };

        let mats = self.model.compute_bone_matrices(seq, t_ms);
        let world_xform = Mat4::from_translation(self.pos)
            * Mat4::from_rotation_z(self.yaw)
            * Mat4::from_scale(Vec3::splat(self.scale));

        for (dst, v) in self.cpu_verts.iter_mut().zip(self.model.vertices.iter()) {
            let mut local_pos = Vec3::ZERO;
            let mut local_norm = Vec3::ZERO;
            let mut total_w = 0.0f32;
            for k in 0..4 {
                let w = v.bone_weights[k] as f32 / 255.0;
                if w <= 0.0 {
                    continue;
                }
                if let Some(m) = mats.get(v.bone_indices[k] as usize) {
                    local_pos += m.transform_point3(v.pos) * w;
                    local_norm += m.transform_vector3(v.normal) * w;
                    total_w += w;
                }
            }
            let p = if total_w > 0.001 { local_pos } else { v.pos };
            let n = if total_w > 0.001 {
                local_norm.normalize_or(Vec3::Z)
            } else {
                v.normal
            };
            dst.pos = world_xform.transform_point3(p).to_array();
            dst.normal = world_xform.transform_vector3(n).normalize_or(Vec3::Z).to_array();
        }
        queue.write_buffer(&self.vb, 0, bytemuck::cast_slice(&self.cpu_verts));
        dealt_dmg
    }
}

#[derive(Debug, Clone, PartialEq, Eq, Hash)]
enum DoodadTexKey {
    Fdid(u32),
    Path(String),
}

type CachedM2 = (M2Model, Vec<u32>, Vec<(u32, u32, DoodadTexKey)>);

#[derive(Clone, Copy)]
struct WmoCollisionTri {
    v0: Vec3,
    v1: Vec3,
    v2: Vec3,
    normal: Vec3,
    min_x: f32,
    max_x: f32,
    min_y: f32,
    max_y: f32,
    min_z: f32,
    max_z: f32,
}

impl WmoCollisionTri {
    fn from_verts(v0: Vec3, v1: Vec3, v2: Vec3) -> Option<Self> {
        let e1 = v1 - v0;
        let e2 = v2 - v0;
        let cross = e1.cross(e2);
        let len_sq = cross.length_squared();
        if len_sq < 1e-6 {
            return None;
        }
        let normal = cross / len_sq.sqrt();
        Some(Self {
            v0,
            v1,
            v2,
            normal,
            min_x: v0.x.min(v1.x).min(v2.x),
            max_x: v0.x.max(v1.x).max(v2.x),
            min_y: v0.y.min(v1.y).min(v2.y),
            max_y: v0.y.max(v1.y).max(v2.y),
            min_z: v0.z.min(v1.z).min(v2.z),
            max_z: v0.z.max(v1.z).max(v2.z),
        })
    }
}

struct LoadedTile {
    meshes: Vec<DrawMesh>,
    water_mesh: Option<DrawMesh>,
    water_quads: Vec<WaterQuad>,
    wmo_tris: Vec<WmoCollisionTri>,
    chunks: Vec<TerrainChunk>,
    wmo_ids: Vec<u32>,
    doodad_ids: Vec<u32>,
}

struct PlayerMount {
    model: M2Model,
    vb: wgpu::Buffer,
    ib: wgpu::Buffer,
    index_count: u32,
    bind_group: wgpu::BindGroup,
    cpu_verts: Vec<WorldVertex>,
    stand_seq: usize,
    run_seq: usize,
    anim_time_ms: f32,
}

impl PlayerMount {
    fn load(
        device: &wgpu::Device,
        queue: &wgpu::Queue,
        tex_bgl: &wgpu::BindGroupLayout,
        sampler: &wgpu::Sampler,
        casc: &CascArchive,
        race: PlayableRace,
    ) -> Option<Self> {
        let (m2_path, tex_path) = if race.is_horde() {
            (
                "Creature\\DireWolf\\DireWolf.m2",
                "Creature\\DireWolf\\DireWolfSkinBrown.blp",
            )
        } else {
            (
                "Creature\\RidingHorse\\RidingHorse.m2",
                "Creature\\RidingHorse\\RidingHorseSkinBrown.blp",
            )
        };
        let m2_raw = casc.read_by_path(m2_path).ok()?;
        let mut model = parse_m2(&m2_raw).ok()?;
        let skin_raw = model
            .skin_fdids
            .first()
            .and_then(|&id| casc.read_by_fdid(id).ok())?;
        let skin = parse_skin(&skin_raw).ok()?;
        let stand_seq = model.sequences.iter().position(|s| s.id == 0).unwrap_or(0);
        let run_seq = model.sequences.iter().position(|s| s.id == 5).unwrap_or(stand_seq);
        for seq_i in [stand_seq, run_seq] {
            if let Some(afid) = model.external_anim_fdid(seq_i) {
                if let Ok(anim_raw) = casc.read_by_fdid(afid) {
                    model.apply_external_anim(seq_i, &anim_raw);
                }
            }
        }
        let bind_group = casc
            .read_by_path(tex_path)
            .ok()
            .and_then(|raw| decode_blp2(&raw).ok())
            .map(|img| upload_tex(device, queue, tex_bgl, sampler, img.width, img.height, &img.rgba))
            .unwrap_or_else(|| upload_tex(device, queue, tex_bgl, sampler, 1, 1, &[120, 85, 55, 255]));
        let cpu_verts: Vec<WorldVertex> = model
            .vertices
            .iter()
            .map(|v| WorldVertex {
                pos: v.pos.to_array(),
                normal: v.normal.to_array(),
                uv: v.uv0.to_array(),
            })
            .collect();
        let indices = skin.indices;
        if indices.is_empty() {
            return None;
        }
        let vb = device.create_buffer_init(&wgpu::util::BufferInitDescriptor {
            label: Some("mount-vb"),
            contents: bytemuck::cast_slice(&cpu_verts),
            usage: wgpu::BufferUsages::VERTEX | wgpu::BufferUsages::COPY_DST,
        });
        let ib = device.create_buffer_init(&wgpu::util::BufferInitDescriptor {
            label: Some("mount-ib"),
            contents: bytemuck::cast_slice(&indices),
            usage: wgpu::BufferUsages::INDEX,
        });
        Some(Self {
            model,
            vb,
            ib,
            index_count: indices.len() as u32,
            bind_group,
            cpu_verts,
            stand_seq,
            run_seq,
            anim_time_ms: 0.0,
        })
    }

    fn update(&mut self, queue: &wgpu::Queue, pos: Vec3, yaw: f32, moving: bool, dt: f32) {
        self.anim_time_ms += dt * 1000.0;
        let seq = if moving { self.run_seq } else { self.stand_seq };
        let mats = self.model.compute_bone_matrices(seq, self.anim_time_ms as u32);
        let world_xform = Mat4::from_translation(pos) * Mat4::from_rotation_z(yaw);
        for (dst, v) in self.cpu_verts.iter_mut().zip(self.model.vertices.iter()) {
            let mut local_pos = Vec3::ZERO;
            let mut local_norm = Vec3::ZERO;
            let mut total_w = 0.0f32;
            for k in 0..4 {
                let w = v.bone_weights[k] as f32 / 255.0;
                if w <= 0.0 {
                    continue;
                }
                if let Some(m) = mats.get(v.bone_indices[k] as usize) {
                    local_pos += m.transform_point3(v.pos) * w;
                    local_norm += m.transform_vector3(v.normal) * w;
                    total_w += w;
                }
            }
            let p = if total_w > 0.001 { local_pos } else { v.pos };
            let n = if total_w > 0.001 {
                local_norm.normalize_or(Vec3::Z)
            } else {
                v.normal
            };
            dst.pos = world_xform.transform_point3(p).to_array();
            dst.normal = world_xform.transform_vector3(n).normalize_or(Vec3::Z).to_array();
        }
        queue.write_buffer(&self.vb, 0, bytemuck::cast_slice(&self.cpu_verts));
    }
}

pub struct WorldRenderer {
    pipeline: wgpu::RenderPipeline,
    water_pipeline: wgpu::RenderPipeline,
    tex_bgl: wgpu::BindGroupLayout,
    sampler: wgpu::Sampler,
    clamped_sampler: wgpu::Sampler,
    fallback_grass: wgpu::BindGroup,
    camera_buffer: wgpu::Buffer,
    camera_bind_group: wgpu::BindGroup,
    depth_view: wgpu::TextureView,
    fdid_tex_cache: HashMap<u32, wgpu::BindGroup>,
    fdid_img_cache: HashMap<u32, Option<wow_formats::blp::BlpImage>>,
    path_tex_cache: HashMap<String, wgpu::BindGroup>,
    m2_cache: HashMap<String, Option<CachedM2>>,
    seen_wmos: HashSet<u32>,
    seen_doodads: HashSet<u32>,
    discovered_areas: HashSet<u32>,
    tiles: HashMap<(i32, i32), LoadedTile>,
    creatures: Vec<WorldCreature>,
    pub quests: Vec<QuestEntry>,
    pub backpack: Vec<BagItem>,
    projectiles: Vec<SpellProjectile>,
    proj_vb: wgpu::Buffer,
    proj_ib: wgpu::Buffer,
    proj_index_count: u32,
    proj_fire_bg: wgpu::BindGroup,
    proj_arcane_bg: wgpu::BindGroup,
    target_ring_vb: wgpu::Buffer,
    target_ring_ib: wgpu::Buffer,
    target_ring_index_count: u32,
    ring_hostile_bg: wgpu::BindGroup,
    ring_friendly_bg: wgpu::BindGroup,
    pub selected_target: Option<usize>,
    last_target_range_bucket: Option<(bool, bool)>,
    last_action_error: Option<&'static str>,
    last_heal_popup: Option<(Vec3, i32)>,
    last_view_proj: Mat4,
    elapsed_sec: f32,
    fog_color: [f32; 4],
    pub map_name: String,
    pub hearth_map: String,
    pub hearth_x: f32,
    pub hearth_y: f32,
    pub hearth_zone: String,
    center_tile: (i32, i32),
    pub player: Option<PlayerCharacter>,
    mount: Option<PlayerMount>,
    pub camera: WorldCamera,
}

impl WorldRenderer {
    /// Load Elwynn Forest and dynamically stream surrounding 3x3 Eastern Kingdoms tiles
    /// as the player explores (Goldshire, Northshire Valley, Stormwind, Westfall, etc.).
    pub fn load_elwynn(
        device: &wgpu::Device,
        queue: &wgpu::Queue,
        surface_format: wgpu::TextureFormat,
        size: (u32, u32),
        casc: &CascArchive,
        race: PlayableRace,
        gender: Gender,
    ) -> Option<Self> {
        let (width, height) = size;

        let cam_bgl = device.create_bind_group_layout(&wgpu::BindGroupLayoutDescriptor {
            label: Some("world-cam-bgl"),
            entries: &[wgpu::BindGroupLayoutEntry {
                binding: 0,
                visibility: wgpu::ShaderStages::VERTEX,
                ty: wgpu::BindingType::Buffer {
                    ty: wgpu::BufferBindingType::Uniform,
                    has_dynamic_offset: false,
                    min_binding_size: None,
                },
                count: None,
            }],
        });

        let tex_bgl = device.create_bind_group_layout(&wgpu::BindGroupLayoutDescriptor {
            label: Some("world-tex-bgl"),
            entries: &[
                wgpu::BindGroupLayoutEntry {
                    binding: 0,
                    visibility: wgpu::ShaderStages::FRAGMENT,
                    ty: wgpu::BindingType::Texture {
                        multisampled: false,
                        view_dimension: wgpu::TextureViewDimension::D2,
                        sample_type: wgpu::TextureSampleType::Float { filterable: true },
                    },
                    count: None,
                },
                wgpu::BindGroupLayoutEntry {
                    binding: 1,
                    visibility: wgpu::ShaderStages::FRAGMENT,
                    ty: wgpu::BindingType::Sampler(wgpu::SamplerBindingType::Filtering),
                    count: None,
                },
            ],
        });

        let sampler = device.create_sampler(&wgpu::SamplerDescriptor {
            label: Some("world-sampler"),
            address_mode_u: wgpu::AddressMode::Repeat,
            address_mode_v: wgpu::AddressMode::Repeat,
            mag_filter: wgpu::FilterMode::Linear,
            min_filter: wgpu::FilterMode::Linear,
            ..Default::default()
        });

        let clamped_sampler = device.create_sampler(&wgpu::SamplerDescriptor {
            label: Some("world-splat-sampler"),
            address_mode_u: wgpu::AddressMode::ClampToEdge,
            address_mode_v: wgpu::AddressMode::ClampToEdge,
            mag_filter: wgpu::FilterMode::Linear,
            min_filter: wgpu::FilterMode::Linear,
            ..Default::default()
        });

        let shader = device.create_shader_module(wgpu::ShaderModuleDescriptor {
            label: Some("world-shader"),
            source: wgpu::ShaderSource::Wgsl(WORLD_SHADER_WGSL.into()),
        });

        let pl = device.create_pipeline_layout(&wgpu::PipelineLayoutDescriptor {
            label: Some("world-pl"),
            bind_group_layouts: &[&cam_bgl, &tex_bgl],
            push_constant_ranges: &[],
        });

        let pipeline = device.create_render_pipeline(&wgpu::RenderPipelineDescriptor {
            label: Some("world-pipeline"),
            layout: Some(&pl),
            vertex: wgpu::VertexState {
                module: &shader,
                entry_point: Some("vs_main"),
                buffers: &[wgpu::VertexBufferLayout {
                    array_stride: std::mem::size_of::<WorldVertex>() as wgpu::BufferAddress,
                    step_mode: wgpu::VertexStepMode::Vertex,
                    attributes: &wgpu::vertex_attr_array![
                        0 => Float32x3,
                        1 => Float32x3,
                        2 => Float32x2
                    ],
                }],
                compilation_options: Default::default(),
            },
            fragment: Some(wgpu::FragmentState {
                module: &shader,
                entry_point: Some("fs_main"),
                targets: &[Some(wgpu::ColorTargetState {
                    format: surface_format,
                    blend: Some(wgpu::BlendState::REPLACE),
                    write_mask: wgpu::ColorWrites::ALL,
                })],
                compilation_options: Default::default(),
            }),
            primitive: wgpu::PrimitiveState {
                cull_mode: None,
                ..Default::default()
            },
            depth_stencil: Some(wgpu::DepthStencilState {
                format: wgpu::TextureFormat::Depth32Float,
                depth_write_enabled: true,
                depth_compare: wgpu::CompareFunction::LessEqual,
                stencil: Default::default(),
                bias: Default::default(),
            }),
            multisample: wgpu::MultisampleState::default(),
            multiview: None,
            cache: None,
        });

        let water_pipeline = device.create_render_pipeline(&wgpu::RenderPipelineDescriptor {
            label: Some("world-water-pipeline"),
            layout: Some(&pl),
            vertex: wgpu::VertexState {
                module: &shader,
                entry_point: Some("vs_main"),
                buffers: &[wgpu::VertexBufferLayout {
                    array_stride: std::mem::size_of::<WorldVertex>() as wgpu::BufferAddress,
                    step_mode: wgpu::VertexStepMode::Vertex,
                    attributes: &wgpu::vertex_attr_array![
                        0 => Float32x3,
                        1 => Float32x3,
                        2 => Float32x2
                    ],
                }],
                compilation_options: Default::default(),
            },
            fragment: Some(wgpu::FragmentState {
                module: &shader,
                entry_point: Some("fs_water"),
                targets: &[Some(wgpu::ColorTargetState {
                    format: surface_format,
                    blend: Some(wgpu::BlendState::ALPHA_BLENDING),
                    write_mask: wgpu::ColorWrites::ALL,
                })],
                compilation_options: Default::default(),
            }),
            primitive: wgpu::PrimitiveState {
                cull_mode: None,
                ..Default::default()
            },
            depth_stencil: Some(wgpu::DepthStencilState {
                format: wgpu::TextureFormat::Depth32Float,
                depth_write_enabled: false,
                depth_compare: wgpu::CompareFunction::LessEqual,
                stencil: Default::default(),
                bias: Default::default(),
            }),
            multisample: wgpu::MultisampleState::default(),
            multiview: None,
            cache: None,
        });

        let fallback_grass =
            upload_tex(device, queue, &tex_bgl, &sampler, 1, 1, &[78, 118, 62, 255]);

        let spawn_xy = (-9460.0f32, 65.0f32);
        let init_tile = world_pos_to_tile(spawn_xy.0, spawn_xy.1);

        let camera = WorldCamera {
            pos: Vec3::new(spawn_xy.0 - 8.0, spawn_xy.1 - 4.0, 64.5),
            yaw: 0.8,
            pitch: -0.22,
            free_fly: false,
            orbit_dist: 9.0,
        };
        let aspect = width.max(1) as f32 / height.max(1) as f32;
        let cam_uniform = CameraUniform {
            view_proj: camera.view_proj(aspect, None).to_cols_array_2d(),
            cam_pos_time: [camera.pos.x, camera.pos.y, camera.pos.z, 0.0],
            fog_color: [0.50, 0.67, 0.86, 1.0],
        };
        let camera_buffer = device.create_buffer_init(&wgpu::util::BufferInitDescriptor {
            label: Some("world-cam-ub"),
            contents: bytemuck::bytes_of(&cam_uniform),
            usage: wgpu::BufferUsages::UNIFORM | wgpu::BufferUsages::COPY_DST,
        });
        let camera_bind_group = device.create_bind_group(&wgpu::BindGroupDescriptor {
            label: Some("world-cam-bg"),
            layout: &cam_bgl,
            entries: &[wgpu::BindGroupEntry {
                binding: 0,
                resource: camera_buffer.as_entire_binding(),
            }],
        });

        let depth_view = create_depth(device, width, height);
        let proj_fire_bg = upload_tex(device, queue, &tex_bgl, &sampler, 1, 1, &[255, 130, 25, 255]);
        let proj_arcane_bg = upload_tex(device, queue, &tex_bgl, &sampler, 1, 1, &[120, 175, 255, 255]);
        let (proj_vb, proj_ib, proj_index_count) = create_octahedron_buffers(device);
        let ring_hostile_bg = upload_tex(device, queue, &tex_bgl, &sampler, 1, 1, &[235, 45, 35, 255]);
        let ring_friendly_bg = upload_tex(device, queue, &tex_bgl, &sampler, 1, 1, &[45, 225, 65, 255]);
        const RING_SEGS: usize = 24;
        let ring_vb = device.create_buffer(&wgpu::BufferDescriptor {
            label: Some("target-ring-vb"),
            size: (RING_SEGS * 2 * std::mem::size_of::<WorldVertex>()) as u64,
            usage: wgpu::BufferUsages::VERTEX | wgpu::BufferUsages::COPY_DST,
            mapped_at_creation: false,
        });
        let mut ring_idx: Vec<u32> = Vec::with_capacity(RING_SEGS * 6);
        for s in 0..RING_SEGS {
            let i0 = (s * 2) as u32;
            let i1 = i0 + 1;
            let i2 = (((s + 1) % RING_SEGS) * 2) as u32;
            let i3 = i2 + 1;
            ring_idx.extend_from_slice(&[i0, i1, i2, i1, i3, i2]);
        }
        let target_ring_index_count = ring_idx.len() as u32;
        let target_ring_ib = device.create_buffer_init(&wgpu::util::BufferInitDescriptor {
            label: Some("target-ring-ib"),
            contents: bytemuck::cast_slice(&ring_idx),
            usage: wgpu::BufferUsages::INDEX,
        });

        let mut world = Self {
            pipeline,
            water_pipeline,
            tex_bgl,
            sampler,
            clamped_sampler,
            fallback_grass,
            camera_buffer,
            camera_bind_group,
            depth_view,
            fdid_tex_cache: HashMap::new(),
            fdid_img_cache: HashMap::new(),
            path_tex_cache: HashMap::new(),
            m2_cache: HashMap::new(),
            seen_wmos: HashSet::new(),
            seen_doodads: HashSet::new(),
            discovered_areas: HashSet::new(),
            tiles: HashMap::new(),
            creatures: Vec::new(),
            quests: vec![
                QuestEntry {
                    title: "Wolves Across the Border",
                    match_keyword: "Wolf",
                    progress: 0,
                    required: 4,
                    reward_xp: 250,
                    reward_copper: 75,
                    completed: false,
                },
                QuestEntry {
                    title: "Bears of Elwynn",
                    match_keyword: "Bear",
                    progress: 0,
                    required: 2,
                    reward_xp: 350,
                    reward_copper: 120,
                    completed: false,
                },
                QuestEntry {
                    title: "Venison for Goldshire",
                    match_keyword: "Deer",
                    progress: 0,
                    required: 2,
                    reward_xp: 180,
                    reward_copper: 50,
                    completed: false,
                },
                QuestEntry {
                    title: "Timber Wolf Hunt",
                    match_keyword: "Timber",
                    progress: 0,
                    required: 3,
                    reward_xp: 280,
                    reward_copper: 90,
                    completed: false,
                },
                QuestEntry {
                    title: "Grizzlepaw Bounty",
                    match_keyword: "Grizzlepaw",
                    progress: 0,
                    required: 1,
                    reward_xp: 500,
                    reward_copper: 200,
                    completed: false,
                },
            ],
            backpack: vec![
                BagItem {
                    name: "Hearthstone",
                    icon_path: "Interface\\Icons\\INV_Misc_Rune_01",
                    count: 1,
                    heal_hp: 0,
                    is_hearthstone: true,
                },
                BagItem {
                    name: "Minor Healing Potion",
                    icon_path: "Interface\\Icons\\INV_Potion_54",
                    count: 3,
                    heal_hp: 45,
                    is_hearthstone: false,
                },
            ],
            projectiles: Vec::new(),
            proj_vb,
            proj_ib,
            proj_index_count,
            proj_fire_bg,
            proj_arcane_bg,
            target_ring_vb: ring_vb,
            target_ring_ib,
            target_ring_index_count,
            ring_hostile_bg,
            ring_friendly_bg,
            selected_target: None,
            last_target_range_bucket: None,
            last_action_error: None,
            last_heal_popup: None,
            last_view_proj: Mat4::IDENTITY,
            elapsed_sec: 0.0,
            fog_color: [0.50, 0.67, 0.86, 1.0],
            map_name: "Azeroth".to_string(),
            hearth_map: "Azeroth".to_string(),
            hearth_x: -9460.0,
            hearth_y: 65.0,
            hearth_zone: "Goldshire Inn".to_string(),
            center_tile: (i32::MIN, i32::MIN),
            player: None,
            mount: None,
            camera,
        };

        // Load initial 2x2 around Goldshire / Stormwind gates immediately, then stream 3x3 as player moves
        for coord in [(31, 49), (32, 49), (31, 48), (32, 48)] {
            world.load_tile(device, queue, casc, coord);
        }
        world.center_tile = init_tile;
        if world.tiles.is_empty() {
            return None;
        }

        let spawn_z = world.sample_height(spawn_xy.0, spawn_xy.1).unwrap_or(60.0);
        let spawn_pos = Vec3::new(spawn_xy.0, spawn_xy.1, spawn_z);
        let mut player = PlayerCharacter::load(
            device,
            queue,
            &world.tex_bgl,
            &world.sampler,
            casc,
            race,
            gender,
            spawn_pos,
        );
        if let Some(p) = player.as_mut() {
            p.update_mesh(queue, 0.0);
        }
        world.player = player;
        world.camera.pos = spawn_pos + Vec3::new(-8.0, -4.0, 4.5);
        world.spawn_local_wildlife(device, queue, casc, spawn_xy);

        println!(
            "Loaded streaming Eastern Kingdoms world at tile {:?} ({} tiles, {} wildlife, player={})",
            init_tile,
            world.tiles.len(),
            world.creatures.len(),
            world.player.is_some()
        );
        Some(world)
    }

    fn load_tile(
        &mut self,
        device: &wgpu::Device,
        queue: &wgpu::Queue,
        casc: &CascArchive,
        coord: (i32, i32),
    ) {
        if self.tiles.contains_key(&coord) || coord.0 < 0 || coord.1 < 0 || coord.0 > 63 || coord.1 > 63 {
            return;
        }
        let (tx, ty) = coord;
        let map = &self.map_name;
        let root_p = format!("World\\Maps\\{map}\\{map}_{tx}_{ty}.adt");
        let tex0_p = format!("World\\Maps\\{map}\\{map}_{tx}_{ty}_tex0.adt");
        let obj0_p = format!("World\\Maps\\{map}\\{map}_{tx}_{ty}_obj0.adt");
        let Ok(root_raw) = casc.read_by_path(&root_p) else {
            return;
        };
        let tex0_raw = casc.read_by_path(&tex0_p).ok();
        let obj0_raw = casc.read_by_path(&obj0_p).ok();
        let Ok(tile) = parse_adt(&root_raw, tex0_raw.as_deref(), obj0_raw.as_deref()) else {
            return;
        };

        let mut terrain_buckets: HashMap<u32, (Vec<WorldVertex>, Vec<u32>)> = HashMap::new();
        let mut blended_chunks: Vec<(Vec<WorldVertex>, Vec<u32>, Vec<u8>)> = Vec::new();

        for ch in &tile.chunks {
            let (positions, normals, uvs, indices) = ch.build_mesh();
            let has_splat =
                ch.layers.len() > 1 && ch.layers[1..].iter().any(|l| l.alpha_64x64.is_some());
            if has_splat {
                let mut rgba = vec![0u8; 64 * 64 * 4];
                for (li, layer) in ch.layers.iter().enumerate() {
                    let fdid = tile
                        .texture_fdids
                        .get(layer.texture_id as usize)
                        .copied()
                        .unwrap_or(0);
                    let img_opt = self.fdid_img_cache.entry(fdid).or_insert_with(|| {
                        casc.read_by_fdid(fdid)
                            .ok()
                            .and_then(|raw| decode_blp2(&raw).ok())
                    });
                    let Some(img) = img_opt.as_ref() else {
                        continue;
                    };
                    let iw = img.width.max(1) as usize;
                    let ih = img.height.max(1) as usize;
                    for y in 0..64usize {
                        for x in 0..64usize {
                            let a = if li == 0 {
                                255u8
                            } else {
                                layer
                                    .alpha_64x64
                                    .as_ref()
                                    .and_then(|m| m.get(y * 64 + x).copied())
                                    .unwrap_or(0)
                            };
                            if a == 0 {
                                continue;
                            }
                            let sx = ((x * 4) * iw / 64) % iw;
                            let sy = ((y * 4) * ih / 64) % ih;
                            let s = (sy * iw + sx) * 4;
                            let d = (y * 64 + x) * 4;
                            if li == 0 || a == 255 {
                                rgba[d] = img.rgba[s];
                                rgba[d + 1] = img.rgba[s + 1];
                                rgba[d + 2] = img.rgba[s + 2];
                                rgba[d + 3] = 255;
                            } else {
                                let af = a as f32 / 255.0;
                                let inv = 1.0 - af;
                                rgba[d] = (img.rgba[s] as f32 * af + rgba[d] as f32 * inv) as u8;
                                rgba[d + 1] =
                                    (img.rgba[s + 1] as f32 * af + rgba[d + 1] as f32 * inv) as u8;
                                rgba[d + 2] =
                                    (img.rgba[s + 2] as f32 * af + rgba[d + 2] as f32 * inv) as u8;
                                rgba[d + 3] = 255;
                            }
                        }
                    }
                }
                let verts: Vec<WorldVertex> = (0..positions.len())
                    .map(|i| WorldVertex {
                        pos: positions[i],
                        normal: normals[i],
                        uv: uvs[i],
                    })
                    .collect();
                blended_chunks.push((verts, indices, rgba));
            } else {
                let base_tid = ch.texture_ids.first().copied().unwrap_or(0);
                let fdid = tile
                    .texture_fdids
                    .get(base_tid as usize)
                    .copied()
                    .unwrap_or(0);
                let (vb_v, ib_v) = terrain_buckets.entry(fdid).or_default();
                let base_v = vb_v.len() as u32;
                for i in 0..positions.len() {
                    vb_v.push(WorldVertex {
                        pos: positions[i],
                        normal: normals[i],
                        uv: [uvs[i][0] * 4.0, uvs[i][1] * 4.0],
                    });
                }
                for idx in indices {
                    ib_v.push(base_v + idx);
                }
            }
        }

        let mut meshes = Vec::new();
        for (fdid, (verts, indices)) in terrain_buckets {
            if indices.is_empty() {
                continue;
            }
            let bg = resolve_fdid_tex(
                fdid,
                &mut self.fdid_tex_cache,
                casc,
                device,
                queue,
                &self.tex_bgl,
                &self.sampler,
                &self.fallback_grass,
            );
            meshes.push(create_draw_mesh(device, &verts, &indices, bg));
        }

        for (verts, indices, rgba) in blended_chunks {
            if indices.is_empty() {
                continue;
            }
            let bg = upload_tex(device, queue, &self.tex_bgl, &self.clamped_sampler, 64, 64, &rgba);
            meshes.push(create_draw_mesh(device, &verts, &indices, bg));
        }

        let mut wmo_ids = Vec::new();
        let mut wmo_tris = Vec::new();
        for wp in &tile.wmos {
            if !self.seen_wmos.insert(wp.unique_id) {
                continue;
            }
            wmo_ids.push(wp.unique_id);
            let wmo_raw = match &wp.name_or_fdid {
                AssetRef::Path(p) => casc.read_by_path(p).ok(),
                AssetRef::FileDataId(id) => casc.read_by_fdid(*id).ok(),
            };
            let Some(wmo_raw) = wmo_raw else {
                continue;
            };
            let Ok(root) = parse_wmo_root(&wmo_raw) else {
                continue;
            };
            let world_mat = placement_world_matrix(wp.world_pos, wp.rotation_deg, wp.scale);
            let group_limit = root.num_groups.min(48) as usize;
            let mut wmo_buckets: HashMap<u8, (Vec<WorldVertex>, Vec<u32>)> = HashMap::new();
            for gi in 0..group_limit {
                let grp_raw = if let Some(&gfid) = root.group_fdids.get(gi) {
                    casc.read_by_fdid(gfid).ok()
                } else if let AssetRef::Path(p) = &wp.name_or_fdid {
                    let gp = format!(
                        "{}_{:03}.wmo",
                        p.trim_end_matches(".wmo").trim_end_matches(".WMO"),
                        gi
                    );
                    casc.read_by_path(&gp).ok()
                } else {
                    None
                };
                let Some(grp_raw) = grp_raw else {
                    continue;
                };
                let Ok(grp) = parse_wmo_group(&grp_raw) else {
                    continue;
                };
                for b in &grp.batches {
                    let start = b.index_start as usize;
                    let end = (start + b.index_count as usize).min(grp.indices.len());
                    if start >= end {
                        continue;
                    }
                    let (vb_v, ib_v) = wmo_buckets.entry(b.material_id).or_default();
                    for tri in grp.indices[start..end].as_chunks::<3>().0 {
                        let (i0, i1, i2) = (tri[0] as usize, tri[1] as usize, tri[2] as usize);
                        if i0 >= grp.positions.len()
                            || i1 >= grp.positions.len()
                            || i2 >= grp.positions.len()
                        {
                            continue;
                        }
                        let p0 = world_mat.transform_point3(grp.positions[i0]);
                        let p1 = world_mat.transform_point3(grp.positions[i1]);
                        let p2 = world_mat.transform_point3(grp.positions[i2]);
                        if let Some(ct) = WmoCollisionTri::from_verts(p0, p1, p2) {
                            wmo_tris.push(ct);
                        }
                        for (vi, p) in [(i0, p0), (i1, p1), (i2, p2)] {
                            let n = grp
                                .normals
                                .get(vi)
                                .map(|&nv| world_mat.transform_vector3(nv).normalize_or(Vec3::Z))
                                .unwrap_or(Vec3::Z);
                            let uv = grp.uvs.get(vi).copied().unwrap_or_default();
                            let out_idx = vb_v.len() as u32;
                            vb_v.push(WorldVertex {
                                pos: p.to_array(),
                                normal: n.to_array(),
                                uv: uv.to_array(),
                            });
                            ib_v.push(out_idx);
                        }
                    }
                }
            }
            for (mat_id, (verts, indices)) in wmo_buckets {
                if indices.is_empty() {
                    continue;
                }
                let bg = match root.material_texture(mat_id as usize) {
                    Some(WmoTexRef::FileDataId(id)) => resolve_fdid_tex(
                        id,
                        &mut self.fdid_tex_cache,
                        casc,
                        device,
                        queue,
                        &self.tex_bgl,
                        &self.sampler,
                        &self.fallback_grass,
                    ),
                    Some(WmoTexRef::Path(p)) => resolve_path_tex(
                        &p,
                        &mut self.path_tex_cache,
                        casc,
                        device,
                        queue,
                        &self.tex_bgl,
                        &self.sampler,
                        &self.fallback_grass,
                    ),
                    None => self.fallback_grass.clone(),
                };
                meshes.push(create_draw_mesh(device, &verts, &indices, bg));
            }
        }

        let mut doodad_buckets: HashMap<DoodadTexKey, (Vec<WorldVertex>, Vec<u32>)> =
            HashMap::new();
        let mut doodad_ids = Vec::new();
        for dp in tile.doodads.iter().take(650) {
            if !self.seen_doodads.insert(dp.unique_id) {
                continue;
            }
            doodad_ids.push(dp.unique_id);
            let key = match &dp.name_or_fdid {
                AssetRef::FileDataId(id) => format!("fdid:{id}"),
                AssetRef::Path(p) => p.to_ascii_uppercase(),
            };
            let entry = self.m2_cache.entry(key).or_insert_with(|| {
                let raw = match &dp.name_or_fdid {
                    AssetRef::FileDataId(id) => casc.read_by_fdid(*id).ok()?,
                    AssetRef::Path(p) => {
                        let m2p = p
                            .replace(".mdx", ".m2")
                            .replace(".MDX", ".m2")
                            .replace(".mdl", ".m2");
                        casc.read_by_path(&m2p).ok()?
                    }
                };
                let model = parse_m2(&raw).ok()?;
                let skin_raw = model
                    .skin_fdids
                    .first()
                    .and_then(|&sid| casc.read_by_fdid(sid).ok())?;
                let skin = parse_skin(&skin_raw).ok()?;
                let mut batches = Vec::new();
                for b in &skin.batches {
                    let tidx = model
                        .tex_lookup
                        .get(b.texture_index as usize)
                        .copied()
                        .unwrap_or(0) as usize;
                    let tex_key = model
                        .textures
                        .get(tidx)
                        .map(|t| {
                            if let Some(id) = t.file_data_id {
                                DoodadTexKey::Fdid(id)
                            } else if !t.filename.is_empty() {
                                DoodadTexKey::Path(t.filename.clone())
                            } else {
                                DoodadTexKey::Fdid(0)
                            }
                        })
                        .unwrap_or(DoodadTexKey::Fdid(0));
                    batches.push((b.index_start, b.index_count, tex_key));
                }
                Some((model, skin.indices, batches))
            });

            let Some((model, indices, batches)) = entry.as_ref() else {
                continue;
            };
            let world_mat = placement_world_matrix(dp.world_pos, dp.rotation_deg, dp.scale);
            for (istart, icount, tex_key) in batches {
                let s = *istart as usize;
                let e = (s + *icount as usize).min(indices.len());
                if s >= e {
                    continue;
                }
                let (vb_v, ib_v) = doodad_buckets.entry(tex_key.clone()).or_default();
                for &vi in &indices[s..e] {
                    let Some(v) = model.vertices.get(vi as usize) else {
                        continue;
                    };
                    let p = world_mat.transform_point3(v.pos);
                    let n = world_mat.transform_vector3(v.normal).normalize_or(Vec3::Z);
                    let out_idx = vb_v.len() as u32;
                    vb_v.push(WorldVertex {
                        pos: p.to_array(),
                        normal: n.to_array(),
                        uv: v.uv0.to_array(),
                    });
                    ib_v.push(out_idx);
                }
            }
        }

        for (tex_key, (verts, indices)) in doodad_buckets {
            if indices.is_empty() {
                continue;
            }
            let bg = match tex_key {
                DoodadTexKey::Fdid(fdid) => resolve_fdid_tex(
                    fdid,
                    &mut self.fdid_tex_cache,
                    casc,
                    device,
                    queue,
                    &self.tex_bgl,
                    &self.sampler,
                    &self.fallback_grass,
                ),
                DoodadTexKey::Path(p) => resolve_path_tex(
                    &p,
                    &mut self.path_tex_cache,
                    casc,
                    device,
                    queue,
                    &self.tex_bgl,
                    &self.sampler,
                    &self.fallback_grass,
                ),
            };
            meshes.push(create_draw_mesh(device, &verts, &indices, bg));
        }

        let water_mesh = if !tile.water_quads.is_empty() {
            let mut wv = Vec::with_capacity(tile.water_quads.len() * 4);
            let mut wi = Vec::with_capacity(tile.water_quads.len() * 6);
            for wq in &tile.water_quads {
                let b = wv.len() as u32;
                let uvs = [[0.0, 0.0], [1.0, 0.0], [1.0, 1.0], [0.0, 1.0]];
                for k in 0..4 {
                    wv.push(WorldVertex {
                        pos: wq.corners[k],
                        normal: [0.0, 0.0, 1.0],
                        uv: uvs[k],
                    });
                }
                wi.extend_from_slice(&[b, b + 1, b + 2, b, b + 2, b + 3]);
            }
            Some(create_draw_mesh(device, &wv, &wi, self.fallback_grass.clone()))
        } else {
            None
        };

        self.tiles.insert(
            coord,
            LoadedTile {
                meshes,
                water_mesh,
                water_quads: tile.water_quads,
                wmo_tris,
                chunks: tile.chunks,
                wmo_ids,
                doodad_ids,
            },
        );
    }

    /// Dynamically stream in adjacent Eastern Kingdoms ADT tiles as the player or camera moves
    /// and evict distant tiles (> 2 tiles away).
    pub fn stream_tiles_if_needed(
        &mut self,
        device: &wgpu::Device,
        queue: &wgpu::Queue,
        casc: &CascArchive,
    ) {
        let focus = if self.camera.free_fly {
            self.camera.pos
        } else {
            self.player.as_ref().map(|p| p.pos).unwrap_or(self.camera.pos)
        };
        let tile = world_pos_to_tile(focus.x, focus.y);
        if tile == self.center_tile {
            return;
        }
        self.center_tile = tile;

        let evict: Vec<(i32, i32)> = self
            .tiles
            .keys()
            .copied()
            .filter(|&(tx, ty)| (tx - tile.0).abs() > 2 || (ty - tile.1).abs() > 2)
            .collect();
        for k in evict {
            if let Some(old) = self.tiles.remove(&k) {
                for id in old.wmo_ids {
                    self.seen_wmos.remove(&id);
                }
                for id in old.doodad_ids {
                    self.seen_doodads.remove(&id);
                }
            }
        }

        for dy in -1..=1 {
            for dx in -1..=1 {
                self.load_tile(device, queue, casc, (tile.0 + dx, tile.1 + dy));
            }
        }
    }

    /// Teleport player cleanly to any coordinate on Eastern Kingdoms (`"Azeroth"`) or `"Kalimdor"`,
    /// streaming surrounding ADT tiles and planting feet on exact terrain/building height.
    pub fn teleport_to(
        &mut self,
        device: &wgpu::Device,
        queue: &wgpu::Queue,
        casc: &CascArchive,
        map_name: &str,
        x: f32,
        y: f32,
    ) {
        if self.map_name != map_name {
            self.tiles.clear();
            self.seen_wmos.clear();
            self.seen_doodads.clear();
            self.map_name = map_name.to_string();
        }
        self.selected_target = None;
        let tile = world_pos_to_tile(x, y);
        self.center_tile = (i32::MIN, i32::MIN);
        for dy in -1..=1 {
            for dx in -1..=1 {
                self.load_tile(device, queue, casc, (tile.0 + dx, tile.1 + dy));
            }
        }
        self.center_tile = tile;
        let z = self
            .sample_height(x, y)
            .map(|tz| self.sample_surface_height(x, y, tz + 10.0).unwrap_or(tz))
            .unwrap_or(60.0);
        let dest = Vec3::new(x, y, z);
        if let Some(p) = self.player.as_mut() {
            p.pos = dest;
            p.vel_z = 0.0;
            p.grounded = true;
            p.update_mesh(queue, 0.0);
        }
        self.camera.pos = dest + Vec3::new(-8.0, -4.0, 4.5);
        self.spawn_local_wildlife(device, queue, casc, (x, y));
    }

    fn spawn_local_wildlife(
        &mut self,
        device: &wgpu::Device,
        queue: &wgpu::Queue,
        casc: &CascArchive,
        center_xy: (f32, f32),
    ) {
        self.creatures.clear();
        self.projectiles.clear();
        let (cx, cy) = center_xy;
        let base_z = self.sample_height(cx, cy).unwrap_or(60.0);
        let wildlife_specs = if self.map_name == "Kalimdor" {
            if cx > 5000.0 {
                vec![
                    ("Darnassus Sentinel", 20u8, 450, true, "Character\\NightElf\\Female\\NightElfFemale.m2", "Character\\NightElf\\Female\\NightElfFemaleSkin00_00.blp", cx + 3.5, cy + 5.0, 0.0, 0.8, 1.0),
                    ("Innkeeper Saelienne", 15u8, 300, true, "Character\\NightElf\\Female\\NightElfFemale.m2", "Character\\NightElf\\Female\\NightElfFemaleSkin00_00.blp", cx - 4.0, cy - 6.0, 0.0, 2.3, 1.0),
                    ("Teldrassil Timber Wolf", 4u8, 80, false, "Creature\\Wolf\\Wolf.m2", "Creature\\Wolf\\WolfSkinTimber.blp", cx + 16.0, cy + 15.0, 6.0, 0.0, 0.9),
                    ("Teldrassil Bear", 7u8, 145, false, "Creature\\Bear\\Bear.m2", "Creature\\Bear\\BearSkinBrown.blp", cx + 28.0, cy - 21.0, 5.5, 1.0, 0.95),
                    ("Teldrassil Stag", 1u8, 30, false, "Creature\\Deer\\Deer.m2", "Creature\\Deer\\DeerSkin.blp", cx - 28.0, cy - 15.0, 8.0, 3.8, 0.9),
                ]
            } else if cx < 0.0 && cy > -1000.0 {
                vec![
                    ("Thunder Bluff Brave", 20u8, 450, true, "Character\\Tauren\\Male\\TaurenMale.m2", "Character\\Tauren\\Male\\TaurenMaleSkin00_00.blp", cx + 3.5, cy + 5.0, 0.0, 0.8, 1.0),
                    ("Innkeeper Pala", 15u8, 300, true, "Character\\Tauren\\Female\\TaurenFemale.m2", "Character\\Tauren\\Female\\TaurenFemaleSkin00_00.blp", cx - 4.0, cy - 6.0, 0.0, 2.3, 1.0),
                    ("Mulgore Prairie Wolf", 5u8, 90, false, "Creature\\Wolf\\Wolf.m2", "Creature\\Wolf\\WolfSkinTimber.blp", cx + 16.0, cy + 15.0, 6.0, 0.0, 0.9),
                    ("Mulgore Bear", 8u8, 160, false, "Creature\\Bear\\Bear.m2", "Creature\\Bear\\BearSkinBrown.blp", cx + 28.0, cy - 21.0, 5.5, 1.0, 0.95),
                    ("Mulgore Gazelle", 1u8, 30, false, "Creature\\Deer\\Deer.m2", "Creature\\Deer\\DeerSkin.blp", cx - 28.0, cy - 15.0, 8.0, 3.8, 0.9),
                ]
            } else if cx < 0.0 {
                vec![
                    ("Crossroads Grunt", 20u8, 450, true, "Character\\Orc\\Male\\OrcMale.m2", "Character\\Orc\\Male\\OrcMaleSkin00_00.blp", cx + 3.5, cy + 5.0, 0.0, 0.8, 1.0),
                    ("Innkeeper Boorand", 15u8, 300, true, "Character\\Troll\\Male\\TrollMale.m2", "Character\\Troll\\Male\\TrollMaleSkin00_00.blp", cx - 4.0, cy - 6.0, 0.0, 2.3, 1.0),
                    ("Savannah Prowler", 12u8, 180, false, "Creature\\Wolf\\Wolf.m2", "Creature\\Wolf\\WolfSkinTimber.blp", cx + 16.0, cy + 15.0, 6.0, 0.0, 0.95),
                    ("Barrens Bear", 13u8, 210, false, "Creature\\Bear\\Bear.m2", "Creature\\Bear\\BearSkinBrown.blp", cx + 28.0, cy - 21.0, 5.5, 1.0, 1.0),
                    ("Barrens Gazelle", 1u8, 30, false, "Creature\\Deer\\Deer.m2", "Creature\\Deer\\DeerSkin.blp", cx - 28.0, cy - 15.0, 8.0, 3.8, 0.9),
                ]
            } else {
                vec![
                    ("Orgrimmar Grunt", 20u8, 450, true, "Character\\Orc\\Male\\OrcMale.m2", "Character\\Orc\\Male\\OrcMaleSkin00_00.blp", cx + 3.5, cy + 5.0, 0.0, 0.8, 1.0),
                    ("Innkeeper Gryshka", 15u8, 300, true, "Character\\Orc\\Female\\OrcFemale.m2", "Character\\Orc\\Female\\OrcFemaleSkin00_00.blp", cx - 4.0, cy - 6.0, 0.0, 2.3, 1.0),
                    ("Durotar Wolf", 2u8, 65, false, "Creature\\Wolf\\Wolf.m2", "Creature\\Wolf\\WolfSkinTimber.blp", cx + 16.0, cy + 15.0, 6.0, 0.0, 0.9),
                    ("Prairie Wolf", 1u8, 45, false, "Creature\\Wolf\\Wolf.m2", "Creature\\Wolf\\WolfSkinTimber.blp", cx - 18.0, cy + 23.0, 7.5, 2.1, 0.85),
                    ("Barrens Bear", 8u8, 160, false, "Creature\\Bear\\Bear.m2", "Creature\\Bear\\BearSkinBrown.blp", cx + 28.0, cy - 21.0, 5.5, 1.0, 0.95),
                    ("Durotar Gazelle", 1u8, 30, false, "Creature\\Deer\\Deer.m2", "Creature\\Deer\\DeerSkin.blp", cx - 28.0, cy - 15.0, 8.0, 3.8, 0.9),
                ]
            }
        } else if cx > 0.0 {
            vec![
                ("Undercity Guardian", 20u8, 450, true, "Character\\Scourge\\Male\\ScourgeMale.m2", "Character\\Scourge\\Male\\ScourgeMaleSkin00_00.blp", cx + 3.5, cy + 5.0, 0.0, 0.8, 1.0),
                ("Innkeeper Norman", 15u8, 300, true, "Character\\Scourge\\Male\\ScourgeMale.m2", "Character\\Scourge\\Male\\ScourgeMaleSkin00_00.blp", cx - 4.0, cy - 6.0, 0.0, 2.3, 1.0),
                ("Tirisfal Wolf", 3u8, 70, false, "Creature\\Wolf\\Wolf.m2", "Creature\\Wolf\\WolfSkinTimber.blp", cx + 16.0, cy + 15.0, 6.0, 0.0, 0.9),
                ("Tirisfal Bear", 6u8, 130, false, "Creature\\Bear\\Bear.m2", "Creature\\Bear\\BearSkinBrown.blp", cx + 28.0, cy - 21.0, 5.5, 1.0, 0.95),
                ("Tirisfal Doe", 1u8, 30, false, "Creature\\Deer\\Deer.m2", "Creature\\Deer\\DeerSkin.blp", cx - 28.0, cy - 15.0, 8.0, 3.8, 0.9),
            ]
        } else if cx > -6500.0 && cy <= -1500.0 {
            vec![
                ("Mountaineer Guard", 20u8, 450, true, "Character\\Dwarf\\Male\\DwarfMale.m2", "Character\\Dwarf\\Male\\DwarfMaleSkin00_00.blp", cx + 3.5, cy + 5.0, 0.0, 0.8, 1.0),
                ("Innkeeper Hearthstove", 15u8, 300, true, "Character\\Dwarf\\Male\\DwarfMale.m2", "Character\\Dwarf\\Male\\DwarfMaleSkin00_00.blp", cx - 4.0, cy - 6.0, 0.0, 2.3, 1.0),
                ("Loch Modan Wolf", 12u8, 175, false, "Creature\\Wolf\\Wolf.m2", "Creature\\Wolf\\WolfSkinTimber.blp", cx + 16.0, cy + 15.0, 6.0, 0.0, 0.9),
                ("Loch Modan Bear", 14u8, 230, false, "Creature\\Bear\\Bear.m2", "Creature\\Bear\\BearSkinBrown.blp", cx + 28.0, cy - 21.0, 5.5, 1.0, 0.95),
                ("Loch Modan Deer", 1u8, 30, false, "Creature\\Deer\\Deer.m2", "Creature\\Deer\\DeerSkin.blp", cx - 28.0, cy - 15.0, 8.0, 3.8, 0.9),
            ]
        } else if cx > -6500.0 {
            vec![
                ("Ironforge Guard", 20u8, 450, true, "Character\\Dwarf\\Male\\DwarfMale.m2", "Character\\Dwarf\\Male\\DwarfMaleSkin00_00.blp", cx + 3.5, cy + 5.0, 0.0, 0.8, 1.0),
                ("Innkeeper Firebrew", 15u8, 300, true, "Character\\Dwarf\\Female\\DwarfFemale.m2", "Character\\Dwarf\\Female\\DwarfFemaleSkin00_00.blp", cx - 4.0, cy - 6.0, 0.0, 2.3, 1.0),
                ("Winter Wolf", 2u8, 65, false, "Creature\\Wolf\\Wolf.m2", "Creature\\Wolf\\WolfSkinTimber.blp", cx + 16.0, cy + 15.0, 6.0, 0.0, 0.9),
                ("Young Snow Wolf", 1u8, 45, false, "Creature\\Wolf\\Wolf.m2", "Creature\\Wolf\\WolfSkinTimber.blp", cx - 18.0, cy + 23.0, 7.5, 2.1, 0.85),
                ("Ice Claw Bear", 8u8, 160, false, "Creature\\Bear\\Bear.m2", "Creature\\Bear\\BearSkinBrown.blp", cx + 28.0, cy - 21.0, 5.5, 1.0, 0.95),
                ("Dun Morogh Stag", 1u8, 30, false, "Creature\\Deer\\Deer.m2", "Creature\\Deer\\DeerSkin.blp", cx - 28.0, cy - 15.0, 8.0, 3.8, 0.9),
            ]
        } else if cx > -9800.0 && cy < -1500.0 {
            vec![
                ("Lakeshire Guard", 20u8, 450, true, "Character\\Human\\Male\\HumanMale.m2", "Character\\Human\\Male\\HumanMaleSkin00_00.blp", cx + 3.5, cy + 5.0, 0.0, 0.8, 1.0),
                ("Innkeeper Brianna", 15u8, 300, true, "Character\\Human\\Female\\HumanFemale.m2", "Character\\Human\\Female\\HumanFemaleSkin00_00.blp", cx - 4.0, cy - 6.0, 0.0, 2.3, 1.0),
                ("Redridge Wolf", 15u8, 220, false, "Creature\\Wolf\\Wolf.m2", "Creature\\Wolf\\WolfSkinTimber.blp", cx + 16.0, cy + 15.0, 6.0, 0.0, 0.9),
                ("Blackrock Bear", 17u8, 280, false, "Creature\\Bear\\Bear.m2", "Creature\\Bear\\BearSkinBrown.blp", cx + 28.0, cy - 21.0, 5.5, 1.0, 1.0),
                ("Redridge Deer", 1u8, 30, false, "Creature\\Deer\\Deer.m2", "Creature\\Deer\\DeerSkin.blp", cx - 28.0, cy - 15.0, 8.0, 3.8, 0.9),
            ]
        } else if cx > -9100.0 && cy > 300.0 {
            vec![
                ("Stormwind Guard", 20u8, 450, true, "Character\\Human\\Male\\HumanMale.m2", "Character\\Human\\Male\\HumanMaleSkin00_00.blp", cx + 3.5, cy + 5.0, 0.0, 0.8, 1.0),
                ("Innkeeper Allison", 15u8, 300, true, "Character\\Human\\Female\\HumanFemale.m2", "Character\\Human\\Female\\HumanFemaleSkin00_00.blp", cx - 4.0, cy - 6.0, 0.0, 2.3, 1.0),
                ("Timber Wolf", 2u8, 65, false, "Creature\\Wolf\\Wolf.m2", "Creature\\Wolf\\WolfSkinTimber.blp", cx + 16.0, cy + 15.0, 6.0, 0.0, 0.9),
                ("Young Forest Bear", 8u8, 160, false, "Creature\\Bear\\Bear.m2", "Creature\\Bear\\BearSkinBrown.blp", cx + 28.0, cy - 21.0, 5.5, 1.0, 0.95),
            ]
        } else if cx < -13000.0 {
            vec![
                ("Booty Bay Bruiser", 35u8, 900, true, "Character\\Orc\\Male\\OrcMale.m2", "Character\\Orc\\Male\\OrcMaleSkin00_00.blp", cx + 3.5, cy + 5.0, 0.0, 0.8, 1.0),
                ("Innkeeper Skindle", 15u8, 300, true, "Character\\Gnome\\Male\\GnomeMale.m2", "Character\\Gnome\\Male\\GnomeMaleSkin00_00.blp", cx - 4.0, cy - 6.0, 0.0, 2.3, 1.0),
                ("Stranglethorn Wolf", 30u8, 520, false, "Creature\\Wolf\\Wolf.m2", "Creature\\Wolf\\WolfSkinTimber.blp", cx + 16.0, cy + 15.0, 6.0, 0.0, 0.95),
                ("Jungle Bear", 32u8, 600, false, "Creature\\Bear\\Bear.m2", "Creature\\Bear\\BearSkinBrown.blp", cx + 28.0, cy - 21.0, 5.5, 1.0, 1.05),
            ]
        } else if cx < -9900.0 && cy < -500.0 {
            vec![
                ("Darkshire Watcher", 25u8, 550, true, "Character\\Human\\Male\\HumanMale.m2", "Character\\Human\\Male\\HumanMaleSkin00_00.blp", cx + 3.5, cy + 5.0, 0.0, 0.8, 1.0),
                ("Innkeeper Trelayne", 15u8, 300, true, "Character\\Human\\Female\\HumanFemale.m2", "Character\\Human\\Female\\HumanFemaleSkin00_00.blp", cx - 4.0, cy - 6.0, 0.0, 2.3, 1.0),
                ("Rabid Dire Wolf", 21u8, 340, false, "Creature\\Wolf\\Wolf.m2", "Creature\\Wolf\\WolfSkinTimber.blp", cx + 16.0, cy + 15.0, 6.0, 0.0, 0.95),
                ("Duskwood Bear", 22u8, 390, false, "Creature\\Bear\\Bear.m2", "Creature\\Bear\\BearSkinBrown.blp", cx + 28.0, cy - 21.0, 5.5, 1.0, 1.0),
                ("Duskwood Deer", 1u8, 30, false, "Creature\\Deer\\Deer.m2", "Creature\\Deer\\DeerSkin.blp", cx - 28.0, cy - 15.0, 8.0, 3.8, 0.9),
            ]
        } else if cx < -9900.0 {
            vec![
                ("Westfall Guard", 20u8, 450, true, "Character\\Human\\Male\\HumanMale.m2", "Character\\Human\\Male\\HumanMaleSkin00_00.blp", cx + 3.5, cy + 5.0, 0.0, 0.8, 1.0),
                ("Innkeeper Heather", 15u8, 300, true, "Character\\Human\\Female\\HumanFemale.m2", "Character\\Human\\Female\\HumanFemaleSkin00_00.blp", cx - 4.0, cy - 6.0, 0.0, 2.3, 1.0),
                ("Coyote", 11u8, 130, false, "Creature\\Wolf\\Wolf.m2", "Creature\\Wolf\\WolfSkinTimber.blp", cx + 16.0, cy + 15.0, 6.0, 0.0, 0.9),
                ("Westfall Wolf", 10u8, 110, false, "Creature\\Wolf\\Wolf.m2", "Creature\\Wolf\\WolfSkinTimber.blp", cx - 18.0, cy + 23.0, 7.5, 2.1, 0.85),
                ("Shore Bear", 12u8, 190, false, "Creature\\Bear\\Bear.m2", "Creature\\Bear\\BearSkinBrown.blp", cx + 28.0, cy - 21.0, 5.5, 1.0, 0.95),
                ("Westfall Deer", 1u8, 30, false, "Creature\\Deer\\Deer.m2", "Creature\\Deer\\DeerSkin.blp", cx - 28.0, cy - 15.0, 8.0, 3.8, 0.9),
            ]
        } else if cx > -9100.0 && cy < 0.0 {
            vec![
                ("Deputy Willem", 20u8, 450, true, "Character\\Human\\Male\\HumanMale.m2", "Character\\Human\\Male\\HumanMaleSkin00_00.blp", cx + 3.5, cy + 5.0, 0.0, 0.8, 1.0),
                ("Innkeeper Janos", 15u8, 300, true, "Character\\Human\\Male\\HumanMale.m2", "Character\\Human\\Male\\HumanMaleSkin00_00.blp", cx - 4.0, cy - 6.0, 0.0, 2.3, 1.0),
                ("Young Wolf", 1u8, 45, false, "Creature\\Wolf\\Wolf.m2", "Creature\\Wolf\\WolfSkinTimber.blp", cx + 16.0, cy + 15.0, 6.0, 0.0, 0.85),
                ("Timber Wolf", 2u8, 60, false, "Creature\\Wolf\\Wolf.m2", "Creature\\Wolf\\WolfSkinTimber.blp", cx - 18.0, cy + 23.0, 7.5, 2.1, 0.9),
                ("Northshire Deer", 1u8, 30, false, "Creature\\Deer\\Deer.m2", "Creature\\Deer\\DeerSkin.blp", cx - 28.0, cy - 15.0, 8.0, 3.8, 0.9),
            ]
        } else {
            vec![
                ("Marshal Dughan", 20u8, 450, true, "Character\\Human\\Male\\HumanMale.m2", "Character\\Human\\Male\\HumanMaleSkin00_00.blp", cx + 3.5, cy + 5.0, 0.0, 0.8, 1.0),
                ("Innkeeper Farley", 15u8, 300, true, "Character\\Human\\Male\\HumanMale.m2", "Character\\Human\\Male\\HumanMaleSkin00_00.blp", cx - 4.0, cy - 6.0, 0.0, 2.3, 1.0),
                ("Timber Wolf", 2u8, 65, false, "Creature\\Wolf\\Wolf.m2", "Creature\\Wolf\\WolfSkinTimber.blp", cx + 16.0, cy + 15.0, 6.0, 0.0, 0.9),
                ("Young Wolf", 1u8, 45, false, "Creature\\Wolf\\Wolf.m2", "Creature\\Wolf\\WolfSkinTimber.blp", cx - 18.0, cy + 23.0, 7.5, 2.1, 0.85),
                ("Young Forest Bear", 8u8, 160, false, "Creature\\Bear\\Bear.m2", "Creature\\Bear\\BearSkinBrown.blp", cx + 28.0, cy - 21.0, 5.5, 1.0, 0.95),
                ("Grizzlepaw Bear", 10u8, 240, false, "Creature\\Bear\\Bear.m2", "Creature\\Bear\\BearSkinBrown.blp", cx + 38.0, cy + 32.0, 6.0, 1.5, 1.25),
                ("Deer", 1u8, 30, false, "Creature\\Deer\\Deer.m2", "Creature\\Deer\\DeerSkin.blp", cx - 28.0, cy - 15.0, 8.0, 3.8, 0.9),
            ]
        };
        for (name, lvl, hp, friendly, m2p, texp, x, y, rad, phase, scale) in wildlife_specs {
            let z = self.sample_height(x, y).unwrap_or(base_z);
            if let Some(mut c) = WorldCreature::load(
                device,
                queue,
                &self.tex_bgl,
                &self.sampler,
                casc,
                name,
                lvl,
                hp,
                friendly,
                m2p,
                texp,
                Vec3::new(x, y, z),
                rad,
                phase,
                scale,
            ) {
                c.update(queue, 0.0, Some(z), None);
                self.creatures.push(c);
            }
        }
    }

    pub fn set_player_appearance(
        &mut self,
        device: &wgpu::Device,
        queue: &wgpu::Queue,
        casc: &CascArchive,
        race: PlayableRace,
        gender: Gender,
    ) {
        let prev = self.player.as_ref().map(|p| {
            (
                p.pos,
                p.yaw,
                p.level,
                p.xp,
                p.xp_to_next,
                p.hp,
                p.max_hp,
                p.mana,
                p.max_mana,
                p.gold_copper,
                p.talent_points,
                p.talent_ranks,
            )
        });
        let (pos, yaw) = prev.map(|t| (t.0, t.1)).unwrap_or((self.camera.pos, 0.8));
        if let Some(mut p) = PlayerCharacter::load(
            device,
            queue,
            &self.tex_bgl,
            &self.sampler,
            casc,
            race,
            gender,
            pos,
        ) {
            p.yaw = yaw;
            if let Some((_, _, lvl, xp, xpn, hp, mhp, mp, mmp, coins, tpts, tranks)) = prev {
                p.level = lvl;
                p.xp = xp;
                p.xp_to_next = xpn;
                p.hp = hp;
                p.max_hp = mhp;
                p.mana = mp;
                p.max_mana = mmp;
                p.gold_copper = coins;
                p.talent_points = tpts;
                p.talent_ranks = tranks;
            }
            p.update_mesh(queue, 0.0);
            self.player = Some(p);
        }
    }

    pub fn export_save(&self, race: PlayableRace, gender: Gender) -> Option<HeroSave> {
        let p = self.player.as_ref()?;
        Some(HeroSave {
            race_idx: PlayableRace::ALL.iter().position(|&r| r == race).unwrap_or(0),
            is_female: gender == Gender::Female,
            map_name: self.map_name.clone(),
            x: p.pos.x,
            y: p.pos.y,
            level: p.level,
            xp: p.xp,
            max_hp: p.max_hp,
            max_mana: p.max_mana,
            gold_copper: p.gold_copper,
            talent_points: p.talent_points,
            talent_ranks: p.talent_ranks,
            weapon_bonus: p.weapon_bonus,
            spell_bonus: p.spell_bonus,
            rested_xp: p.rested_xp,
            hearth_map: self.hearth_map.clone(),
            hearth_x: self.hearth_x,
            hearth_y: self.hearth_y,
            hearth_zone: self.hearth_zone.clone(),
            quest_prog: self.quests.iter().map(|q| q.progress).collect(),
        })
    }

    pub fn apply_save(
        &mut self,
        save: &HeroSave,
        device: &wgpu::Device,
        queue: &wgpu::Queue,
        casc: &CascArchive,
    ) {
        if save.map_name != self.map_name
            || (save.x - (-9460.0)).abs() > 10.0
            || (save.y - 65.0).abs() > 10.0
        {
            self.teleport_to(device, queue, casc, &save.map_name, save.x, save.y);
        }
        if let Some(p) = self.player.as_mut() {
            p.level = save.level.clamp(1, 60);
            p.xp_to_next = classic_xp_to_next(p.level);
            p.xp = save.xp.min(p.xp_to_next.saturating_sub(1));
            p.max_hp = save.max_hp.max(100);
            p.hp = p.max_hp;
            p.max_mana = save.max_mana.max(100);
            p.mana = p.max_mana;
            p.gold_copper = save.gold_copper;
            p.talent_points = save.talent_points;
            p.talent_ranks = save.talent_ranks;
            p.weapon_bonus = save.weapon_bonus;
            p.spell_bonus = save.spell_bonus;
            p.rested_xp = save.rested_xp.min(p.xp_to_next / 2);
        }
        self.hearth_map = save.hearth_map.clone();
        self.hearth_x = save.hearth_x;
        self.hearth_y = save.hearth_y;
        self.hearth_zone = save.hearth_zone.clone();
        for (q, &prog) in self.quests.iter_mut().zip(save.quest_prog.iter()) {
            q.progress = prog.min(q.required);
            q.completed = q.progress >= q.required;
        }
    }

    pub fn set_zone_atmosphere(&mut self, area_name: &str) {
        let lower = area_name.to_ascii_lowercase();
        self.fog_color = if lower.contains("dun morogh")
            || lower.contains("ironforge")
            || lower.contains("kharanos")
        {
            [0.68, 0.77, 0.88, 1.0] // Alpine snowy sky
        } else if lower.contains("durotar")
            || lower.contains("orgrimmar")
            || self.map_name == "Kalimdor"
        {
            [0.78, 0.63, 0.46, 1.0] // Sun-baked desert horizon
        } else {
            [0.50, 0.67, 0.86, 1.0] // Classic Elwynn daylight sky
        };
    }

    pub fn sample_height(&self, x: f32, y: f32) -> Option<f32> {
        let coord = world_pos_to_tile(x, y);
        if let Some(t) = self.tiles.get(&coord) {
            if let Some(h) = sample_height_chunks(&t.chunks, x, y) {
                return Some(h);
            }
        }
        for t in self.tiles.values() {
            if let Some(h) = sample_height_chunks(&t.chunks, x, y) {
                return Some(h);
            }
        }
        None
    }

    /// Sample highest walkable floor height (terrain OR WMO building floor/stairs/bridge)
    /// reachable from `feet_z` within WoW's step-up tolerance (`+1.15` yards).
    pub fn sample_surface_height(&self, x: f32, y: f32, feet_z: f32) -> Option<f32> {
        let mut best = self.sample_height(x, y);
        let max_step_z = feet_z + 1.15;
        for t in self.tiles.values() {
            for tri in &t.wmo_tris {
                if tri.normal.z.abs() <= 0.55 {
                    continue;
                }
                if x < tri.min_x || x > tri.max_x || y < tri.min_y || y > tri.max_y {
                    continue;
                }
                if let Some(z) = point_in_tri_z(tri, x, y) {
                    if z <= max_step_z && best.is_none_or(|b| z > b) {
                        best = Some(z);
                    }
                }
            }
        }
        best
    }

    fn resolve_wall_collision(&self, desired: Vec3) -> Vec3 {
        let mut pos = desired;
        let z_lo = pos.z + 0.45;
        let z_hi = pos.z + 1.75;
        let radius = 0.45f32;
        for t in self.tiles.values() {
            for tri in &t.wmo_tris {
                if tri.normal.z.abs() > 0.55 {
                    continue;
                }
                if pos.x + radius < tri.min_x
                    || pos.x - radius > tri.max_x
                    || pos.y + radius < tri.min_y
                    || pos.y - radius > tri.max_y
                    || z_hi < tri.min_z
                    || z_lo > tri.max_z
                {
                    continue;
                }
                pos = resolve_tri_wall_slide(tri, pos, radius);
            }
        }
        pos
    }

    pub fn sample_water_height(&self, x: f32, y: f32) -> Option<f32> {
        let coord = world_pos_to_tile(x, y);
        let t = self.tiles.get(&coord)?;
        for wq in &t.water_quads {
            let max_x = wq.corners[0][0];
            let min_x = wq.corners[2][0];
            let max_y = wq.corners[0][1];
            let min_y = wq.corners[2][1];
            if x >= min_x && x <= max_x && y >= min_y && y <= max_y {
                return Some(wq.corners[0][2]);
            }
        }
        None
    }

    pub fn discovered_count(&self) -> usize {
        self.discovered_areas.len()
    }

    pub fn discover_area(&mut self, area_id: u32) -> Option<(u32, Option<u8>)> {
        if !self.discovered_areas.insert(area_id) {
            return None;
        }
        let p = self.player.as_mut()?;
        Some(p.grant_xp(45))
    }

    pub fn current_area_id(&self) -> Option<u32> {
        let focus = if self.camera.free_fly {
            self.camera.pos
        } else {
            self.player.as_ref().map(|p| p.pos).unwrap_or(self.camera.pos)
        };
        let coord = world_pos_to_tile(focus.x, focus.y);
        if let Some(t) = self.tiles.get(&coord) {
            if let Some(id) = sample_area_chunks(&t.chunks, focus.x, focus.y) {
                return Some(id);
            }
        }
        for t in self.tiles.values() {
            if let Some(id) = sample_area_chunks(&t.chunks, focus.x, focus.y) {
                return Some(id);
            }
        }
        None
    }
}

#[derive(Default)]
pub struct StepEvents {
    pub player_damage_taken: Option<(Vec3, i32)>,
    pub spell_hits: Vec<CombatHit>,
    pub hud_dirty: bool,
    pub player_died: bool,
}

#[derive(Clone, Copy)]
pub struct MoveInput {
    pub dt: f32,
    pub fwd: f32,
    pub right: f32,
    pub turn: f32,
    pub jump: bool,
    pub sprint: bool,
}

struct KillSummary {
    bonus_xp: u32,
    bonus_copper: u32,
    completed_quest: Option<(&'static str, u32, u32)>,
    quest_progress: Option<(&'static str, u8, u8)>,
    boss_defeated: Option<&'static str>,
    loot_item: Option<&'static str>,
}

impl WorldRenderer {
    pub fn grant_loot_for_kill(&mut self, creature_name: &str) -> Option<&'static str> {
        let (name, icon_path, heal_hp) = if creature_name.contains("Grizzlepaw") {
            ("Greater Healing Potion", "Interface\\Icons\\INV_Potion_54", 90)
        } else if creature_name.contains("Bear") {
            ("Minor Healing Potion", "Interface\\Icons\\INV_Potion_54", 45)
        } else if creature_name.contains("Wolf") || creature_name.contains("Coyote") {
            ("Stringy Wolf Meat", "Interface\\Icons\\INV_Misc_Food_14", 20)
        } else {
            ("Ruined Pelt", "Interface\\Icons\\INV_Misc_Pelt_Wolf_01", 0)
        };
        if let Some(existing) = self.backpack.iter_mut().find(|it| it.name == name && it.count < 20) {
            existing.count += 1;
            Some(name)
        } else if self.backpack.len() < 16 {
            self.backpack.push(BagItem {
                name,
                icon_path,
                count: 1,
                heal_hp,
                is_hearthstone: false,
            });
            Some(name)
        } else {
            None
        }
    }

    pub fn cast_hearthstone(
        &mut self,
        device: &wgpu::Device,
        queue: &wgpu::Queue,
        casc: &CascArchive,
    ) -> String {
        let (hm, hx, hy, hz) = (
            self.hearth_map.clone(),
            self.hearth_x,
            self.hearth_y,
            self.hearth_zone.clone(),
        );
        self.teleport_to(device, queue, casc, &hm, hx, hy);
        format!("You cast Hearthstone and return to {hz}.")
    }

    pub fn take_heal_popup(&mut self) -> Option<(Vec3, i32)> {
        self.last_heal_popup.take()
    }

    pub fn healing_item_count(&self) -> u32 {
        self.backpack
            .iter()
            .filter(|it| it.heal_hp > 0)
            .map(|it| it.count as u32)
            .sum()
    }

    pub fn use_best_healing_item(
        &mut self,
        device: &wgpu::Device,
        queue: &wgpu::Queue,
        casc: &CascArchive,
    ) -> String {
        let best_idx = self
            .backpack
            .iter()
            .enumerate()
            .filter(|(_, it)| it.heal_hp > 0)
            .max_by_key(|(_, it)| it.heal_hp)
            .map(|(i, _)| i);
        match best_idx {
            Some(idx) => self
                .use_bag_slot(idx, device, queue, casc)
                .unwrap_or_else(|| "No healing items available.".into()),
            None => "No healing potions or food in backpack.".into(),
        }
    }

    pub fn use_bag_slot(
        &mut self,
        slot: usize,
        device: &wgpu::Device,
        queue: &wgpu::Queue,
        casc: &CascArchive,
    ) -> Option<String> {
        let item = self.backpack.get(slot)?.clone();
        if item.is_hearthstone {
            return Some(self.cast_hearthstone(device, queue, casc));
        }
        if item.heal_hp > 0 {
            let healed = if let Some(p) = self.player.as_mut() {
                if p.hp >= p.max_hp {
                    return Some("You are already at full health.".into());
                }
                let gain = (p.hp + item.heal_hp).min(p.max_hp) - p.hp;
                p.hp += gain;
                if gain > 0 {
                    self.last_heal_popup = Some((p.pos + Vec3::new(0.0, 0.0, 2.1), gain));
                }
                gain
            } else {
                0
            };
            if let Some(entry) = self.backpack.get_mut(slot) {
                entry.count = entry.count.saturating_sub(1);
            }
            self.backpack.retain(|it| it.count > 0);
            return Some(format!("Used {} (+{} HP).", item.name, healed));
        }
        Some(format!("{} (Vendor Trash).", item.name))
    }

    pub fn spend_talent(&mut self, idx: usize) -> Option<String> {
        let p = self.player.as_mut()?;
        if idx >= 3 || p.talent_points == 0 || p.talent_ranks[idx] >= 5 {
            return None;
        }
        p.talent_points -= 1;
        p.talent_ranks[idx] += 1;
        let rank = p.talent_ranks[idx];
        let name = match idx {
            0 => "Improved Heroic Strike",
            1 => "Improved Fireball",
            _ => {
                p.max_hp += 20;
                p.hp += 20;
                p.max_mana += 15;
                p.mana += 15;
                "Toughness"
            }
        };
        Some(format!("Learned {name} (Rank {rank}/5)!"))
    }

    pub fn reset_talents(&mut self) -> Option<String> {
        let p = self.player.as_mut()?;
        let spent = p.talent_ranks[0] + p.talent_ranks[1] + p.talent_ranks[2];
        if spent == 0 {
            return Some("No talent points spent yet.".into());
        }
        let tough = p.talent_ranks[2] as i32;
        if tough > 0 {
            p.max_hp = (p.max_hp - tough * 20).max(1);
            p.hp = p.hp.min(p.max_hp);
            p.max_mana = (p.max_mana - tough * 15).max(0);
            p.mana = p.mana.min(p.max_mana);
        }
        p.talent_ranks = [0, 0, 0];
        p.talent_points += spent;
        Some(format!("Reset {spent} talent point(s)!"))
    }

    pub fn toggle_mount(
        &mut self,
        device: &wgpu::Device,
        queue: &wgpu::Queue,
        casc: &CascArchive,
        race: PlayableRace,
    ) -> Result<bool, &'static str> {
        let Some(p) = self.player.as_mut() else {
            return Ok(false);
        };
        if !p.mounted {
            if p.in_combat {
                return Err("You cannot mount while in combat!");
            }
            if p.submerged {
                return Err("You cannot mount while underwater!");
            }
            p.is_sitting = false;
        }
        p.mounted = !p.mounted;
        if p.mounted {
            let pos = p.pos;
            let yaw = p.yaw;
            if self.mount.is_none() {
                self.mount = PlayerMount::load(device, queue, &self.tex_bgl, &self.sampler, casc, race);
            }
            if let Some(m) = self.mount.as_mut() {
                m.update(queue, pos, yaw, false, 0.0);
            }
        }
        Ok(p.mounted)
    }

    pub fn merchant_in_range(&self) -> bool {
        let Some(idx) = self.selected_target else {
            return false;
        };
        let Some(c) = self.creatures.get(idx) else {
            return false;
        };
        let Some(p) = self.player.as_ref() else {
            return false;
        };
        c.alive && c.is_friendly && (c.pos - p.pos).length() <= 18.0
    }

    pub fn interact_with_target(&mut self) -> Option<String> {
        let idx = self.selected_target?;
        let (c_name, c_pos, friendly) = {
            let c = self.creatures.get(idx)?;
            (c.name.clone(), c.pos, c.is_friendly)
        };
        if !friendly {
            return None;
        }
        let p = self.player.as_mut()?;
        if (c_pos - p.pos).length() > 14.0 {
            return Some(format!("Move closer to talk to {c_name}."));
        }
        let mut sold_copper = 0u32;
        for item in &self.backpack {
            if item.name == "Ruined Pelt" {
                sold_copper += item.count as u32 * 15;
            }
        }
        if sold_copper > 0 {
            self.backpack.retain(|it| it.name != "Ruined Pelt");
            p.gold_copper += sold_copper;
            return Some(format!("{c_name} bought your Ruined Pelts for +{sold_copper}c!"));
        }
        if p.hp < p.max_hp || p.mana < p.max_mana {
            p.hp = p.max_hp;
            p.mana = p.max_mana;
            return Some(format!("{c_name} restores your health and mana!"));
        }
        if c_name.contains("Innkeeper") {
            let cap = p.xp_to_next / 2;
            p.rested_xp = (p.rested_xp + 80).min(cap);
            let inn_name = if self.map_name == "Kalimdor" {
                if p.pos.x > 5000.0 {
                    "Darnassus Inn"
                } else if p.pos.x < 0.0 && p.pos.y > -1000.0 {
                    "Thunder Bluff Inn"
                } else if p.pos.x < 0.0 {
                    "Crossroads Inn"
                } else {
                    "Orgrimmar Inn"
                }
            } else if p.pos.x > 0.0 {
                "Undercity Inn"
            } else if p.pos.x > -6500.0 && p.pos.y <= -1500.0 {
                "Stoutlager Inn"
            } else if p.pos.x > -6500.0 {
                "Ironforge Inn"
            } else if p.pos.x > -9800.0 && p.pos.y < -1500.0 {
                "Lakeshire Inn"
            } else if p.pos.x < -13000.0 {
                "Salty Sailor Tavern"
            } else if p.pos.x < -9900.0 && p.pos.y < -500.0 {
                "Scarlet Raven Tavern"
            } else if p.pos.x < -9900.0 {
                "Sentinel Hill Inn"
            } else if p.pos.x > -9100.0 && p.pos.y < 0.0 {
                "Northshire Abbey"
            } else if p.pos.x > -9100.0 && p.pos.y > 300.0 {
                "Stormwind Inn"
            } else {
                "Goldshire Inn"
            };
            self.hearth_map = self.map_name.clone();
            self.hearth_x = p.pos.x;
            self.hearth_y = p.pos.y;
            self.hearth_zone = inn_name.to_string();
            return Some(format!(
                "{c_name} binds your Hearthstone to {inn_name}! Rested: +{} XP (2x kills).",
                p.rested_xp
            ));
        }
        if !c_name.contains("Innkeeper") && self.quests.iter().all(|q| q.completed) {
            for q in &mut self.quests {
                q.progress = 0;
                q.completed = false;
            }
            p.gold_copper += 50;
            return Some(format!(
                "{c_name} rewards your service (+50c) and posts fresh Elwynn bounties!"
            ));
        }
        p.blessing_sec = 180.0;
        Some(format!(
            "{c_name} grants Defender's Blessing (+5 Attack Power, 3 min)!"
        ))
    }

    pub fn buy_merchant_item(&mut self, idx: usize) -> Option<String> {
        let p = self.player.as_mut()?;
        match idx {
            0 => {
                if p.gold_copper < 25 {
                    return Some("Need 25c for Minor Healing Potion.".into());
                }
                p.gold_copper -= 25;
                if let Some(ex) = self.backpack.iter_mut().find(|it| it.name == "Minor Healing Potion" && it.count < 20) {
                    ex.count += 1;
                } else if self.backpack.len() < 16 {
                    self.backpack.push(BagItem {
                        name: "Minor Healing Potion",
                        icon_path: "Interface\\Icons\\INV_Potion_54",
                        count: 1,
                        heal_hp: 45,
                        is_hearthstone: false,
                    });
                }
                Some("Bought Minor Healing Potion (-25c).".into())
            }
            1 => {
                if p.gold_copper < 12 {
                    return Some("Need 12c for Stringy Wolf Meat.".into());
                }
                p.gold_copper -= 12;
                if let Some(ex) = self.backpack.iter_mut().find(|it| it.name == "Stringy Wolf Meat" && it.count < 20) {
                    ex.count += 1;
                } else if self.backpack.len() < 16 {
                    self.backpack.push(BagItem {
                        name: "Stringy Wolf Meat",
                        icon_path: "Interface\\Icons\\INV_Misc_Food_14",
                        count: 1,
                        heal_hp: 20,
                        is_hearthstone: false,
                    });
                }
                Some("Bought Stringy Wolf Meat (-12c).".into())
            }
            2 => {
                if p.weapon_bonus >= 10 {
                    return Some("You already wield the Iron Broadsword!".into());
                }
                if p.gold_copper < 150 {
                    return Some("Need 150c for Iron Broadsword (+10 Damage).".into());
                }
                p.gold_copper -= 150;
                p.weapon_bonus = 10;
                Some("Equipped Iron Broadsword (+10 Melee Damage)!".into())
            }
            3 => {
                if p.spell_bonus >= 10 {
                    return Some("You already wield the Apprentice Wand!".into());
                }
                if p.gold_copper < 180 {
                    return Some("Need 180c for Apprentice Wand (+10 Spell Power).".into());
                }
                p.gold_copper -= 180;
                p.spell_bonus = 10;
                Some("Equipped Apprentice Wand (+10 Spell Power)!".into())
            }
            4 => {
                if p.gold_copper < 60 {
                    return Some("Need 60c for Healing Potion.".into());
                }
                p.gold_copper -= 60;
                if let Some(ex) = self.backpack.iter_mut().find(|it| it.name == "Healing Potion" && it.count < 20) {
                    ex.count += 1;
                } else if self.backpack.len() < 16 {
                    self.backpack.push(BagItem {
                        name: "Healing Potion",
                        icon_path: "Interface\\Icons\\INV_Potion_51",
                        count: 1,
                        heal_hp: 90,
                        is_hearthstone: false,
                    });
                }
                Some("Bought Healing Potion (-60c).".into())
            }
            5 => {
                if p.weapon_bonus >= 22 {
                    return Some("You already wield the Knight's Claymore!".into());
                }
                if p.gold_copper < 400 {
                    return Some("Need 400c for Knight's Claymore (+22 Melee).".into());
                }
                p.gold_copper -= 400;
                p.weapon_bonus = 22;
                Some("Equipped Knight's Claymore (+22 Melee Damage)!".into())
            }
            _ => {
                if p.spell_bonus >= 22 {
                    return Some("You already wield the Emberstone Staff!".into());
                }
                if p.gold_copper < 450 {
                    return Some("Need 450c for Emberstone Staff (+22 Spell Power).".into());
                }
                p.gold_copper -= 450;
                p.spell_bonus = 22;
                Some("Equipped Emberstone Staff (+22 Spell Power)!".into())
            }
        }
    }

    pub fn sell_all_junk(&mut self) -> Option<String> {
        let p = self.player.as_mut()?;
        let mut sold = 0u32;
        for it in &self.backpack {
            if it.name == "Ruined Pelt" {
                sold += it.count as u32 * 15;
            }
        }
        if sold == 0 {
            return Some("No junk items to sell.".into());
        }
        self.backpack.retain(|it| it.name != "Ruined Pelt");
        p.gold_copper += sold;
        Some(format!("Sold Ruined Pelts for +{sold}c!"))
    }

    pub fn nearby_nameplates(&self, screen_w: f32, screen_h: f32) -> Vec<NameplateInfo> {
        let Some(p) = self.player.as_ref() else {
            return Vec::new();
        };
        let mut out = Vec::new();
        for (i, c) in self.creatures.iter().enumerate() {
            if !c.alive || (c.pos - p.pos).length() > 42.0 {
                continue;
            }
            let head = c.pos + Vec3::new(0.0, 0.0, 2.35 * c.scale);
            if let Some((ux, uy)) = self.project_to_ui(head, screen_w, screen_h) {
                out.push(NameplateInfo {
                    ux,
                    uy,
                    name: c.name.clone(),
                    level: c.level,
                    hp: c.hp,
                    max_hp: c.max_hp,
                    is_friendly: c.is_friendly,
                    is_selected: self.selected_target == Some(i),
                    is_elite: !c.is_friendly && c.max_hp >= 220,
                });
            }
        }
        out
    }

    pub fn minimap_blips(&self) -> Vec<(f32, f32, bool)> {
        self.creatures
            .iter()
            .filter(|c| c.alive)
            .map(|c| (c.pos.x, c.pos.y, c.is_friendly))
            .collect()
    }

    pub fn target_info(&self) -> Option<TargetInfo> {
        let idx = self.selected_target?;
        let c = self.creatures.get(idx)?;
        let distance = self
            .player
            .as_ref()
            .map(|p| (c.pos - p.pos).length())
            .unwrap_or(0.0);
        Some(TargetInfo {
            name: c.name.clone(),
            level: c.level,
            hp: c.hp,
            max_hp: c.max_hp,
            is_friendly: c.is_friendly,
            is_aggro: c.alive && c.aggro,
            is_elite: !c.is_friendly && c.max_hp >= 220,
            distance,
        })
    }

    pub fn target_by_name(&mut self, query: &str) -> Option<String> {
        let q = query.trim().to_ascii_lowercase();
        if q.is_empty() {
            return None;
        }
        let p_pos = self.player.as_ref()?.pos;
        let (idx, name, dist) = self
            .creatures
            .iter()
            .enumerate()
            .filter(|(_, c)| c.alive && c.name.to_ascii_lowercase().contains(&q))
            .map(|(i, c)| (i, c.name.clone(), (c.pos - p_pos).length()))
            .min_by(|a, b| a.2.total_cmp(&b.2))?;
        self.selected_target = Some(idx);
        Some(format!("Targeted {name} ({} yd).", dist.round() as i32))
    }

    pub fn target_nearest_by_attitude(&mut self, friendly: bool) -> Option<String> {
        let p_pos = self.player.as_ref()?.pos;
        let (idx, name, dist) = self
            .creatures
            .iter()
            .enumerate()
            .filter(|(_, c)| c.alive && c.is_friendly == friendly)
            .map(|(i, c)| (i, c.name.clone(), (c.pos - p_pos).length()))
            .min_by(|a, b| a.2.total_cmp(&b.2))?;
        self.selected_target = Some(idx);
        Some(format!("Targeted {name} ({} yd).", dist.round() as i32))
    }

    pub fn face_target(&mut self) -> Option<String> {
        let idx = self.selected_target?;
        let c = self.creatures.get(idx)?;
        if !c.alive {
            return None;
        }
        let p = self.player.as_mut()?;
        let delta = Vec2::new(c.pos.x - p.pos.x, c.pos.y - p.pos.y);
        if delta.length_squared() > 1e-4 {
            p.yaw = delta.y.atan2(delta.x);
        }
        Some(format!("Facing {}.", c.name))
    }

    pub fn cycle_target(&mut self) -> bool {
        if self.creatures.is_empty() {
            return false;
        }
        let n = self.creatures.len();
        let start = self.selected_target.map(|i| (i + 1) % n).unwrap_or(0);
        let p_pos = self.player.as_ref().map(|p| p.pos);
        for off in 0..n {
            let idx = (start + off) % n;
            let c = &self.creatures[idx];
            let in_range = p_pos.is_none_or(|pp| (c.pos - pp).length() <= 50.0);
            if c.alive && !c.is_friendly && in_range {
                self.selected_target = Some(idx);
                return true;
            }
        }
        for off in 0..n {
            let idx = (start + off) % n;
            if self.creatures[idx].alive {
                self.selected_target = Some(idx);
                return true;
            }
        }
        false
    }

    pub fn clear_target(&mut self) -> bool {
        self.selected_target.take().is_some()
    }

    pub fn pick_target_at_screen(&mut self, px: f32, py: f32, width: u32, height: u32) -> bool {
        let w = width.max(1) as f32;
        let h = height.max(1) as f32;
        let ndc_x = (px / w) * 2.0 - 1.0;
        let ndc_y = 1.0 - (py / h) * 2.0;
        let inv = self.last_view_proj.inverse();
        let near4 = inv * glam::Vec4::new(ndc_x, ndc_y, 0.0, 1.0);
        let far4 = inv * glam::Vec4::new(ndc_x, ndc_y, 1.0, 1.0);
        if near4.w.abs() < 1e-6 || far4.w.abs() < 1e-6 {
            return false;
        }
        let orig = near4.truncate() / near4.w;
        let dir = ((far4.truncate() / far4.w) - orig).normalize_or(Vec3::X);

        let mut best: Option<(usize, f32)> = None;
        for (i, c) in self.creatures.iter().enumerate() {
            let center = c.pos + Vec3::new(0.0, 0.0, 1.0 * c.scale);
            let oc = center - orig;
            let t = oc.dot(dir);
            if t < 0.0 || t > 120.0 {
                continue;
            }
            let closest = orig + dir * t;
            let dist_sq = (center - closest).length_squared();
            let radius = 1.8 * c.scale;
            if dist_sq <= radius * radius && best.is_none_or(|(_, bt)| t < bt) {
                best = Some((i, t));
            }
        }
        if let Some((idx, _)) = best {
            self.selected_target = Some(idx);
            true
        } else {
            false
        }
    }

    pub fn project_to_ui(&self, world_pos: Vec3, screen_w: f32, screen_h: f32) -> Option<(f32, f32)> {
        let clip = self.last_view_proj * world_pos.extend(1.0);
        if clip.w <= 0.1 {
            return None;
        }
        let ndc_x = clip.x / clip.w;
        let ndc_y = clip.y / clip.w;
        if !(-1.1..=1.1).contains(&ndc_x) || !(-1.1..=1.1).contains(&ndc_y) {
            return None;
        }
        let ui_h = 768.0f32;
        let ui_w = ui_h * (screen_w / screen_h.max(1.0));
        let ux = (ndc_x * 0.5 + 0.5) * ui_w;
        let uy = (ndc_y * 0.5 + 0.5) * ui_h;
        Some((ux, uy))
    }

    fn roll_crit_at(elapsed_sec: f32, seed: usize) -> bool {
        let ticks = (elapsed_sec * 1000.0) as usize;
        (ticks.wrapping_add(seed * 37) % 100) < 15
    }

    fn process_kills(&mut self, killed_names: &[String]) -> KillSummary {
        let mut bonus_xp = 0u32;
        let mut bonus_copper = 0u32;
        let mut completed_quest = None;
        let mut quest_progress = None;
        let mut boss_defeated = None;
        let mut loot_item = None;
        for name in killed_names {
            if let Some(item) = self.grant_loot_for_kill(name) {
                loot_item = Some(item);
            }
            if name.contains("Grizzlepaw") {
                bonus_copper += 100;
                boss_defeated = Some("Grizzlepaw Bear");
            }
            for q in &mut self.quests {
                if !q.completed && name.contains(q.match_keyword) {
                    q.progress = (q.progress + 1).min(q.required);
                    if q.progress >= q.required {
                        q.completed = true;
                        bonus_xp += q.reward_xp;
                        bonus_copper += q.reward_copper;
                        completed_quest = Some((q.title, q.reward_xp, q.reward_copper));
                    } else {
                        quest_progress = Some((q.title, q.progress, q.required));
                    }
                }
            }
        }
        KillSummary {
            bonus_xp,
            bonus_copper,
            completed_quest,
            quest_progress,
            boss_defeated,
            loot_item,
        }
    }

    pub fn take_action_error(&mut self) -> Option<&'static str> {
        self.last_action_error.take()
    }

    pub fn perform_action(&mut self, slot: u8) -> Vec<CombatHit> {
        let mut hits = Vec::new();
        self.last_action_error = None;
        if slot == 1 || slot == 2 || slot == 8 {
            let needs_target = match self.selected_target.and_then(|ti| self.creatures.get(ti)) {
                Some(c) => !c.alive || c.is_friendly,
                None => true,
            };
            if needs_target {
                if let Some(p) = self.player.as_ref() {
                    let max_range = if slot == 1 { 8.0 } else { 35.0 };
                    let best = self
                        .creatures
                        .iter()
                        .enumerate()
                        .filter(|(_, c)| c.alive && !c.is_friendly)
                        .map(|(i, c)| (i, (c.pos - p.pos).length()))
                        .filter(|&(_, d)| d <= max_range)
                        .min_by(|a, b| a.1.total_cmp(&b.1))
                        .map(|(i, _)| i);
                    if best.is_some() {
                        self.selected_target = best;
                    }
                }
            }
        }
        let melee_crit = Self::roll_crit_at(self.elapsed_sec, self.selected_target.unwrap_or(0));
        let spell_crit = Self::roll_crit_at(self.elapsed_sec, slot as usize + 13);
        let Some(p) = self.player.as_mut() else {
            return hits;
        };
        if p.cooldown_sec > 0.0 {
            return hits;
        }
        let mana_cost = match slot {
            1 => 0,
            8 => 12,
            9 => 10,
            2 => 15,
            5 => 20,
            _ => 25,
        };
        if p.mana < mana_cost {
            self.last_action_error = Some("Not enough mana.");
            return hits;
        }
        p.mana -= mana_cost;
        p.mounted = false;
        p.is_sitting = false;
        p.cooldown_sec = 1.0;
        p.last_cast_name = match slot {
            1 => "Heroic Strike",
            2 => "Fireball",
            5 => "Holy Light",
            8 => "Frostbolt",
            9 => "Battle Shout",
            _ => "Arcane Explosion",
        };
        p.trigger_action(slot);
        let p_pos = p.pos;
        let p_lvl = p.level as i32;
        let bless_atk = if p.blessing_sec > 0.0 { 5 } else { 0 };
        let melee_bonus = p.talent_ranks[0] as i32 * 5 + p.weapon_bonus + bless_atk;
        let spell_bonus = p.talent_ranks[1] as i32 * 6 + p.spell_bonus;
        let mut total_xp = 0u32;
        let mut killed_names: Vec<String> = Vec::new();
        match slot {
            1 => {
                if let Some(ti) = self.selected_target {
                    if let Some(c) = self.creatures.get_mut(ti) {
                        let delta = c.pos - p_pos;
                        if !c.alive || c.is_friendly {
                            self.last_action_error = Some("You cannot attack that target.");
                        } else if delta.length() > 8.0 {
                            self.last_action_error = Some("You are too far away!");
                        } else {
                            p.yaw = delta.y.atan2(delta.x);
                            let base_dmg = 22 + (p_lvl - 1) * 6 + melee_bonus;
                            let dmg = if melee_crit { base_dmg * 3 / 2 } else { base_dmg };
                            c.take_damage(dmg);
                            let (xp, coins) = if !c.alive {
                                killed_names.push(c.name.clone());
                                (85 + c.level as u32 * 25, 12 + c.level as u32 * 7)
                            } else {
                                (0, 0)
                            };
                            total_xp += xp;
                            p.gold_copper += coins;
                            hits.push(CombatHit {
                                world_pos: c.pos + Vec3::new(0.0, 0.0, 2.0 * c.scale),
                                amount: dmg,
                                is_spell: false,
                                is_crit: melee_crit,
                                xp_gained: xp,
                                coins_gained: coins,
                                leveled_up_to: None,
                                quest_completed: None,
                                quest_progress: None,
                                boss_defeated: None,
                                loot_item: None,
                            });
                        }
                    }
                } else {
                    self.last_action_error = Some("There is nothing to attack.");
                }
            }
            2 => {
                if let Some(ti) = self.selected_target {
                    if let Some(c) = self.creatures.get(ti) {
                        let delta = c.pos - p_pos;
                        if !c.alive || c.is_friendly {
                            self.last_action_error = Some("You cannot attack that target.");
                        } else if delta.length() > 35.0 {
                            self.last_action_error = Some("Out of range.");
                        } else {
                            p.yaw = delta.y.atan2(delta.x);
                            let base_dmg = 32 + (p_lvl - 1) * 6 + spell_bonus;
                            let dmg = if spell_crit { base_dmg * 3 / 2 } else { base_dmg };
                            self.projectiles.push(SpellProjectile {
                                pos: p_pos + Vec3::new(0.0, 0.0, 1.3),
                                target_idx: ti,
                                dmg,
                                speed: 28.0,
                                is_arcane: false,
                                is_crit: spell_crit,
                                ttl: 3.0,
                            });
                        }
                    }
                } else {
                    self.last_action_error = Some("There is nothing to attack.");
                }
            }
            5 => {
                let base_heal = 45 + (p_lvl - 1) * 12 + spell_bonus;
                let heal = if spell_crit { base_heal * 3 / 2 } else { base_heal };
                p.hp = (p.hp + heal).min(p.max_hp);
                hits.push(CombatHit {
                    world_pos: p_pos + Vec3::new(0.0, 0.0, 2.1),
                    amount: -heal,
                    is_spell: true,
                    is_crit: spell_crit,
                    xp_gained: 0,
                    coins_gained: 0,
                    leveled_up_to: None,
                    quest_completed: None,
                    quest_progress: None,
                    boss_defeated: None,
                    loot_item: None,
                });
            }
            8 => {
                if let Some(ti) = self.selected_target {
                    if let Some(c) = self.creatures.get(ti) {
                        let delta = c.pos - p_pos;
                        if !c.alive || c.is_friendly {
                            self.last_action_error = Some("You cannot attack that target.");
                        } else if delta.length() > 35.0 {
                            self.last_action_error = Some("Out of range.");
                        } else {
                            p.yaw = delta.y.atan2(delta.x);
                            let base_dmg = 28 + (p_lvl - 1) * 5 + spell_bonus;
                            let dmg = if spell_crit { base_dmg * 3 / 2 } else { base_dmg };
                            self.projectiles.push(SpellProjectile {
                                pos: p_pos + Vec3::new(0.0, 0.0, 1.3),
                                target_idx: ti,
                                dmg,
                                speed: 26.0,
                                is_arcane: true,
                                is_crit: spell_crit,
                                ttl: 3.0,
                            });
                        }
                    }
                } else {
                    self.last_action_error = Some("There is nothing to attack.");
                }
            }
            9 => {
                p.blessing_sec = 120.0;
            }
            _ => {
                for (ti, c) in self.creatures.iter_mut().enumerate() {
                    if c.alive && !c.is_friendly && (c.pos - p_pos).length() <= 14.0 {
                        let dmg = 18 + (p_lvl - 1) * 4;
                        c.take_damage(dmg);
                        let (xp, coins) = if !c.alive {
                            killed_names.push(c.name.clone());
                            (85 + c.level as u32 * 25, 12 + c.level as u32 * 7)
                        } else {
                            (0, 0)
                        };
                        total_xp += xp;
                        p.gold_copper += coins;
                        self.projectiles.push(SpellProjectile {
                            pos: c.pos + Vec3::new(0.0, 0.0, 1.2 * c.scale),
                            target_idx: ti,
                            dmg: 0,
                            speed: 0.0,
                            is_arcane: true,
                            is_crit: false,
                            ttl: 0.35,
                        });
                        hits.push(CombatHit {
                            world_pos: c.pos + Vec3::new(0.0, 0.0, 2.0 * c.scale),
                            amount: dmg,
                            is_spell: true,
                            is_crit: false,
                            xp_gained: xp,
                            coins_gained: coins,
                            leveled_up_to: None,
                            quest_completed: None,
                            quest_progress: None,
                            boss_defeated: None,
                            loot_item: None,
                        });
                    }
                }
            }
        }
        let KillSummary {
            bonus_xp: q_xp,
            bonus_copper: q_copper,
            completed_quest: completed_q,
            quest_progress: q_prog,
            boss_defeated: boss_hit,
            loot_item,
        } = self.process_kills(&killed_names);
        total_xp += q_xp;
        if q_copper > 0 {
            if let Some(pl) = self.player.as_mut() {
                pl.gold_copper += q_copper;
            }
        }
        if total_xp > 0 {
            if let Some(pl) = self.player.as_mut() {
                let (awarded, dinged) = pl.grant_xp(total_xp);
                if let Some(last) = hits.last_mut() {
                    if awarded > total_xp {
                        last.xp_gained = awarded;
                    }
                    last.leveled_up_to = dinged;
                    last.quest_completed = completed_q;
                    last.quest_progress = q_prog;
                    last.boss_defeated = boss_hit;
                    last.loot_item = loot_item;
                }
            }
        } else if let Some(last) = hits.last_mut() {
            if completed_q.is_some() {
                last.quest_completed = completed_q;
            }
            if q_prog.is_some() {
                last.quest_progress = q_prog;
            }
            if boss_hit.is_some() {
                last.boss_defeated = boss_hit;
            }
            if loot_item.is_some() {
                last.loot_item = loot_item;
            }
        }
        hits
    }

    pub fn resize(&mut self, device: &wgpu::Device, width: u32, height: u32) {
        self.depth_view = create_depth(device, width, height);
    }

    pub fn step_player_and_camera(
        &mut self,
        queue: &wgpu::Queue,
        size: (u32, u32),
        input: MoveInput,
    ) -> StepEvents {
        let mut events = StepEvents::default();
        let (width, height) = size;
        let MoveInput {
            dt,
            fwd: move_fwd,
            right: move_right,
            turn: turn_input,
            jump: jump_pressed,
            sprint,
        } = input;
        if turn_input.abs() > 0.01 {
            // Exact Blizzard keyboard turn speed: PI rad/sec (180 deg/sec)
            self.camera.yaw += turn_input * std::f32::consts::PI * dt;
        }
        let mut look_target = None;
        let mut fall_dmg = 0i32;
        if !self.camera.free_fly {
            let cur_pos = self.player.as_ref().map(|p| p.pos);
            let water_z = cur_pos.and_then(|pos| self.sample_water_height(pos.x, pos.y));
            let base_ground_z = cur_pos.and_then(|pos| self.sample_surface_height(pos.x, pos.y, pos.z));
            let next_xy_candidate = self.player.as_ref().map(|p| {
                const WOW_RUN_SPEED: f32 = 7.0;
                const WOW_WALK_SPEED: f32 = 2.5;
                const WOW_BACK_SPEED: f32 = 4.5;
                const WOW_SWIM_SPEED: f32 = 4.722_2;
                let in_deep_water = match (water_z, base_ground_z) {
                    (Some(wz), Some(gz)) => (wz - gz) > 1.25 && p.pos.z <= wz - 1.0,
                    (Some(wz), None) => p.pos.z <= wz - 1.0,
                    _ => false,
                };
                let backpedaling = move_fwd < -0.1 && move_right.abs() < 0.1;
                let speed = if in_deep_water {
                    if sprint { WOW_SWIM_SPEED * 1.6 } else { WOW_SWIM_SPEED }
                } else if backpedaling {
                    WOW_BACK_SPEED
                } else if p.walk_mode {
                    WOW_WALK_SPEED
                } else if p.mounted || sprint {
                    WOW_RUN_SPEED * 1.6
                } else {
                    WOW_RUN_SPEED
                };
                let fwd = Vec3::new(self.camera.yaw.cos(), self.camera.yaw.sin(), 0.0);
                let right = Vec3::new(self.camera.yaw.sin(), -self.camera.yaw.cos(), 0.0);
                let move_vec = fwd * move_fwd + right * move_right;
                let moving = move_vec.length_squared() > 0.01;
                let desired = if moving {
                    p.pos + move_vec.normalize() * speed * dt
                } else {
                    p.pos
                };
                (desired, moving, backpedaling, in_deep_water, move_vec)
            });

            if let Some((desired, moving, backpedaling, in_deep_water, move_vec)) = next_xy_candidate {
                let collided = if moving {
                    self.resolve_wall_collision(desired)
                } else {
                    desired
                };
                let ground_z = self.sample_surface_height(collided.x, collided.y, collided.z);
                if let Some(p) = self.player.as_mut() {
                    const WOW_SWIM_SPEED: f32 = 4.722_2;
                    const WOW_GRAVITY: f32 = 19.291_105;
                    const WOW_JUMP_VEL: f32 = 7.955_547;

                    p.pos.x = collided.x;
                    p.pos.y = collided.y;
                    if moving {
                        let dir = move_vec.normalize();
                        if backpedaling {
                            p.yaw = self.camera.yaw;
                        } else {
                            p.yaw = dir.y.atan2(dir.x);
                        }
                    } else if turn_input.abs() > 0.01 {
                        p.yaw = self.camera.yaw;
                    }

                    if in_deep_water {
                        p.mounted = false;
                        let surface_z = water_z.unwrap_or(p.pos.z) - 1.15;
                        if jump_pressed {
                            p.pos.z = (p.pos.z + WOW_SWIM_SPEED * dt).min(surface_z + 0.1);
                        } else if self.camera.pitch < -0.35 && move_fwd > 0.1 {
                            p.pos.z += self.camera.pitch * WOW_SWIM_SPEED * dt;
                        } else if p.pos.z > surface_z - 0.35 {
                            p.pos.z += (surface_z - p.pos.z) * (6.0 * dt).min(1.0);
                        }
                        p.vel_z = 0.0;
                        p.grounded = false;
                    } else {
                        if jump_pressed && p.grounded {
                            p.vel_z = WOW_JUMP_VEL;
                            p.grounded = false;
                        }
                        p.vel_z -= WOW_GRAVITY * dt;
                        p.pos.z += p.vel_z * dt;
                    }

                    if let Some(gz) = ground_z {
                        if p.pos.z <= gz {
                            if !in_deep_water && p.vel_z < -17.0 {
                                fall_dmg = ((-p.vel_z - 17.0) * 4.5).round() as i32;
                            }
                            p.pos.z = gz;
                            p.vel_z = 0.0;
                            p.grounded = true;
                        }
                    }

                    if let Some((seq, rem_ms)) = p.action_override {
                        let next_rem = rem_ms - dt * 1000.0;
                        if next_rem <= 0.0 {
                            p.action_override = None;
                        } else {
                            p.action_override = Some((seq, next_rem));
                            p.active_seq = seq;
                        }
                    }
                    if p.action_override.is_none() {
                        p.active_seq = if in_deep_water {
                            if moving { p.swim_seq } else { p.swim_idle_seq }
                        } else if p.mounted {
                            p.mount_seq
                        } else if !p.grounded {
                            p.jump_seq
                        } else if backpedaling {
                            p.back_seq
                        } else if moving {
                            if p.walk_mode { p.walk_seq } else { p.run_seq }
                        } else {
                            p.stand_seq
                        };
                    }
                    p.update_mesh(queue, dt);
                    let p_pos_m = p.pos;
                    let p_yaw_m = p.yaw;
                    let p_mounted = p.mounted;

                    let head = p.pos + Vec3::new(0.0, 0.0, if p.mounted { 2.4 } else { 1.5 });
                    let back = -self.camera.forward();
                    let cam_pos = head + back * self.camera.orbit_dist;
                    self.camera.pos = cam_pos;
                    look_target = Some(head);
                    if p_mounted {
                        if let Some(m) = self.mount.as_mut() {
                            m.update(queue, p_pos_m, p_yaw_m, moving, dt);
                        }
                    }
                }
                // Prevent 3rd-person camera from clipping underneath terrain
                if let Some(cam_gz) = self.sample_height(self.camera.pos.x, self.camera.pos.y) {
                    if self.camera.pos.z < cam_gz + 0.45 {
                        self.camera.pos.z = cam_gz + 0.45;
                    }
                }
            }
        }

        self.elapsed_sec += dt;
        let player_pos = self.player.as_ref().map(|p| p.pos);
        // Update patrolling & aggroed Elwynn wildlife planted cleanly on real terrain height
        let creature_grounds: Vec<Option<f32>> = self
            .creatures
            .iter()
            .map(|c| {
                let (px, py) = c.next_target_xy(dt, player_pos);
                self.sample_height(px, py)
            })
            .collect();
        let mut dmg_taken_total = 0i32;
        let mut any_aggro = false;
        let mut attacker_idx = None;
        for (ci, (c, gz)) in self.creatures.iter_mut().zip(creature_grounds).enumerate() {
            if let Some(d) = c.update(queue, dt, gz, player_pos) {
                dmg_taken_total += d;
                if attacker_idx.is_none() {
                    attacker_idx = Some(ci);
                }
            }
            if c.alive && c.aggro {
                any_aggro = true;
            }
        }
        if self.selected_target.is_none() {
            if let Some(ai) = attacker_idx {
                self.selected_target = Some(ai);
                events.hud_dirty = true;
            }
        }
        // Advance flying 3D spell projectiles and resolve impacts
        let mut proj_xp = 0u32;
        let mut proj_coins = 0u32;
        let mut proj_killed: Vec<String> = Vec::new();
        let mut i = 0usize;
        while i < self.projectiles.len() {
            self.projectiles[i].ttl -= dt;
            if self.projectiles[i].ttl <= 0.0 {
                self.projectiles.swap_remove(i);
                continue;
            }
            if self.projectiles[i].dmg == 0 {
                i += 1;
                continue;
            }
            let tidx = self.projectiles[i].target_idx;
            let Some(c) = self.creatures.get_mut(tidx) else {
                self.projectiles.swap_remove(i);
                continue;
            };
            let target_p = c.pos + Vec3::new(0.0, 0.0, 1.1 * c.scale);
            let delta = target_p - self.projectiles[i].pos;
            let dist = delta.length();
            let step = self.projectiles[i].speed * dt;
            if dist <= step + 0.65 {
                let dmg = self.projectiles[i].dmg;
                if c.alive {
                    c.take_damage(dmg);
                    let (xp, coins) = if !c.alive {
                        proj_killed.push(c.name.clone());
                        (85 + c.level as u32 * 25, 12 + c.level as u32 * 7)
                    } else {
                        (0, 0)
                    };
                    proj_xp += xp;
                    proj_coins += coins;
                    events.spell_hits.push(CombatHit {
                        world_pos: c.pos + Vec3::new(0.0, 0.0, 2.0 * c.scale),
                        amount: dmg,
                        is_spell: true,
                        is_crit: self.projectiles[i].is_crit,
                        xp_gained: xp,
                        coins_gained: coins,
                        leveled_up_to: None,
                        quest_completed: None,
                        quest_progress: None,
                        boss_defeated: None,
                        loot_item: None,
                    });
                    events.hud_dirty = true;
                }
                self.projectiles.swap_remove(i);
            } else {
                self.projectiles[i].pos += delta / dist * step;
                i += 1;
            }
        }
        let KillSummary {
            bonus_xp: q_xp,
            bonus_copper: q_copper,
            completed_quest: proj_quest,
            quest_progress: proj_q_prog,
            boss_defeated: proj_boss,
            loot_item: proj_loot,
        } = self.process_kills(&proj_killed);
        proj_xp += q_xp;
        proj_coins += q_copper;
        if proj_xp > 0 || proj_coins > 0 {
            if let Some(p) = self.player.as_mut() {
                p.gold_copper += proj_coins;
                let (awarded, dinged) = p.grant_xp(proj_xp);
                if let Some(last) = events.spell_hits.last_mut() {
                    if awarded > proj_xp {
                        last.xp_gained = awarded;
                    }
                    last.leveled_up_to = dinged;
                    last.quest_completed = proj_quest;
                    last.quest_progress = proj_q_prog;
                    last.boss_defeated = proj_boss;
                    last.loot_item = proj_loot;
                }
            }
        }

        let in_town = player_pos.is_some_and(|pp| {
            self.creatures
                .iter()
                .any(|c| c.alive && c.is_friendly && (c.pos - pp).length() <= 45.0)
        });
        let wz_head = self
            .player
            .as_ref()
            .and_then(|p| self.sample_water_height(p.pos.x, p.pos.y));
        if let Some(p) = self.player.as_mut() {
            let now_submerged = wz_head.is_some_and(|wz| p.pos.z + 1.50 < wz);
            let prev_breath_sec = p.breath_sec.ceil() as i32;
            if now_submerged {
                p.breath_sec = (p.breath_sec - dt).max(0.0);
                if p.breath_sec == 0.0 {
                    p.drown_accum += dt;
                    if p.drown_accum >= 2.0 {
                        p.drown_accum -= 2.0;
                        dmg_taken_total += 12;
                    }
                }
            } else {
                p.drown_accum = 0.0;
                if p.breath_sec < 60.0 {
                    p.breath_sec = (p.breath_sec + dt * 12.0).min(60.0);
                }
            }
            if p.submerged != now_submerged || (p.breath_sec.ceil() as i32) != prev_breath_sec {
                p.submerged = now_submerged;
                events.hud_dirty = true;
            }
            if move_fwd.abs() > 0.05 || move_right.abs() > 0.05 || jump_pressed || now_submerged || any_aggro {
                p.is_sitting = false;
            }
            let now_combat = any_aggro && p.hp > 0;
            if p.in_combat != now_combat {
                p.in_combat = now_combat;
                events.hud_dirty = true;
            }
            if p.cooldown_sec > 0.0 {
                p.cooldown_sec = (p.cooldown_sec - dt).max(0.0);
                events.hud_dirty = true;
            }
            if p.blessing_sec > 0.0 {
                p.blessing_sec = (p.blessing_sec - dt).max(0.0);
            }
            if dmg_taken_total + fall_dmg > 0 {
                let total_hurt = dmg_taken_total + fall_dmg;
                p.hp = (p.hp - total_hurt).max(0);
                events.player_damage_taken =
                    Some((p.pos + Vec3::new(0.0, 0.0, 2.0), total_hurt));
                events.hud_dirty = true;
                if p.hp == 0 {
                    // Spirit Healer / Goldshire respawn with full health & mana
                    p.hp = p.max_hp;
                    p.mana = p.max_mana;
                    p.in_combat = false;
                    for c in &mut self.creatures {
                        c.aggro = false;
                    }
                    events.player_died = true;
                }
            } else if !any_aggro {
                let rest_cap = p.xp_to_next / 2;
                if p.hp < p.max_hp || p.mana < p.max_mana || (in_town && p.rested_xp < rest_cap) {
                    p.regen_accum += dt;
                    if p.regen_accum >= 1.0 {
                        p.regen_accum -= 1.0;
                        let mult = if p.is_sitting { 2 } else { 1 };
                        p.hp = (p.hp + 6 * mult).min(p.max_hp);
                        p.mana = (p.mana + 8 * mult).min(p.max_mana);
                        if in_town && p.rested_xp < rest_cap {
                            p.rested_xp = (p.rested_xp + 4).min(rest_cap);
                        }
                        events.hud_dirty = true;
                    }
                }
            }
        }

        if !self.projectiles.is_empty() {
            let mut pverts = Vec::with_capacity(self.projectiles.len().min(32) * 6);
            for sp in self.projectiles.iter().take(32) {
                let r = if sp.is_arcane { 0.85 } else { 0.42 };
                let c = sp.pos;
                let pts = [
                    [c.x + r, c.y, c.z],
                    [c.x - r, c.y, c.z],
                    [c.x, c.y + r, c.z],
                    [c.x, c.y - r, c.z],
                    [c.x, c.y, c.z + r],
                    [c.x, c.y, c.z - r],
                ];
                let norms = [
                    [1.0, 0.0, 0.0],
                    [-1.0, 0.0, 0.0],
                    [0.0, 1.0, 0.0],
                    [0.0, -1.0, 0.0],
                    [0.0, 0.0, 1.0],
                    [0.0, 0.0, -1.0],
                ];
                for k in 0..6 {
                    pverts.push(WorldVertex {
                        pos: pts[k],
                        normal: norms[k],
                        uv: [0.5, 0.5],
                    });
                }
            }
            queue.write_buffer(&self.proj_vb, 0, bytemuck::cast_slice(&pverts));
        }

        if let Some(c) = self.selected_target.and_then(|ti| self.creatures.get(ti)).filter(|c| c.alive) {
            const RING_SEGS: usize = 24;
            let r_in = 0.78 * c.scale;
            let r_out = 0.96 * c.scale;
            let z = c.pos.z + 0.08;
            let mut rverts = Vec::with_capacity(RING_SEGS * 2);
            for s in 0..RING_SEGS {
                let a = (s as f32 / RING_SEGS as f32) * std::f32::consts::TAU;
                let (sn, cs) = a.sin_cos();
                rverts.push(WorldVertex {
                    pos: [c.pos.x + cs * r_in, c.pos.y + sn * r_in, z],
                    normal: [0.0, 0.0, 1.0],
                    uv: [0.5, 0.5],
                });
                rverts.push(WorldVertex {
                    pos: [c.pos.x + cs * r_out, c.pos.y + sn * r_out, z],
                    normal: [0.0, 0.0, 1.0],
                    uv: [0.5, 0.5],
                });
            }
            queue.write_buffer(&self.target_ring_vb, 0, bytemuck::cast_slice(&rverts));
        }

        let aspect = width.max(1) as f32 / height.max(1) as f32;
        let vp = self.camera.view_proj(aspect, look_target);
        self.last_view_proj = vp;
        let u = CameraUniform {
            view_proj: vp.to_cols_array_2d(),
            cam_pos_time: [
                self.camera.pos.x,
                self.camera.pos.y,
                self.camera.pos.z,
                self.elapsed_sec,
            ],
            fog_color: self.fog_color,
        };
        queue.write_buffer(&self.camera_buffer, 0, bytemuck::bytes_of(&u));
        let range_bucket = self.selected_target.and_then(|ti| {
            let c = self.creatures.get(ti)?;
            let p = self.player.as_ref()?;
            let d = (c.pos - p.pos).length();
            Some((d <= 8.0, d <= 35.0))
        });
        if range_bucket != self.last_target_range_bucket {
            self.last_target_range_bucket = range_bucket;
            events.hud_dirty = true;
        }
        events
    }

    pub fn render(&self, encoder: &mut wgpu::CommandEncoder, color_view: &wgpu::TextureView) {
        let mut pass = encoder.begin_render_pass(&wgpu::RenderPassDescriptor {
            label: Some("world-3d-pass"),
            color_attachments: &[Some(wgpu::RenderPassColorAttachment {
                view: color_view,
                resolve_target: None,
                ops: wgpu::Operations {
                    load: wgpu::LoadOp::Clear(wgpu::Color {
                        r: self.fog_color[0] as f64 * 0.78,
                        g: self.fog_color[1] as f64 * 0.84,
                        b: self.fog_color[2] as f64 * 0.94,
                        a: 1.0,
                    }),
                    store: wgpu::StoreOp::Store,
                },
            })],
            depth_stencil_attachment: Some(wgpu::RenderPassDepthStencilAttachment {
                view: &self.depth_view,
                depth_ops: Some(wgpu::Operations {
                    load: wgpu::LoadOp::Clear(1.0),
                    store: wgpu::StoreOp::Store,
                }),
                stencil_ops: None,
            }),
            timestamp_writes: None,
            occlusion_query_set: None,
        });

        pass.set_pipeline(&self.pipeline);
        pass.set_bind_group(0, &self.camera_bind_group, &[]);
        for tile in self.tiles.values() {
            for m in &tile.meshes {
                pass.set_bind_group(1, &m.bind_group, &[]);
                pass.set_vertex_buffer(0, m.vb.slice(..));
                pass.set_index_buffer(m.ib.slice(..), wgpu::IndexFormat::Uint32);
                pass.draw_indexed(0..m.index_count, 0, 0..1);
            }
        }
        if self.camera.free_fly || self.camera.orbit_dist >= 0.8 {
            if let Some(p) = &self.player {
                pass.set_bind_group(1, &p.bind_group, &[]);
                pass.set_vertex_buffer(0, p.vb.slice(..));
                pass.set_index_buffer(p.ib.slice(..), wgpu::IndexFormat::Uint32);
                pass.draw_indexed(0..p.index_count, 0, 0..1);
                if p.mounted {
                    if let Some(m) = &self.mount {
                        pass.set_bind_group(1, &m.bind_group, &[]);
                        pass.set_vertex_buffer(0, m.vb.slice(..));
                        pass.set_index_buffer(m.ib.slice(..), wgpu::IndexFormat::Uint32);
                        pass.draw_indexed(0..m.index_count, 0, 0..1);
                    }
                }
            }
        }
        if let Some(c) = self.selected_target.and_then(|ti| self.creatures.get(ti)).filter(|c| c.alive) {
            let rbg = if c.is_friendly {
                &self.ring_friendly_bg
            } else {
                &self.ring_hostile_bg
            };
            pass.set_bind_group(1, rbg, &[]);
            pass.set_vertex_buffer(0, self.target_ring_vb.slice(..));
            pass.set_index_buffer(self.target_ring_ib.slice(..), wgpu::IndexFormat::Uint32);
            pass.draw_indexed(0..self.target_ring_index_count, 0, 0..1);
        }
        for c in &self.creatures {
            pass.set_bind_group(1, &c.bind_group, &[]);
            pass.set_vertex_buffer(0, c.vb.slice(..));
            pass.set_index_buffer(c.ib.slice(..), wgpu::IndexFormat::Uint32);
            pass.draw_indexed(0..c.index_count, 0, 0..1);
        }

        // Flying 3D spell projectiles (fireballs & arcane bursts)
        for (pi, sp) in self.projectiles.iter().take(32).enumerate() {
            let bg = if sp.is_arcane {
                &self.proj_arcane_bg
            } else {
                &self.proj_fire_bg
            };
            pass.set_bind_group(1, bg, &[]);
            pass.set_vertex_buffer(0, self.proj_vb.slice(..));
            pass.set_index_buffer(self.proj_ib.slice(..), wgpu::IndexFormat::Uint32);
            let start = (pi as u32) * self.proj_index_count;
            pass.draw_indexed(start..start + self.proj_index_count, 0, 0..1);
        }

        // Translucent MH2O water surfaces (lakes, ponds, rivers)
        pass.set_pipeline(&self.water_pipeline);
        pass.set_bind_group(0, &self.camera_bind_group, &[]);
        for tile in self.tiles.values() {
            if let Some(wm) = &tile.water_mesh {
                pass.set_bind_group(1, &wm.bind_group, &[]);
                pass.set_vertex_buffer(0, wm.vb.slice(..));
                pass.set_index_buffer(wm.ib.slice(..), wgpu::IndexFormat::Uint32);
                pass.draw_indexed(0..wm.index_count, 0, 0..1);
            }
        }
    }
}

/// Exact terrain height lookup from MCNK outer 9x9 + inner 8x8 heightmap.
fn sample_height_chunks(chunks: &[TerrainChunk], x: f32, y: f32) -> Option<f32> {
    for ch in chunks {
        let dx = ch.base_pos.x - x;
        let dy = ch.base_pos.y - y;
        if (0.0..=CHUNK_SIZE).contains(&dx) && (0.0..=CHUNK_SIZE).contains(&dy) {
            let rf = (dx / UNIT_SIZE).clamp(0.0, 7.999);
            let cf = (dy / UNIT_SIZE).clamp(0.0, 7.999);
            let r = rf.floor() as usize;
            let c = cf.floor() as usize;
            let u = cf - c as f32;
            let v = rf - r as f32;

            let tl = ch.heights[r * 17 + c];
            let tr = ch.heights[r * 17 + c + 1];
            let bl = ch.heights[(r + 1) * 17 + c];
            let br = ch.heights[(r + 1) * 17 + c + 1];
            let mid = ch.heights[r * 17 + 9 + c];

            // Exact 4-triangle barycentric plane height matching Blizzard's rendered MCNK quads:
            // Top (tl, tr, mid), Right (tr, br, mid), Bottom (br, bl, mid), Left (bl, tl, mid)
            let h = if v <= u && (u + v) <= 1.0 {
                // Top triangle: (0,0)=tl, (1,0)=tr, (0.5,0.5)=mid
                let w_mid = 2.0 * v;
                let w_tr = u - v;
                let w_tl = 1.0 - w_mid - w_tr;
                w_tl * tl + w_tr * tr + w_mid * mid
            } else if v < u && (u + v) > 1.0 {
                // Right triangle: (1,0)=tr, (1,1)=br, (0.5,0.5)=mid
                let w_mid = 2.0 * (1.0 - u);
                let w_br = u + v - 1.0;
                let w_tr = 1.0 - w_mid - w_br;
                w_tr * tr + w_br * br + w_mid * mid
            } else if v >= u && (u + v) >= 1.0 {
                // Bottom triangle: (1,1)=br, (0,1)=bl, (0.5,0.5)=mid
                let w_mid = 2.0 * (1.0 - v);
                let w_bl = v - u;
                let w_br = 1.0 - w_mid - w_bl;
                w_br * br + w_bl * bl + w_mid * mid
            } else {
                // Left triangle: (0,1)=bl, (0,0)=tl, (0.5,0.5)=mid
                let w_mid = 2.0 * u;
                let w_tl = 1.0 - u - v;
                let w_bl = 1.0 - w_mid - w_tl;
                w_bl * bl + w_tl * tl + w_mid * mid
            };
            return Some(ch.base_pos.z + h);
        }
    }
    None
}

fn sample_area_chunks(chunks: &[TerrainChunk], x: f32, y: f32) -> Option<u32> {
    for ch in chunks {
        let dx = ch.base_pos.x - x;
        let dy = ch.base_pos.y - y;
        if (0.0..=CHUNK_SIZE).contains(&dx) && (0.0..=CHUNK_SIZE).contains(&dy) {
            return Some(ch.area_id);
        }
    }
    None
}

fn point_in_tri_z(tri: &WmoCollisionTri, x: f32, y: f32) -> Option<f32> {
    let (ax, ay) = (tri.v0.x, tri.v0.y);
    let (bx, by) = (tri.v1.x, tri.v1.y);
    let (cx, cy) = (tri.v2.x, tri.v2.y);
    let det = (by - cy) * (ax - cx) + (cx - bx) * (ay - cy);
    if det.abs() < 1e-6 {
        return None;
    }
    let w0 = ((by - cy) * (x - cx) + (cx - bx) * (y - cy)) / det;
    let w1 = ((cy - ay) * (x - cx) + (ax - cx) * (y - cy)) / det;
    let w2 = 1.0 - w0 - w1;
    if w0 >= -1e-4 && w1 >= -1e-4 && w2 >= -1e-4 {
        Some(w0 * tri.v0.z + w1 * tri.v1.z + w2 * tri.v2.z)
    } else {
        None
    }
}

fn resolve_tri_wall_slide(tri: &WmoCollisionTri, mut pos: Vec3, radius: f32) -> Vec3 {
    let n2 = Vec3::new(tri.normal.x, tri.normal.y, 0.0);
    let n_len = n2.length();
    if n_len < 1e-4 {
        return pos;
    }
    let n = n2 / n_len;
    let d = (pos - tri.v0).dot(n);
    if d.abs() < radius {
        let push = if d >= 0.0 { radius - d } else { -(radius + d) };
        pos.x += n.x * push;
        pos.y += n.y * push;
    }
    pos
}

#[allow(clippy::too_many_arguments)]
fn resolve_fdid_tex(
    fdid: u32,
    cache: &mut HashMap<u32, wgpu::BindGroup>,
    casc: &CascArchive,
    device: &wgpu::Device,
    queue: &wgpu::Queue,
    tex_bgl: &wgpu::BindGroupLayout,
    sampler: &wgpu::Sampler,
    fallback: &wgpu::BindGroup,
) -> wgpu::BindGroup {
    if fdid == 0 {
        return fallback.clone();
    }
    cache
        .entry(fdid)
        .or_insert_with(|| {
            casc.read_by_fdid(fdid)
                .ok()
                .and_then(|raw| decode_blp2(&raw).ok())
                .map(|img| upload_tex(device, queue, tex_bgl, sampler, img.width, img.height, &img.rgba))
                .unwrap_or_else(|| fallback.clone())
        })
        .clone()
}

#[allow(clippy::too_many_arguments)]
fn resolve_path_tex(
    path: &str,
    cache: &mut HashMap<String, wgpu::BindGroup>,
    casc: &CascArchive,
    device: &wgpu::Device,
    queue: &wgpu::Queue,
    tex_bgl: &wgpu::BindGroupLayout,
    sampler: &wgpu::Sampler,
    fallback: &wgpu::BindGroup,
) -> wgpu::BindGroup {
    cache
        .entry(path.to_ascii_uppercase())
        .or_insert_with(|| {
            casc.read_by_path(path)
                .ok()
                .and_then(|raw| decode_blp2(&raw).ok())
                .map(|img| upload_tex(device, queue, tex_bgl, sampler, img.width, img.height, &img.rgba))
                .unwrap_or_else(|| fallback.clone())
        })
        .clone()
}

fn create_draw_mesh(
    device: &wgpu::Device,
    verts: &[WorldVertex],
    indices: &[u32],
    bind_group: wgpu::BindGroup,
) -> DrawMesh {
    let vb = device.create_buffer_init(&wgpu::util::BufferInitDescriptor {
        label: Some("world-vb"),
        contents: bytemuck::cast_slice(verts),
        usage: wgpu::BufferUsages::VERTEX,
    });
    let ib = device.create_buffer_init(&wgpu::util::BufferInitDescriptor {
        label: Some("world-ib"),
        contents: bytemuck::cast_slice(indices),
        usage: wgpu::BufferUsages::INDEX,
    });
    DrawMesh {
        vb,
        ib,
        index_count: indices.len() as u32,
        bind_group,
    }
}

fn create_depth(device: &wgpu::Device, width: u32, height: u32) -> wgpu::TextureView {
    let tex = device.create_texture(&wgpu::TextureDescriptor {
        label: Some("world-depth"),
        size: wgpu::Extent3d {
            width: width.max(1),
            height: height.max(1),
            depth_or_array_layers: 1,
        },
        mip_level_count: 1,
        sample_count: 1,
        dimension: wgpu::TextureDimension::D2,
        format: wgpu::TextureFormat::Depth32Float,
        usage: wgpu::TextureUsages::RENDER_ATTACHMENT,
        view_formats: &[],
    });
    tex.create_view(&wgpu::TextureViewDescriptor::default())
}

fn upload_tex(
    device: &wgpu::Device,
    queue: &wgpu::Queue,
    layout: &wgpu::BindGroupLayout,
    sampler: &wgpu::Sampler,
    width: u32,
    height: u32,
    rgba: &[u8],
) -> wgpu::BindGroup {
    let size = wgpu::Extent3d {
        width: width.max(1),
        height: height.max(1),
        depth_or_array_layers: 1,
    };
    let tex = device.create_texture(&wgpu::TextureDescriptor {
        label: Some("world-blp-tex"),
        size,
        mip_level_count: 1,
        sample_count: 1,
        dimension: wgpu::TextureDimension::D2,
        format: wgpu::TextureFormat::Rgba8UnormSrgb,
        usage: wgpu::TextureUsages::TEXTURE_BINDING | wgpu::TextureUsages::COPY_DST,
        view_formats: &[],
    });
    queue.write_texture(
        wgpu::TexelCopyTextureInfo {
            texture: &tex,
            mip_level: 0,
            origin: wgpu::Origin3d::ZERO,
            aspect: wgpu::TextureAspect::All,
        },
        rgba,
        wgpu::TexelCopyBufferLayout {
            offset: 0,
            bytes_per_row: Some(4 * size.width),
            rows_per_image: Some(size.height),
        },
        size,
    );
    let view = tex.create_view(&wgpu::TextureViewDescriptor::default());
    device.create_bind_group(&wgpu::BindGroupDescriptor {
        label: Some("world-blp-bg"),
        layout,
        entries: &[
            wgpu::BindGroupEntry {
                binding: 0,
                resource: wgpu::BindingResource::TextureView(&view),
            },
            wgpu::BindGroupEntry {
                binding: 1,
                resource: wgpu::BindingResource::Sampler(sampler),
            },
        ],
    })
}

fn create_octahedron_buffers(device: &wgpu::Device) -> (wgpu::Buffer, wgpu::Buffer, u32) {
    let init_verts = vec![
        WorldVertex {
            pos: [0.0, 0.0, 0.0],
            normal: [0.0, 0.0, 1.0],
            uv: [0.5, 0.5],
        };
        32 * 6
    ];
    let mut indices = Vec::with_capacity(32 * 24);
    for slot in 0..32u32 {
        let b = slot * 6;
        indices.extend_from_slice(&[
            b, b + 2, b + 4,
            b + 2, b + 1, b + 4,
            b + 1, b + 3, b + 4,
            b + 3, b, b + 4,
            b + 2, b, b + 5,
            b + 1, b + 2, b + 5,
            b + 3, b + 1, b + 5,
            b, b + 3, b + 5,
        ]);
    }
    let vb = device.create_buffer_init(&wgpu::util::BufferInitDescriptor {
        label: Some("proj-vb"),
        contents: bytemuck::cast_slice(&init_verts),
        usage: wgpu::BufferUsages::VERTEX | wgpu::BufferUsages::COPY_DST,
    });
    let ib = device.create_buffer_init(&wgpu::util::BufferInitDescriptor {
        label: Some("proj-ib"),
        contents: bytemuck::cast_slice(&indices),
        usage: wgpu::BufferUsages::INDEX,
    });
    (vb, ib, 24)
}

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn test_wmo_stairs_and_wall_collision() {
        // Sloped ramp/stair from z=10 at x=0 to z=12 at x=4
        let ramp = WmoCollisionTri::from_verts(
            Vec3::new(0.0, 0.0, 10.0),
            Vec3::new(4.0, 0.0, 12.0),
            Vec3::new(0.0, 4.0, 10.0),
        )
        .expect("valid ramp");
        let h = point_in_tri_z(&ramp, 2.0, 1.0).expect("on ramp");
        assert!((h - 11.0).abs() < 1e-4);

        // Vertical wall at x=5 facing -X
        let wall = WmoCollisionTri::from_verts(
            Vec3::new(5.0, 0.0, 0.0),
            Vec3::new(5.0, 4.0, 0.0),
            Vec3::new(5.0, 0.0, 4.0),
        )
        .expect("valid wall");
        let pushed = resolve_tri_wall_slide(&wall, Vec3::new(4.8, 2.0, 1.0), 0.45);
        assert!((pushed.x - 4.55).abs() < 1e-3);
    }

    #[test]
    fn test_1to1_accuracy_invariants() {
        // Exact Azeroth & Kalimdor ADT tile coordinates
        assert_eq!(world_pos_to_tile(-9460.0, 65.0), (31, 49)); // Goldshire / Northshire
        assert_eq!(world_pos_to_tile(-8913.0, 554.0), (30, 48)); // Stormwind Gates
        assert_eq!(world_pos_to_tile(1360.0, -4373.0), (40, 29)); // Orgrimmar Gates

        // Exact Classic XP progression
        assert_eq!(classic_xp_to_next(1), 400);
        assert_eq!(classic_xp_to_next(2), 900);

        // Save/Load roundtrip
        let save = HeroSave {
            race_idx: 2,
            is_female: true,
            map_name: "Kalimdor".into(),
            x: 1360.0,
            y: -4373.0,
            level: 4,
            xp: 120,
            max_hp: 195,
            max_mana: 175,
            gold_copper: 245,
            talent_points: 2,
            talent_ranks: [1, 1, 0],
            weapon_bonus: 10,
            spell_bonus: 10,
            rested_xp: 60,
            hearth_map: "Kalimdor".into(),
            hearth_x: 1360.0,
            hearth_y: -4373.0,
            hearth_zone: "Orgrimmar Inn".into(),
            quest_prog: vec![4, 1, 0],
        };
        let encoded = save.to_text();
        let decoded = HeroSave::from_text(&encoded).expect("decode save");
        assert_eq!(decoded.race_idx, 2);
        assert!(decoded.is_female);
        assert_eq!(decoded.map_name, "Kalimdor");
        assert_eq!(decoded.level, 4);
        assert_eq!(decoded.gold_copper, 245);
        assert_eq!(decoded.talent_ranks, [1, 1, 0]);
        assert_eq!(decoded.weapon_bonus, 10);
        assert_eq!(decoded.rested_xp, 60);
        assert_eq!(decoded.hearth_zone, "Orgrimmar Inn");
        assert_eq!(decoded.quest_prog, vec![4, 1, 0]);
    }
}

#[derive(Debug, Clone)]
pub struct HeroSave {
    pub race_idx: usize,
    pub is_female: bool,
    pub map_name: String,
    pub x: f32,
    pub y: f32,
    pub level: u8,
    pub xp: u32,
    pub max_hp: i32,
    pub max_mana: i32,
    pub gold_copper: u32,
    pub talent_points: u8,
    pub talent_ranks: [u8; 3],
    pub weapon_bonus: i32,
    pub spell_bonus: i32,
    pub rested_xp: u32,
    pub hearth_map: String,
    pub hearth_x: f32,
    pub hearth_y: f32,
    pub hearth_zone: String,
    pub quest_prog: Vec<u8>,
}

impl HeroSave {
    pub fn to_text(&self) -> String {
        let qstr: Vec<String> = self.quest_prog.iter().map(|v| v.to_string()).collect();
        format!(
            "race={}\nfemale={}\nmap={}\nx={:.2}\ny={:.2}\nlevel={}\nxp={}\nmax_hp={}\nmax_mana={}\ncoins={}\ntalent_points={}\ntalents={},{},{}\nweapon_bonus={}\nspell_bonus={}\nrested_xp={}\nhearth_map={}\nhearth_x={:.2}\nhearth_y={:.2}\nhearth_zone={}\nquests={}\n",
            self.race_idx,
            self.is_female,
            self.map_name,
            self.x,
            self.y,
            self.level,
            self.xp,
            self.max_hp,
            self.max_mana,
            self.gold_copper,
            self.talent_points,
            self.talent_ranks[0],
            self.talent_ranks[1],
            self.talent_ranks[2],
            self.weapon_bonus,
            self.spell_bonus,
            self.rested_xp,
            self.hearth_map,
            self.hearth_x,
            self.hearth_y,
            self.hearth_zone,
            qstr.join(",")
        )
    }

    pub fn from_text(src: &str) -> Option<Self> {
        let mut s = Self {
            race_idx: 0,
            is_female: false,
            map_name: "Azeroth".into(),
            x: -9460.0,
            y: 65.0,
            level: 1,
            xp: 0,
            max_hp: 100,
            max_mana: 100,
            gold_copper: 0,
            talent_points: 1,
            talent_ranks: [0, 0, 0],
            weapon_bonus: 0,
            spell_bonus: 0,
            rested_xp: 0,
            hearth_map: "Azeroth".into(),
            hearth_x: -9460.0,
            hearth_y: 65.0,
            hearth_zone: "Goldshire Inn".into(),
            quest_prog: vec![0, 0, 0],
        };
        for line in src.lines() {
            let Some((k, v)) = line.split_once('=') else { continue };
            match k.trim() {
                "race" => s.race_idx = v.trim().parse().unwrap_or(0),
                "female" => s.is_female = v.trim() == "true",
                "map" => s.map_name = v.trim().to_string(),
                "x" => s.x = v.trim().parse().unwrap_or(-9460.0),
                "y" => s.y = v.trim().parse().unwrap_or(65.0),
                "level" => s.level = v.trim().parse().unwrap_or(1),
                "xp" => s.xp = v.trim().parse().unwrap_or(0),
                "max_hp" => s.max_hp = v.trim().parse().unwrap_or(100),
                "max_mana" => s.max_mana = v.trim().parse().unwrap_or(100),
                "coins" => s.gold_copper = v.trim().parse().unwrap_or(0),
                "talent_points" => s.talent_points = v.trim().parse().unwrap_or(1),
                "talents" => {
                    let parts: Vec<u8> = v.split(',').filter_map(|x| x.trim().parse().ok()).collect();
                    if parts.len() == 3 {
                        s.talent_ranks = [parts[0], parts[1], parts[2]];
                    }
                }
                "quests" => {
                    s.quest_prog = v.split(',').filter_map(|x| x.trim().parse().ok()).collect();
                }
                "weapon_bonus" => s.weapon_bonus = v.trim().parse().unwrap_or(0),
                "spell_bonus" => s.spell_bonus = v.trim().parse().unwrap_or(0),
                "rested_xp" => s.rested_xp = v.trim().parse().unwrap_or(0),
                "hearth_map" => s.hearth_map = v.trim().to_string(),
                "hearth_x" => s.hearth_x = v.trim().parse().unwrap_or(-9460.0),
                "hearth_y" => s.hearth_y = v.trim().parse().unwrap_or(65.0),
                "hearth_zone" => s.hearth_zone = v.trim().to_string(),
                _ => {}
            }
        }
        Some(s)
    }

    pub fn save_to_disk(&self) {
        let _ = std::fs::write("hero_save.txt", self.to_text());
    }

    pub fn load_from_disk() -> Option<Self> {
        let txt = std::fs::read_to_string("hero_save.txt").ok()?;
        Self::from_text(&txt)
    }
}
