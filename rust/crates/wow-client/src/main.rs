//! Clean, zero-guessing WoW Classic 1.14.2 Rust client.
//! Renders the real animated 3D Dark Portal M2 scene + authentic Blizzard GlueXML UI + Friz Quadrata text.

mod audio;
mod m2_renderer;
mod text_renderer;
mod world_renderer;

use audio::AudioPlayer;
use bytemuck::{Pod, Zeroable};
use m2_renderer::M2SceneRenderer;
use std::collections::{HashMap, HashSet};
use std::path::PathBuf;
use std::sync::Arc;
use std::time::Instant;
use text_renderer::FontRasterizer;
use wgpu::util::DeviceExt;
use winit::application::ApplicationHandler;
use winit::dpi::LogicalSize;
use winit::event::{ElementState, MouseButton, WindowEvent};
use winit::event_loop::{ActiveEventLoop, EventLoop};
use winit::keyboard::{KeyCode, PhysicalKey};
use winit::window::{Window, WindowId};
use world_renderer::{CombatHit, Gender, HeroSave, PlayableRace, WorldRenderer};
use wow_casc::CascArchive;
use wow_formats::adt::{world_pos_to_tile, MAP_HALF, TILE_SIZE};
use wow_formats::blp::{decode_blp2, BlpImage};
use wow_formats::wdc3::parse_wdc3;
use wow_ui::layout::{Anchor, AnchorPoint, Rect};
use wow_ui::scene::{load_ui_texture, ButtonHitbox, DrawQuad, DrawText, UiEnvironment};
use wow_ui::strings::StringTable;
use wow_ui::xml::TexCoords;

#[derive(Debug, Clone, Copy, PartialEq, Eq)]
enum ClientScreen {
    Login,
    CharSelect,
    World,
}

const SHADER_WGSL: &str = r#"
struct VertexIn {
    @location(0) pos: vec2<f32>,
    @location(1) uv: vec2<f32>,
    @location(2) color: vec4<f32>,
};

struct VertexOut {
    @builtin(position) clip_pos: vec4<f32>,
    @location(0) uv: vec2<f32>,
    @location(1) color: vec4<f32>,
};

@vertex
fn vs_main(in: VertexIn) -> VertexOut {
    var out: VertexOut;
    out.clip_pos = vec4<f32>(in.pos, 0.0, 1.0);
    out.uv = in.uv;
    out.color = in.color;
    return out;
}

@group(0) @binding(0) var t_tex: texture_2d<f32>;
@group(0) @binding(1) var s_tex: sampler;

@fragment
fn fs_main(in: VertexOut) -> @location(0) vec4<f32> {
    let texel = textureSample(t_tex, s_tex, in.uv);
    return texel * in.color;
}
"#;

#[repr(C)]
#[derive(Clone, Copy, Pod, Zeroable)]
struct UiVertex {
    pos: [f32; 2],
    uv: [f32; 2],
    color: [f32; 4],
}

struct GpuQuad {
    vertex_buffer: wgpu::Buffer,
    bind_group: wgpu::BindGroup,
}

struct FloatingHit {
    hit: CombatHit,
    spawned: Instant,
    is_player_hurt: bool,
}

struct GpuState {
    window: Arc<Window>,
    surface: wgpu::Surface<'static>,
    device: wgpu::Device,
    queue: wgpu::Queue,
    config: wgpu::SurfaceConfiguration,
    pipeline: wgpu::RenderPipeline,
    bind_group_layout: wgpu::BindGroupLayout,
    sampler: wgpu::Sampler,
    white_bind_group: wgpu::BindGroup,
    tex_cache: HashMap<String, wgpu::BindGroup>,
    quads: Vec<GpuQuad>,
    buttons: Vec<ButtonHitbox>,
    minimap_quad: Option<GpuQuad>,
    minimap_zone_quad: Option<GpuQuad>,
    minimap_tile_cache: HashMap<(String, i32, i32), Option<BlpImage>>,
    minimap_zoom_yards: f32,
    last_minimap_key: (String, i32, i32, i32, i32),
    show_world_map: bool,
    show_game_menu: bool,
    show_character_frame: bool,
    show_spellbook: bool,
    show_quest_log: bool,
    show_backpack: bool,
    show_talents: bool,
    show_merchant: bool,
    chat_lines: Vec<(String, [f32; 4])>,
    chat_typing: bool,
    chat_history: Vec<String>,
    chat_history_idx: Option<usize>,
    last_whisper_target: Option<String>,
    world_session: Option<wow_net::WorldSession>,
    net_sync_timer: f32,
    net_ping_seq: u32,
    chat_draft: String,
    worldmap_quads: Vec<GpuQuad>,
    worldmap_rect: Rect,
    worldmap_map: String,
    zone_banner: Option<(GpuQuad, Instant)>,
    floating_hits: Vec<FloatingHit>,
    last_area_id: Option<u32>,
    current_zone_name: String,
    m2_login: Option<M2SceneRenderer>,
    m2_charselect: Option<M2SceneRenderer>,
    world: Option<WorldRenderer>,
    audio: Option<AudioPlayer>,
    screen: ClientScreen,
    selected_race: PlayableRace,
    selected_gender: Gender,
    show_hud: bool,
    show_nameplates: bool,
    show_fps: bool,
    fps_accum: f32,
    fps_frames: u32,
    fps_value: u32,
    keys_down: HashSet<KeyCode>,
    auto_run: bool,
    afk_note: Option<String>,
    dnd_note: Option<String>,
    lmb_down: bool,
    rmb_down: bool,
    rmb_press_pos: Option<(f64, f64)>,
    last_cursor: Option<(f64, f64)>,
    cursor_pos: (f64, f64),
    start_time: Instant,
    last_frame: Instant,
}

impl GpuState {
    fn new(
        window: Arc<Window>,
        casc: &CascArchive,
        env: &UiEnvironment,
        strings: &StringTable,
        font: Option<&FontRasterizer>,
    ) -> Self {
        let size = window.inner_size();
        let instance = wgpu::Instance::default();
        let surface = instance
            .create_surface(window.clone())
            .expect("create surface");
        let adapter = pollster::block_on(instance.request_adapter(&wgpu::RequestAdapterOptions {
            power_preference: wgpu::PowerPreference::HighPerformance,
            compatible_surface: Some(&surface),
            force_fallback_adapter: false,
        }))
        .expect("find GPU adapter");

        let (device, queue) = pollster::block_on(adapter.request_device(
            &wgpu::DeviceDescriptor {
                label: Some("wow-client-device"),
                required_features: wgpu::Features::empty(),
                required_limits: wgpu::Limits::default(),
                memory_hints: Default::default(),
            },
            None,
        ))
        .expect("create GPU device");

        let caps = surface.get_capabilities(&adapter);
        let format = caps
            .formats
            .iter()
            .copied()
            .find(|f| f.is_srgb())
            .unwrap_or(caps.formats[0]);

        let config = wgpu::SurfaceConfiguration {
            usage: wgpu::TextureUsages::RENDER_ATTACHMENT,
            format,
            width: size.width.max(1),
            height: size.height.max(1),
            present_mode: wgpu::PresentMode::Fifo,
            alpha_mode: caps.alpha_modes[0],
            view_formats: vec![],
            desired_maximum_frame_latency: 2,
        };
        surface.configure(&device, &config);

        let bind_group_layout = device.create_bind_group_layout(&wgpu::BindGroupLayoutDescriptor {
            label: Some("ui-tex-layout"),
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
            label: Some("ui-sampler"),
            address_mode_u: wgpu::AddressMode::ClampToEdge,
            address_mode_v: wgpu::AddressMode::ClampToEdge,
            mag_filter: wgpu::FilterMode::Linear,
            min_filter: wgpu::FilterMode::Linear,
            ..Default::default()
        });

        let shader = device.create_shader_module(wgpu::ShaderModuleDescriptor {
            label: Some("ui-shader"),
            source: wgpu::ShaderSource::Wgsl(SHADER_WGSL.into()),
        });

        let pipeline_layout = device.create_pipeline_layout(&wgpu::PipelineLayoutDescriptor {
            label: Some("ui-pipeline-layout"),
            bind_group_layouts: &[&bind_group_layout],
            push_constant_ranges: &[],
        });

        let pipeline = device.create_render_pipeline(&wgpu::RenderPipelineDescriptor {
            label: Some("ui-pipeline"),
            layout: Some(&pipeline_layout),
            vertex: wgpu::VertexState {
                module: &shader,
                entry_point: Some("vs_main"),
                buffers: &[wgpu::VertexBufferLayout {
                    array_stride: std::mem::size_of::<UiVertex>() as wgpu::BufferAddress,
                    step_mode: wgpu::VertexStepMode::Vertex,
                    attributes: &wgpu::vertex_attr_array![
                        0 => Float32x2,
                        1 => Float32x2,
                        2 => Float32x4
                    ],
                }],
                compilation_options: Default::default(),
            },
            fragment: Some(wgpu::FragmentState {
                module: &shader,
                entry_point: Some("fs_main"),
                targets: &[Some(wgpu::ColorTargetState {
                    format,
                    blend: Some(wgpu::BlendState::ALPHA_BLENDING),
                    write_mask: wgpu::ColorWrites::ALL,
                })],
                compilation_options: Default::default(),
            }),
            primitive: wgpu::PrimitiveState::default(),
            depth_stencil: None,
            multisample: wgpu::MultisampleState::default(),
            multiview: None,
            cache: None,
        });

        let white_bind_group = upload_rgba_texture(
            &device,
            &queue,
            &bind_group_layout,
            &sampler,
            1,
            1,
            &[255, 255, 255, 255],
        );

        let m2_login = M2SceneRenderer::load(
            &device,
            &queue,
            format,
            (config.width, config.height),
            casc,
            "Interface\\GLUES\\MODELS\\UI_MainMenu\\UI_MainMenu.m2",
            "Interface\\GLUES\\MODELS\\UI_MainMenu\\UI_MainMenu00.skin",
        );

        let mut audio = AudioPlayer::new();
        if let Some(a) = audio.as_mut() {
            a.play_login_theme(casc);
        }

        let saved = HeroSave::load_from_disk();
        let selected_race = saved
            .as_ref()
            .and_then(|s| PlayableRace::ALL.get(s.race_idx).copied())
            .unwrap_or(PlayableRace::Human);
        let selected_gender = saved
            .as_ref()
            .map(|s| if s.is_female { Gender::Female } else { Gender::Male })
            .unwrap_or(Gender::Male);

        let mut state = Self {
            window,
            surface,
            device,
            queue,
            config,
            pipeline,
            bind_group_layout,
            sampler,
            white_bind_group,
            tex_cache: HashMap::new(),
            quads: Vec::new(),
            buttons: Vec::new(),
            minimap_quad: None,
            minimap_zone_quad: None,
            minimap_tile_cache: HashMap::new(),
            minimap_zoom_yards: 240.0,
            last_minimap_key: (String::new(), i32::MIN, i32::MIN, 0, 0),
            show_world_map: false,
            show_game_menu: false,
            show_character_frame: false,
            show_spellbook: false,
            show_quest_log: false,
            show_backpack: false,
            show_talents: false,
            show_merchant: false,
            chat_lines: vec![
                ("Welcome to World of Warcraft Classic!".into(), [1.0, 0.85, 0.15, 1.0]),
                ("WASD move, Enter chat, M map, C stats, P spells, L quests, B bag, N talents.".into(), [0.75, 0.88, 1.0, 1.0]),
            ],
            chat_typing: false,
            chat_history: Vec::new(),
            chat_history_idx: None,
            last_whisper_target: None,
            world_session: None,
            net_sync_timer: 0.0,
            net_ping_seq: 0,
            chat_draft: String::new(),
            worldmap_quads: Vec::new(),
            worldmap_rect: Rect::default(),
            worldmap_map: String::new(),
            zone_banner: None,
            floating_hits: Vec::new(),
            last_area_id: None,
            current_zone_name: "Elwynn Forest".into(),
            m2_login,
            m2_charselect: None,
            world: None,
            audio,
            screen: ClientScreen::Login,
            selected_race,
            selected_gender,
            show_hud: true,
            show_nameplates: true,
            show_fps: false,
            fps_accum: 0.0,
            fps_frames: 0,
            fps_value: 60,
            keys_down: HashSet::new(),
            auto_run: false,
            afk_note: None,
            dnd_note: None,
            lmb_down: false,
            rmb_down: false,
            rmb_press_pos: None,
            last_cursor: None,
            cursor_pos: (0.0, 0.0),
            start_time: Instant::now(),
            last_frame: Instant::now(),
        };
        state.rebuild_ui(casc, env, None, strings, font);
        state
    }

    fn enter_char_select(
        &mut self,
        casc: &CascArchive,
        env: &UiEnvironment,
        strings: &StringTable,
        font: Option<&FontRasterizer>,
    ) {
        if self.m2_charselect.is_none() {
            self.load_char_select_backdrop(casc);
        }
        self.screen = ClientScreen::CharSelect;
        if let Some(a) = self.audio.as_mut() {
            a.play_login_theme(casc);
        }
        self.rebuild_ui(casc, env, None, strings, font);
    }

    fn load_char_select_backdrop(&mut self, casc: &CascArchive) {
        let (m2p, skinp) = self.selected_race.char_select_backdrop();
        self.m2_charselect = M2SceneRenderer::load(
            &self.device,
            &self.queue,
            self.config.format,
            (self.config.width, self.config.height),
            casc,
            m2p,
            skinp,
        );
        self.window.set_title(&format!(
            "World of Warcraft Classic 1.14.2 - Character Select ({} {})",
            self.selected_race.display_name(),
            self.selected_gender.dir_name()
        ));
    }

    fn cycle_race(&mut self, casc: &CascArchive, forward: bool) {
        self.selected_race = if forward {
            self.selected_race.next()
        } else {
            self.selected_race.prev()
        };
        if self.screen == ClientScreen::CharSelect {
            self.load_char_select_backdrop(casc);
        }
        if let Some(w) = self.world.as_mut() {
            w.set_player_appearance(
                &self.device,
                &self.queue,
                casc,
                self.selected_race,
                self.selected_gender,
            );
        }
    }

    fn toggle_gender(&mut self, casc: &CascArchive) {
        self.selected_gender = self.selected_gender.toggle();
        if self.screen == ClientScreen::CharSelect {
            self.window.set_title(&format!(
                "World of Warcraft Classic 1.14.2 - Character Select ({} {})",
                self.selected_race.display_name(),
                self.selected_gender.dir_name()
            ));
        }
        if let Some(w) = self.world.as_mut() {
            w.set_player_appearance(
                &self.device,
                &self.queue,
                casc,
                self.selected_race,
                self.selected_gender,
            );
        }
    }

    fn enter_world(
        &mut self,
        casc: &CascArchive,
        glue_env: &UiEnvironment,
        frame_env: Option<&UiEnvironment>,
        strings: &StringTable,
        font: Option<&FontRasterizer>,
    ) {
        if self.world.is_none() {
            let mut wr = WorldRenderer::load_elwynn(
                &self.device,
                &self.queue,
                self.config.format,
                (self.config.width, self.config.height),
                casc,
                self.selected_race,
                self.selected_gender,
            );
            if let (Some(w), Some(save)) = (wr.as_mut(), HeroSave::load_from_disk()) {
                w.apply_save(&save, &self.device, &self.queue, casc);
                self.push_chat("Loaded saved hero progress.", [0.65, 0.90, 1.0, 1.0]);
            }
            self.world = wr;
        }
        self.screen = ClientScreen::World;
        self.last_minimap_key = (String::new(), i32::MIN, i32::MIN, 0, 0);
        if let Some(a) = self.audio.as_mut() {
            a.play_elwynn_theme(casc);
        }
        self.rebuild_ui(casc, glue_env, frame_env, strings, font);
        self.update_minimap(casc);
    }

    fn save_progress(&self) {
        if let Some(w) = self.world.as_ref() {
            if let Some(save) = w.export_save(self.selected_race, self.selected_gender) {
                save.save_to_disk();
            }
        }
    }

    fn enter_login(
        &mut self,
        casc: &CascArchive,
        env: &UiEnvironment,
        strings: &StringTable,
        font: Option<&FontRasterizer>,
    ) {
        self.screen = ClientScreen::Login;
        if let Some(a) = self.audio.as_mut() {
            a.play_login_theme(casc);
        }
        self.rebuild_ui(casc, env, None, strings, font);
    }

    fn hit_test_button(&self, px: f64, py: f64) -> Option<String> {
        let w = self.config.width.max(1) as f32;
        let h = self.config.height.max(1) as f32;
        let ui_h = 768.0f32;
        let ui_w = ui_h * (w / h);
        let ux = (px as f32 / w) * ui_w;
        // Convert top-down window Y into Blizzard bottom-up UI Y
        let uy = ui_h - (py as f32 / h) * ui_h;
        for b in self.buttons.iter().rev() {
            if ux >= b.rect.left && ux <= b.rect.right && uy >= b.rect.bottom && uy <= b.rect.top {
                return Some(b.frame_name.clone());
            }
        }
        None
    }

    #[allow(clippy::too_many_arguments)]
    fn resize(
        &mut self,
        width: u32,
        height: u32,
        casc: &CascArchive,
        glue_env: &UiEnvironment,
        frame_env: Option<&UiEnvironment>,
        strings: &StringTable,
        font: Option<&FontRasterizer>,
    ) {
        if width == 0 || height == 0 {
            return;
        }
        self.config.width = width;
        self.config.height = height;
        self.surface.configure(&self.device, &self.config);
        if let Some(m2) = self.m2_login.as_mut() {
            m2.resize(&self.device, &self.queue, width, height);
        }
        if let Some(m2) = self.m2_charselect.as_mut() {
            m2.resize(&self.device, &self.queue, width, height);
        }
        if let Some(world) = self.world.as_mut() {
            world.resize(&self.device, width, height);
        }
        self.rebuild_ui(casc, glue_env, frame_env, strings, font);
        if self.screen == ClientScreen::World {
            self.last_minimap_key = (String::new(), i32::MIN, i32::MIN, 0, 0);
            self.update_minimap(casc);
        }
    }

    fn rebuild_ui(
        &mut self,
        casc: &CascArchive,
        glue_env: &UiEnvironment,
        frame_env: Option<&UiEnvironment>,
        strings: &StringTable,
        font: Option<&FontRasterizer>,
    ) {
        let w = self.config.width as f32;
        let h = self.config.height as f32;
        let layout = match self.screen {
            ClientScreen::Login => glue_env.layout_screen_full("AccountLogin", w, h, Some(strings)),
            ClientScreen::CharSelect => {
                glue_env.layout_screen_full("CharacterSelect", w, h, Some(strings))
            }
            ClientScreen::World => {
                let Some(fenv) = frame_env else {
                    self.quads.clear();
                    self.buttons.clear();
                    return;
                };
                // Authentic Blizzard PlayerFrame & TargetFrame anchors from FrameXML Lua
                let mut overrides = HashMap::new();
                overrides.insert(
                    "PlayerFrame",
                    vec![Anchor {
                        point: AnchorPoint::TopLeft,
                        relative_to: Some("UIParent".into()),
                        relative_point: AnchorPoint::TopLeft,
                        x: -19.0,
                        y: -4.0,
                    }],
                );
                let target_info = self.world.as_ref().and_then(|wr| wr.target_info());
                let mut frames = vec!["MainMenuBar", "PlayerFrame", "MinimapCluster"];
                if target_info.is_some() {
                    overrides.insert(
                        "TargetFrame",
                        vec![Anchor {
                            point: AnchorPoint::TopLeft,
                            relative_to: Some("UIParent".into()),
                            relative_point: AnchorPoint::TopLeft,
                            x: 250.0,
                            y: -4.0,
                        }],
                    );
                    frames.push("TargetFrame");
                }
                if self.show_character_frame {
                    overrides.insert(
                        "CharacterFrame",
                        vec![Anchor {
                            point: AnchorPoint::TopLeft,
                            relative_to: Some("UIParent".into()),
                            relative_point: AnchorPoint::TopLeft,
                            x: 16.0,
                            y: -104.0,
                        }],
                    );
                    frames.push("CharacterFrame");
                }
                if self.show_spellbook {
                    overrides.insert(
                        "SpellBookFrame",
                        vec![Anchor {
                            point: AnchorPoint::TopLeft,
                            relative_to: Some("UIParent".into()),
                            relative_point: AnchorPoint::TopLeft,
                            x: if self.show_character_frame { 380.0 } else { 16.0 },
                            y: -104.0,
                        }],
                    );
                    frames.push("SpellBookFrame");
                }
                if self.show_game_menu {
                    frames.push("GameMenuFrame");
                }
                let mut lay = fenv.layout_frames_with_overrides(
                    &frames,
                    w,
                    h,
                    Some(strings),
                    Some(&overrides),
                );
                let ui_h_cur = 768.0f32;
                let ui_w_cur = ui_h_cur * (w / h.max(1.0));
                let (
                    p_lvl,
                    p_xp,
                    p_xpn,
                    p_hp,
                    p_mhp,
                    p_mp,
                    p_mmp,
                    p_coins,
                    p_rested,
                    p_atk_bonus,
                    p_spl_bonus,
                    p_mounted,
                    p_bless_sec,
                    p_cd,
                    p_in_combat,
                    p_breath,
                    p_submerged,
                    p_sitting,
                    p_cast_name,
                    p_weapon_bonus,
                    p_spell_bonus,
                    p_talent_pts,
                ) = self
                    .world
                    .as_ref()
                    .and_then(|wr| wr.player.as_ref())
                    .map(|p| {
                        let bless_atk = if p.blessing_sec > 0.0 { 5 } else { 0 };
                        (
                            p.level,
                            p.xp,
                            p.xp_to_next,
                            p.hp,
                            p.max_hp,
                            p.mana,
                            p.max_mana,
                            p.gold_copper,
                            p.rested_xp,
                            p.talent_ranks[0] as i32 * 5 + p.weapon_bonus + bless_atk,
                            p.talent_ranks[1] as i32 * 6 + p.spell_bonus,
                            p.mounted,
                            p.blessing_sec,
                            p.cooldown_sec,
                            p.in_combat,
                            p.breath_sec,
                            p.submerged,
                            p.is_sitting,
                            p.last_cast_name,
                            p.weapon_bonus,
                            p.spell_bonus,
                            p.talent_points,
                        )
                    })
                    .unwrap_or((1, 0, 400, 100, 100, 100, 100, 0, 0, 0, 0, false, 0.0, 0.0, false, 60.0, false, false, "", 0, 0, 0));
                if p_submerged || p_breath < 59.5 {
                    let bx = (ui_w_cur - 200.0) * 0.5;
                    let by = 648.0;
                    lay.quads.push(DrawQuad {
                        frame_name: "MirrorTimerBg".into(),
                        rect: Rect {
                            left: bx,
                            bottom: by,
                            right: bx + 200.0,
                            top: by + 18.0,
                        },
                        texture_path: None,
                        tex_coords: TexCoords::full(),
                        color: [0.04, 0.04, 0.06, 0.85],
                    });
                    let bfrac = (p_breath / 60.0).clamp(0.0, 1.0);
                    lay.quads.push(DrawQuad {
                        frame_name: "MirrorTimerFill".into(),
                        rect: Rect {
                            left: bx + 2.0,
                            bottom: by + 2.0,
                            right: bx + 2.0 + 196.0 * bfrac,
                            top: by + 16.0,
                        },
                        texture_path: Some("Interface\\TargetingFrame\\UI-StatusBar".into()),
                        tex_coords: TexCoords::full(),
                        color: if p_breath < 12.0 {
                            [0.95, 0.25, 0.20, 0.95]
                        } else {
                            [0.15, 0.58, 0.96, 0.95]
                        },
                    });
                    lay.texts.push(DrawText {
                        frame_name: "MirrorTimerText".into(),
                        rect: Rect {
                            left: bx,
                            bottom: by,
                            right: bx + 200.0,
                            top: by + 18.0,
                        },
                        text: format!("Breath ({}s)", p_breath.ceil() as i32),
                        color: [1.0, 1.0, 1.0, 1.0],
                        font_size: 11.0,
                    });
                }
                if self.show_character_frame {
                    let cx = 24.0;
                    let cy = 626.0;
                    lay.quads.push(DrawQuad {
                        frame_name: "CharPanelBg".into(),
                        rect: Rect {
                            left: cx,
                            bottom: cy - 370.0,
                            right: cx + 280.0,
                            top: cy,
                        },
                        texture_path: None,
                        tex_coords: TexCoords::full(),
                        color: [0.07, 0.06, 0.05, 0.88],
                    });
                    let stats = [
                        format!(
                            "{} {}  (Level {p_lvl})",
                            self.selected_race.display_name(),
                            self.selected_gender.dir_name()
                        ),
                        format!("Health: {p_hp} / {p_mhp}"),
                        format!("Mana:   {p_mp} / {p_mmp}"),
                        format!("XP:     {p_xp} / {p_xpn}"),
                        format!("Rested: +{p_rested} XP (2x)"),
                        format!("Attack Power: {}", 22 + (p_lvl as i32 - 1) * 6 + p_atk_bonus),
                        format!("Spell Power:  {}", 32 + (p_lvl as i32 - 1) * 6 + p_spl_bonus),
                        if p_weapon_bonus >= 22 {
                            format!("Weapon: Knight's Claymore (+{p_weapon_bonus})")
                        } else if p_weapon_bonus >= 10 {
                            format!("Weapon: Iron Broadsword (+{p_weapon_bonus})")
                        } else {
                            "Weapon: Worn Shortsword".into()
                        },
                        if p_spell_bonus >= 22 {
                            format!("Staff:  Emberstone Staff (+{p_spell_bonus})")
                        } else if p_spell_bonus >= 10 {
                            format!("Wand:   Apprentice Wand (+{p_spell_bonus})")
                        } else {
                            "Wand:   None".into()
                        },
                        format!(
                            "Home:   {}",
                            self.world
                                .as_ref()
                                .map(|wr| wr.hearth_zone.as_str())
                                .unwrap_or("Goldshire Inn")
                        ),
                        format!("Zone:   {}", self.current_zone_name),
                        format!("Crit: 15%   Speed: {}%", if p_mounted { 160 } else { 100 }),
                    ];
                    for (si, line) in stats.iter().enumerate() {
                        let y = cy - 36.0 - (si as f32) * 28.0;
                        lay.texts.push(DrawText {
                            frame_name: format!("CharStat{si}"),
                            rect: Rect {
                                left: cx + 18.0,
                                bottom: y,
                                right: cx + 266.0,
                                top: y + 20.0,
                            },
                            text: line.clone(),
                            color: if si == 0 {
                                [1.0, 0.85, 0.15, 1.0]
                            } else if (si == 7 && p_weapon_bonus >= 22) || (si == 8 && p_spell_bonus >= 22) {
                                [0.25, 0.60, 1.0, 1.0]
                            } else if (si == 7 && p_weapon_bonus >= 10) || (si == 8 && p_spell_bonus >= 10) {
                                [0.12, 1.0, 0.12, 1.0]
                            } else {
                                [0.95, 0.95, 0.95, 1.0]
                            },
                            font_size: 13.0,
                        });
                    }
                }
                if self.show_spellbook {
                    let sx = if self.show_character_frame { 388.0 } else { 24.0 };
                    let sy = 626.0;
                    lay.quads.push(DrawQuad {
                        frame_name: "SpellBookBg".into(),
                        rect: Rect {
                            left: sx,
                            bottom: sy - 384.0,
                            right: sx + 300.0,
                            top: sy,
                        },
                        texture_path: None,
                        tex_coords: TexCoords::full(),
                        color: [0.08, 0.06, 0.04, 0.90],
                    });
                    lay.texts.push(DrawText {
                        frame_name: "SpellBookTitle".into(),
                        rect: Rect {
                            left: sx + 16.0,
                            bottom: sy - 32.0,
                            right: sx + 284.0,
                            top: sy - 10.0,
                        },
                        text: "Spellbook & Abilities".into(),
                        color: [1.0, 0.85, 0.15, 1.0],
                        font_size: 15.0,
                    });
                    let hs_dmg = 22 + (p_lvl as i32 - 1) * 6 + p_atk_bonus;
                    let fb_dmg = 32 + (p_lvl as i32 - 1) * 6 + p_spl_bonus;
                    let fr_dmg = 28 + (p_lvl as i32 - 1) * 5 + p_spl_bonus;
                    let ae_dmg = 18 + (p_lvl as i32 - 1) * 4;
                    let hl_heal = 45 + (p_lvl as i32 - 1) * 12 + p_spl_bonus;
                    for (bi, (icon_p, title, sub, slot_num)) in [
                        ("Interface\\Icons\\INV_Sword_04", "Heroic Strike (1)", format!("{hs_dmg} dmg - 0 Mana (8 yd)"), 1),
                        ("Interface\\Icons\\Spell_Fire_FireBolt02", "Fireball (2)", format!("{fb_dmg} dmg - 15 Mana (35 yd)"), 2),
                        ("Interface\\Icons\\Spell_Nature_WispSplode", "Arcane Explosion (3)", format!("{ae_dmg} AoE - 25 Mana (14 yd)"), 3),
                        ("Interface\\Icons\\Spell_Holy_HolyBolt", "Holy Light (5)", format!("+{hl_heal} HP - 20 Mana"), 5),
                        ("Interface\\Icons\\Spell_Frost_FrostBolt02", "Frostbolt (8)", format!("{fr_dmg} dmg - 12 Mana (35 yd)"), 8),
                        ("Interface\\Icons\\Ability_Warrior_BattleShout", "Battle Shout (9)", "+5 AP for 2m - 10 Mana".into(), 9),
                    ]
                    .into_iter()
                    .enumerate()
                    {
                        let row_y = sy - 88.0 - (bi as f32) * 52.0;
                        let icon_rect = Rect {
                            left: sx + 18.0,
                            bottom: row_y,
                            right: sx + 54.0,
                            top: row_y + 36.0,
                        };
                        let btn_name = format!("ActionButton{slot_num}");
                        lay.buttons.push(ButtonHitbox {
                            frame_name: btn_name.clone(),
                            rect: Rect {
                                left: sx + 18.0,
                                bottom: row_y,
                                right: sx + 284.0,
                                top: row_y + 36.0,
                            },
                        });
                        lay.quads.push(DrawQuad {
                            frame_name: btn_name,
                            rect: icon_rect,
                            texture_path: Some(icon_p.into()),
                            tex_coords: TexCoords::full(),
                            color: [1.0, 1.0, 1.0, 1.0],
                        });
                        lay.texts.push(DrawText {
                            frame_name: format!("SpellTitle{bi}"),
                            rect: Rect {
                                left: sx + 64.0,
                                bottom: row_y + 18.0,
                                right: sx + 284.0,
                                top: row_y + 36.0,
                            },
                            text: title.into(),
                            color: if bi >= 2 {
                                [0.12, 1.0, 0.12, 1.0]
                            } else {
                                [1.0, 0.90, 0.35, 1.0]
                            },
                            font_size: 13.0,
                        });
                        lay.texts.push(DrawText {
                            frame_name: format!("SpellSub{bi}"),
                            rect: Rect {
                                left: sx + 64.0,
                                bottom: row_y,
                                right: sx + 284.0,
                                top: row_y + 18.0,
                            },
                            text: sub,
                            color: [0.75, 0.85, 1.0, 1.0],
                            font_size: 11.0,
                        });
                    }
                }
                if self.show_quest_log {
                    let qx = ui_w_cur - 340.0;
                    let qy = 580.0;
                    lay.quads.push(DrawQuad {
                        frame_name: "QuestLogBg".into(),
                        rect: Rect {
                            left: qx,
                            bottom: qy - 364.0,
                            right: qx + 320.0,
                            top: qy,
                        },
                        texture_path: None,
                        tex_coords: TexCoords::full(),
                        color: [0.08, 0.06, 0.04, 0.90],
                    });
                    lay.texts.push(DrawText {
                        frame_name: "QuestLogTitle".into(),
                        rect: Rect {
                            left: qx + 16.0,
                            bottom: qy - 32.0,
                            right: qx + 304.0,
                            top: qy - 10.0,
                        },
                        text: format!("Quest Log ({})", self.current_zone_name),
                        color: [1.0, 0.85, 0.15, 1.0],
                        font_size: 15.0,
                    });
                    if let Some(wr) = self.world.as_ref() {
                        for (qi, q) in wr.quests.iter().enumerate() {
                            let row_y = qy - 78.0 - (qi as f32) * 56.0;
                            let status = if q.completed {
                                format!("{} (Complete!)", q.title)
                            } else {
                                format!("{} ({}/{})", q.title, q.progress, q.required)
                            };
                            let col = if q.completed {
                                [0.25, 0.95, 0.35, 1.0]
                            } else {
                                [1.0, 0.90, 0.35, 1.0]
                            };
                            lay.texts.push(DrawText {
                                frame_name: format!("QuestTitle{qi}"),
                                rect: Rect {
                                    left: qx + 16.0,
                                    bottom: row_y + 18.0,
                                    right: qx + 304.0,
                                    top: row_y + 38.0,
                                },
                                text: status,
                                color: col,
                                font_size: 13.0,
                            });
                            lay.texts.push(DrawText {
                                frame_name: format!("QuestRew{qi}"),
                                rect: Rect {
                                    left: qx + 24.0,
                                    bottom: row_y,
                                    right: qx + 304.0,
                                    top: row_y + 18.0,
                                },
                                text: format!("Reward: {} XP, {}c", q.reward_xp, q.reward_copper),
                                color: [0.78, 0.85, 0.95, 1.0],
                                font_size: 11.0,
                            });
                        }
                        if wr.quests.iter().all(|q| q.completed) {
                            lay.texts.push(DrawText {
                                frame_name: "QuestTurnInHint".into(),
                                rect: Rect {
                                    left: qx + 16.0,
                                    bottom: qy - 358.0,
                                    right: qx + 304.0,
                                    top: qy - 338.0,
                                },
                                text: "Talk to a Town Guard for +50c & fresh bounties!".into(),
                                color: [0.35, 1.0, 0.45, 1.0],
                                font_size: 11.0,
                            });
                        }
                    }
                }
                if self.show_backpack {
                    let bx = ui_w_cur - 210.0;
                    let by = 290.0;
                    lay.quads.push(DrawQuad {
                        frame_name: "BackpackBg".into(),
                        rect: Rect {
                            left: bx,
                            bottom: by - 210.0,
                            right: bx + 190.0,
                            top: by,
                        },
                        texture_path: None,
                        tex_coords: TexCoords::full(),
                        color: [0.08, 0.06, 0.04, 0.90],
                    });
                    let bag_used = self.world.as_ref().map(|wr| wr.backpack.len()).unwrap_or(0);
                    lay.texts.push(DrawText {
                        frame_name: "BackpackTitle".into(),
                        rect: Rect {
                            left: bx + 10.0,
                            bottom: by - 26.0,
                            right: bx + 180.0,
                            top: by - 6.0,
                        },
                        text: format!("Backpack ({bag_used}/16)  {}", Self::format_coins(p_coins)),
                        color: [1.0, 0.85, 0.15, 1.0],
                        font_size: 11.0,
                    });
                    if let Some(wr) = self.world.as_ref() {
                        for slot_i in 0..16 {
                            let row = slot_i / 4;
                            let col = slot_i % 4;
                            let sx = bx + 14.0 + (col as f32) * 42.0;
                            let sy = by - 72.0 - (row as f32) * 42.0;
                            let srect = Rect {
                                left: sx,
                                bottom: sy,
                                right: sx + 36.0,
                                top: sy + 36.0,
                            };
                            if let Some(item) = wr.backpack.get(slot_i) {
                                let border_col = if item.is_hearthstone {
                                    [1.0, 0.82, 0.18, 0.95]
                                } else if item.heal_hp >= 40 {
                                    [0.15, 0.95, 0.25, 0.95]
                                } else if item.heal_hp == 0 {
                                    [0.55, 0.55, 0.55, 0.90]
                                } else {
                                    [0.92, 0.92, 0.92, 0.90]
                                };
                                lay.quads.push(DrawQuad {
                                    frame_name: format!("BagBorder{slot_i}"),
                                    rect: Rect {
                                        left: sx - 1.5,
                                        bottom: sy - 1.5,
                                        right: sx + 37.5,
                                        top: sy + 37.5,
                                    },
                                    texture_path: None,
                                    tex_coords: TexCoords::full(),
                                    color: border_col,
                                });
                                let bname = format!("bagslot:{slot_i}");
                                lay.buttons.push(ButtonHitbox {
                                    frame_name: bname.clone(),
                                    rect: srect,
                                });
                                lay.quads.push(DrawQuad {
                                    frame_name: bname,
                                    rect: srect,
                                    texture_path: Some(item.icon_path.into()),
                                    tex_coords: TexCoords::full(),
                                    color: [1.0, 1.0, 1.0, 1.0],
                                });
                                if item.count > 1 {
                                    lay.texts.push(DrawText {
                                        frame_name: format!("BagCnt{slot_i}"),
                                        rect: Rect {
                                            left: sx + 18.0,
                                            bottom: sy + 2.0,
                                            right: sx + 36.0,
                                            top: sy + 16.0,
                                        },
                                        text: item.count.to_string(),
                                        color: [1.0, 1.0, 1.0, 1.0],
                                        font_size: 11.0,
                                    });
                                }
                            } else {
                                lay.quads.push(DrawQuad {
                                    frame_name: format!("BagEmpty{slot_i}"),
                                    rect: srect,
                                    texture_path: None,
                                    tex_coords: TexCoords::full(),
                                    color: [0.14, 0.12, 0.10, 0.75],
                                });
                            }
                        }
                    }
                }
                if self.show_talents {
                    let tx = (ui_w_cur - 310.0) * 0.5;
                    let ty = 580.0;
                    lay.quads.push(DrawQuad {
                        frame_name: "TalentBg".into(),
                        rect: Rect {
                            left: tx,
                            bottom: ty - 280.0,
                            right: tx + 310.0,
                            top: ty,
                        },
                        texture_path: None,
                        tex_coords: TexCoords::full(),
                        color: [0.08, 0.06, 0.04, 0.92],
                    });
                    let (t_pts, t_ranks) = self
                        .world
                        .as_ref()
                        .and_then(|wr| wr.player.as_ref())
                        .map(|p| (p.talent_points, p.talent_ranks))
                        .unwrap_or((0, [0, 0, 0]));
                    lay.texts.push(DrawText {
                        frame_name: "TalentTitle".into(),
                        rect: Rect {
                            left: tx + 16.0,
                            bottom: ty - 32.0,
                            right: tx + 294.0,
                            top: ty - 10.0,
                        },
                        text: format!("Talents ({t_pts} Points Available)"),
                        color: [1.0, 0.85, 0.15, 1.0],
                        font_size: 14.0,
                    });
                    for (ti, (icon_p, title, desc)) in [
                        ("Interface\\Icons\\INV_Sword_04", "Improved Heroic Strike", "+5 Melee Damage / rank"),
                        ("Interface\\Icons\\Spell_Fire_FireBolt02", "Improved Fireball", "+6 Spell Damage / rank"),
                        ("Interface\\Icons\\Spell_Nature_WispSplode", "Toughness", "+20 HP & +15 Mana / rank"),
                    ]
                    .into_iter()
                    .enumerate()
                    {
                        let row_y = ty - 88.0 - (ti as f32) * 54.0;
                        let bname = format!("talent:{ti}");
                        lay.buttons.push(ButtonHitbox {
                            frame_name: bname.clone(),
                            rect: Rect {
                                left: tx + 16.0,
                                bottom: row_y,
                                right: tx + 294.0,
                                top: row_y + 38.0,
                            },
                        });
                        lay.quads.push(DrawQuad {
                            frame_name: bname,
                            rect: Rect {
                                left: tx + 18.0,
                                bottom: row_y,
                                right: tx + 54.0,
                                top: row_y + 36.0,
                            },
                            texture_path: Some(icon_p.into()),
                            tex_coords: TexCoords::full(),
                            color: [1.0, 1.0, 1.0, 1.0],
                        });
                        lay.texts.push(DrawText {
                            frame_name: format!("TalentName{ti}"),
                            rect: Rect {
                                left: tx + 64.0,
                                bottom: row_y + 18.0,
                                right: tx + 294.0,
                                top: row_y + 36.0,
                            },
                            text: format!("{title} ({}/5)", t_ranks[ti]),
                            color: if t_ranks[ti] > 0 {
                                [0.30, 0.95, 0.40, 1.0]
                            } else {
                                [1.0, 0.90, 0.35, 1.0]
                            },
                            font_size: 13.0,
                        });
                        lay.texts.push(DrawText {
                            frame_name: format!("TalentDesc{ti}"),
                            rect: Rect {
                                left: tx + 64.0,
                                bottom: row_y,
                                right: tx + 294.0,
                                top: row_y + 18.0,
                            },
                            text: desc.into(),
                            color: [0.78, 0.85, 0.98, 1.0],
                            font_size: 11.0,
                        });
                    }
                    if t_ranks.iter().any(|&r| r > 0) {
                        let respec_rect = Rect {
                            left: tx + 75.0,
                            bottom: ty - 268.0,
                            right: tx + 235.0,
                            top: ty - 240.0,
                        };
                        lay.buttons.push(ButtonHitbox {
                            frame_name: "respec".into(),
                            rect: respec_rect,
                        });
                        lay.quads.push(DrawQuad {
                            frame_name: "RespecBg".into(),
                            rect: respec_rect,
                            texture_path: None,
                            tex_coords: TexCoords::full(),
                            color: [0.45, 0.14, 0.10, 0.95],
                        });
                        lay.texts.push(DrawText {
                            frame_name: "RespecLabel".into(),
                            rect: respec_rect,
                            text: "Reset Talents".into(),
                            color: [1.0, 0.90, 0.35, 1.0],
                            font_size: 13.0,
                        });
                    }
                }
                if self.show_merchant {
                    let mx = 24.0;
                    let my = 620.0;
                    lay.quads.push(DrawQuad {
                        frame_name: "MerchantBg".into(),
                        rect: Rect {
                            left: mx,
                            bottom: my - 460.0,
                            right: mx + 310.0,
                            top: my,
                        },
                        texture_path: None,
                        tex_coords: TexCoords::full(),
                        color: [0.08, 0.06, 0.04, 0.92],
                    });
                    lay.texts.push(DrawText {
                        frame_name: "MerchantTitle".into(),
                        rect: Rect {
                            left: mx + 16.0,
                            bottom: my - 32.0,
                            right: mx + 294.0,
                            top: my - 10.0,
                        },
                        text: format!("Town Merchant  ({})", Self::format_coins(p_coins)),
                        color: [1.0, 0.85, 0.15, 1.0],
                        font_size: 14.0,
                    });
                    for (bi, (icon_p, title, price)) in [
                        ("Interface\\Icons\\INV_Potion_54", "Minor Healing Potion", "25c (+45 HP)"),
                        ("Interface\\Icons\\INV_Misc_Food_14", "Stringy Wolf Meat", "12c (+20 HP)"),
                        ("Interface\\Icons\\INV_Sword_04", "Iron Broadsword", "150c (+10 Melee)"),
                        ("Interface\\Icons\\INV_Wand_04", "Apprentice Wand", "180c (+10 Spell)"),
                        ("Interface\\Icons\\INV_Potion_51", "Healing Potion", "60c (+90 HP)"),
                        ("Interface\\Icons\\INV_Sword_25", "Knight's Claymore", "400c (+22 Melee)"),
                        ("Interface\\Icons\\INV_Staff_13", "Emberstone Staff", "450c (+22 Spell)"),
                    ]
                    .into_iter()
                    .enumerate()
                    {
                        let row_y = my - 86.0 - (bi as f32) * 50.0;
                        let bname = format!("buy:{bi}");
                        lay.buttons.push(ButtonHitbox {
                            frame_name: bname.clone(),
                            rect: Rect {
                                left: mx + 16.0,
                                bottom: row_y,
                                right: mx + 294.0,
                                top: row_y + 38.0,
                            },
                        });
                        lay.quads.push(DrawQuad {
                            frame_name: bname,
                            rect: Rect {
                                left: mx + 18.0,
                                bottom: row_y,
                                right: mx + 54.0,
                                top: row_y + 36.0,
                            },
                            texture_path: Some(icon_p.into()),
                            tex_coords: TexCoords::full(),
                            color: [1.0, 1.0, 1.0, 1.0],
                        });
                        lay.texts.push(DrawText {
                            frame_name: format!("BuyName{bi}"),
                            rect: Rect {
                                left: mx + 64.0,
                                bottom: row_y + 18.0,
                                right: mx + 294.0,
                                top: row_y + 36.0,
                            },
                            text: title.into(),
                            color: if bi >= 5 {
                                [0.20, 0.55, 1.0, 1.0]
                            } else if bi == 2 || bi == 3 {
                                [0.12, 1.0, 0.12, 1.0]
                            } else {
                                [1.0, 0.90, 0.35, 1.0]
                            },
                            font_size: 13.0,
                        });
                        let owned = (bi == 2 && p_weapon_bonus >= 10)
                            || (bi == 3 && p_spell_bonus >= 10)
                            || (bi == 5 && p_weapon_bonus >= 22)
                            || (bi == 6 && p_spell_bonus >= 22);
                        lay.texts.push(DrawText {
                            frame_name: format!("BuyPrice{bi}"),
                            rect: Rect {
                                left: mx + 64.0,
                                bottom: row_y,
                                right: mx + 294.0,
                                top: row_y + 18.0,
                            },
                            text: if owned {
                                "Owned (Equipped)".into()
                            } else {
                                price.into()
                            },
                            color: if owned {
                                [0.35, 0.95, 0.45, 1.0]
                            } else {
                                [0.80, 0.90, 1.0, 1.0]
                            },
                            font_size: 11.0,
                        });
                    }
                    let sell_rect = Rect {
                        left: mx + 70.0,
                        bottom: my - 444.0,
                        right: mx + 240.0,
                        top: my - 416.0,
                    };
                    lay.buttons.push(ButtonHitbox {
                        frame_name: "selljunk".into(),
                        rect: sell_rect,
                    });
                    lay.quads.push(DrawQuad {
                        frame_name: "SellJunkBg".into(),
                        rect: sell_rect,
                        texture_path: None,
                        tex_coords: TexCoords::full(),
                        color: [0.45, 0.14, 0.10, 0.95],
                    });
                    lay.texts.push(DrawText {
                        frame_name: "SellJunkLabel".into(),
                        rect: sell_rect,
                        text: "Sell All Junk".into(),
                        color: [1.0, 0.90, 0.35, 1.0],
                        font_size: 13.0,
                    });
                }
                // Classic ChatFrame1 combat/zone log above the left gryphon
                if !self.chat_lines.is_empty() {
                    lay.quads.push(DrawQuad {
                        frame_name: "ChatFrame1Bg".into(),
                        rect: Rect {
                            left: 14.0,
                            bottom: 132.0,
                            right: 360.0,
                            top: 242.0,
                        },
                        texture_path: None,
                        tex_coords: TexCoords::full(),
                        color: [0.02, 0.02, 0.04, 0.45],
                    });
                    for (ci, (line, col)) in self.chat_lines.iter().enumerate() {
                        let y = 222.0 - (ci as f32) * 16.0;
                        lay.texts.push(DrawText {
                            frame_name: format!("ChatLine{ci}"),
                            rect: Rect {
                                left: 22.0,
                                bottom: y,
                                right: 352.0,
                                top: y + 15.0,
                            },
                            text: line.clone(),
                            color: *col,
                            font_size: 12.0,
                        });
                    }
                }
                if self.chat_typing {
                    lay.quads.push(DrawQuad {
                        frame_name: "ChatInputBg".into(),
                        rect: Rect {
                            left: 14.0,
                            bottom: 106.0,
                            right: 360.0,
                            top: 130.0,
                        },
                        texture_path: None,
                        tex_coords: TexCoords::full(),
                        color: [0.05, 0.05, 0.08, 0.82],
                    });
                    lay.texts.push(DrawText {
                        frame_name: "ChatInputText".into(),
                        rect: Rect {
                            left: 20.0,
                            bottom: 108.0,
                            right: 354.0,
                            top: 128.0,
                        },
                        text: format!("Say: {}_", self.chat_draft),
                        color: [1.0, 1.0, 1.0, 1.0],
                        font_size: 12.0,
                    });
                }
                let bar_left = (ui_w_cur - 1024.0) * 0.5;
                // Authentic purple MainMenuExpBar fill right inside MainMenuBar
                let xp_frac = (p_xp as f32 / p_xpn.max(1) as f32).clamp(0.0, 1.0);
                if xp_frac > 0.002 {
                    lay.quads.push(DrawQuad {
                        frame_name: "MainMenuExpBarFill".into(),
                        rect: Rect {
                            left: bar_left,
                            bottom: 43.0,
                            right: bar_left + 1024.0 * xp_frac,
                            top: 52.0,
                        },
                        texture_path: Some("Interface\\TargetingFrame\\UI-StatusBar".into()),
                        tex_coords: TexCoords::full(),
                        color: if p_rested > 0 {
                            [0.15, 0.48, 0.95, 0.92]
                        } else {
                            [0.58, 0.0, 0.55, 0.92]
                        },
                    });
                }
                let xp_pct = (xp_frac * 100.0).round() as u32;
                let xp_label = if p_rested > 0 {
                    format!("XP: {p_xp} / {p_xpn} ({xp_pct}%)  Rested: +{p_rested}")
                } else {
                    format!("XP: {p_xp} / {p_xpn} ({xp_pct}%)")
                };
                lay.texts.push(DrawText {
                    frame_name: "MainMenuExpBarText".into(),
                    rect: Rect {
                        left: bar_left,
                        bottom: 42.0,
                        right: bar_left + 1024.0,
                        top: 53.0,
                    },
                    text: xp_label,
                    color: [1.0, 1.0, 1.0, 0.92],
                    font_size: 10.0,
                });
                if self.show_fps {
                    lay.texts.push(DrawText {
                        frame_name: "FramerateLabel".into(),
                        rect: Rect {
                            left: bar_left + 440.0,
                            bottom: 56.0,
                            right: bar_left + 584.0,
                            top: 72.0,
                        },
                        text: format!("{} fps", self.fps_value),
                        color: [1.0, 0.92, 0.30, 1.0],
                        font_size: 12.0,
                    });
                }
                if p_cd > 0.0 && !p_cast_name.is_empty() {
                    let cx = (ui_w_cur - 196.0) * 0.5;
                    let cy = 96.0;
                    lay.quads.push(DrawQuad {
                        frame_name: "CastingBarBg".into(),
                        rect: Rect { left: cx, bottom: cy, right: cx + 196.0, top: cy + 16.0 },
                        texture_path: None,
                        tex_coords: TexCoords::full(),
                        color: [0.05, 0.04, 0.03, 0.85],
                    });
                    let frac = (1.0 - p_cd).clamp(0.0, 1.0);
                    lay.quads.push(DrawQuad {
                        frame_name: "CastingBarFill".into(),
                        rect: Rect {
                            left: cx + 2.0,
                            bottom: cy + 2.0,
                            right: cx + 2.0 + 192.0 * frac,
                            top: cy + 14.0,
                        },
                        texture_path: Some("Interface\\TargetingFrame\\UI-StatusBar".into()),
                        tex_coords: TexCoords::full(),
                        color: [0.95, 0.72, 0.12, 0.95],
                    });
                    lay.texts.push(DrawText {
                        frame_name: "CastingBarText".into(),
                        rect: Rect { left: cx, bottom: cy, right: cx + 196.0, top: cy + 16.0 },
                        text: p_cast_name.into(),
                        color: [1.0, 1.0, 1.0, 1.0],
                        font_size: 10.0,
                    });
                }
                // Authentic PlayerFrame health & mana bars using Blizzard UI-StatusBar.blp
                let hp_frac = (p_hp as f32 / p_mhp.max(1) as f32).clamp(0.0, 1.0);
                let mp_frac = (p_mp as f32 / p_mmp.max(1) as f32).clamp(0.0, 1.0);
                let hp_color = if hp_frac > 0.50 {
                    [0.05, 0.80, 0.08, 1.0]
                } else if hp_frac > 0.25 {
                    [0.92, 0.72, 0.10, 1.0]
                } else {
                    [0.90, 0.14, 0.12, 1.0]
                };
                if hp_frac <= 0.30 && p_hp > 0 {
                    let edge = 8.0;
                    for (ei, r) in [
                        Rect { left: 0.0, bottom: 0.0, right: ui_w_cur, top: edge },
                        Rect { left: 0.0, bottom: ui_h_cur - edge, right: ui_w_cur, top: ui_h_cur },
                        Rect { left: 0.0, bottom: edge, right: edge, top: ui_h_cur - edge },
                        Rect { left: ui_w_cur - edge, bottom: edge, right: ui_w_cur, top: ui_h_cur - edge },
                    ]
                    .into_iter()
                    .enumerate()
                    {
                        lay.quads.push(DrawQuad {
                            frame_name: format!("LowHpEdge{ei}"),
                            rect: r,
                            texture_path: None,
                            tex_coords: TexCoords::full(),
                            color: [0.85, 0.05, 0.05, 0.38],
                        });
                    }
                }
                lay.quads.push(DrawQuad {
                    frame_name: "PlayerFrameHealthBar".into(),
                    rect: Rect {
                        left: 87.0,
                        bottom: 711.0,
                        right: 87.0 + 119.0 * hp_frac,
                        top: 723.0,
                    },
                    texture_path: Some("Interface\\TargetingFrame\\UI-StatusBar".into()),
                    tex_coords: TexCoords::full(),
                    color: hp_color,
                });
                lay.quads.push(DrawQuad {
                    frame_name: "PlayerFrameManaBar".into(),
                    rect: Rect {
                        left: 87.0,
                        bottom: 698.0,
                        right: 87.0 + 119.0 * mp_frac,
                        top: 710.0,
                    },
                    texture_path: Some("Interface\\TargetingFrame\\UI-StatusBar".into()),
                    tex_coords: TexCoords::full(),
                    color: [0.08, 0.35, 0.92, 1.0],
                });
                lay.texts.push(DrawText {
                    frame_name: "PlayerName".into(),
                    rect: Rect {
                        left: 87.0,
                        bottom: 726.0,
                        right: 206.0,
                        top: 742.0,
                    },
                    text: if self.afk_note.is_some() {
                        format!("<AFK> {} (Lv.{})", self.selected_race.display_name(), p_lvl)
                    } else if self.dnd_note.is_some() {
                        format!("<DND> {} (Lv.{})", self.selected_race.display_name(), p_lvl)
                    } else {
                        format!("{} (Lv.{})", self.selected_race.display_name(), p_lvl)
                    },
                    color: if p_in_combat {
                        [1.0, 0.25, 0.25, 1.0]
                    } else {
                        [1.0, 0.85, 0.1, 1.0]
                    },
                    font_size: 12.0,
                });
                if p_in_combat {
                    lay.quads.push(DrawQuad {
                        frame_name: "PlayerCombatIcon".into(),
                        rect: Rect {
                            left: 20.0,
                            bottom: 688.0,
                            right: 40.0,
                            top: 708.0,
                        },
                        texture_path: Some("Interface\\Icons\\INV_Sword_04".into()),
                        tex_coords: TexCoords::full(),
                        color: [1.0, 0.45, 0.45, 1.0],
                    });
                } else if p_rested > 0 {
                    lay.texts.push(DrawText {
                        frame_name: "PlayerRestedZzz".into(),
                        rect: Rect {
                            left: 18.0,
                            bottom: 688.0,
                            right: 48.0,
                            top: 706.0,
                        },
                        text: "Zzz".into(),
                        color: [0.35, 0.72, 1.0, 1.0],
                        font_size: 12.0,
                    });
                }
                lay.texts.push(DrawText {
                    frame_name: "PlayerHpText".into(),
                    rect: Rect {
                        left: 87.0,
                        bottom: 711.0,
                        right: 206.0,
                        top: 723.0,
                    },
                    text: format!("{p_hp}/{p_mhp}"),
                    color: [1.0, 1.0, 1.0, 1.0],
                    font_size: 11.0,
                });
                lay.texts.push(DrawText {
                    frame_name: "PlayerManaText".into(),
                    rect: Rect {
                        left: 87.0,
                        bottom: 698.0,
                        right: 206.0,
                        top: 710.0,
                    },
                    text: format!("{p_mp}/{p_mmp}"),
                    color: [1.0, 1.0, 1.0, 1.0],
                    font_size: 11.0,
                });
                let coin_str = Self::format_coins(p_coins);
                lay.texts.push(DrawText {
                    frame_name: "PlayerMoneyText".into(),
                    rect: Rect {
                        left: bar_left + 840.0,
                        bottom: 10.0,
                        right: bar_left + 960.0,
                        top: 30.0,
                    },
                    text: coin_str,
                    color: [1.0, 0.88, 0.35, 1.0],
                    font_size: 12.0,
                });
                // Classic Micro-Menu & Backpack buttons (C, P, N, L, M, B) on the right side of MainMenuBar
                for (mi, (m_id, m_icon, m_key, m_open)) in [
                    ("char", "Interface\\Icons\\INV_Helmet_03", "C", self.show_character_frame),
                    ("spells", "Interface\\Icons\\INV_Misc_Book_09", "P", self.show_spellbook),
                    ("talents", "Interface\\Icons\\Ability_Marksmanship", "N", self.show_talents),
                    ("quests", "Interface\\Icons\\INV_Misc_Note_01", "L", self.show_quest_log),
                    ("map", "Interface\\Icons\\INV_Misc_Map_01", "M", self.show_world_map),
                    ("bag", "Interface\\Icons\\INV_Misc_Bag_08", "B", self.show_backpack),
                ]
                .into_iter()
                .enumerate()
                {
                    let ml = bar_left + 576.0 + (mi as f32) * 40.0;
                    let m_rect = Rect {
                        left: ml,
                        bottom: 4.0,
                        right: ml + 34.0,
                        top: 38.0,
                    };
                    let btn_id = format!("micro:{m_id}");
                    lay.buttons.push(ButtonHitbox {
                        frame_name: btn_id.clone(),
                        rect: m_rect,
                    });
                    lay.quads.push(DrawQuad {
                        frame_name: btn_id,
                        rect: m_rect,
                        texture_path: Some(m_icon.into()),
                        tex_coords: TexCoords::full(),
                        color: if m_open {
                            [1.0, 0.90, 0.45, 1.0]
                        } else if m_id == "talents" && p_talent_pts > 0 {
                            [0.45, 1.0, 0.55, 1.0]
                        } else {
                            [0.85, 0.85, 0.85, 1.0]
                        },
                    });
                    let key_lbl = if m_id == "talents" && p_talent_pts > 0 {
                        format!("N+{p_talent_pts}")
                    } else {
                        m_key.into()
                    };
                    lay.texts.push(DrawText {
                        frame_name: format!("MicroKey{mi}"),
                        rect: Rect {
                            left: ml + 10.0,
                            bottom: 22.0,
                            right: ml + 34.0,
                            top: 37.0,
                        },
                        text: key_lbl,
                        color: if m_id == "talents" && p_talent_pts > 0 {
                            [0.35, 1.0, 0.45, 1.0]
                        } else {
                            [1.0, 0.92, 0.55, 1.0]
                        },
                        font_size: 10.0,
                    });
                }
                // Authentic MainMenuBar action slots 1..6 with real Blizzard spell, mount & hearthstone icons
                let mount_icon = if self.selected_race.is_horde() {
                    "Interface\\Icons\\Ability_Mount_BlackDireWolf"
                } else {
                    "Interface\\Icons\\Ability_Mount_RidingHorse"
                };
                let heal_count = self.world.as_ref().map(|wr| wr.healing_item_count()).unwrap_or(0);
                for (i, (icon_path, key_label)) in [
                    ("Interface\\Icons\\INV_Sword_04", "1"),
                    ("Interface\\Icons\\Spell_Fire_FireBolt02", "2"),
                    ("Interface\\Icons\\Spell_Nature_WispSplode", "3"),
                    (mount_icon, "4"),
                    ("Interface\\Icons\\Spell_Holy_HolyBolt", "5"),
                    ("Interface\\Icons\\INV_Misc_Rune_01", "6"),
                    ("Interface\\Icons\\INV_Potion_54", "7"),
                    ("Interface\\Icons\\Spell_Frost_FrostBolt02", "8"),
                    ("Interface\\Icons\\Ability_Warrior_BattleShout", "9"),
                ]
                .into_iter()
                .enumerate()
                {
                    let sl = bar_left + 8.0 + (i as f32) * 42.0;
                    let slot_rect = Rect {
                        left: sl,
                        bottom: 4.0,
                        right: sl + 36.0,
                        top: 40.0,
                    };
                    let slot_name = format!("ActionButton{}", i + 1);
                    lay.buttons.push(ButtonHitbox {
                        frame_name: slot_name.clone(),
                        rect: slot_rect,
                    });
                    let on_gcd = p_cd > 0.0 && i != 3 && i != 5 && i != 6;
                    let empty_potion = i == 6 && heal_count == 0;
                    lay.quads.push(DrawQuad {
                        frame_name: slot_name,
                        rect: slot_rect,
                        texture_path: Some(icon_path.into()),
                        tex_coords: TexCoords::full(),
                        color: if empty_potion {
                            [0.42, 0.42, 0.42, 1.0]
                        } else if on_gcd {
                            [0.55, 0.55, 0.65, 1.0]
                        } else {
                            [1.0, 1.0, 1.0, 1.0]
                        },
                    });
                    if i == 6 && heal_count > 0 {
                        lay.texts.push(DrawText {
                            frame_name: "ActionButton7Count".into(),
                            rect: Rect {
                                left: sl + 16.0,
                                bottom: 4.0,
                                right: sl + 35.0,
                                top: 18.0,
                            },
                            text: heal_count.to_string(),
                            color: [1.0, 1.0, 1.0, 1.0],
                            font_size: 11.0,
                        });
                    }
                    let hotkey_col = if let Some(ref ti) = target_info {
                        if !ti.is_friendly
                            && ti.hp > 0
                            && ((i == 0 && ti.distance > 8.0) || (i == 1 && ti.distance > 35.0))
                        {
                            [1.0, 0.22, 0.22, 1.0]
                        } else if (i == 1 && p_mp < 15)
                            || (i == 2 && p_mp < 25)
                            || (i == 4 && p_mp < 20)
                        {
                            [0.35, 0.55, 1.0, 1.0]
                        } else {
                            [0.95, 0.95, 0.95, 1.0]
                        }
                    } else if (i == 1 && p_mp < 15)
                        || (i == 2 && p_mp < 25)
                        || (i == 4 && p_mp < 20)
                    {
                        [0.35, 0.55, 1.0, 1.0]
                    } else {
                        [0.95, 0.95, 0.95, 1.0]
                    };
                    lay.texts.push(DrawText {
                        frame_name: format!("ActionButton{}HotKey", i + 1),
                        rect: Rect {
                            left: sl + 22.0,
                            bottom: 24.0,
                            right: sl + 36.0,
                            top: 39.0,
                        },
                        text: key_label.into(),
                        color: hotkey_col,
                        font_size: 11.0,
                    });
                }
                // Classic Top-Right Buff Bar next to Minimap
                let mut active_buffs: Vec<(&str, String)> = Vec::new();
                if p_rested > 0 {
                    active_buffs.push(("Interface\\Icons\\Spell_Nature_Sleep", "Rest".into()));
                }
                if p_mounted {
                    active_buffs.push((mount_icon, "+60%".into()));
                }
                if p_bless_sec > 0.0 {
                    active_buffs.push((
                        "Interface\\Icons\\Spell_Holy_GreaterBlessingofKings",
                        format!("{}s", p_bless_sec.ceil() as i32),
                    ));
                }
                if p_sitting {
                    active_buffs.push(("Interface\\Icons\\INV_Misc_Food_14", "Sit 2x".into()));
                }
                for (bfi, (b_icon, b_lbl)) in active_buffs.into_iter().enumerate() {
                    let bx = ui_w_cur - 224.0 - (bfi as f32) * 36.0;
                    let by = 718.0;
                    lay.quads.push(DrawQuad {
                        frame_name: format!("BuffIcon{bfi}"),
                        rect: Rect {
                            left: bx,
                            bottom: by,
                            right: bx + 30.0,
                            top: by + 30.0,
                        },
                        texture_path: Some(b_icon.into()),
                        tex_coords: TexCoords::full(),
                        color: [1.0, 1.0, 1.0, 1.0],
                    });
                    lay.texts.push(DrawText {
                        frame_name: format!("BuffTimer{bfi}"),
                        rect: Rect {
                            left: bx - 4.0,
                            bottom: by - 14.0,
                            right: bx + 34.0,
                            top: by,
                        },
                        text: b_lbl,
                        color: [1.0, 0.90, 0.25, 1.0],
                        font_size: 10.0,
                    });
                }
                if let Some(wr) = self.world.as_ref() {
                    if let Some(p) = wr.player.as_ref() {
                        let (loc_l, loc_r, loc_t, loc_b) = Self::world_map_bounds(&wr.map_name);
                        let cx = ((loc_l - p.pos.y) / (loc_l - loc_r) * 100.0).clamp(0.0, 99.9);
                        let cy = ((loc_t - p.pos.x) / (loc_t - loc_b) * 100.0).clamp(0.0, 99.9);
                        lay.texts.push(DrawText {
                            frame_name: "MinimapCoordsText".into(),
                            rect: Rect {
                                left: ui_w_cur - 135.0,
                                bottom: 576.0,
                                right: ui_w_cur - 10.0,
                                top: 594.0,
                            },
                            text: format!("Coords: {cx:.1}, {cy:.1}"),
                            color: [1.0, 0.90, 0.35, 1.0],
                            font_size: 11.0,
                        });
                    }
                }
                if !self.show_quest_log {
                    if let Some(wr) = self.world.as_ref() {
                        let qx = ui_w_cur - 216.0;
                        let qtop = 560.0;
                        lay.quads.push(DrawQuad {
                            frame_name: "QuestTrackerBg".into(),
                            rect: Rect {
                                left: qx,
                                bottom: qtop - 88.0,
                                right: ui_w_cur - 10.0,
                                top: qtop,
                            },
                            texture_path: None,
                            tex_coords: TexCoords::full(),
                            color: [0.02, 0.02, 0.04, 0.42],
                        });
                        lay.texts.push(DrawText {
                            frame_name: "QuestTrackerTitle".into(),
                            rect: Rect {
                                left: qx + 8.0,
                                bottom: qtop - 20.0,
                                right: ui_w_cur - 14.0,
                                top: qtop - 4.0,
                            },
                            text: "Quest Tracker".into(),
                            color: [1.0, 0.85, 0.15, 1.0],
                            font_size: 12.0,
                        });
                        for (qi, q) in wr.quests.iter().enumerate() {
                            let ry = qtop - 40.0 - (qi as f32) * 20.0;
                            let line = if q.completed {
                                format!("[Done] {}", q.title)
                            } else {
                                format!("{}: {}/{}", q.title, q.progress, q.required)
                            };
                            lay.texts.push(DrawText {
                                frame_name: format!("QuestWatch{qi}"),
                                rect: Rect {
                                    left: qx + 8.0,
                                    bottom: ry,
                                    right: ui_w_cur - 14.0,
                                    top: ry + 16.0,
                                },
                                text: line,
                                color: if q.completed {
                                    [0.35, 0.95, 0.45, 1.0]
                                } else {
                                    [0.92, 0.92, 0.92, 1.0]
                                },
                                font_size: 11.0,
                            });
                        }
                    }
                }
                if let Some(ti) = target_info {
                    let frac = (ti.hp as f32 / ti.max_hp.max(1) as f32).clamp(0.0, 1.0);
                    let bar_left = 256.0;
                    let bar_w = 119.0 * frac;
                    if bar_w > 0.5 {
                        lay.quads.push(DrawQuad {
                            frame_name: "TargetFrameHealthBar".into(),
                            rect: Rect {
                                left: bar_left,
                                bottom: 711.0,
                                right: bar_left + bar_w,
                                top: 723.0,
                            },
                            texture_path: Some("Interface\\TargetingFrame\\UI-StatusBar".into()),
                            tex_coords: TexCoords::full(),
                            color: if ti.is_friendly {
                                [0.05, 0.78, 0.08, 1.0]
                            } else {
                                [0.82, 0.14, 0.12, 1.0]
                            },
                        });
                    }
                    let diff = ti.level as i16 - p_lvl as i16;
                    let name_col = if ti.is_friendly {
                        [0.25, 0.95, 0.35, 1.0]
                    } else if diff >= 3 {
                        [1.0, 0.20, 0.20, 1.0]
                    } else if diff >= 1 {
                        [1.0, 0.55, 0.15, 1.0]
                    } else if diff >= -1 {
                        [1.0, 0.90, 0.15, 1.0]
                    } else if diff >= -4 {
                        [0.25, 0.90, 0.35, 1.0]
                    } else {
                        [0.65, 0.65, 0.65, 1.0]
                    };
                    lay.texts.push(DrawText {
                        frame_name: "TargetFrameName".into(),
                        rect: Rect {
                            left: 256.0,
                            bottom: 726.0,
                            right: 375.0,
                            top: 742.0,
                        },
                        text: if ti.is_friendly {
                            format!("{} (Press F)", ti.name)
                        } else if ti.level >= p_lvl.saturating_add(10) {
                            format!("{} (Lv.??, {} yd)", ti.name, ti.distance.round() as i32)
                        } else {
                            let elite = if ti.is_elite { "+" } else { "" };
                            format!("{} (Lv.{}{elite}, {} yd)", ti.name, ti.level, ti.distance.round() as i32)
                        },
                        color: name_col,
                        font_size: 12.0,
                    });
                    lay.texts.push(DrawText {
                        frame_name: "TargetFrameHp".into(),
                        rect: Rect {
                            left: 256.0,
                            bottom: 711.0,
                            right: 375.0,
                            top: 723.0,
                        },
                        text: if ti.hp > 0 {
                            let pct = ((ti.hp as f32 / ti.max_hp.max(1) as f32) * 100.0).round() as i32;
                            format!("{}/{} ({pct}%)", ti.hp, ti.max_hp)
                        } else {
                            "Dead".into()
                        },
                        color: [1.0, 1.0, 1.0, 1.0],
                        font_size: 11.0,
                    });
                    if ti.is_aggro {
                        lay.quads.push(DrawQuad {
                            frame_name: "TargetOfTargetBg".into(),
                            rect: Rect { left: 266.0, bottom: 678.0, right: 368.0, top: 696.0 },
                            texture_path: None,
                            tex_coords: TexCoords::full(),
                            color: [0.35, 0.06, 0.06, 0.88],
                        });
                        lay.texts.push(DrawText {
                            frame_name: "TargetOfTargetText".into(),
                            rect: Rect { left: 268.0, bottom: 678.0, right: 366.0, top: 696.0 },
                            text: "Target: You".into(),
                            color: [1.0, 0.85, 0.25, 1.0],
                            font_size: 11.0,
                        });
                    }
                }
                lay
            }
        };
        let ui_h = 768.0f32;
        let ui_w = ui_h * (w / h.max(1.0));
        let px_scale = h / ui_h;

        self.quads.clear();
        self.buttons = layout.buttons;
        for q in layout.quads {
            if let Some(gq) = self.build_gpu_quad(&q, ui_w, ui_h, casc) {
                self.quads.push(gq);
            }
        }
        if let Some(f) = font {
            for t in layout.texts {
                if let Some(gq) = self.build_text_quad(&t, ui_w, ui_h, px_scale, f) {
                    self.quads.push(gq);
                }
            }
        }
    }

    fn build_text_quad(
        &self,
        t: &DrawText,
        ui_w: f32,
        ui_h: f32,
        px_scale: f32,
        font: &FontRasterizer,
    ) -> Option<GpuQuad> {
        let px = (t.font_size * px_scale).max(10.0);
        let (tw, th, rgba) = font.rasterize_label(&t.text, px, t.color)?;
        let bg = upload_rgba_texture(
            &self.device,
            &self.queue,
            &self.bind_group_layout,
            &self.sampler,
            tw,
            th,
            &rgba,
        );
        let ui_tw = tw as f32 / px_scale;
        let ui_th = th as f32 / px_scale;
        let cx = (t.rect.left + t.rect.right) * 0.5;
        let cy = (t.rect.bottom + t.rect.top) * 0.5;

        let x0 = ((cx - ui_tw * 0.5) / ui_w) * 2.0 - 1.0;
        let x1 = ((cx + ui_tw * 0.5) / ui_w) * 2.0 - 1.0;
        let y0 = ((cy - ui_th * 0.5) / ui_h) * 2.0 - 1.0;
        let y1 = ((cy + ui_th * 0.5) / ui_h) * 2.0 - 1.0;

        let c = [1.0, 1.0, 1.0, 1.0];
        let verts = [
            UiVertex { pos: [x0, y0], uv: [0.0, 1.0], color: c },
            UiVertex { pos: [x1, y0], uv: [1.0, 1.0], color: c },
            UiVertex { pos: [x1, y1], uv: [1.0, 0.0], color: c },
            UiVertex { pos: [x0, y0], uv: [0.0, 1.0], color: c },
            UiVertex { pos: [x1, y1], uv: [1.0, 0.0], color: c },
            UiVertex { pos: [x0, y1], uv: [0.0, 0.0], color: c },
        ];
        let vertex_buffer = self
            .device
            .create_buffer_init(&wgpu::util::BufferInitDescriptor {
                label: Some("ui-text-vb"),
                contents: bytemuck::cast_slice(&verts),
                usage: wgpu::BufferUsages::VERTEX,
            });
        Some(GpuQuad {
            vertex_buffer,
            bind_group: bg,
        })
    }

    fn build_gpu_quad(
        &mut self,
        q: &DrawQuad,
        ui_w: f32,
        ui_h: f32,
        casc: &CascArchive,
    ) -> Option<GpuQuad> {
        let bind_group = if let Some(tp) = &q.texture_path {
            let key = tp.to_ascii_uppercase();
            if !self.tex_cache.contains_key(&key) {
                let img = load_ui_texture(casc, tp)?;
                let bg = upload_rgba_texture(
                    &self.device,
                    &self.queue,
                    &self.bind_group_layout,
                    &self.sampler,
                    img.width,
                    img.height,
                    &img.rgba,
                );
                self.tex_cache.insert(key.clone(), bg);
            }
            self.tex_cache.get(&key)?.clone()
        } else {
            self.white_bind_group.clone()
        };

        let x0 = (q.rect.left / ui_w) * 2.0 - 1.0;
        let x1 = (q.rect.right / ui_w) * 2.0 - 1.0;
        let y0 = (q.rect.bottom / ui_h) * 2.0 - 1.0;
        let y1 = (q.rect.top / ui_h) * 2.0 - 1.0;

        let u0 = q.tex_coords.left;
        let u1 = q.tex_coords.right;
        let v_top = q.tex_coords.top;
        let v_bot = q.tex_coords.bottom;
        let c = q.color;

        let verts = [
            UiVertex { pos: [x0, y0], uv: [u0, v_bot], color: c },
            UiVertex { pos: [x1, y0], uv: [u1, v_bot], color: c },
            UiVertex { pos: [x1, y1], uv: [u1, v_top], color: c },
            UiVertex { pos: [x0, y0], uv: [u0, v_bot], color: c },
            UiVertex { pos: [x1, y1], uv: [u1, v_top], color: c },
            UiVertex { pos: [x0, y1], uv: [u0, v_top], color: c },
        ];
        let vertex_buffer = self
            .device
            .create_buffer_init(&wgpu::util::BufferInitDescriptor {
                label: Some("ui-quad-vb"),
                contents: bytemuck::cast_slice(&verts),
                usage: wgpu::BufferUsages::VERTEX,
            });

        Some(GpuQuad {
            vertex_buffer,
            bind_group,
        })
    }

    #[allow(clippy::too_many_arguments)]
    fn render(
        &mut self,
        casc: &CascArchive,
        glue_env: &UiEnvironment,
        frame_env: Option<&UiEnvironment>,
        strings: &StringTable,
        area_names: &HashMap<u32, String>,
        font: Option<&FontRasterizer>,
    ) {
        let now = Instant::now();
        let dt = (now - self.last_frame).as_secs_f32().min(0.1);
        self.last_frame = now;
        self.fps_accum += dt;
        self.fps_frames += 1;
        let mut fps_dirty = false;
        if self.fps_accum >= 0.5 {
            self.fps_value = (self.fps_frames as f32 / self.fps_accum).round() as u32;
            self.fps_accum = 0.0;
            self.fps_frames = 0;
            if self.show_fps {
                fps_dirty = true;
            }
        }

        if self.screen == ClientScreen::World {
            let mut changed_area: Option<u32> = None;
            let mut hud_dirty = fps_dirty;
            let mut hurt_ev: Option<(glam::Vec3, i32)> = None;
            let mut died_ev = false;
            let mut cleared_afk = false;
            let mut pending_spell_hits = Vec::new();
            if let Some(world) = self.world.as_mut() {
                let (move_fwd, move_right, turn, jump, sprint) = if self.chat_typing {
                    (0.0, 0.0, 0.0, false, false)
                } else {
                    let sprint = self.keys_down.contains(&KeyCode::ShiftLeft);
                    let both_mouse = self.lmb_down && self.rmb_down;
                    let move_fwd = (if self.keys_down.contains(&KeyCode::KeyW) || both_mouse || self.auto_run { 1.0 } else { 0.0 })
                        - (if self.keys_down.contains(&KeyCode::KeyS) { 1.0 } else { 0.0 });
                    let strafe_qe: f32 = (if self.keys_down.contains(&KeyCode::KeyE) { 1.0 } else { 0.0 })
                        - (if self.keys_down.contains(&KeyCode::KeyQ) { 1.0 } else { 0.0 });
                    let ad_val: f32 = (if self.keys_down.contains(&KeyCode::KeyD) { 1.0 } else { 0.0 })
                        - (if self.keys_down.contains(&KeyCode::KeyA) { 1.0 } else { 0.0 });
                    // Classic WoW controls: A/D turn smoothly unless RMB is held (then A/D strafe!)
                    let (move_right, turn) = if self.rmb_down || world.camera.free_fly {
                        ((strafe_qe + ad_val).clamp(-1.0, 1.0), 0.0)
                    } else {
                        (strafe_qe, -ad_val)
                    };
                    let jump = self.keys_down.contains(&KeyCode::Space);
                    (move_fwd, move_right, turn, jump, sprint)
                };

                if world.camera.free_fly {
                    let speed = if sprint { 180.0 } else { 60.0 };
                    let fwd = world.camera.forward();
                    let right = world.camera.right();
                    world.camera.pos += (fwd * move_fwd + right * move_right) * speed * dt;
                    if jump {
                        world.camera.pos.z += speed * dt;
                    }
                    if self.keys_down.contains(&KeyCode::ControlLeft) {
                        world.camera.pos.z -= speed * dt;
                    }
                }
                if self.afk_note.is_some() && (move_fwd.abs() > 0.05 || move_right.abs() > 0.05 || jump) {
                    self.afk_note = None;
                    cleared_afk = true;
                    hud_dirty = true;
                }
                let step_ev = world.step_player_and_camera(
                    &self.queue,
                    (self.config.width, self.config.height),
                    world_renderer::MoveInput {
                        dt,
                        fwd: move_fwd,
                        right: move_right,
                        turn,
                        jump,
                        sprint,
                    },
                );
                if step_ev.hud_dirty {
                    hud_dirty = true;
                }
                if !step_ev.spell_hits.is_empty() {
                    pending_spell_hits = step_ev.spell_hits;
                    hud_dirty = true;
                }
                hurt_ev = step_ev.player_damage_taken;
                died_ev = step_ev.player_died;
                if self.show_merchant && !world.merchant_in_range() {
                    self.show_merchant = false;
                    hud_dirty = true;
                }
                world.stream_tiles_if_needed(&self.device, &self.queue, casc);
                if let Some(aid) = world.current_area_id() {
                    if self.last_area_id != Some(aid) {
                        self.last_area_id = Some(aid);
                        changed_area = Some(aid);
                    }
                }
            }
            if let Some((wpos, dmg)) = hurt_ev {
                self.push_chat(format!("Creature hits you for {dmg}."), [1.0, 0.35, 0.35, 1.0]);
                self.floating_hits.push(FloatingHit {
                    hit: CombatHit {
                        world_pos: wpos,
                        amount: dmg,
                        is_spell: false,
                        is_crit: false,
                        xp_gained: 0,
                        coins_gained: 0,
                        leveled_up_to: None,
                        quest_completed: None,
                        quest_progress: None,
                        boss_defeated: None,
                        loot_item: None,
                    },
                    spawned: now,
                    is_player_hurt: true,
                });
            }
            if died_ev {
                if let Some(wr) = self.world.as_mut() {
                    let _ = wr.cast_hearthstone(&self.device, &self.queue, casc);
                }
                self.push_chat(
                    "The Spirit Healer revives you at Goldshire with full health and mana.",
                    [0.75, 0.90, 1.0, 1.0],
                );
                self.show_banner("Spirit Healer", font);
            }
            if cleared_afk {
                self.push_chat("You are no longer AFK.", [1.0, 0.90, 0.25, 1.0]);
            }
            if !pending_spell_hits.is_empty() {
                self.handle_combat_hits(pending_spell_hits, casc, font);
            }
            if let Some(sess) = self.world_session.as_mut() {
                self.net_sync_timer += dt;
                if self.net_sync_timer >= 0.25 {
                    self.net_sync_timer = 0.0;
                    if let Some(p) = self.world.as_ref().and_then(|wr| wr.player.as_ref()) {
                        let time_ms = self.start_time.elapsed().as_millis() as u32;
                        let hb = wow_net::build_movement_heartbeat(
                            time_ms,
                            [p.pos.x, p.pos.y, p.pos.z],
                            p.yaw,
                        );
                        let _ = sess.send(&hb);
                        self.net_ping_seq = self.net_ping_seq.wrapping_add(1);
                        if self.net_ping_seq.is_multiple_of(20) {
                            let ping = wow_net::build_ping_packet(self.net_ping_seq, 0);
                            let _ = sess.send(&ping);
                        }
                    }
                }
                let _pkts = sess.poll_packets();
            }
            if hud_dirty {
                self.rebuild_ui(casc, glue_env, frame_env, strings, font);
            }
            self.update_minimap(casc);
            if let Some(aid) = changed_area {
                if let Some(name) = area_names.get(&aid) {
                    self.current_zone_name = name.clone();
                    let map_name = self
                        .world
                        .as_ref()
                        .map(|w| w.map_name.clone())
                        .unwrap_or_else(|| "Azeroth".into());
                    if let Some(w) = self.world.as_mut() {
                        w.set_zone_atmosphere(name);
                    }
                    if let Some(a) = self.audio.as_mut() {
                        a.play_zone_music(casc, name, &map_name);
                    }
                    self.window
                        .set_title(&format!("World of Warcraft Classic 1.14.2 - {name}"));
                    let discovery = self.world.as_mut().and_then(|w| w.discover_area(aid));
                    if let Some((xp, ding)) = discovery {
                        self.push_chat(
                            format!("Discovered {name}: +{xp} experience gained!"),
                            [1.0, 0.88, 0.3, 1.0],
                        );
                        if let Some(lvl) = ding {
                            self.push_chat(
                                format!("Congratulations, you have reached Level {lvl}!"),
                                [1.0, 0.9, 0.1, 1.0],
                            );
                            if let Some(a) = self.audio.as_ref() {
                                a.play_level_up(casc);
                            }
                            self.show_banner(&format!("Level {lvl}!"), font);
                        }
                    } else {
                        self.push_chat(format!("Entered {name}."), [0.85, 0.85, 0.95, 1.0]);
                    }
                    self.rebuild_ui(casc, glue_env, frame_env, strings, font);
                    if let Some(f) = font {
                        let w = self.config.width as f32;
                        let h = self.config.height as f32;
                        let ui_h = 768.0f32;
                        let ui_w = ui_h * (w / h.max(1.0));
                        let px_scale = h / ui_h;
                        let dt_label = DrawText {
                            frame_name: "ZoneTextFrame".into(),
                            rect: Rect {
                                left: 0.0,
                                right: ui_w,
                                bottom: ui_h * 0.72,
                                top: ui_h * 0.80,
                            },
                            text: name.clone(),
                            color: [1.0, 0.85, 0.15, 1.0],
                            font_size: 32.0,
                        };
                        if let Some(gq) = self.build_text_quad(&dt_label, ui_w, ui_h, px_scale, f) {
                            self.zone_banner = Some((gq, now));
                        }
                        let mm_label = DrawText {
                            frame_name: "MinimapZoneText".into(),
                            rect: Rect {
                                left: ui_w - 178.0,
                                right: ui_w - 30.0,
                                bottom: 744.0,
                                top: 762.0,
                            },
                            text: name.clone(),
                            color: [1.0, 0.85, 0.15, 1.0],
                            font_size: 11.0,
                        };
                        self.minimap_zone_quad =
                            self.build_text_quad(&mm_label, ui_w, ui_h, px_scale, f);
                    }
                }
            }
            if let Some((_, ts)) = &self.zone_banner {
                if now.duration_since(*ts).as_secs_f32() > 3.5 {
                    self.zone_banner = None;
                }
            }
            self.floating_hits
                .retain(|fh| now.duration_since(fh.spawned).as_secs_f32() < 1.0);
        } else {
            let elapsed_ms = self.start_time.elapsed().as_millis() as u32;
            match self.screen {
                ClientScreen::Login => {
                    if let Some(m2) = self.m2_login.as_mut() {
                        m2.update_animation(&self.queue, elapsed_ms);
                    }
                }
                ClientScreen::CharSelect => {
                    if let Some(m2) = self.m2_charselect.as_mut() {
                        m2.update_animation(&self.queue, elapsed_ms);
                    }
                }
                ClientScreen::World => {}
            }
        }

        let Ok(frame) = self.surface.get_current_texture() else {
            return;
        };
        let view = frame
            .texture
            .create_view(&wgpu::TextureViewDescriptor::default());
        let mut encoder = self
            .device
            .create_command_encoder(&wgpu::CommandEncoderDescriptor {
                label: Some("main-encoder"),
            });

        let has_bg = if self.screen == ClientScreen::World {
            if let Some(world) = self.world.as_ref() {
                world.render(&mut encoder, &view);
                true
            } else {
                false
            }
        } else {
            let active_m2 = match self.screen {
                ClientScreen::Login => self.m2_login.as_ref(),
                ClientScreen::CharSelect => self.m2_charselect.as_ref(),
                ClientScreen::World => None,
            };
            if let Some(m2) = active_m2 {
                m2.render(&mut encoder, &view);
                true
            } else {
                false
            }
        };

        let mut combat_quads = Vec::new();
        if self.screen == ClientScreen::World && self.show_hud {
            let w = self.config.width as f32;
            let h = self.config.height as f32;
            let ui_h = 768.0f32;
            let ui_w = ui_h * (w / h.max(1.0));
            let px_scale = h / ui_h;
            let p_lvl_np = self
                .world
                .as_ref()
                .and_then(|wr| wr.player.as_ref())
                .map(|p| p.level)
                .unwrap_or(1);
            let nameplates = if self.show_nameplates {
                self.world
                    .as_ref()
                    .map(|wr| wr.nearby_nameplates(w, h))
                    .unwrap_or_default()
            } else {
                Vec::new()
            };
            if let Some(f) = font {
                for np in nameplates {
                    let bar_w = 72.0;
                    let left = np.ux - bar_w * 0.5;
                    let bg_q = DrawQuad {
                        frame_name: "NameplateBg".into(),
                        rect: Rect {
                            left: left - if np.is_selected { 2.0 } else { 1.0 },
                            bottom: np.uy - if np.is_selected { 2.0 } else { 1.0 },
                            right: left + bar_w + if np.is_selected { 2.0 } else { 1.0 },
                            top: np.uy + if np.is_selected { 8.0 } else { 7.0 },
                        },
                        texture_path: None,
                        tex_coords: TexCoords::full(),
                        color: if np.is_selected {
                            [1.0, 0.85, 0.15, 0.95]
                        } else {
                            [0.05, 0.05, 0.05, 0.78]
                        },
                    };
                    if let Some(gq) = self.build_gpu_quad(&bg_q, ui_w, ui_h, casc) {
                        combat_quads.push(gq);
                    }
                    let frac = (np.hp as f32 / np.max_hp.max(1) as f32).clamp(0.0, 1.0);
                    let fill_q = DrawQuad {
                        frame_name: "NameplateFill".into(),
                        rect: Rect {
                            left,
                            bottom: np.uy,
                            right: left + bar_w * frac,
                            top: np.uy + 6.0,
                        },
                        texture_path: None,
                        tex_coords: TexCoords::full(),
                        color: if np.is_friendly {
                            [0.12, 0.85, 0.25, 0.92]
                        } else {
                            [0.88, 0.16, 0.14, 0.92]
                        },
                    };
                    if let Some(gq) = self.build_gpu_quad(&fill_q, ui_w, ui_h, casc) {
                        combat_quads.push(gq);
                    }
                    let lbl = DrawText {
                        frame_name: "NameplateLabel".into(),
                        rect: Rect {
                            left: np.ux - 90.0,
                            bottom: np.uy + 7.0,
                            right: np.ux + 90.0,
                            top: np.uy + 22.0,
                        },
                        text: if np.is_friendly {
                            np.name
                        } else if np.level >= p_lvl_np.saturating_add(10) {
                            format!("{} (??)", np.name)
                        } else {
                            let elite = if np.is_elite { "+" } else { "" };
                            format!("{} ({}{elite})", np.name, np.level)
                        },
                        color: if np.is_friendly {
                            [0.35, 0.98, 0.45, 0.95]
                        } else {
                            [1.0, 0.88, 0.30, 0.95]
                        },
                        font_size: 11.0,
                    };
                    if let Some(gq) = self.build_text_quad(&lbl, ui_w, ui_h, px_scale, f) {
                        combat_quads.push(gq);
                    }
                }
            }
            if let (Some(world), Some(f)) = (self.world.as_ref(), font) {
                for fh in &self.floating_hits {
                    let age = now.duration_since(fh.spawned).as_secs_f32();
                    let world_p = fh.hit.world_pos + glam::Vec3::new(0.0, 0.0, age * 1.8);
                    if let Some((ux, uy)) = world.project_to_ui(world_p, w, h) {
                        let col = if fh.is_player_hurt {
                            [1.0, 0.20, 0.20, (1.0 - age).clamp(0.0, 1.0)]
                        } else if fh.hit.amount < 0 {
                            [0.25, 1.0, 0.35, (1.0 - age).clamp(0.0, 1.0)]
                        } else if fh.hit.is_spell {
                            [1.0, 0.88, 0.15, (1.0 - age).clamp(0.0, 1.0)]
                        } else {
                            [1.0, 1.0, 1.0, (1.0 - age).clamp(0.0, 1.0)]
                        };
                        let amt_text = if fh.hit.amount < 0 {
                            format!("+{}", -fh.hit.amount)
                        } else {
                            fh.hit.amount.to_string()
                        };
                        let dt_label = DrawText {
                            frame_name: "CombatText".into(),
                            rect: Rect {
                                left: ux - 30.0,
                                right: ux + 30.0,
                                bottom: uy - 12.0,
                                top: uy + 12.0,
                            },
                            text: amt_text,
                            color: col,
                            font_size: if fh.hit.is_crit { 28.0 } else { 20.0 },
                        };
                            if let Some(gq) =
                                self.build_text_quad(&dt_label, ui_w, ui_h, px_scale, f)
                            {
                                combat_quads.push(gq);
                            }
                            if fh.hit.xp_gained > 0 {
                                let loot_str = if fh.hit.coins_gained > 0 {
                                    format!("+{} XP  (+{}c)", fh.hit.xp_gained, fh.hit.coins_gained)
                                } else {
                                    format!("+{} XP", fh.hit.xp_gained)
                                };
                                let xp_label = DrawText {
                                    frame_name: "XpText".into(),
                                    rect: Rect {
                                        left: ux - 80.0,
                                        right: ux + 80.0,
                                        bottom: uy + 14.0,
                                        top: uy + 34.0,
                                    },
                                    text: loot_str,
                                    color: [0.85, 0.45, 1.0, (1.0 - age).clamp(0.0, 1.0)],
                                    font_size: 15.0,
                                };
                                if let Some(gq) =
                                    self.build_text_quad(&xp_label, ui_w, ui_h, px_scale, f)
                                {
                                    combat_quads.push(gq);
                                }
                            }
                        }
                    }
                }
            }

        let draw_ui = self.screen != ClientScreen::World || self.show_hud;
        if draw_ui {
            let load_op = if has_bg {
                wgpu::LoadOp::Load
            } else {
                wgpu::LoadOp::Clear(wgpu::Color {
                    r: 0.03,
                    g: 0.04,
                    b: 0.07,
                    a: 1.0,
                })
            };
            let mut pass = encoder.begin_render_pass(&wgpu::RenderPassDescriptor {
                label: Some("ui-pass"),
                color_attachments: &[Some(wgpu::RenderPassColorAttachment {
                    view: &view,
                    resolve_target: None,
                    ops: wgpu::Operations {
                        load: load_op,
                        store: wgpu::StoreOp::Store,
                    },
                })],
                depth_stencil_attachment: None,
                timestamp_writes: None,
                occlusion_query_set: None,
            });
            pass.set_pipeline(&self.pipeline);
            if self.screen == ClientScreen::World {
                if let Some(mm) = &self.minimap_quad {
                    pass.set_bind_group(0, &mm.bind_group, &[]);
                    pass.set_vertex_buffer(0, mm.vertex_buffer.slice(..));
                    pass.draw(0..6, 0..1);
                }
            }
            for q in &self.quads {
                pass.set_bind_group(0, &q.bind_group, &[]);
                pass.set_vertex_buffer(0, q.vertex_buffer.slice(..));
                pass.draw(0..6, 0..1);
            }
            if self.screen == ClientScreen::World {
                if let Some(mz) = &self.minimap_zone_quad {
                    pass.set_bind_group(0, &mz.bind_group, &[]);
                    pass.set_vertex_buffer(0, mz.vertex_buffer.slice(..));
                    pass.draw(0..6, 0..1);
                }
                if let Some((zb, _)) = &self.zone_banner {
                    pass.set_bind_group(0, &zb.bind_group, &[]);
                    pass.set_vertex_buffer(0, zb.vertex_buffer.slice(..));
                    pass.draw(0..6, 0..1);
                }
                for cq in &combat_quads {
                    pass.set_bind_group(0, &cq.bind_group, &[]);
                    pass.set_vertex_buffer(0, cq.vertex_buffer.slice(..));
                    pass.draw(0..6, 0..1);
                }
                if self.show_world_map {
                    for wq in &self.worldmap_quads {
                        pass.set_bind_group(0, &wq.bind_group, &[]);
                        pass.set_vertex_buffer(0, wq.vertex_buffer.slice(..));
                        pass.draw(0..6, 0..1);
                    }
                    if let Some(pin) = self.build_worldmap_pin_quad() {
                        pass.set_bind_group(0, &pin.bind_group, &[]);
                        pass.set_vertex_buffer(0, pin.vertex_buffer.slice(..));
                        pass.draw(0..6, 0..1);
                    }
                }
            }
        }
        self.queue.submit(std::iter::once(encoder.finish()));
        frame.present();
    }

    fn format_coins(coins: u32) -> String {
        let g = coins / 10000;
        let s = (coins % 10000) / 100;
        let c = coins % 100;
        if g > 0 {
            format!("{g}g {s}s {c}c")
        } else if s > 0 {
            format!("{s}s {c}c")
        } else {
            format!("{c}c")
        }
    }

    fn push_chat(&mut self, msg: impl Into<String>, color: [f32; 4]) {
        self.chat_lines.push((msg.into(), color));
        if self.chat_lines.len() > 6 {
            let excess = self.chat_lines.len() - 6;
            self.chat_lines.drain(..excess);
        }
    }

    fn spawn_heal_popup(&mut self, wpos: glam::Vec3, gain: i32) {
        self.floating_hits.push(FloatingHit {
            hit: CombatHit {
                world_pos: wpos,
                amount: -gain,
                is_spell: true,
                is_crit: false,
                xp_gained: 0,
                coins_gained: 0,
                leveled_up_to: None,
                quest_completed: None,
                quest_progress: None,
                boss_defeated: None,
                loot_item: None,
            },
            spawned: Instant::now(),
            is_player_hurt: false,
        });
    }

    fn show_banner(&mut self, text: &str, font: Option<&FontRasterizer>) {
        let Some(f) = font else {
            return;
        };
        let w = self.config.width as f32;
        let h = self.config.height as f32;
        let ui_h = 768.0f32;
        let ui_w = ui_h * (w / h.max(1.0));
        let px_scale = h / ui_h;
        let dt_label = DrawText {
            frame_name: "BannerText".into(),
            rect: Rect {
                left: 0.0,
                right: ui_w,
                bottom: ui_h * 0.72,
                top: ui_h * 0.80,
            },
            text: text.to_string(),
            color: [1.0, 0.88, 0.2, 1.0],
            font_size: 32.0,
        };
        if let Some(gq) = self.build_text_quad(&dt_label, ui_w, ui_h, px_scale, f) {
            self.zone_banner = Some((gq, Instant::now()));
        }
    }

    fn handle_combat_hits(
        &mut self,
        hits: Vec<CombatHit>,
        casc: &CascArchive,
        font: Option<&FontRasterizer>,
    ) {
        let now = Instant::now();
        let mut dinged_level = None;
        let mut quest_done = None;
        let mut boss_done = None;
        for h in hits {
            if let Some(lvl) = h.leveled_up_to {
                dinged_level = Some(lvl);
            }
            if let Some(qc) = h.quest_completed {
                quest_done = Some(qc);
            }
            if let Some(b) = h.boss_defeated {
                boss_done = Some(b);
            }
            if let Some((qt, qp, qr)) = h.quest_progress {
                self.push_chat(
                    format!("Quest objective: {qt} ({qp}/{qr})"),
                    [1.0, 0.90, 0.25, 1.0],
                );
            }
            if let Some(item_name) = h.loot_item {
                self.push_chat(
                    format!("You receive loot: [{item_name}]."),
                    [0.12, 1.0, 0.12, 1.0],
                );
            }
            let crit_tag = if h.is_crit { " (Critical!)" } else { "" };
            if h.amount < 0 {
                self.push_chat(
                    format!("Holy Light heals you for {}{crit_tag}.", -h.amount),
                    [0.35, 1.0, 0.45, 1.0],
                );
            } else {
                let kind = if h.is_spell { "Spell" } else { "Swing" };
                if h.xp_gained > 0 {
                    self.push_chat(
                        format!("{kind} hits for {}{crit_tag} (+{} XP, +{}c)", h.amount, h.xp_gained, h.coins_gained),
                        [1.0, 0.85, 0.25, 1.0],
                    );
                } else {
                    self.push_chat(
                        format!("{kind} hits target for {}{crit_tag}.", h.amount),
                        [1.0, 0.95, 0.70, 1.0],
                    );
                }
            }
            self.floating_hits.push(FloatingHit {
                hit: h,
                spawned: now,
                is_player_hurt: false,
            });
        }
        if let Some(bname) = boss_done {
            self.push_chat(
                format!("Victory! You have slain {bname}! (+1 Silver bounty)"),
                [1.0, 0.85, 0.15, 1.0],
            );
            if dinged_level.is_none() && quest_done.is_none() {
                if let Some(a) = self.audio.as_ref() {
                    a.play_level_up(casc);
                }
                self.show_banner(&format!("{bname} Defeated!"), font);
            }
        }
        if let Some((qtitle, qxp, qcopper)) = quest_done {
            self.push_chat(
                format!("Quest completed: {qtitle} (+{qxp} XP, +{qcopper}c)!"),
                [0.35, 1.0, 0.45, 1.0],
            );
            if dinged_level.is_none() {
                if let Some(a) = self.audio.as_ref() {
                    a.play_level_up(casc);
                }
                self.show_banner("Quest Complete!", font);
            }
        }
        if let Some(lvl) = dinged_level {
            self.push_chat(format!("Congratulations, you have reached Level {lvl}!"), [1.0, 0.9, 0.1, 1.0]);
            self.push_chat("You gained 1 Talent Point! Press N to spend it.", [0.45, 1.0, 0.55, 1.0]);
            if let Some(a) = self.audio.as_ref() {
                a.play_level_up(casc);
            }
            self.show_banner(&format!("Level {lvl}!"), font);
        } else if let Some(a) = self.audio.as_ref() {
            a.play_button_click(casc);
        }
        self.save_progress();
    }

    fn update_minimap(&mut self, casc: &CascArchive) {
        let Some(world) = self.world.as_ref() else {
            return;
        };
        let focus = if world.camera.free_fly {
            world.camera.pos
        } else {
            world
                .player
                .as_ref()
                .map(|p| p.pos)
                .unwrap_or(world.camera.pos)
        };
        let map_name = world.map_name.clone();
        let zoom_yards = self.minimap_zoom_yards;
        let yaw_step = world.player.as_ref().map(|p| (p.yaw * 12.0).round() as i32).unwrap_or(0);
        let key = (
            map_name.clone(),
            (focus.x / 3.0).round() as i32,
            (focus.y / 3.0).round() as i32,
            zoom_yards.round() as i32,
            yaw_step,
        );
        if key == self.last_minimap_key {
            return;
        }
        self.last_minimap_key = key;

        // Render a smooth 140x140 circular Blizzard minimap centered on player (x, y)
        // sampling authentic World\Minimaps\{map}\map{tx}_{ty}.blp tiles across borders.
        const SZ: usize = 140;
        const HALF: f32 = SZ as f32 * 0.5;
        let yards_per_px = zoom_yards / SZ as f32;

        // Pre-warm surrounding tiles in cache
        let (ctx, cty) = world_pos_to_tile(focus.x, focus.y);
        for dy in -1..=1 {
            for dx in -1..=1 {
                let tc = (map_name.clone(), ctx + dx, cty + dy);
                self.minimap_tile_cache.entry(tc.clone()).or_insert_with(|| {
                    let p = format!("World\\Minimaps\\{}\\map{}_{}.blp", tc.0, tc.1, tc.2);
                    casc.read_by_path(&p).ok().and_then(|b| decode_blp2(&b).ok())
                });
            }
        }

        let mut rgba = vec![0u8; SZ * SZ * 4];
        for py in 0..SZ {
            for px in 0..SZ {
                let dx = px as f32 + 0.5 - HALF;
                let dy = py as f32 + 0.5 - HALF;
                let r_norm = (dx * dx + dy * dy).sqrt() / (HALF - 2.0);
                if r_norm > 1.0 {
                    continue;
                }
                let alpha = ((1.0 - r_norm) * 20.0).clamp(0.0, 1.0);
                let out_i = (py * SZ + px) * 4;
                // Gold player center dot
                if dx * dx + dy * dy <= 11.0 {
                    rgba[out_i] = 255;
                    rgba[out_i + 1] = 220;
                    rgba[out_i + 2] = 60;
                    rgba[out_i + 3] = 255;
                    continue;
                }
                // Screen +X = East = WoW -Y; Screen -Y (up) = North = WoW +X
                let wx = focus.x - dy * yards_per_px;
                let wy = focus.y - dx * yards_per_px;
                let (tx, ty) = world_pos_to_tile(wx, wy);
                if let Some(Some(img)) = self.minimap_tile_cache.get(&(map_name.clone(), tx, ty)) {
                    let u = ((MAP_HALF - wy) / TILE_SIZE - tx as f32).clamp(0.0, 0.999);
                    let v = ((MAP_HALF - wx) / TILE_SIZE - ty as f32).clamp(0.0, 0.999);
                    let ix = (u * img.width as f32) as usize;
                    let iy = (v * img.height as f32) as usize;
                    let si = (iy.min(img.height as usize - 1) * img.width as usize
                        + ix.min(img.width as usize - 1))
                        * 4;
                    rgba[out_i] = img.rgba[si];
                    rgba[out_i + 1] = img.rgba[si + 1];
                    rgba[out_i + 2] = img.rgba[si + 2];
                    rgba[out_i + 3] = (alpha * 255.0) as u8;
                } else {
                    rgba[out_i] = 24;
                    rgba[out_i + 1] = 36;
                    rgba[out_i + 2] = 28;
                    rgba[out_i + 3] = (alpha * 255.0) as u8;
                }
            }
        }

        // Draw Classic Minimap radar dots (green = friendly NPC, red = hostile creature)
        for (cx, cy, friendly) in world.minimap_blips() {
            let dx = (focus.y - cy) / yards_per_px;
            let dy = (focus.x - cx) / yards_per_px;
            if dx * dx + dy * dy <= (HALF - 5.0) * (HALF - 5.0) {
                let px = (HALF + dx).round() as i32;
                let py = (HALF + dy).round() as i32;
                let col = if friendly {
                    [70u8, 240, 95, 255]
                } else {
                    [245u8, 65, 55, 255]
                };
                for oy in -1..=1 {
                    for ox in -1..=1 {
                        let ix = px + ox;
                        let iy = py + oy;
                        if ix >= 0 && ix < SZ as i32 && iy >= 0 && iy < SZ as i32 {
                            let oi = (iy as usize * SZ + ix as usize) * 4;
                            rgba[oi..oi + 4].copy_from_slice(&col);
                        }
                    }
                }
            }
        }
        // Draw player facing arrow tip in white
        if let Some(p) = world.player.as_ref() {
            let fdx = -p.yaw.sin();
            let fdy = -p.yaw.cos();
            for step in 3..=7 {
                let ix = (HALF + fdx * step as f32).round() as i32;
                let iy = (HALF + fdy * step as f32).round() as i32;
                if ix >= 0 && ix < SZ as i32 && iy >= 0 && iy < SZ as i32 {
                    let oi = (iy as usize * SZ + ix as usize) * 4;
                    rgba[oi..oi + 4].copy_from_slice(&[255, 255, 255, 255]);
                }
            }
        }

        let bg = upload_rgba_texture(
            &self.device,
            &self.queue,
            &self.bind_group_layout,
            &self.sampler,
            SZ as u32,
            SZ as u32,
            &rgba,
        );
        let w = self.config.width as f32;
        let h = self.config.height as f32;
        let ui_h = 768.0f32;
        let ui_w = ui_h * (w / h.max(1.0));
        // Aligned precisely inside MinimapBackdrop gold ring center (ui_w - 70, 678)
        let cx = ui_w - 70.0;
        let cy = 678.0;
        let rad = 70.0;
        let x0 = ((cx - rad) / ui_w) * 2.0 - 1.0;
        let x1 = ((cx + rad) / ui_w) * 2.0 - 1.0;
        let y0 = ((cy - rad) / ui_h) * 2.0 - 1.0;
        let y1 = ((cy + rad) / ui_h) * 2.0 - 1.0;
        let c = [1.0, 1.0, 1.0, 1.0];
        let verts = [
            UiVertex { pos: [x0, y0], uv: [0.0, 1.0], color: c },
            UiVertex { pos: [x1, y0], uv: [1.0, 1.0], color: c },
            UiVertex { pos: [x1, y1], uv: [1.0, 0.0], color: c },
            UiVertex { pos: [x0, y0], uv: [0.0, 1.0], color: c },
            UiVertex { pos: [x1, y1], uv: [1.0, 0.0], color: c },
            UiVertex { pos: [x0, y1], uv: [0.0, 0.0], color: c },
        ];
        let vertex_buffer = self
            .device
            .create_buffer_init(&wgpu::util::BufferInitDescriptor {
                label: Some("ui-minimap-vb"),
                contents: bytemuck::cast_slice(&verts),
                usage: wgpu::BufferUsages::VERTEX,
            });
        self.minimap_quad = Some(GpuQuad {
            vertex_buffer,
            bind_group: bg,
        });
    }

    fn world_map_bounds(map_name: &str) -> (f32, f32, f32, f32) {
        // Authentic Blizzard WorldMapContinent.db2 bounds: (left_y, right_y, top_x, bottom_x)
        if map_name == "Kalimdor" {
            (13000.0, -13500.0, 12800.0, -13700.0)
        } else {
            (10666.0, -13970.0, 7666.0, -16870.0)
        }
    }

    fn rebuild_world_map(
        &mut self,
        casc: &CascArchive,
        font: Option<&FontRasterizer>,
        override_map: Option<&str>,
    ) {
        let map_name = override_map
            .map(str::to_string)
            .or_else(|| self.world.as_ref().map(|w| w.map_name.clone()))
            .unwrap_or_else(|| "Azeroth".into());
        let w = self.config.width as f32;
        let h = self.config.height as f32;
        let ui_h = 768.0f32;
        let ui_w = ui_h * (w / h.max(1.0));
        let map_w = 920.0f32;
        let map_h = 614.0f32;
        let left = (ui_w - map_w) * 0.5;
        let bottom = (ui_h - map_h) * 0.5;
        self.worldmap_rect = Rect {
            left,
            bottom,
            right: left + map_w,
            top: bottom + map_h,
        };
        self.worldmap_map = map_name.clone();
        self.worldmap_quads.clear();

        // Dark backdrop frame
        let bg_q = DrawQuad {
            frame_name: "WorldMapFrameBg".into(),
            rect: Rect {
                left: left - 8.0,
                bottom: bottom - 8.0,
                right: left + map_w + 8.0,
                top: bottom + map_h + 8.0,
            },
            texture_path: None,
            tex_coords: TexCoords::full(),
            color: [0.06, 0.05, 0.04, 0.92],
        };
        if let Some(gq) = self.build_gpu_quad(&bg_q, ui_w, ui_h, casc) {
            self.worldmap_quads.push(gq);
        }

        // Authentic 4x3 Blizzard WorldMap BLP tiles (1..=12)
        let tile_w = map_w / 4.0;
        let tile_h = map_h / 3.0;
        for row in 0..3 {
            for col in 0..4 {
                let idx = row * 4 + col + 1;
                let tx_path = format!("Interface\\WorldMap\\{map_name}\\{map_name}{idx}");
                let tl_x = left + (col as f32) * tile_w;
                let top_y = bottom + map_h - (row as f32) * tile_h;
                let q = DrawQuad {
                    frame_name: format!("WorldMapTile{idx}"),
                    rect: Rect {
                        left: tl_x,
                        bottom: top_y - tile_h,
                        right: tl_x + tile_w,
                        top: top_y,
                    },
                    texture_path: Some(tx_path),
                    tex_coords: TexCoords::full(),
                    color: [1.0, 1.0, 1.0, 1.0],
                };
                if let Some(gq) = self.build_gpu_quad(&q, ui_w, ui_h, casc) {
                    self.worldmap_quads.push(gq);
                }
            }
        }
        let landmarks: &[(&str, f32, f32)] = if map_name == "Kalimdor" {
            &[
                ("Orgrimmar", 1360.0, -4373.0),
                ("Darnassus", 9950.0, 2280.0),
                ("Thunder Bluff", -1275.0, 120.0),
                ("Crossroads", -445.0, -2645.0),
            ]
        } else {
            &[
                ("Goldshire", -9460.0, 65.0),
                ("Stormwind", -8913.0, 554.0),
                ("Ironforge", -5032.0, -819.0),
                ("Thelsamar", -5400.0, -2920.0),
                ("Lakeshire", -9220.0, -2150.0),
                ("Darkshire", -10530.0, -1180.0),
                ("Westfall", -10520.0, 1050.0),
                ("Booty Bay", -14400.0, 490.0),
                ("Undercity", 1585.0, 240.0),
            ]
        };
        let (loc_l, loc_r, loc_t, loc_b) = Self::world_map_bounds(&map_name);
        for &(label, wx, wy) in landmarks {
            let u = ((loc_l - wy) / (loc_l - loc_r)).clamp(0.0, 1.0);
            let v = ((loc_t - wx) / (loc_t - loc_b)).clamp(0.0, 1.0);
            let cx = left + u * map_w;
            let cy = bottom + map_h - v * map_h;
            let dot = DrawQuad {
                frame_name: format!("MapMark_{label}"),
                rect: Rect { left: cx - 3.0, bottom: cy - 3.0, right: cx + 3.0, top: cy + 3.0 },
                texture_path: None,
                tex_coords: TexCoords::full(),
                color: [0.25, 0.90, 1.0, 0.95],
            };
            if let Some(gq) = self.build_gpu_quad(&dot, ui_w, ui_h, casc) {
                self.worldmap_quads.push(gq);
            }
            if let Some(f) = font {
                let px_scale = h / ui_h;
                let lbl = DrawText {
                    frame_name: format!("MapLbl_{label}"),
                    rect: Rect { left: cx - 44.0, bottom: cy + 4.0, right: cx + 44.0, top: cy + 18.0 },
                    text: label.into(),
                    color: [1.0, 0.92, 0.45, 1.0],
                    font_size: 11.0,
                };
                if let Some(gq) = self.build_text_quad(&lbl, ui_w, ui_h, px_scale, f) {
                    self.worldmap_quads.push(gq);
                }
            }
        }
        let sw_rect = Rect {
            left: left + map_w - 200.0,
            bottom: bottom + map_h - 36.0,
            right: left + map_w - 12.0,
            top: bottom + map_h - 10.0,
        };
        let sw_bg = DrawQuad {
            frame_name: "WorldMapSwitchBg".into(),
            rect: sw_rect,
            texture_path: None,
            tex_coords: TexCoords::full(),
            color: [0.16, 0.12, 0.08, 0.92],
        };
        if let Some(gq) = self.build_gpu_quad(&sw_bg, ui_w, ui_h, casc) {
            self.worldmap_quads.push(gq);
        }
        if let Some(f) = font {
            let px_scale = h / ui_h;
            let sw_lbl = DrawText {
                frame_name: "WorldMapSwitchText".into(),
                rect: sw_rect,
                text: if map_name == "Kalimdor" {
                    "View Eastern Kingdoms".into()
                } else {
                    "View Kalimdor".into()
                },
                color: [1.0, 0.90, 0.35, 1.0],
                font_size: 12.0,
            };
            if let Some(gq) = self.build_text_quad(&sw_lbl, ui_w, ui_h, px_scale, f) {
                self.worldmap_quads.push(gq);
            }
        }
    }

    fn build_worldmap_pin_quad(&self) -> Option<GpuQuad> {
        let world = self.world.as_ref()?;
        if self.worldmap_map != world.map_name {
            return None;
        }
        let ppos = world
            .player
            .as_ref()
            .map(|p| p.pos)
            .unwrap_or(world.camera.pos);
        let (loc_l, loc_r, loc_t, loc_b) = Self::world_map_bounds(&self.worldmap_map);
        let u = ((loc_l - ppos.y) / (loc_l - loc_r)).clamp(0.0, 1.0);
        let v = ((loc_t - ppos.x) / (loc_t - loc_b)).clamp(0.0, 1.0);
        let cx = self.worldmap_rect.left + u * self.worldmap_rect.width();
        let cy = self.worldmap_rect.top - v * self.worldmap_rect.height();
        let w = self.config.width as f32;
        let h = self.config.height as f32;
        let ui_h = 768.0f32;
        let ui_w = ui_h * (w / h.max(1.0));
        let sz = 6.0f32;
        let x0 = ((cx - sz) / ui_w) * 2.0 - 1.0;
        let x1 = ((cx + sz) / ui_w) * 2.0 - 1.0;
        let y0 = ((cy - sz) / ui_h) * 2.0 - 1.0;
        let y1 = ((cy + sz) / ui_h) * 2.0 - 1.0;
        let c = [1.0, 0.90, 0.15, 1.0];
        let verts = [
            UiVertex { pos: [x0, y0], uv: [0.0, 1.0], color: c },
            UiVertex { pos: [x1, y0], uv: [1.0, 1.0], color: c },
            UiVertex { pos: [x1, y1], uv: [1.0, 0.0], color: c },
            UiVertex { pos: [x0, y0], uv: [0.0, 1.0], color: c },
            UiVertex { pos: [x1, y1], uv: [1.0, 0.0], color: c },
            UiVertex { pos: [x0, y1], uv: [0.0, 0.0], color: c },
        ];
        let vertex_buffer = self
            .device
            .create_buffer_init(&wgpu::util::BufferInitDescriptor {
                label: Some("ui-worldmap-pin"),
                contents: bytemuck::cast_slice(&verts),
                usage: wgpu::BufferUsages::VERTEX,
            });
        Some(GpuQuad {
            vertex_buffer,
            bind_group: self.white_bind_group.clone(),
        })
    }
}

fn upload_rgba_texture(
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
        label: Some("blp-tex"),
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
        label: Some("blp-bg"),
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

struct ClientApp {
    casc: CascArchive,
    ui_env: UiEnvironment,
    frame_env: Option<UiEnvironment>,
    area_names: HashMap<u32, String>,
    strings: StringTable,
    font: Option<FontRasterizer>,
    gpu: Option<GpuState>,
}

impl ClientApp {
    fn ensure_frame_env(&mut self) -> Option<&UiEnvironment> {
        if self.frame_env.is_none() {
            self.frame_env =
                UiEnvironment::load_toc(&self.casc, "Interface\\FrameXML\\FrameXML_Vanilla.toc")
                    .ok();
        }
        self.frame_env.as_ref()
    }
}

impl ApplicationHandler for ClientApp {
    fn resumed(&mut self, event_loop: &ActiveEventLoop) {
        if self.gpu.is_none() {
            let attrs = Window::default_attributes()
                .with_title("World of Warcraft Classic 1.14.2 (Rust)")
                .with_inner_size(LogicalSize::new(1280.0, 720.0));
            let win = Arc::new(event_loop.create_window(attrs).expect("create window"));
            self.gpu = Some(GpuState::new(
                win,
                &self.casc,
                &self.ui_env,
                &self.strings,
                self.font.as_ref(),
            ));
        }
    }

    fn window_event(&mut self, event_loop: &ActiveEventLoop, _id: WindowId, event: WindowEvent) {
        match event {
            WindowEvent::CloseRequested => {
                if let Some(gpu) = self.gpu.as_ref() {
                    gpu.save_progress();
                }
                event_loop.exit();
            }
            WindowEvent::KeyboardInput { event: key_ev, .. } => {
                if let PhysicalKey::Code(code) = key_ev.physical_key {
                    if let Some(gpu) = self.gpu.as_mut() {
                        match key_ev.state {
                            ElementState::Pressed => {
                                gpu.keys_down.insert(code);
                                if code == KeyCode::F1 {
                                    gpu.enter_login(
                                        &self.casc,
                                        &self.ui_env,
                                        &self.strings,
                                        self.font.as_ref(),
                                    );
                                } else if code == KeyCode::F2 {
                                    let _ = gpu;
                                    self.ensure_frame_env();
                                    if let Some(gpu) = self.gpu.as_mut() {
                                        gpu.enter_world(
                                            &self.casc,
                                            &self.ui_env,
                                            self.frame_env.as_ref(),
                                            &self.strings,
                                            self.font.as_ref(),
                                        );
                                    }
                                } else if code == KeyCode::KeyZ
                                    && (gpu.keys_down.contains(&KeyCode::AltLeft)
                                        || gpu.keys_down.contains(&KeyCode::AltRight))
                                {
                                    gpu.show_hud = !gpu.show_hud;
                                } else if code == KeyCode::F3 {
                                    if let Some(w) = gpu.world.as_mut() {
                                        w.camera.free_fly = !w.camera.free_fly;
                                    }
                                } else if code == KeyCode::F4 {
                                    gpu.enter_char_select(
                                        &self.casc,
                                        &self.ui_env,
                                        &self.strings,
                                        self.font.as_ref(),
                                    );
                                } else if code == KeyCode::F9 {
                                    gpu.cycle_race(&self.casc, true);
                                    if gpu.screen == ClientScreen::World {
                                        gpu.rebuild_ui(
                                            &self.casc,
                                            &self.ui_env,
                                            self.frame_env.as_ref(),
                                            &self.strings,
                                            self.font.as_ref(),
                                        );
                                    }
                                } else if code == KeyCode::F10
                                    || (gpu.screen == ClientScreen::CharSelect
                                        && code == KeyCode::KeyG)
                                {
                                    gpu.toggle_gender(&self.casc);
                                    if let Some(a) = gpu.audio.as_ref() {
                                        a.play_button_click(&self.casc);
                                    }
                                    if gpu.screen == ClientScreen::World {
                                        gpu.rebuild_ui(
                                            &self.casc,
                                            &self.ui_env,
                                            self.frame_env.as_ref(),
                                            &self.strings,
                                            self.font.as_ref(),
                                        );
                                    }
                                } else if gpu.screen == ClientScreen::CharSelect
                                    && (code == KeyCode::ArrowLeft || code == KeyCode::ArrowRight)
                                {
                                    gpu.cycle_race(&self.casc, code == KeyCode::ArrowRight);
                                    if let Some(a) = gpu.audio.as_ref() {
                                        a.play_button_click(&self.casc);
                                    }
                                } else if gpu.screen == ClientScreen::World && gpu.chat_typing {
                                    if code == KeyCode::Enter {
                                        let msg = gpu.chat_draft.trim().to_string();
                                        gpu.chat_draft.clear();
                                        gpu.chat_typing = false;
                                        gpu.chat_history_idx = None;
                                        if !msg.is_empty() && gpu.chat_history.last() != Some(&msg) {
                                            gpu.chat_history.push(msg.clone());
                                            if gpu.chat_history.len() > 30 {
                                                gpu.chat_history.remove(0);
                                            }
                                        }
                                        match msg.as_str() {
                                            "" => {}
                                            "/dance" => {
                                                gpu.push_chat("You burst into dance!", [1.0, 0.55, 0.25, 1.0]);
                                                if let Some(p) = gpu.world.as_mut().and_then(|w| w.player.as_mut()) {
                                                    p.trigger_action(3);
                                                }
                                            }
                                            "/cheer" => {
                                                gpu.push_chat("You cheer enthusiastically!", [1.0, 0.55, 0.25, 1.0]);
                                                if let Some(p) = gpu.world.as_mut().and_then(|w| w.player.as_mut()) {
                                                    p.trigger_action(3);
                                                }
                                            }
                                            "/wave" => {
                                                gpu.push_chat("You wave.", [1.0, 0.55, 0.25, 1.0]);
                                            }
                                            "/lol" => {
                                                gpu.push_chat("You burst out laughing!", [1.0, 0.55, 0.25, 1.0]);
                                            }
                                            "/salute" => {
                                                gpu.push_chat("You salute with respect.", [1.0, 0.55, 0.25, 1.0]);
                                            }
                                            "/roar" => {
                                                gpu.push_chat("You roar with bestial vigor! RAWR!", [1.0, 0.55, 0.25, 1.0]);
                                            }
                                            "/bow" => {
                                                gpu.push_chat("You bow down graciously.", [1.0, 0.55, 0.25, 1.0]);
                                            }
                                            "/clap" => {
                                                gpu.push_chat("You clap excitedly.", [1.0, 0.55, 0.25, 1.0]);
                                            }
                                            "/cry" => {
                                                gpu.push_chat("You burst into tears.", [1.0, 0.55, 0.25, 1.0]);
                                            }
                                            "/flex" => {
                                                gpu.push_chat("You flex your muscles. Oooooh so strong!", [1.0, 0.55, 0.25, 1.0]);
                                            }
                                            "/point" => {
                                                gpu.push_chat("You point over yonder.", [1.0, 0.55, 0.25, 1.0]);
                                            }
                                            "/thank" | "/thanks" | "/ty" => {
                                                gpu.push_chat("You thank everyone around you.", [1.0, 0.55, 0.25, 1.0]);
                                            }
                                            "/train" => {
                                                gpu.push_chat("Choo choo! You make train noises.", [1.0, 0.55, 0.25, 1.0]);
                                            }
                                            "/oom" => {
                                                gpu.push_chat("You announce that you have low mana!", [0.40, 0.70, 1.0, 1.0]);
                                            }
                                            "/joke" | "/silly" => {
                                                let line = match gpu.selected_race {
                                                    PlayableRace::Human => "Why does everyone keep asking me to fetch their lost kobold candles?",
                                                    PlayableRace::Dwarf => "I don't have a drinking problem. I drink, I get drunk, I fall down. No problem!",
                                                    PlayableRace::NightElf => "I'm a night person. Actually, I'm a 10,000-year-old night person.",
                                                    PlayableRace::Gnome => "Stand back! I'm about to try science!",
                                                    PlayableRace::Orc => "It's not easy being green.",
                                                    PlayableRace::Scourge => "I'm dead, and I'm still paying repair bills.",
                                                    PlayableRace::Tauren => "Moo. Are you happy now?",
                                                    PlayableRace::Troll => "Stay away from da voodoo!",
                                                };
                                                gpu.push_chat(format!("[Say] You say: {line}"), [1.0, 1.0, 1.0, 1.0]);
                                            }
                                            "/flirt" => {
                                                let line = match gpu.selected_race {
                                                    PlayableRace::Human => "If I said you had a great set of epics, would you group with me?",
                                                    PlayableRace::Dwarf => "Are you from Ironforge? Because you're a real gem!",
                                                    PlayableRace::NightElf => "Want to see what 10,000 years of charm looks like?",
                                                    PlayableRace::Gnome => "You're taller than me, and I really look up to you!",
                                                    PlayableRace::Orc => "Zug zug. That means I like your style.",
                                                    PlayableRace::Scourge => "I've got my eye on you... literally, let me put it back in.",
                                                    PlayableRace::Tauren => "Are we in Mulgore? Because you're looking udderly amazing!",
                                                    PlayableRace::Troll => "Hey mon, you got some serious mojo.",
                                                };
                                                gpu.push_chat(format!("[Say] You say: {line}"), [1.0, 1.0, 1.0, 1.0]);
                                            }
                                            "/hideui" | "/hud" => {
                                                gpu.show_hud = !gpu.show_hud;
                                                if gpu.show_hud {
                                                    gpu.push_chat("HUD shown.", [0.80, 0.90, 1.0, 1.0]);
                                                }
                                            }
                                            "/sit" => {
                                                let sat = gpu
                                                    .world
                                                    .as_mut()
                                                    .and_then(|w| w.player.as_mut())
                                                    .and_then(|p| {
                                                        if !p.in_combat && !p.submerged {
                                                            p.is_sitting = !p.is_sitting;
                                                            Some(p.is_sitting)
                                                        } else {
                                                            None
                                                        }
                                                    });
                                                if let Some(sitting) = sat {
                                                    gpu.push_chat(
                                                        if sitting { "You sit down to rest (2x regen)." } else { "You stand up." },
                                                        [1.0, 0.55, 0.25, 1.0],
                                                    );
                                                }
                                            }
                                            "/stand" => {
                                                if gpu.world.as_mut().and_then(|w| w.player.as_mut()).is_some_and(|p| {
                                                    let was = p.is_sitting;
                                                    p.is_sitting = false;
                                                    was
                                                }) {
                                                    gpu.push_chat("You stand up.", [1.0, 0.55, 0.25, 1.0]);
                                                }
                                            }
                                            "/autorun" => {
                                                gpu.auto_run = !gpu.auto_run;
                                                gpu.push_chat(
                                                    if gpu.auto_run {
                                                        "Auto-Run enabled (W or S to stop)."
                                                    } else {
                                                        "Auto-Run disabled."
                                                    },
                                                    [0.80, 0.90, 1.0, 1.0],
                                                );
                                            }
                                            "/interact" | "/talk" => {
                                                if let Some(m) = gpu.world.as_mut().and_then(|w| w.interact_with_target()) {
                                                    gpu.show_merchant = !gpu.show_merchant;
                                                    gpu.push_chat(m, [0.45, 0.95, 0.55, 1.0]);
                                                    if let Some(a) = gpu.audio.as_ref() {
                                                        a.play_button_click(&self.casc);
                                                    }
                                                } else {
                                                    gpu.push_chat("Target a nearby NPC first.", [1.0, 0.55, 0.35, 1.0]);
                                                }
                                            }
                                            "/who" => {
                                                let lvl = gpu.world.as_ref().and_then(|w| w.player.as_ref()).map(|p| p.level).unwrap_or(1);
                                                gpu.push_chat(
                                                    format!(
                                                        "[Who]: 1 player online - Level {} {} ({})",
                                                        lvl,
                                                        gpu.selected_race.display_name(),
                                                        gpu.current_zone_name
                                                    ),
                                                    [1.0, 0.90, 0.25, 1.0],
                                                );
                                            }
                                            "/stuck" | "/unstuck" => {
                                                if let Some(w) = gpu.world.as_mut() {
                                                    let msg = w.cast_hearthstone(&gpu.device, &gpu.queue, &self.casc);
                                                    gpu.push_chat(msg, [0.45, 0.95, 0.55, 1.0]);
                                                }
                                            }
                                            "/played" => {
                                                let secs = gpu.start_time.elapsed().as_secs();
                                                gpu.push_chat(
                                                    format!("Total time played this session: {}m {}s.", secs / 60, secs % 60),
                                                    [1.0, 0.90, 0.25, 1.0],
                                                );
                                            }
                                            "/time" => {
                                                let secs = std::time::SystemTime::now()
                                                    .duration_since(std::time::UNIX_EPOCH)
                                                    .map(|d| d.as_secs())
                                                    .unwrap_or(0);
                                                let hh = (secs % 86400) / 3600;
                                                let mm = (secs % 3600) / 60;
                                                gpu.push_chat(format!("Server Time: {hh:02}:{mm:02} UTC"), [1.0, 0.90, 0.25, 1.0]);
                                            }
                                            "/money" | "/gold" | "/coin" => {
                                                let copper = gpu
                                                    .world
                                                    .as_ref()
                                                    .and_then(|w| w.player.as_ref())
                                                    .map(|p| p.gold_copper)
                                                    .unwrap_or(0);
                                                let g = copper / 10000;
                                                let s = (copper % 10000) / 100;
                                                let c = copper % 100;
                                                gpu.push_chat(format!("Coin purse: {g}g {s}s {c}c"), [1.0, 0.88, 0.25, 1.0]);
                                            }
                                            "/camp" | "/logout" => {
                                                gpu.save_progress();
                                                gpu.enter_char_select(
                                                    &self.casc,
                                                    &self.ui_env,
                                                    &self.strings,
                                                    self.font.as_ref(),
                                                );
                                                return;
                                            }
                                            "/quit" | "/exit" => {
                                                gpu.save_progress();
                                                event_loop.exit();
                                                return;
                                            }
                                            "/cleartarget" => {
                                                if gpu.world.as_mut().is_some_and(|w| w.clear_target()) {
                                                    if let Some(a) = gpu.audio.as_ref() {
                                                        a.play_clear_target(&self.casc);
                                                    }
                                                }
                                            }
                                            "/targetenemy" => {
                                                if let Some(res) = gpu.world.as_mut().and_then(|w| w.target_nearest_by_attitude(false)) {
                                                    gpu.push_chat(res, [0.45, 0.95, 0.55, 1.0]);
                                                    if let Some(a) = gpu.audio.as_ref() {
                                                        a.play_select_target(&self.casc);
                                                    }
                                                } else {
                                                    gpu.push_chat("No nearby enemy target.", [1.0, 0.55, 0.35, 1.0]);
                                                }
                                            }
                                            "/targetfriend" => {
                                                if let Some(res) = gpu.world.as_mut().and_then(|w| w.target_nearest_by_attitude(true)) {
                                                    gpu.push_chat(res, [0.45, 0.95, 0.55, 1.0]);
                                                    if let Some(a) = gpu.audio.as_ref() {
                                                        a.play_select_target(&self.casc);
                                                    }
                                                } else {
                                                    gpu.push_chat("No nearby friendly target.", [1.0, 0.55, 0.35, 1.0]);
                                                }
                                            }
                                            "/face" => {
                                                if let Some(res) = gpu.world.as_mut().and_then(|w| w.face_target()) {
                                                    gpu.push_chat(res, [0.45, 0.95, 0.55, 1.0]);
                                                } else {
                                                    gpu.push_chat("Target someone first.", [1.0, 0.55, 0.35, 1.0]);
                                                }
                                            }
                                            "/bag" | "/bags" => {
                                                gpu.show_backpack = !gpu.show_backpack;
                                                if let Some(a) = gpu.audio.as_ref() {
                                                    a.play_button_click(&self.casc);
                                                }
                                            }
                                            "/map" => {
                                                gpu.show_world_map = !gpu.show_world_map;
                                                if gpu.show_world_map {
                                                    gpu.rebuild_world_map(&self.casc, self.font.as_ref(), None);
                                                }
                                                if let Some(a) = gpu.audio.as_ref() {
                                                    a.play_button_click(&self.casc);
                                                }
                                            }
                                            "/quests" | "/questlog" => {
                                                gpu.show_quest_log = !gpu.show_quest_log;
                                                if let Some(a) = gpu.audio.as_ref() {
                                                    a.play_button_click(&self.casc);
                                                }
                                            }
                                            "/spells" | "/spellbook" => {
                                                gpu.show_spellbook = !gpu.show_spellbook;
                                                if let Some(a) = gpu.audio.as_ref() {
                                                    a.play_button_click(&self.casc);
                                                }
                                            }
                                            "/talents" => {
                                                gpu.show_talents = !gpu.show_talents;
                                                if let Some(a) = gpu.audio.as_ref() {
                                                    a.play_button_click(&self.casc);
                                                }
                                            }
                                            "/respec" => {
                                                if let Some(m) = gpu.world.as_mut().and_then(|w| w.reset_talents()) {
                                                    gpu.push_chat(m, [1.0, 0.88, 0.25, 1.0]);
                                                }
                                            }
                                            "/char" => {
                                                gpu.show_character_frame = !gpu.show_character_frame;
                                                if let Some(a) = gpu.audio.as_ref() {
                                                    a.play_button_click(&self.casc);
                                                }
                                            }
                                            "/fps" => {
                                                gpu.show_fps = !gpu.show_fps;
                                                gpu.push_chat(
                                                    if gpu.show_fps { "FPS display enabled." } else { "FPS display hidden." },
                                                    [0.80, 0.90, 1.0, 1.0],
                                                );
                                            }
                                            "/music" => {
                                                if let Some(on) = gpu.audio.as_mut().map(|a| a.toggle_music()) {
                                                    gpu.push_chat(
                                                        if on { "Music enabled." } else { "Music muted." },
                                                        [0.80, 0.90, 1.0, 1.0],
                                                    );
                                                }
                                            }
                                            "/sound" | "/sfx" => {
                                                if let Some(on) = gpu.audio.as_mut().map(|a| a.toggle_sfx()) {
                                                    gpu.push_chat(
                                                        if on { "Sound effects enabled." } else { "Sound effects muted." },
                                                        [0.80, 0.90, 1.0, 1.0],
                                                    );
                                                }
                                            }
                                            "/nameplates" => {
                                                gpu.show_nameplates = !gpu.show_nameplates;
                                                gpu.push_chat(
                                                    if gpu.show_nameplates {
                                                        "Enemy & NPC nameplates shown."
                                                    } else {
                                                        "Nameplates hidden."
                                                    },
                                                    [0.80, 0.90, 1.0, 1.0],
                                                );
                                            }
                                            "/save" => {
                                                gpu.save_progress();
                                                gpu.push_chat("Progress saved.", [0.45, 0.95, 0.55, 1.0]);
                                            }
                                            "/disconnect" => {
                                                if gpu.world_session.take().is_some() {
                                                    gpu.push_chat("Disconnected from realm.", [1.0, 0.88, 0.25, 1.0]);
                                                } else {
                                                    gpu.push_chat("Not connected to a realm.", [1.0, 0.55, 0.35, 1.0]);
                                                }
                                            }
                                            "/home" | "/bind" => {
                                                let hz = gpu
                                                    .world
                                                    .as_ref()
                                                    .map(|w| w.hearth_zone.as_str())
                                                    .unwrap_or("Goldshire Inn");
                                                gpu.push_chat(
                                                    format!("Hearthstone is bound to {hz}."),
                                                    [1.0, 0.90, 0.25, 1.0],
                                                );
                                            }
                                            "/clear" => {
                                                gpu.chat_lines.clear();
                                            }
                                            "/stats" => {
                                                if let Some(wr) = gpu.world.as_ref() {
                                                    if let Some(p) = wr.player.as_ref() {
                                                        let bless = if p.blessing_sec > 0.0 { 5 } else { 0 };
                                                        let ap = 22 + (p.level as i32 - 1) * 6 + p.talent_ranks[0] as i32 * 5 + p.weapon_bonus + bless;
                                                        let qdone = wr.quests.iter().filter(|q| q.completed).count();
                                                        gpu.push_chat(
                                                            format!(
                                                                "Lv.{} {} | HP {}/{} | AP {} | Quests {}/{} | Areas {}",
                                                                p.level,
                                                                gpu.selected_race.display_name(),
                                                                p.hp,
                                                                p.max_hp,
                                                                ap,
                                                                qdone,
                                                                wr.quests.len(),
                                                                wr.discovered_count()
                                                            ),
                                                            [1.0, 0.90, 0.25, 1.0],
                                                        );
                                                    }
                                                }
                                            }
                                            "/keys" | "/controls" => {
                                                gpu.push_chat("Move: WASD, Space, Shift, X sit, R auto-run | Combat: 1-3, 5 heal, 7 potion, 8 frost, 9 shout, Tab", [0.75, 0.88, 1.0, 1.0]);
                                                gpu.push_chat("Panels: C stats, P spells, N talents, L quests, B bag, M map, V nameplates", [0.75, 0.88, 1.0, 1.0]);
                                                gpu.push_chat("Other: 4/H mount, 6 hearth, Ctrl+R FPS, Ctrl+M/S audio, Alt+Z hide UI", [0.75, 0.88, 1.0, 1.0]);
                                            }
                                            "/selljunk" | "/sell" => {
                                                let msg = gpu.world.as_mut().and_then(|w| {
                                                    if w.merchant_in_range() {
                                                        w.sell_all_junk()
                                                    } else {
                                                        Some("Target a nearby friendly NPC first.".into())
                                                    }
                                                });
                                                if let Some(m) = msg {
                                                    gpu.push_chat(m, [1.0, 0.88, 0.25, 1.0]);
                                                }
                                            }
                                            "/loc" | "/pos" => {
                                                if let Some(wr) = gpu.world.as_ref() {
                                                    if let Some(p) = wr.player.as_ref() {
                                                        let (loc_l, loc_r, loc_t, loc_b) = GpuState::world_map_bounds(&wr.map_name);
                                                        let cx = ((loc_l - p.pos.y) / (loc_l - loc_r) * 100.0).clamp(0.0, 99.9);
                                                        let cy = ((loc_t - p.pos.x) / (loc_t - loc_b) * 100.0).clamp(0.0, 99.9);
                                                        gpu.push_chat(
                                                            format!(
                                                                "{}: ({cx:.1}, {cy:.1}) | World: ({:.1}, {:.1}, {:.1})",
                                                                gpu.current_zone_name, p.pos.x, p.pos.y, p.pos.z
                                                            ),
                                                            [1.0, 0.90, 0.25, 1.0],
                                                        );
                                                    }
                                                }
                                            }
                                            "/mount" => {
                                                let race = gpu.selected_race;
                                                if let Some(w) = gpu.world.as_mut() {
                                                    match w.toggle_mount(&gpu.device, &gpu.queue, &self.casc, race) {
                                                        Ok(true) => gpu.push_chat("Summoned mount (+60% speed).", [0.85, 0.90, 1.0, 1.0]),
                                                        Ok(false) => gpu.push_chat("Dismounted.", [0.85, 0.90, 1.0, 1.0]),
                                                        Err(msg) => gpu.push_chat(msg, [1.0, 0.35, 0.35, 1.0]),
                                                    }
                                                }
                                            }
                                            "/hearth" => {
                                                if let Some(w) = gpu.world.as_mut() {
                                                    let msg = w.cast_hearthstone(&gpu.device, &gpu.queue, &self.casc);
                                                    gpu.push_chat(msg, [0.45, 0.95, 0.55, 1.0]);
                                                    gpu.last_area_id = None;
                                                    gpu.update_minimap(&self.casc);
                                                }
                                            }
                                            "/help" => {
                                                gpu.push_chat("Commands: /cast, /use, /tar, /targetenemy, /targetfriend, /face, /cleartarget, /interact, /goto, /loc, /sell, /mount, /hearth, /autorun, /roll, /flip, /afk, /dnd, /stats, /money, /time, /w, /r, /e, /yell, /dance, /cheer, /wave, /bow, /clap, /flex, /train, /oom, /joke, /flirt, /sit, /stand, /who, /played, /home, /stuck, /bag, /map, /quests, /spells, /talents, /respec, /char, /hideui, /fps, /music, /sound, /save, /connect, /disconnect, /camp, /quit, /clear, /help", [0.75, 0.88, 1.0, 1.0]);
                                            }
                                            _ => {
                                                if let Some(sp) = msg.strip_prefix("/cast ").map(|s| s.trim().to_ascii_lowercase()) {
                                                    let slot = match sp.as_str() {
                                                        "heroic strike" => Some(1),
                                                        "fireball" => Some(2),
                                                        "arcane explosion" => Some(3),
                                                        "holy light" => Some(5),
                                                        "frostbolt" => Some(8),
                                                        "battle shout" => Some(9),
                                                        _ => None,
                                                    };
                                                    if sp == "hearthstone" {
                                                        if let Some(w) = gpu.world.as_mut() {
                                                            let m = w.cast_hearthstone(&gpu.device, &gpu.queue, &self.casc);
                                                            gpu.push_chat(m, [0.45, 0.95, 0.55, 1.0]);
                                                            gpu.last_area_id = None;
                                                            gpu.update_minimap(&self.casc);
                                                        }
                                                    } else if let Some(s) = slot {
                                                        if let Some(w) = gpu.world.as_mut() {
                                                            let hits = w.perform_action(s);
                                                            if !hits.is_empty() {
                                                                gpu.handle_combat_hits(hits, &self.casc, self.font.as_ref());
                                                            } else if let Some(err) = w.take_action_error() {
                                                                gpu.push_chat(err, [1.0, 0.30, 0.30, 1.0]);
                                                            }
                                                        }
                                                    } else {
                                                        gpu.push_chat(format!("Unknown spell '{sp}'."), [1.0, 0.55, 0.35, 1.0]);
                                                    }
                                                } else if let Some(item) = msg.strip_prefix("/use ").map(|s| s.trim().to_ascii_lowercase()) {
                                                    match item.as_str() {
                                                        "potion" | "healing potion" | "minor healing potion" | "bread" | "tough hunk of bread" | "apple" | "red apple" => {
                                                            if let Some(w) = gpu.world.as_mut() {
                                                                let m = w.use_best_healing_item(&gpu.device, &gpu.queue, &self.casc);
                                                                let popup = w.take_heal_popup();
                                                                gpu.push_chat(m, [0.45, 0.95, 0.55, 1.0]);
                                                                if let Some((wpos, gain)) = popup {
                                                                    gpu.spawn_heal_popup(wpos, gain);
                                                                }
                                                                if let Some(a) = gpu.audio.as_ref() {
                                                                    a.play_button_click(&self.casc);
                                                                }
                                                            }
                                                        }
                                                        "hearthstone" => {
                                                            if let Some(w) = gpu.world.as_mut() {
                                                                let m = w.cast_hearthstone(&gpu.device, &gpu.queue, &self.casc);
                                                                gpu.push_chat(m, [0.45, 0.95, 0.55, 1.0]);
                                                                gpu.last_area_id = None;
                                                                gpu.update_minimap(&self.casc);
                                                            }
                                                        }
                                                        "mount" => {
                                                            let race = gpu.selected_race;
                                                            if let Some(w) = gpu.world.as_mut() {
                                                                match w.toggle_mount(&gpu.device, &gpu.queue, &self.casc, race) {
                                                                    Ok(true) => gpu.push_chat("Summoned mount (+60% speed).", [0.85, 0.90, 1.0, 1.0]),
                                                                    Ok(false) => gpu.push_chat("Dismounted.", [0.85, 0.90, 1.0, 1.0]),
                                                                    Err(m) => gpu.push_chat(m, [1.0, 0.35, 0.35, 1.0]),
                                                                }
                                                            }
                                                        }
                                                        _ => gpu.push_chat(format!("You do not have '{item}'."), [1.0, 0.55, 0.35, 1.0]),
                                                    }
                                                } else if msg == "/connect" || msg.starts_with("/connect ") {
                                                    let addr = msg.strip_prefix("/connect").map(|s| s.trim()).filter(|s| !s.is_empty()).unwrap_or("127.0.0.1:8085");
                                                    match wow_net::WorldSession::connect(addr) {
                                                        Ok(sess) => {
                                                            gpu.world_session = Some(sess);
                                                            gpu.net_sync_timer = 0.0;
                                                            gpu.push_chat(format!("Connected to world server at {addr}."), [0.45, 0.95, 0.55, 1.0]);
                                                        }
                                                        Err(e) => {
                                                            gpu.push_chat(format!("Could not connect to {addr}: {e}"), [1.0, 0.35, 0.35, 1.0]);
                                                        }
                                                    }
                                                } else if msg == "/afk" || msg.starts_with("/afk ") {
                                                    if gpu.afk_note.is_some() {
                                                        gpu.afk_note = None;
                                                        gpu.push_chat("You are no longer AFK.", [1.0, 0.90, 0.25, 1.0]);
                                                    } else {
                                                        let reason = msg.strip_prefix("/afk").map(|s| s.trim()).unwrap_or("");
                                                        let note = if reason.is_empty() { "Away from Keyboard".to_string() } else { reason.to_string() };
                                                        gpu.push_chat(format!("You are now AFK: {note}"), [1.0, 0.90, 0.25, 1.0]);
                                                        gpu.afk_note = Some(note);
                                                        gpu.dnd_note = None;
                                                    }
                                                } else if msg == "/dnd" || msg.starts_with("/dnd ") {
                                                    if gpu.dnd_note.is_some() {
                                                        gpu.dnd_note = None;
                                                        gpu.push_chat("You are no longer marked Do Not Disturb.", [1.0, 0.90, 0.25, 1.0]);
                                                    } else {
                                                        let reason = msg.strip_prefix("/dnd").map(|s| s.trim()).unwrap_or("");
                                                        let note = if reason.is_empty() { "Do Not Disturb".to_string() } else { reason.to_string() };
                                                        gpu.push_chat(format!("You are now DND: {note}"), [1.0, 0.90, 0.25, 1.0]);
                                                        gpu.dnd_note = Some(note);
                                                        gpu.afk_note = None;
                                                    }
                                                } else if msg == "/roll" || msg == "/random" || msg.starts_with("/roll ") || msg.starts_with("/random ") {
                                                    let arg = msg.split_once(' ').map(|(_, r)| r.trim()).unwrap_or("");
                                                    let (lo, hi) = if let Some((a, b)) = arg.split_once('-') {
                                                        let lo = a.trim().parse::<u32>().unwrap_or(1).max(1);
                                                        let hi = b.trim().parse::<u32>().unwrap_or(100).max(lo);
                                                        (lo, hi)
                                                    } else if let Ok(max_v) = arg.parse::<u32>() {
                                                        (1, max_v.max(1))
                                                    } else {
                                                        (1, 100)
                                                    };
                                                    let nanos = std::time::SystemTime::now()
                                                        .duration_since(std::time::UNIX_EPOCH)
                                                        .map(|d| d.subsec_nanos())
                                                        .unwrap_or(42);
                                                    let roll = lo + (nanos % (hi - lo + 1));
                                                    gpu.push_chat(
                                                        format!("{} rolls {roll} ({lo}-{hi})", gpu.selected_race.display_name()),
                                                        [1.0, 0.90, 0.25, 1.0],
                                                    );
                                                } else if msg == "/flip" {
                                                    let nanos = std::time::SystemTime::now()
                                                        .duration_since(std::time::UNIX_EPOCH)
                                                        .map(|d| d.subsec_nanos())
                                                        .unwrap_or(0);
                                                    let side = if nanos.is_multiple_of(2) { "Heads" } else { "Tails" };
                                                    gpu.push_chat(
                                                        format!("You flip a copper coin. It lands on {side}!"),
                                                        [1.0, 0.90, 0.25, 1.0],
                                                    );
                                                } else if let Some(tq) = msg.strip_prefix("/target ").or_else(|| msg.strip_prefix("/tar ")) {
                                                    if let Some(res) = gpu.world.as_mut().and_then(|w| w.target_by_name(tq)) {
                                                        gpu.push_chat(res, [0.45, 0.95, 0.55, 1.0]);
                                                        if let Some(a) = gpu.audio.as_ref() {
                                                            a.play_select_target(&self.casc);
                                                        }
                                                    } else {
                                                        gpu.push_chat(format!("No nearby target matching '{}'.", tq.trim()), [1.0, 0.55, 0.35, 1.0]);
                                                    }
                                                } else if let Some(dest) = msg.strip_prefix("/goto ").map(|s| s.trim().to_ascii_lowercase()) {
                                                    let coords = match dest.as_str() {
                                                        "goldshire" => Some(("Azeroth", -9460.0f32, 65.0f32, "Goldshire")),
                                                        "northshire" => Some(("Azeroth", -8920.0f32, -135.0f32, "Northshire Abbey")),
                                                        "stormwind" => Some(("Azeroth", -8913.0f32, 554.0f32, "Stormwind City")),
                                                        "ironforge" => Some(("Azeroth", -5032.0f32, -819.0f32, "Ironforge")),
                                                        "thelsamar" => Some(("Azeroth", -5400.0f32, -2920.0f32, "Thelsamar")),
                                                        "lakeshire" => Some(("Azeroth", -9220.0f32, -2150.0f32, "Lakeshire")),
                                                        "darkshire" => Some(("Azeroth", -10530.0f32, -1180.0f32, "Darkshire")),
                                                        "westfall" => Some(("Azeroth", -10520.0f32, 1050.0f32, "Westfall")),
                                                        "bootybay" => Some(("Azeroth", -14400.0f32, 490.0f32, "Booty Bay")),
                                                        "undercity" => Some(("Azeroth", 1585.0f32, 240.0f32, "Undercity")),
                                                        "orgrimmar" => Some(("Kalimdor", 1360.0f32, -4373.0f32, "Orgrimmar")),
                                                        "darnassus" => Some(("Kalimdor", 9950.0f32, 2280.0f32, "Darnassus")),
                                                        "thunderbluff" => Some(("Kalimdor", -1275.0f32, 120.0f32, "Thunder Bluff")),
                                                        "crossroads" => Some(("Kalimdor", -445.0f32, -2645.0f32, "The Crossroads")),
                                                        _ => None,
                                                    };
                                                    if let Some((map, tx, ty, label)) = coords {
                                                        if let Some(w) = gpu.world.as_mut() {
                                                            w.teleport_to(&gpu.device, &gpu.queue, &self.casc, map, tx, ty);
                                                            gpu.last_area_id = None;
                                                            gpu.update_minimap(&self.casc);
                                                        }
                                                        gpu.push_chat(format!("Teleported to {label}."), [0.45, 0.95, 0.55, 1.0]);
                                                    } else {
                                                        gpu.push_chat("Places: goldshire, northshire, stormwind, ironforge, thelsamar, lakeshire, darkshire, westfall, bootybay, undercity, orgrimmar, darnassus, thunderbluff, crossroads", [0.75, 0.88, 1.0, 1.0]);
                                                    }
                                                } else if let Some(emote_txt) = msg.strip_prefix("/e ").or_else(|| msg.strip_prefix("/me ")).or_else(|| msg.strip_prefix("/emote ")) {
                                                    let txt = emote_txt.trim();
                                                    if !txt.is_empty() {
                                                        gpu.push_chat(format!("{} {txt}", gpu.selected_race.display_name()), [1.0, 0.55, 0.25, 1.0]);
                                                    }
                                                } else if let Some(rest) = msg.strip_prefix("/w ").or_else(|| msg.strip_prefix("/whisper ")) {
                                                    if let Some((who, wmsg)) = rest.trim().split_once(' ') {
                                                        let wmsg = wmsg.trim();
                                                        if !wmsg.is_empty() {
                                                            gpu.last_whisper_target = Some(who.to_string());
                                                            gpu.push_chat(format!("To [{who}]: {wmsg}"), [1.0, 0.50, 1.0, 1.0]);
                                                        }
                                                    } else {
                                                        gpu.push_chat("Usage: /w <name> <message>", [1.0, 0.55, 0.35, 1.0]);
                                                    }
                                                } else if let Some(rmsg) = msg.strip_prefix("/r ").or_else(|| msg.strip_prefix("/reply ")) {
                                                    let rmsg = rmsg.trim();
                                                    if rmsg.is_empty() {
                                                        gpu.push_chat("Usage: /r <message>", [1.0, 0.55, 0.35, 1.0]);
                                                    } else if let Some(who) = gpu.last_whisper_target.clone() {
                                                        gpu.push_chat(format!("To [{who}]: {rmsg}"), [1.0, 0.50, 1.0, 1.0]);
                                                    } else {
                                                        gpu.push_chat("No one to reply to yet. Use /w <name> <message> first.", [1.0, 0.55, 0.35, 1.0]);
                                                    }
                                                } else if let Some(yell_msg) = msg.strip_prefix("/yell ").or_else(|| msg.strip_prefix("/y ")) {
                                                    gpu.push_chat(format!("[Yell] You yell: {}", yell_msg.trim()), [1.0, 0.25, 0.25, 1.0]);
                                                } else if let Some(say_msg) = msg.strip_prefix("/say ").or_else(|| msg.strip_prefix("/s ")) {
                                                    gpu.push_chat(format!("[Say] You say: {}", say_msg.trim()), [1.0, 1.0, 1.0, 1.0]);
                                                } else {
                                                    gpu.push_chat(format!("[Say] You say: {msg}"), [1.0, 1.0, 1.0, 1.0]);
                                                }
                                            }
                                        }
                                    } else if code == KeyCode::Escape {
                                        gpu.chat_draft.clear();
                                        gpu.chat_typing = false;
                                        gpu.chat_history_idx = None;
                                    } else if code == KeyCode::ArrowUp {
                                        if !gpu.chat_history.is_empty() {
                                            let next_idx = match gpu.chat_history_idx {
                                                None => gpu.chat_history.len() - 1,
                                                Some(i) => i.saturating_sub(1),
                                            };
                                            gpu.chat_history_idx = Some(next_idx);
                                            gpu.chat_draft = gpu.chat_history[next_idx].clone();
                                        }
                                    } else if code == KeyCode::ArrowDown {
                                        if let Some(i) = gpu.chat_history_idx {
                                            if i + 1 < gpu.chat_history.len() {
                                                gpu.chat_history_idx = Some(i + 1);
                                                gpu.chat_draft = gpu.chat_history[i + 1].clone();
                                            } else {
                                                gpu.chat_history_idx = None;
                                                gpu.chat_draft.clear();
                                            }
                                        }
                                    } else if code == KeyCode::Backspace {
                                        gpu.chat_draft.pop();
                                    } else if let Some(txt) = key_ev.text.as_deref() {
                                        for ch in txt.chars() {
                                            if !ch.is_control() && gpu.chat_draft.len() < 64 {
                                                gpu.chat_draft.push(ch);
                                            }
                                        }
                                    }
                                    gpu.rebuild_ui(
                                        &self.casc,
                                        &self.ui_env,
                                        self.frame_env.as_ref(),
                                        &self.strings,
                                        self.font.as_ref(),
                                    );
                                } else if gpu.screen == ClientScreen::World && code == KeyCode::Enter {
                                    gpu.chat_typing = true;
                                    gpu.chat_draft.clear();
                                    gpu.keys_down.clear();
                                    gpu.rebuild_ui(
                                        &self.casc,
                                        &self.ui_env,
                                        self.frame_env.as_ref(),
                                        &self.strings,
                                        self.font.as_ref(),
                                    );
                                } else if gpu.screen == ClientScreen::World {
                                    let mut hud_dirty = false;
                                    let teleport_dest = match code {
                                        KeyCode::F5 => Some(("Azeroth", -9460.0f32, 65.0f32)),
                                        KeyCode::F6 => Some(("Azeroth", -8913.0f32, 554.0f32)),
                                        KeyCode::F7 => Some(("Azeroth", -5032.0f32, -819.0f32)),
                                        KeyCode::F8 => Some(("Kalimdor", 1360.0f32, -4373.0f32)),
                                        _ => None,
                                    };
                                    if let Some((map, tx, ty)) = teleport_dest {
                                        if let Some(w) = gpu.world.as_mut() {
                                            w.teleport_to(&gpu.device, &gpu.queue, &self.casc, map, tx, ty);
                                            gpu.last_area_id = None;
                                            gpu.update_minimap(&self.casc);
                                            if gpu.show_world_map && gpu.worldmap_map != map {
                                                gpu.rebuild_world_map(&self.casc, self.font.as_ref(), None);
                                            }
                                            hud_dirty = true;
                                        }
                                    } else if code == KeyCode::KeyM
                                        && (gpu.keys_down.contains(&KeyCode::ControlLeft)
                                            || gpu.keys_down.contains(&KeyCode::ControlRight))
                                    {
                                        if let Some(on) = gpu.audio.as_mut().map(|a| a.toggle_music()) {
                                            gpu.push_chat(
                                                if on { "Music enabled." } else { "Music muted." },
                                                [0.80, 0.90, 1.0, 1.0],
                                            );
                                            hud_dirty = true;
                                        }
                                    } else if code == KeyCode::KeyS
                                        && (gpu.keys_down.contains(&KeyCode::ControlLeft)
                                            || gpu.keys_down.contains(&KeyCode::ControlRight))
                                    {
                                        if let Some(on) = gpu.audio.as_mut().map(|a| a.toggle_sfx()) {
                                            gpu.push_chat(
                                                if on { "Sound effects enabled." } else { "Sound effects muted." },
                                                [0.80, 0.90, 1.0, 1.0],
                                            );
                                            hud_dirty = true;
                                        }
                                    } else if code == KeyCode::KeyM {
                                        gpu.show_world_map = !gpu.show_world_map;
                                        if gpu.show_world_map {
                                            gpu.rebuild_world_map(&self.casc, self.font.as_ref(), None);
                                        }
                                        if let Some(a) = gpu.audio.as_ref() {
                                            a.play_button_click(&self.casc);
                                        }
                                    } else if code == KeyCode::KeyC {
                                        gpu.show_character_frame = !gpu.show_character_frame;
                                        if let Some(a) = gpu.audio.as_ref() {
                                            a.play_button_click(&self.casc);
                                        }
                                        hud_dirty = true;
                                    } else if code == KeyCode::KeyP {
                                        gpu.show_spellbook = !gpu.show_spellbook;
                                        if let Some(a) = gpu.audio.as_ref() {
                                            a.play_button_click(&self.casc);
                                        }
                                        hud_dirty = true;
                                    } else if code == KeyCode::KeyL {
                                        gpu.show_quest_log = !gpu.show_quest_log;
                                        if let Some(a) = gpu.audio.as_ref() {
                                            a.play_button_click(&self.casc);
                                        }
                                        hud_dirty = true;
                                    } else if code == KeyCode::KeyB {
                                        gpu.show_backpack = !gpu.show_backpack;
                                        if let Some(a) = gpu.audio.as_ref() {
                                            a.play_button_click(&self.casc);
                                        }
                                        hud_dirty = true;
                                    } else if code == KeyCode::KeyN {
                                        gpu.show_talents = !gpu.show_talents;
                                        if let Some(a) = gpu.audio.as_ref() {
                                            a.play_button_click(&self.casc);
                                        }
                                        hud_dirty = true;
                                    } else if code == KeyCode::KeyF {
                                        if let Some(msg) =
                                            gpu.world.as_mut().and_then(|w| w.interact_with_target())
                                        {
                                            gpu.show_merchant = !gpu.show_merchant;
                                            gpu.push_chat(msg, [0.45, 0.95, 0.55, 1.0]);
                                            if let Some(a) = gpu.audio.as_ref() {
                                                a.play_button_click(&self.casc);
                                            }
                                            hud_dirty = true;
                                        }
                                    } else if code == KeyCode::KeyH || code == KeyCode::Digit4 {
                                        let race = gpu.selected_race;
                                        if let Some(w) = gpu.world.as_mut() {
                                            match w.toggle_mount(&gpu.device, &gpu.queue, &self.casc, race) {
                                                Ok(true) => gpu.push_chat("Summoned mount (+60% speed).", [0.85, 0.90, 1.0, 1.0]),
                                                Ok(false) => gpu.push_chat("Dismounted.", [0.85, 0.90, 1.0, 1.0]),
                                                Err(msg) => gpu.push_chat(msg, [1.0, 0.35, 0.35, 1.0]),
                                            }
                                            if let Some(a) = gpu.audio.as_ref() {
                                                a.play_button_click(&self.casc);
                                            }
                                            hud_dirty = true;
                                        }
                                    } else if code == KeyCode::KeyX {
                                        let sat = gpu
                                            .world
                                            .as_mut()
                                            .and_then(|w| w.player.as_mut())
                                            .and_then(|p| {
                                                if !p.in_combat && !p.submerged {
                                                    p.is_sitting = !p.is_sitting;
                                                    Some(p.is_sitting)
                                                } else {
                                                    None
                                                }
                                            });
                                        if let Some(sitting) = sat {
                                            gpu.push_chat(
                                                if sitting { "You sit down to rest (2x regen)." } else { "You stand up." },
                                                [0.80, 0.90, 1.0, 1.0],
                                            );
                                            hud_dirty = true;
                                        }
                                    } else if code == KeyCode::Home {
                                        if let Some(w) = gpu.world.as_mut() {
                                            w.camera.orbit_dist = 9.0;
                                            w.camera.pitch = -0.22;
                                        }
                                    } else if code == KeyCode::PageUp || code == KeyCode::PageDown {
                                        if let Some(w) = gpu.world.as_mut() {
                                            let delta = if code == KeyCode::PageUp { -2.0 } else { 2.0 };
                                            w.camera.orbit_dist = (w.camera.orbit_dist + delta).clamp(0.0, 28.0);
                                        }
                                    } else if code == KeyCode::KeyV {
                                        gpu.show_nameplates = !gpu.show_nameplates;
                                        gpu.push_chat(
                                            if gpu.show_nameplates {
                                                "Enemy & NPC nameplates shown."
                                            } else {
                                                "Nameplates hidden."
                                            },
                                            [0.80, 0.90, 1.0, 1.0],
                                        );
                                        hud_dirty = true;
                                    } else if code == KeyCode::Tab {
                                        if let Some(w) = gpu.world.as_mut() {
                                            if w.cycle_target() {
                                                if let Some(a) = gpu.audio.as_ref() {
                                                    a.play_select_target(&self.casc);
                                                }
                                                hud_dirty = true;
                                            }
                                        }
                                    } else if code == KeyCode::KeyR
                                        && (gpu.keys_down.contains(&KeyCode::ControlLeft)
                                            || gpu.keys_down.contains(&KeyCode::ControlRight))
                                    {
                                        gpu.show_fps = !gpu.show_fps;
                                        hud_dirty = true;
                                    } else if code == KeyCode::NumLock || code == KeyCode::KeyR {
                                        gpu.auto_run = !gpu.auto_run;
                                        gpu.push_chat(
                                            if gpu.auto_run {
                                                "Auto-Run enabled (W or S to stop)."
                                            } else {
                                                "Auto-Run disabled."
                                            },
                                            [0.80, 0.90, 1.0, 1.0],
                                        );
                                        hud_dirty = true;
                                    } else if code == KeyCode::KeyW || code == KeyCode::KeyS {
                                        gpu.auto_run = false;
                                    } else if code == KeyCode::Slash || code == KeyCode::NumpadDivide {
                                        if let Some(w) = gpu.world.as_mut() {
                                            if let Some(p) = w.player.as_mut() {
                                                p.walk_mode = !p.walk_mode;
                                            }
                                        }
                                    } else if code == KeyCode::Digit6 {
                                        if let Some(w) = gpu.world.as_mut() {
                                            let msg = w.cast_hearthstone(&gpu.device, &gpu.queue, &self.casc);
                                            gpu.push_chat(msg, [0.45, 0.95, 0.55, 1.0]);
                                            if let Some(a) = gpu.audio.as_ref() {
                                                a.play_button_click(&self.casc);
                                            }
                                            hud_dirty = true;
                                        }
                                    } else if code == KeyCode::Digit7 {
                                        if let Some(w) = gpu.world.as_mut() {
                                            let msg = w.use_best_healing_item(&gpu.device, &gpu.queue, &self.casc);
                                            let popup = w.take_heal_popup();
                                            gpu.push_chat(msg, [0.45, 0.95, 0.55, 1.0]);
                                            if let Some((wpos, gain)) = popup {
                                                gpu.spawn_heal_popup(wpos, gain);
                                            }
                                            if let Some(a) = gpu.audio.as_ref() {
                                                a.play_button_click(&self.casc);
                                            }
                                            hud_dirty = true;
                                        }
                                    } else if code == KeyCode::Escape {
                                        if gpu.show_world_map {
                                            gpu.show_world_map = false;
                                            if let Some(a) = gpu.audio.as_ref() {
                                                a.play_clear_target(&self.casc);
                                            }
                                        } else if gpu.show_character_frame
                                            || gpu.show_spellbook
                                            || gpu.show_quest_log
                                            || gpu.show_backpack
                                            || gpu.show_talents
                                            || gpu.show_merchant
                                        {
                                            gpu.show_character_frame = false;
                                            gpu.show_spellbook = false;
                                            gpu.show_quest_log = false;
                                            gpu.show_backpack = false;
                                            gpu.show_talents = false;
                                            gpu.show_merchant = false;
                                            if let Some(a) = gpu.audio.as_ref() {
                                                a.play_clear_target(&self.casc);
                                            }
                                            hud_dirty = true;
                                        } else if gpu.show_game_menu {
                                            gpu.show_game_menu = false;
                                            if let Some(a) = gpu.audio.as_ref() {
                                                a.play_clear_target(&self.casc);
                                            }
                                            hud_dirty = true;
                                        } else if gpu.world.as_mut().is_some_and(|w| w.clear_target()) {
                                            if let Some(a) = gpu.audio.as_ref() {
                                                a.play_clear_target(&self.casc);
                                            }
                                            hud_dirty = true;
                                        } else {
                                            gpu.show_game_menu = true;
                                            if let Some(a) = gpu.audio.as_ref() {
                                                a.play_button_click(&self.casc);
                                            }
                                            hud_dirty = true;
                                        }
                                    } else {
                                        let slot = match code {
                                            KeyCode::Digit1 => Some(1),
                                            KeyCode::Digit2 => Some(2),
                                            KeyCode::Digit3 => Some(3),
                                            KeyCode::Digit5 => Some(5),
                                            KeyCode::Digit8 => Some(8),
                                            KeyCode::Digit9 => Some(9),
                                            _ => None,
                                        };
                                        if let (Some(s), Some(w)) = (slot, gpu.world.as_mut()) {
                                            let hits = w.perform_action(s);
                                            if !hits.is_empty() {
                                                gpu.handle_combat_hits(
                                                    hits,
                                                    &self.casc,
                                                    self.font.as_ref(),
                                                );
                                            } else if let Some(err) = w.take_action_error() {
                                                gpu.push_chat(err, [1.0, 0.30, 0.30, 1.0]);
                                            }
                                            hud_dirty = true;
                                        }
                                    }
                                    if hud_dirty {
                                        gpu.rebuild_ui(
                                            &self.casc,
                                            &self.ui_env,
                                            self.frame_env.as_ref(),
                                            &self.strings,
                                            self.font.as_ref(),
                                        );
                                    }
                                }
                            }
                            ElementState::Released => {
                                gpu.keys_down.remove(&code);
                            }
                        }
                    }
                }
            }
            WindowEvent::MouseInput { state, button, .. } => {
                if button == MouseButton::Right {
                    if let Some(gpu) = self.gpu.as_mut() {
                        if state == ElementState::Pressed {
                            gpu.rmb_down = true;
                            gpu.rmb_press_pos = Some(gpu.cursor_pos);
                        } else {
                            gpu.rmb_down = false;
                            gpu.last_cursor = None;
                            let is_click = gpu.rmb_press_pos.take().is_some_and(|(sx, sy)| {
                                let (cx, cy) = gpu.cursor_pos;
                                (cx - sx).hypot(cy - sy) < 6.0
                            });
                            if is_click && gpu.screen == ClientScreen::World {
                                let (px, py) = gpu.cursor_pos;
                                let w = gpu.config.width;
                                let h = gpu.config.height;
                                let picked = gpu.world.as_mut().is_some_and(|wr| {
                                    wr.pick_target_at_screen(px as f32, py as f32, w, h)
                                });
                                if picked {
                                    let is_friendly = gpu
                                        .world
                                        .as_ref()
                                        .and_then(|wr| wr.target_info())
                                        .is_some_and(|ti| ti.is_friendly);
                                    if is_friendly {
                                        if let Some(msg) = gpu
                                            .world
                                            .as_mut()
                                            .and_then(|wr| wr.interact_with_target())
                                        {
                                            gpu.show_merchant = !gpu.show_merchant;
                                            gpu.push_chat(msg, [0.45, 0.95, 0.55, 1.0]);
                                        }
                                    } else if let Some(wr) = gpu.world.as_mut() {
                                        let hits = wr.perform_action(1);
                                        if !hits.is_empty() {
                                            gpu.handle_combat_hits(
                                                hits,
                                                &self.casc,
                                                self.font.as_ref(),
                                            );
                                        } else if let Some(a) = gpu.audio.as_ref() {
                                            a.play_select_target(&self.casc);
                                        }
                                    }
                                    gpu.rebuild_ui(
                                        &self.casc,
                                        &self.ui_env,
                                        self.frame_env.as_ref(),
                                        &self.strings,
                                        self.font.as_ref(),
                                    );
                                }
                            }
                        }
                    }
                } else if button == MouseButton::Left {
                    if let Some(gpu) = self.gpu.as_mut() {
                        gpu.lmb_down = state == ElementState::Pressed;
                    }
                    if state == ElementState::Pressed {
                        if let Some(gpu) = self.gpu.as_mut() {
                        let (px, py) = gpu.cursor_pos;
                        if gpu.screen == ClientScreen::World {
                            let mut handled_hud = false;
                            if gpu.show_world_map {
                                let w = gpu.config.width.max(1) as f32;
                                let h = gpu.config.height.max(1) as f32;
                                let ui_h = 768.0f32;
                                let ui_w = ui_h * (w / h);
                                let ux = (px as f32 / w) * ui_w;
                                let uy = ui_h - (py as f32 / h) * ui_h;
                                let mr = gpu.worldmap_rect;
                                let sw_left = mr.right - 200.0;
                                let sw_bottom = mr.top - 36.0;
                                let sw_right = mr.right - 12.0;
                                let sw_top = mr.top - 10.0;
                                if ux >= sw_left && ux <= sw_right && uy >= sw_bottom && uy <= sw_top {
                                    let next_map = if gpu.worldmap_map == "Kalimdor" {
                                        "Azeroth"
                                    } else {
                                        "Kalimdor"
                                    };
                                    gpu.rebuild_world_map(&self.casc, self.font.as_ref(), Some(next_map));
                                    if let Some(a) = gpu.audio.as_ref() {
                                        a.play_button_click(&self.casc);
                                    }
                                } else if ux >= mr.left && ux <= mr.right && uy >= mr.bottom && uy <= mr.top {
                                    let u = ((ux - mr.left) / mr.width()).clamp(0.0, 1.0);
                                    let v = ((mr.top - uy) / mr.height()).clamp(0.0, 1.0);
                                    let map = gpu.worldmap_map.clone();
                                    let (loc_l, loc_r, loc_t, loc_b) = GpuState::world_map_bounds(&map);
                                    let wy = loc_l - u * (loc_l - loc_r);
                                    let wx = loc_t - v * (loc_t - loc_b);
                                    if let Some(wr) = gpu.world.as_mut() {
                                        wr.teleport_to(&gpu.device, &gpu.queue, &self.casc, &map, wx, wy);
                                        gpu.last_area_id = None;
                                        gpu.update_minimap(&self.casc);
                                        gpu.rebuild_ui(
                                            &self.casc,
                                            &self.ui_env,
                                            self.frame_env.as_ref(),
                                            &self.strings,
                                            self.font.as_ref(),
                                        );
                                    }
                                    if let Some(a) = gpu.audio.as_ref() {
                                        a.play_button_click(&self.casc);
                                    }
                                }
                                handled_hud = true;
                            }
                            if !handled_hud && gpu.show_hud {
                                if let Some(btn_name) = gpu.hit_test_button(px, py) {
                                    let lower = btn_name.to_ascii_lowercase();
                                    if lower.contains("gamemenubuttonquit") {
                                        gpu.save_progress();
                                        event_loop.exit();
                                        return;
                                    } else if lower.contains("gamemenubuttonlogout") {
                                        gpu.save_progress();
                                        gpu.show_game_menu = false;
                                        gpu.enter_char_select(
                                            &self.casc,
                                            &self.ui_env,
                                            &self.strings,
                                            self.font.as_ref(),
                                        );
                                        if let Some(a) = gpu.audio.as_ref() {
                                            a.play_button_click(&self.casc);
                                        }
                                        handled_hud = true;
                                    } else if lower.contains("gamemenubuttoncontinue") {
                                        gpu.show_game_menu = false;
                                        gpu.rebuild_ui(
                                            &self.casc,
                                            &self.ui_env,
                                            self.frame_env.as_ref(),
                                            &self.strings,
                                            self.font.as_ref(),
                                        );
                                        if let Some(a) = gpu.audio.as_ref() {
                                            a.play_clear_target(&self.casc);
                                        }
                                        handled_hud = true;
                                    } else if lower.contains("minimapzoomin") {
                                        gpu.minimap_zoom_yards =
                                            (gpu.minimap_zoom_yards - 50.0).clamp(120.0, 420.0);
                                        gpu.update_minimap(&self.casc);
                                        if let Some(a) = gpu.audio.as_ref() {
                                            a.play_button_click(&self.casc);
                                        }
                                        handled_hud = true;
                                    } else if lower.contains("minimapzoomout") {
                                        gpu.minimap_zoom_yards =
                                            (gpu.minimap_zoom_yards + 50.0).clamp(120.0, 420.0);
                                        gpu.update_minimap(&self.casc);
                                        if let Some(a) = gpu.audio.as_ref() {
                                            a.play_button_click(&self.casc);
                                        }
                                        handled_hud = true;
                                    } else if let Some(m_id) = lower.strip_prefix("micro:") {
                                        match m_id {
                                            "char" => gpu.show_character_frame = !gpu.show_character_frame,
                                            "spells" => gpu.show_spellbook = !gpu.show_spellbook,
                                            "talents" => gpu.show_talents = !gpu.show_talents,
                                            "quests" => gpu.show_quest_log = !gpu.show_quest_log,
                                            "map" => {
                                                gpu.show_world_map = !gpu.show_world_map;
                                                if gpu.show_world_map {
                                                    gpu.rebuild_world_map(&self.casc, self.font.as_ref(), None);
                                                }
                                            }
                                            "bag" => gpu.show_backpack = !gpu.show_backpack,
                                            _ => {}
                                        }
                                        gpu.rebuild_ui(
                                            &self.casc,
                                            &self.ui_env,
                                            self.frame_env.as_ref(),
                                            &self.strings,
                                            self.font.as_ref(),
                                        );
                                        if let Some(a) = gpu.audio.as_ref() {
                                            a.play_button_click(&self.casc);
                                        }
                                        handled_hud = true;
                                    } else if let Some(b_str) = lower.strip_prefix("buy:") {
                                        if let Ok(bi) = b_str.parse::<usize>() {
                                            if let Some(m) =
                                                gpu.world.as_mut().and_then(|wr| wr.buy_merchant_item(bi))
                                            {
                                                gpu.push_chat(m, [1.0, 0.88, 0.25, 1.0]);
                                                gpu.rebuild_ui(
                                                    &self.casc,
                                                    &self.ui_env,
                                                    self.frame_env.as_ref(),
                                                    &self.strings,
                                                    self.font.as_ref(),
                                                );
                                            }
                                            if let Some(a) = gpu.audio.as_ref() {
                                                a.play_button_click(&self.casc);
                                            }
                                            handled_hud = true;
                                        }
                                    } else if lower == "selljunk" {
                                        if let Some(m) =
                                            gpu.world.as_mut().and_then(|wr| wr.sell_all_junk())
                                        {
                                            gpu.push_chat(m, [0.45, 0.95, 0.55, 1.0]);
                                            gpu.rebuild_ui(
                                                &self.casc,
                                                &self.ui_env,
                                                self.frame_env.as_ref(),
                                                &self.strings,
                                                self.font.as_ref(),
                                            );
                                        }
                                        if let Some(a) = gpu.audio.as_ref() {
                                            a.play_button_click(&self.casc);
                                        }
                                        handled_hud = true;
                                    } else if let Some(t_str) = lower.strip_prefix("talent:") {
                                        if let Ok(ti) = t_str.parse::<usize>() {
                                            let msg = gpu
                                                .world
                                                .as_mut()
                                                .and_then(|wr| wr.spend_talent(ti));
                                            if let Some(m) = msg {
                                                gpu.push_chat(m, [1.0, 0.88, 0.25, 1.0]);
                                                gpu.rebuild_ui(
                                                    &self.casc,
                                                    &self.ui_env,
                                                    self.frame_env.as_ref(),
                                                    &self.strings,
                                                    self.font.as_ref(),
                                                );
                                            }
                                            if let Some(a) = gpu.audio.as_ref() {
                                                a.play_button_click(&self.casc);
                                            }
                                            handled_hud = true;
                                        }
                                    } else if lower == "respec" {
                                        if let Some(m) = gpu.world.as_mut().and_then(|wr| wr.reset_talents()) {
                                            gpu.push_chat(m, [1.0, 0.88, 0.25, 1.0]);
                                            gpu.rebuild_ui(
                                                &self.casc,
                                                &self.ui_env,
                                                self.frame_env.as_ref(),
                                                &self.strings,
                                                self.font.as_ref(),
                                            );
                                        }
                                        if let Some(a) = gpu.audio.as_ref() {
                                            a.play_button_click(&self.casc);
                                        }
                                        handled_hud = true;
                                    } else if let Some(slot_str) = lower.strip_prefix("bagslot:") {
                                        if let Ok(slot_i) = slot_str.parse::<usize>() {
                                            let msg = gpu.world.as_mut().and_then(|wr| {
                                                wr.use_bag_slot(
                                                    slot_i,
                                                    &gpu.device,
                                                    &gpu.queue,
                                                    &self.casc,
                                                )
                                            });
                                            let popup = gpu.world.as_mut().and_then(|wr| wr.take_heal_popup());
                                            if let Some(m) = msg {
                                                gpu.push_chat(m, [0.45, 0.95, 0.55, 1.0]);
                                                if let Some((wpos, gain)) = popup {
                                                    gpu.spawn_heal_popup(wpos, gain);
                                                }
                                                gpu.last_area_id = None;
                                                gpu.update_minimap(&self.casc);
                                                gpu.rebuild_ui(
                                                    &self.casc,
                                                    &self.ui_env,
                                                    self.frame_env.as_ref(),
                                                    &self.strings,
                                                    self.font.as_ref(),
                                                );
                                            }
                                            if let Some(a) = gpu.audio.as_ref() {
                                                a.play_button_click(&self.casc);
                                            }
                                            handled_hud = true;
                                        }
                                    } else if let Some(slot_str) = lower.strip_prefix("actionbutton") {
                                        if let Ok(slot) = slot_str.parse::<u8>() {
                                            if slot == 4 {
                                                let race = gpu.selected_race;
                                                if let Some(wr) = gpu.world.as_mut() {
                                                    match wr.toggle_mount(&gpu.device, &gpu.queue, &self.casc, race) {
                                                        Ok(true) => gpu.push_chat("Summoned mount (+60% speed).", [0.85, 0.90, 1.0, 1.0]),
                                                        Ok(false) => gpu.push_chat("Dismounted.", [0.85, 0.90, 1.0, 1.0]),
                                                        Err(msg) => gpu.push_chat(msg, [1.0, 0.35, 0.35, 1.0]),
                                                    }
                                                }
                                                if let Some(a) = gpu.audio.as_ref() {
                                                    a.play_button_click(&self.casc);
                                                }
                                                handled_hud = true;
                                            } else if slot == 6 {
                                                if let Some(wr) = gpu.world.as_mut() {
                                                    let msg = wr.cast_hearthstone(
                                                        &gpu.device,
                                                        &gpu.queue,
                                                        &self.casc,
                                                    );
                                                    gpu.push_chat(msg, [0.45, 0.95, 0.55, 1.0]);
                                                }
                                                if let Some(a) = gpu.audio.as_ref() {
                                                    a.play_button_click(&self.casc);
                                                }
                                                handled_hud = true;
                                            } else if slot == 7 {
                                                if let Some(wr) = gpu.world.as_mut() {
                                                    let msg = wr.use_best_healing_item(
                                                        &gpu.device,
                                                        &gpu.queue,
                                                        &self.casc,
                                                    );
                                                    let popup = wr.take_heal_popup();
                                                    gpu.push_chat(msg, [0.45, 0.95, 0.55, 1.0]);
                                                    if let Some((wpos, gain)) = popup {
                                                        gpu.spawn_heal_popup(wpos, gain);
                                                    }
                                                }
                                                if let Some(a) = gpu.audio.as_ref() {
                                                    a.play_button_click(&self.casc);
                                                }
                                                handled_hud = true;
                                            } else {
                                                let hits = gpu
                                                    .world
                                                    .as_mut()
                                                    .map(|wr| wr.perform_action(slot))
                                                    .unwrap_or_default();
                                                if !hits.is_empty() {
                                                    gpu.handle_combat_hits(
                                                        hits,
                                                        &self.casc,
                                                        self.font.as_ref(),
                                                    );
                                                    gpu.rebuild_ui(
                                                        &self.casc,
                                                        &self.ui_env,
                                                        self.frame_env.as_ref(),
                                                        &self.strings,
                                                        self.font.as_ref(),
                                                    );
                                                } else {
                                                    if let Some(err) = gpu.world.as_mut().and_then(|wr| wr.take_action_error()) {
                                                        gpu.push_chat(err, [1.0, 0.30, 0.30, 1.0]);
                                                        gpu.rebuild_ui(
                                                            &self.casc,
                                                            &self.ui_env,
                                                            self.frame_env.as_ref(),
                                                            &self.strings,
                                                            self.font.as_ref(),
                                                        );
                                                    }
                                                    if let Some(a) = gpu.audio.as_ref() {
                                                        a.play_button_click(&self.casc);
                                                    }
                                                }
                                                handled_hud = true;
                                            }
                                        }
                                    }
                                }
                            }
                            if !handled_hud {
                                let w = gpu.config.width;
                                let h = gpu.config.height;
                                let picked = gpu.world.as_mut().is_some_and(|wr| {
                                    wr.pick_target_at_screen(px as f32, py as f32, w, h)
                                });
                                if picked {
                                    if let Some(a) = gpu.audio.as_ref() {
                                        a.play_select_target(&self.casc);
                                    }
                                    gpu.rebuild_ui(
                                        &self.casc,
                                        &self.ui_env,
                                        self.frame_env.as_ref(),
                                        &self.strings,
                                        self.font.as_ref(),
                                    );
                                }
                            }
                        } else if let Some(btn_name) = gpu.hit_test_button(px, py) {
                            if let Some(a) = gpu.audio.as_ref() {
                                a.play_button_click(&self.casc);
                            }
                            let lower = btn_name.to_ascii_lowercase();
                                if lower.contains("exit") || lower.contains("quit") {
                                    event_loop.exit();
                                } else if lower.contains("enterworld") {
                                    let _ = gpu;
                                    self.ensure_frame_env();
                                    if let Some(gpu) = self.gpu.as_mut() {
                                        gpu.enter_world(
                                            &self.casc,
                                            &self.ui_env,
                                            self.frame_env.as_ref(),
                                            &self.strings,
                                            self.font.as_ref(),
                                        );
                                    }
                                } else if lower.contains("back") {
                                    gpu.enter_login(
                                        &self.casc,
                                        &self.ui_env,
                                        &self.strings,
                                        self.font.as_ref(),
                                    );
                                } else if lower.contains("login") || lower.contains("reconnect") {
                                    gpu.enter_char_select(
                                        &self.casc,
                                        &self.ui_env,
                                        &self.strings,
                                        self.font.as_ref(),
                                    );
                                }
                            }
                        }
                    }
                }
            }
            WindowEvent::CursorMoved { position, .. } => {
                if let Some(gpu) = self.gpu.as_mut() {
                    gpu.cursor_pos = (position.x, position.y);
                    if gpu.rmb_down && gpu.screen == ClientScreen::World {
                        if let Some((lx, ly)) = gpu.last_cursor {
                            let dx = (position.x - lx) as f32;
                            let dy = (position.y - ly) as f32;
                            if let Some(world) = gpu.world.as_mut() {
                                world.camera.yaw -= dx * 0.005;
                                world.camera.pitch =
                                    (world.camera.pitch - dy * 0.005).clamp(-1.45, 1.45);
                            }
                        }
                        gpu.last_cursor = Some((position.x, position.y));
                    }
                }
            }
            WindowEvent::MouseWheel { delta, .. } => {
                if let Some(gpu) = self.gpu.as_mut() {
                    if let Some(w) = gpu.world.as_mut() {
                        let dy = match delta {
                            winit::event::MouseScrollDelta::LineDelta(_, y) => y,
                            winit::event::MouseScrollDelta::PixelDelta(p) => (p.y / 40.0) as f32,
                        };
                        w.camera.orbit_dist = (w.camera.orbit_dist - dy * 1.2).clamp(0.0, 28.0);
                    }
                }
            }
            WindowEvent::Resized(new_size) => {
                if let Some(gpu) = self.gpu.as_mut() {
                    gpu.resize(
                        new_size.width,
                        new_size.height,
                        &self.casc,
                        &self.ui_env,
                        self.frame_env.as_ref(),
                        &self.strings,
                        self.font.as_ref(),
                    );
                    gpu.window.request_redraw();
                }
            }
            WindowEvent::RedrawRequested => {
                if let Some(gpu) = self.gpu.as_mut() {
                    gpu.render(
                        &self.casc,
                        &self.ui_env,
                        self.frame_env.as_ref(),
                        &self.strings,
                        &self.area_names,
                        self.font.as_ref(),
                    );
                    gpu.window.request_redraw();
                }
            }
            _ => {}
        }
    }
}

fn find_game_dir() -> PathBuf {
    if let Some(arg) = std::env::args().nth(1) {
        return PathBuf::from(arg);
    }
    PathBuf::from(r"G:\G Cortana\Projects\WoW-1.14.2-Rust\game-client-v1142")
}

fn main() {
    let game_dir = find_game_dir();
    let casc = CascArchive::open(&game_dir).unwrap_or_else(|e| {
        panic!("Failed to open WoW 1.14.2 CASC archive at {}: {e}", game_dir.display())
    });
    let ui_env = UiEnvironment::load_toc(&casc, "Interface\\GlueXML\\GlueXML_Vanilla.toc")
        .expect("Failed to load GlueXML_Vanilla.toc");
    let strings = StringTable::load_glue_strings(&casc);
    let font = casc
        .read_by_path("Fonts\\FRIZQT__.TTF")
        .ok()
        .and_then(|bytes| FontRasterizer::from_ttf(&bytes));
    let area_names = casc
        .read_by_path("DBFilesClient\\AreaTable.db2")
        .ok()
        .and_then(|raw| parse_wdc3(&raw).ok())
        .map(|tbl| tbl.build_id_string_map(4))
        .unwrap_or_default();

    println!(
        "Loaded WoW {} ({} CASC files, {} GlueXML files, {} templates, {} areas, font={})",
        casc.version,
        casc.file_count(),
        ui_env.loaded_xml_count,
        ui_env.templates.len(),
        area_names.len(),
        font.is_some()
    );

    let event_loop = EventLoop::new().expect("create event loop");
    let mut app = ClientApp {
        casc,
        ui_env,
        frame_env: None,
        area_names,
        strings,
        font,
        gpu: None,
    };
    event_loop.run_app(&mut app).expect("run event loop");
}
