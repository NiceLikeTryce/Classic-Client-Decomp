//! Exact WoW Classic 1.14.2 M2 (MD21/MD20) + SKIN decoder with accurate bone
//! hierarchy, `M2CompQuat` unpacking, track interpolation, and embedded cameras.

use glam::{Mat4, Quat, Vec2, Vec3};

#[derive(Debug)]
pub enum M2Error {
    InvalidMagic,
    Truncated,
    MissingChunk(&'static str),
}

impl std::fmt::Display for M2Error {
    fn fmt(&self, f: &mut std::fmt::Formatter<'_>) -> std::fmt::Result {
        match self {
            Self::InvalidMagic => write!(f, "not an MD20/MD21 M2 file"),
            Self::Truncated => write!(f, "truncated M2 or SKIN data"),
            Self::MissingChunk(c) => write!(f, "missing required M2 chunk {c}"),
        }
    }
}

impl std::error::Error for M2Error {}

#[derive(Debug, Clone, Copy)]
pub struct M2Vertex {
    pub pos: Vec3,
    pub bone_weights: [u8; 4],
    pub bone_indices: [u8; 4],
    pub normal: Vec3,
    pub uv0: Vec2,
    pub uv1: Vec2,
}

#[derive(Debug, Clone)]
pub struct M2TextureDef {
    pub tex_type: u32,
    pub flags: u32,
    pub filename: String,
    pub file_data_id: Option<u32>,
}

#[derive(Debug, Clone, Copy)]
pub struct M2Material {
    pub flags: u16,
    pub blending_mode: u16,
}

#[derive(Debug, Clone)]
pub struct M2Track<T> {
    pub interpolation_type: u16,
    pub global_sequence: i16,
    pub timestamps: Vec<Vec<u32>>,
    pub values: Vec<Vec<T>>,
    /// Raw `(count, offset)` descriptors per sequence so external `.anim` files can hydrate missing tracks.
    pub raw_ts_refs: Vec<(usize, usize)>,
    pub raw_val_refs: Vec<(usize, usize)>,
}

impl<T: Clone> M2Track<T> {
    fn sample_with<F>(&self, seq_idx: usize, time_ms: u32, default_val: T, interp: F) -> T
    where
        F: Fn(&T, &T, f32) -> T,
    {
        let Some(times) = self.timestamps.get(seq_idx) else {
            return default_val;
        };
        let Some(vals) = self.values.get(seq_idx) else {
            return default_val;
        };
        if times.is_empty() || vals.is_empty() {
            return default_val;
        }
        if times.len() == 1 || time_ms <= times[0] {
            return vals[0].clone();
        }
        let last = times.len().min(vals.len()) - 1;
        if time_ms >= times[last] {
            return vals[last].clone();
        }
        // Binary search for surrounding keyframes
        let idx = times.partition_point(|&t| t <= time_ms).saturating_sub(1);
        let next = (idx + 1).min(last);
        let t0 = times[idx];
        let t1 = times[next];
        if t1 <= t0 || self.interpolation_type == 0 {
            return vals[idx].clone();
        }
        let alpha = (time_ms - t0) as f32 / (t1 - t0) as f32;
        interp(&vals[idx], &vals[next], alpha)
    }
}

#[derive(Debug, Clone)]
pub struct M2Bone {
    pub key_bone_id: i32,
    pub flags: u32,
    pub parent_bone: i16,
    pub submesh_id: u16,
    pub translation: M2Track<Vec3>,
    pub rotation: M2Track<Quat>,
    pub scale: M2Track<Vec3>,
    pub pivot: Vec3,
}

#[derive(Debug, Clone, Copy)]
pub struct M2Sequence {
    pub id: u16,
    pub variation_index: u16,
    pub duration: u32,
    pub movespeed: f32,
    pub flags: u32,
    pub alias_next: u16,
}

#[derive(Debug, Clone)]
pub struct M2Camera {
    pub cam_type: u32,
    pub far_clip: f32,
    pub near_clip: f32,
    pub position_base: Vec3,
    pub target_base: Vec3,
    pub fov_rad: f32,
}

#[derive(Debug, Clone, Copy)]
pub struct AnimFileRef {
    pub anim_id: u16,
    pub sub_anim_id: u16,
    pub file_data_id: u32,
}

#[derive(Debug, Clone)]
pub struct M2Model {
    pub name: String,
    pub version: u32,
    pub global_sequences: Vec<u32>,
    pub sequences: Vec<M2Sequence>,
    pub bones: Vec<M2Bone>,
    pub vertices: Vec<M2Vertex>,
    pub textures: Vec<M2TextureDef>,
    pub materials: Vec<M2Material>,
    pub tex_lookup: Vec<u16>,
    pub cameras: Vec<M2Camera>,
    pub skin_fdids: Vec<u32>,
    pub anim_files: Vec<AnimFileRef>,
}

#[derive(Debug, Clone)]
pub struct M2SkinBatch {
    pub submesh_id: u16,
    pub vertex_start: u32,
    pub vertex_count: u32,
    pub index_start: u32,
    pub index_count: u32,
    pub material_index: u16,
    pub texture_index: u16,
}

#[derive(Debug, Clone)]
pub struct M2Skin {
    pub indices: Vec<u32>,
    pub batches: Vec<M2SkinBatch>,
}

/// Exact WoW M2 compressed 16-bit quaternion unpacking.
#[inline]
pub fn unpack_comp_quat(raw: [i16; 4]) -> Quat {
    let unpack = |v: i16| -> f32 {
        if v < 0 {
            (v as f32 + 32768.0) / 32767.0
        } else {
            (v as f32 - 32767.0) / 32767.0
        }
    };
    let q = Quat::from_xyzw(
        unpack(raw[0]),
        unpack(raw[1]),
        unpack(raw[2]),
        unpack(raw[3]),
    );
    if q.length_squared() > 1e-8 {
        q.normalize()
    } else {
        Quat::IDENTITY
    }
}

#[inline]
fn read_u16(b: &[u8], off: usize) -> Result<u16, M2Error> {
    let s: [u8; 2] = b.get(off..off + 2).ok_or(M2Error::Truncated)?.try_into().unwrap();
    Ok(u16::from_le_bytes(s))
}

#[inline]
fn read_i16(b: &[u8], off: usize) -> Result<i16, M2Error> {
    let s: [u8; 2] = b.get(off..off + 2).ok_or(M2Error::Truncated)?.try_into().unwrap();
    Ok(i16::from_le_bytes(s))
}

#[inline]
fn read_u32(b: &[u8], off: usize) -> Result<u32, M2Error> {
    let s: [u8; 4] = b.get(off..off + 4).ok_or(M2Error::Truncated)?.try_into().unwrap();
    Ok(u32::from_le_bytes(s))
}

#[inline]
fn read_i32(b: &[u8], off: usize) -> Result<i32, M2Error> {
    let s: [u8; 4] = b.get(off..off + 4).ok_or(M2Error::Truncated)?.try_into().unwrap();
    Ok(i32::from_le_bytes(s))
}

#[inline]
fn read_f32(b: &[u8], off: usize) -> Result<f32, M2Error> {
    let s: [u8; 4] = b.get(off..off + 4).ok_or(M2Error::Truncated)?.try_into().unwrap();
    Ok(f32::from_le_bytes(s))
}

#[inline]
fn read_vec3(b: &[u8], off: usize) -> Result<Vec3, M2Error> {
    Ok(Vec3::new(
        read_f32(b, off)?,
        read_f32(b, off + 4)?,
        read_f32(b, off + 8)?,
    ))
}

#[inline]
fn read_array_hdr(b: &[u8], off: usize) -> Result<(usize, usize), M2Error> {
    let count = read_u32(b, off)? as usize;
    let offset = read_u32(b, off + 4)? as usize;
    Ok((count, offset))
}

fn read_track<T, F>(md20: &[u8], off: usize, elem_size: usize, parse_elem: F) -> Result<M2Track<T>, M2Error>
where
    F: Fn(&[u8], usize) -> Result<T, M2Error>,
{
    let interpolation_type = read_u16(md20, off)?;
    let global_sequence = read_i16(md20, off + 2)?;
    let (ts_n, ts_off) = read_array_hdr(md20, off + 4)?;
    let (val_n, val_off) = read_array_hdr(md20, off + 12)?;

    let mut timestamps = Vec::with_capacity(ts_n);
    let mut raw_ts_refs = Vec::with_capacity(ts_n);
    for i in 0..ts_n {
        let (cnt, sub_off) = read_array_hdr(md20, ts_off + i * 8)?;
        raw_ts_refs.push((cnt, sub_off));
        let mut seq_ts = Vec::with_capacity(cnt);
        if sub_off + cnt * 4 <= md20.len() {
            for j in 0..cnt {
                seq_ts.push(read_u32(md20, sub_off + j * 4)?);
            }
        }
        timestamps.push(seq_ts);
    }

    let mut values = Vec::with_capacity(val_n);
    let mut raw_val_refs = Vec::with_capacity(val_n);
    for i in 0..val_n {
        let (cnt, sub_off) = read_array_hdr(md20, val_off + i * 8)?;
        raw_val_refs.push((cnt, sub_off));
        let mut seq_vals = Vec::with_capacity(cnt);
        if sub_off + cnt * elem_size <= md20.len() {
            for j in 0..cnt {
                seq_vals.push(parse_elem(md20, sub_off + j * elem_size)?);
            }
        }
        values.push(seq_vals);
    }

    Ok(M2Track {
        interpolation_type,
        global_sequence,
        timestamps,
        values,
        raw_ts_refs,
        raw_val_refs,
    })
}

pub fn parse_m2(data: &[u8]) -> Result<M2Model, M2Error> {
    if data.len() < 8 {
        return Err(M2Error::Truncated);
    }

    let mut md20_slice: Option<&[u8]> = None;
    let mut skin_fdids = Vec::new();
    let mut txids: Vec<u32> = Vec::new();
    let mut anim_files: Vec<AnimFileRef> = Vec::new();

    if &data[0..4] == b"MD21" {
        let mut pos = 0usize;
        while pos + 8 <= data.len() {
            let tag = &data[pos..pos + 4];
            let len = read_u32(data, pos + 4)? as usize;
            let start = pos + 8;
            let end = (start + len).min(data.len());
            let payload = &data[start..end];
            match tag {
                b"MD21" => md20_slice = Some(payload),
                b"SFID" => {
                    for &chunk in payload.as_chunks::<4>().0 {
                        skin_fdids.push(u32::from_le_bytes(chunk));
                    }
                }
                b"TXID" => {
                    for &chunk in payload.as_chunks::<4>().0 {
                        txids.push(u32::from_le_bytes(chunk));
                    }
                }
                b"AFID" => {
                    for chunk in payload.as_chunks::<8>().0 {
                        anim_files.push(AnimFileRef {
                            anim_id: u16::from_le_bytes([chunk[0], chunk[1]]),
                            sub_anim_id: u16::from_le_bytes([chunk[2], chunk[3]]),
                            file_data_id: u32::from_le_bytes([chunk[4], chunk[5], chunk[6], chunk[7]]),
                        });
                    }
                }
                _ => {}
            }
            pos = start + len;
        }
    } else if &data[0..4] == b"MD20" {
        md20_slice = Some(data);
    } else {
        return Err(M2Error::InvalidMagic);
    }

    let md20 = md20_slice.ok_or(M2Error::MissingChunk("MD21"))?;
    if md20.len() < 0x130 || &md20[0..4] != b"MD20" {
        return Err(M2Error::InvalidMagic);
    }

    let version = read_u32(md20, 0x04)?;
    let (name_len, name_off) = read_array_hdr(md20, 0x08)?;
    let name = if name_len > 0 && name_off + name_len <= md20.len() {
        String::from_utf8_lossy(&md20[name_off..name_off + name_len])
            .trim_end_matches('\0')
            .to_string()
    } else {
        String::new()
    };

    let (gs_n, gs_off) = read_array_hdr(md20, 0x14)?;
    let mut global_sequences = Vec::with_capacity(gs_n);
    for i in 0..gs_n {
        if gs_off + (i + 1) * 4 <= md20.len() {
            global_sequences.push(read_u32(md20, gs_off + i * 4)?);
        }
    }

    // M2Sequence: 64 bytes each at header 0x1C (WoW 3.x+ / Classic 1.14.2 layout)
    let (seq_n, seq_off) = read_array_hdr(md20, 0x1C)?;
    let mut sequences = Vec::with_capacity(seq_n);
    for i in 0..seq_n {
        let base = seq_off + i * 64;
        if base + 64 > md20.len() {
            break;
        }
        sequences.push(M2Sequence {
            id: read_u16(md20, base)?,
            variation_index: read_u16(md20, base + 2)?,
            duration: read_u32(md20, base + 4)?,
            movespeed: read_f32(md20, base + 8)?,
            flags: read_u32(md20, base + 12)?,
            alias_next: read_u16(md20, base + 62)?,
        });
    }

    // M2CompBone: 88 bytes each at header 0x2C
    let (bone_n, bone_off) = read_array_hdr(md20, 0x2C)?;
    let mut bones = Vec::with_capacity(bone_n);
    for i in 0..bone_n {
        let base = bone_off + i * 88;
        if base + 88 > md20.len() {
            break;
        }
        let key_bone_id = read_i32(md20, base)?;
        let flags = read_u32(md20, base + 4)?;
        let parent_bone = read_i16(md20, base + 8)?;
        let submesh_id = read_u16(md20, base + 10)?;
        // 0x10..0x24: translation (20B), 0x24..0x38: rotation (20B), 0x38..0x4C: scale (20B), 0x4C..0x58: pivot (12B)
        let translation = read_track(md20, base + 0x10, 12, read_vec3)?;
        let rotation = read_track(md20, base + 0x24, 8, |b, o| {
            Ok(unpack_comp_quat([
                read_i16(b, o)?,
                read_i16(b, o + 2)?,
                read_i16(b, o + 4)?,
                read_i16(b, o + 6)?,
            ]))
        })?;
        let scale = read_track(md20, base + 0x38, 12, read_vec3)?;
        let pivot = read_vec3(md20, base + 0x4C)?;
        bones.push(M2Bone {
            key_bone_id,
            flags,
            parent_bone,
            submesh_id,
            translation,
            rotation,
            scale,
            pivot,
        });
    }

    // M2Vertex: 48 bytes each at header 0x3C
    let (vert_n, vert_off) = read_array_hdr(md20, 0x3C)?;
    let mut vertices = Vec::with_capacity(vert_n);
    for i in 0..vert_n {
        let base = vert_off + i * 48;
        if base + 48 > md20.len() {
            break;
        }
        vertices.push(M2Vertex {
            pos: read_vec3(md20, base)?,
            bone_weights: md20[base + 12..base + 16].try_into().unwrap(),
            bone_indices: md20[base + 16..base + 20].try_into().unwrap(),
            normal: read_vec3(md20, base + 20)?,
            uv0: Vec2::new(read_f32(md20, base + 32)?, read_f32(md20, base + 36)?),
            uv1: Vec2::new(read_f32(md20, base + 40)?, read_f32(md20, base + 44)?),
        });
    }

    // M2Texture: 16 bytes each at header 0x50
    let (tex_n, tex_off) = read_array_hdr(md20, 0x50)?;
    let mut textures = Vec::with_capacity(tex_n);
    for i in 0..tex_n {
        let base = tex_off + i * 16;
        if base + 16 > md20.len() {
            break;
        }
        let tex_type = read_u32(md20, base)?;
        let flags = read_u32(md20, base + 4)?;
        let (fn_len, fn_off) = read_array_hdr(md20, base + 8)?;
        let filename = if fn_len > 0 && fn_off + fn_len <= md20.len() {
            String::from_utf8_lossy(&md20[fn_off..fn_off + fn_len])
                .trim_end_matches('\0')
                .to_string()
        } else {
            String::new()
        };
        textures.push(M2TextureDef {
            tex_type,
            flags,
            filename,
            file_data_id: txids.get(i).copied().filter(|&id| id != 0),
        });
    }

    // M2Material: 4 bytes each at header 0x70
    let (mat_n, mat_off) = read_array_hdr(md20, 0x70)?;
    let mut materials = Vec::with_capacity(mat_n);
    for i in 0..mat_n {
        let base = mat_off + i * 4;
        if base + 4 > md20.len() {
            break;
        }
        materials.push(M2Material {
            flags: read_u16(md20, base)?,
            blending_mode: read_u16(md20, base + 2)?,
        });
    }

    // Texture lookup table (u16 each) at header 0x80
    let (tl_n, tl_off) = read_array_hdr(md20, 0x80)?;
    let mut tex_lookup = Vec::with_capacity(tl_n);
    for i in 0..tl_n {
        if tl_off + (i + 1) * 2 <= md20.len() {
            tex_lookup.push(read_u16(md20, tl_off + i * 2)?);
        }
    }

    // M2Camera: 116 bytes each (version >= 271 has FoV track instead of float, 0x110 header offset)
    let (cam_n, cam_off) = read_array_hdr(md20, 0x110)?;
    let mut cameras = Vec::with_capacity(cam_n);
    for i in 0..cam_n {
        let base = cam_off + i * 116;
        if base + 116 > md20.len() {
            break;
        }
        let cam_type = read_u32(md20, base)?;
        let far_clip = read_f32(md20, base + 4)?;
        let near_clip = read_f32(md20, base + 8)?;
        // position_base at +0x20 (after 20B pos track at +0x0C), target_base at +0x40 (after 20B target track at +0x2C)
        let position_base = read_vec3(md20, base + 0x20)?;
        let target_base = read_vec3(md20, base + 0x40)?;
        let fov_track = read_track(md20, base + 0x60, 4, read_f32).ok();
        let fov_rad = fov_track
            .as_ref()
            .and_then(|tr| tr.values.first())
            .and_then(|v| v.first().copied())
            .filter(|&f| f > 0.1 && f < 3.0)
            .unwrap_or(0.785);
        cameras.push(M2Camera {
            cam_type,
            far_clip: far_clip.max(10.0),
            near_clip: near_clip.max(0.1),
            position_base,
            target_base,
            fov_rad,
        });
    }

    Ok(M2Model {
        name,
        version,
        global_sequences,
        sequences,
        bones,
        vertices,
        textures,
        materials,
        tex_lookup,
        cameras,
        skin_fdids,
        anim_files,
    })
}

pub fn parse_skin(data: &[u8]) -> Result<M2Skin, M2Error> {
    if data.len() < 44 || &data[0..4] != b"SKIN" {
        return Err(M2Error::InvalidMagic);
    }
    let (vert_n, vert_off) = read_array_hdr(data, 0x04)?;
    let (tri_n, tri_off) = read_array_hdr(data, 0x0C)?;
    let (sub_n, sub_off) = read_array_hdr(data, 0x1C)?;
    let (bat_n, bat_off) = read_array_hdr(data, 0x24)?;

    let mut vert_lut = Vec::with_capacity(vert_n);
    for i in 0..vert_n {
        vert_lut.push(read_u16(data, vert_off + i * 2)? as u32);
    }

    let mut indices = Vec::with_capacity(tri_n);
    for i in 0..tri_n {
        let local_idx = read_u16(data, tri_off + i * 2)? as usize;
        indices.push(*vert_lut.get(local_idx).unwrap_or(&0));
    }

    // M2SkinSection: 48 bytes each
    let mut submeshes = Vec::with_capacity(sub_n);
    for i in 0..sub_n {
        let base = sub_off + i * 48;
        if base + 48 > data.len() {
            break;
        }
        let submesh_id = read_u16(data, base)?;
        let level = read_u16(data, base + 2)? as u32;
        let vertex_start = read_u16(data, base + 4)? as u32;
        let vertex_count = read_u16(data, base + 6)? as u32;
        let index_start = (level << 16) | (read_u16(data, base + 8)? as u32);
        let index_count = read_u16(data, base + 10)? as u32;
        submeshes.push((submesh_id, vertex_start, vertex_count, index_start, index_count));
    }

    // M2Batch: 24 bytes each
    let mut batches = Vec::with_capacity(bat_n);
    for i in 0..bat_n {
        let base = bat_off + i * 24;
        if base + 24 > data.len() {
            break;
        }
        let skin_sec = read_u16(data, base + 4)? as usize;
        let material_index = read_u16(data, base + 10)?;
        let texture_combo_index = read_u16(data, base + 16)?;
        if let Some(&(sid, vs, vc, is, ic)) = submeshes.get(skin_sec) {
            batches.push(M2SkinBatch {
                submesh_id: sid,
                vertex_start: vs,
                vertex_count: vc,
                index_start: is,
                index_count: ic,
                material_index,
                texture_index: texture_combo_index,
            });
        }
    }

    Ok(M2Skin { indices, batches })
}

impl M2Model {
    /// Resolve `M2Sequence.alias_next` chain when `(flags & 0x40) != 0` so aliased animations never T-pose.
    pub fn resolve_sequence_idx(&self, mut seq_idx: usize) -> usize {
        for _ in 0..8 {
            let Some(seq) = self.sequences.get(seq_idx) else {
                break;
            };
            if (seq.flags & 0x40) != 0 && (seq.alias_next as usize) < self.sequences.len() {
                let next = seq.alias_next as usize;
                if next == seq_idx {
                    break;
                }
                seq_idx = next;
            } else {
                break;
            }
        }
        seq_idx
    }

    /// Find the external `.anim` FileDataID for a sequence index if `(seq.flags & 0x20) == 0`.
    pub fn external_anim_fdid(&self, seq_idx: usize) -> Option<u32> {
        let resolved = self.resolve_sequence_idx(seq_idx);
        let seq = self.sequences.get(resolved)?;
        if (seq.flags & 0x20) != 0 {
            return None;
        }
        self.anim_files
            .iter()
            .find(|a| a.anim_id == seq.id && a.sub_anim_id == seq.variation_index && a.file_data_id != 0)
            .map(|a| a.file_data_id)
    }

    /// Hydrate bone animation tracks for `seq_idx` from a loaded `.anim` file (`AFM2` chunk or raw).
    pub fn apply_external_anim(&mut self, seq_idx: usize, anim_raw: &[u8]) {
        let seq_idx = self.resolve_sequence_idx(seq_idx);
        // Strip AFM2 chunk wrapper if present (WoW 8.x+ / Classic 1.14.2)
        let payload = if anim_raw.len() >= 8 && &anim_raw[0..4] == b"AFM2" {
            let len = u32::from_le_bytes(anim_raw[4..8].try_into().unwrap()) as usize;
            &anim_raw[8..(8 + len).min(anim_raw.len())]
        } else {
            anim_raw
        };

        for b in &mut self.bones {
            hydrate_track(&mut b.translation, seq_idx, payload, 12, read_vec3);
            hydrate_track(&mut b.rotation, seq_idx, payload, 8, |buf, o| {
                Ok(unpack_comp_quat([
                    read_i16(buf, o)?,
                    read_i16(buf, o + 2)?,
                    read_i16(buf, o + 4)?,
                    read_i16(buf, o + 6)?,
                ]))
            });
            hydrate_track(&mut b.scale, seq_idx, payload, 12, read_vec3);
        }
    }

    /// Compute exact world-space bone matrices for `seq_idx` at `time_ms` using
    /// Blizzard's pivot -> scale -> rotate -> translate -> unpivot -> parent chain.
    pub fn compute_bone_matrices(&self, seq_idx: usize, time_ms: u32) -> Vec<Mat4> {
        let resolved = self.resolve_sequence_idx(seq_idx);
        let n = self.bones.len();
        let mut world = vec![Mat4::IDENTITY; n];
        let mut computed = vec![false; n];

        for i in 0..n {
            self.eval_bone(i, resolved, time_ms, &mut world, &mut computed);
        }
        world
    }

    fn eval_bone(
        &self,
        i: usize,
        seq_idx: usize,
        time_ms: u32,
        world: &mut [Mat4],
        computed: &mut [bool],
    ) {
        if computed[i] {
            return;
        }
        let b = &self.bones[i];
        let t_time = self.resolve_track_time(b.translation.global_sequence, seq_idx, time_ms);
        let r_time = self.resolve_track_time(b.rotation.global_sequence, seq_idx, time_ms);
        let s_time = self.resolve_track_time(b.scale.global_sequence, seq_idx, time_ms);

        let trans = b.translation.sample_with(
            if b.translation.global_sequence >= 0 { 0 } else { seq_idx },
            t_time,
            Vec3::ZERO,
            |a, c, t| a.lerp(*c, t),
        );
        let rot = b.rotation.sample_with(
            if b.rotation.global_sequence >= 0 { 0 } else { seq_idx },
            r_time,
            Quat::IDENTITY,
            |a, c, t| a.slerp(*c, t),
        );
        let scale = b.scale.sample_with(
            if b.scale.global_sequence >= 0 { 0 } else { seq_idx },
            s_time,
            Vec3::ONE,
            |a, c, t| a.lerp(*c, t),
        );

        let local = Mat4::from_translation(b.pivot)
            * Mat4::from_translation(trans)
            * Mat4::from_quat(rot)
            * Mat4::from_scale(scale)
            * Mat4::from_translation(-b.pivot);

        let parent = b.parent_bone;
        if parent >= 0 && (parent as usize) < self.bones.len() && (parent as usize) != i {
            let p = parent as usize;
            self.eval_bone(p, seq_idx, time_ms, world, computed);
            world[i] = world[p] * local;
        } else {
            world[i] = local;
        }
        computed[i] = true;
    }

    fn resolve_track_time(&self, global_seq: i16, seq_idx: usize, time_ms: u32) -> u32 {
        if global_seq >= 0 {
            let dur = self
                .global_sequences
                .get(global_seq as usize)
                .copied()
                .unwrap_or(0);
            if dur > 0 { time_ms % dur } else { 0 }
        } else {
            let dur = self.sequences.get(seq_idx).map(|s| s.duration).unwrap_or(0);
            if dur > 0 { time_ms % dur } else { 0 }
        }
    }
}

fn hydrate_track<T, F>(
    track: &mut M2Track<T>,
    seq_idx: usize,
    payload: &[u8],
    elem_size: usize,
    parse_elem: F,
) where
    F: Fn(&[u8], usize) -> Result<T, M2Error>,
{
    if track.global_sequence >= 0 {
        return;
    }
    if let Some(&(cnt, off)) = track.raw_ts_refs.get(seq_idx) {
        if cnt > 0 && off + cnt * 4 <= payload.len() {
            let mut ts = Vec::with_capacity(cnt);
            for j in 0..cnt {
                if let Ok(v) = read_u32(payload, off + j * 4) {
                    ts.push(v);
                }
            }
            if let Some(slot) = track.timestamps.get_mut(seq_idx) {
                *slot = ts;
            }
        }
    }
    if let Some(&(cnt, off)) = track.raw_val_refs.get(seq_idx) {
        if cnt > 0 && off + cnt * elem_size <= payload.len() {
            let mut vals = Vec::with_capacity(cnt);
            for j in 0..cnt {
                if let Ok(v) = parse_elem(payload, off + j * elem_size) {
                    vals.push(v);
                }
            }
            if let Some(slot) = track.values.get_mut(seq_idx) {
                *slot = vals;
            }
        }
    }
}
