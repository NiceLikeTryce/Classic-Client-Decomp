//! Exact WoW Classic 1.14.2 split-ADT terrain + MDDF/MODF asset placement decoder.
//!
//! Coordinate conventions match Blizzard's native world space (Z-up, right-handed):
//! - Tile size = `533.3333333333` yards (`1600 / 3`)
//! - Chunk size = `33.3333333333` yards (`tile / 16`)
//! - Map half-extent = `17066.6666666667` yards (`32 * tile`)

use glam::{Mat4, Vec3};

pub const TILE_SIZE: f32 = 533.333_3;
pub const CHUNK_SIZE: f32 = TILE_SIZE / 16.0;
pub const UNIT_SIZE: f32 = CHUNK_SIZE / 8.0;
pub const MAP_HALF: f32 = 32.0 * TILE_SIZE;

#[derive(Debug)]
pub enum AdtError {
    Truncated,
    InvalidFormat(String),
}

impl std::fmt::Display for AdtError {
    fn fmt(&self, f: &mut std::fmt::Formatter<'_>) -> std::fmt::Result {
        match self {
            Self::Truncated => write!(f, "truncated ADT data"),
            Self::InvalidFormat(s) => write!(f, "invalid ADT: {s}"),
        }
    }
}

impl std::error::Error for AdtError {}

#[derive(Debug, Clone)]
pub struct TerrainLayer {
    pub texture_id: u32,
    pub flags: u32,
    pub mcal_offset: u32,
    /// Optional 64x64 8-bit alpha mask (layers 1..=3).
    pub alpha_64x64: Option<Vec<u8>>,
}

#[derive(Debug, Clone)]
pub struct TerrainChunk {
    pub index_x: u32,
    pub index_y: u32,
    pub area_id: u32,
    pub base_pos: Vec3,
    /// 145 height offsets (9x9 outer + 8x8 inner interleaved).
    pub heights: [f32; 145],
    /// 145 unit normals in WoW Z-up world space.
    pub normals: [Vec3; 145],
    /// 16-bit hole bitmask (low-res 4x4 holes per chunk).
    pub holes: u16,
    /// Texture layer indices into `AdtTile::textures` / `AdtTile::texture_fdids`.
    pub texture_ids: Vec<u32>,
    /// Detailed texture layers with decoded 64x64 MCAL alpha splat maps.
    pub layers: Vec<TerrainLayer>,
}

#[derive(Debug, Clone)]
pub struct DoodadPlacement {
    pub unique_id: u32,
    pub name_or_fdid: AssetRef,
    pub world_pos: Vec3,
    pub rotation_deg: Vec3,
    pub scale: f32,
    pub flags: u16,
}

#[derive(Debug, Clone)]
pub struct WmoPlacement {
    pub unique_id: u32,
    pub name_or_fdid: AssetRef,
    pub world_pos: Vec3,
    pub rotation_deg: Vec3,
    pub scale: f32,
    pub flags: u16,
    pub doodad_set: u16,
}

#[derive(Debug, Clone)]
pub enum AssetRef {
    Path(String),
    FileDataId(u32),
}

#[derive(Debug, Clone)]
pub struct WaterQuad {
    pub corners: [[f32; 3]; 4],
    pub liquid_type: u16,
}

#[derive(Debug, Clone, Default)]
pub struct AdtTile {
    pub chunks: Vec<TerrainChunk>,
    pub textures: Vec<String>,
    pub texture_fdids: Vec<u32>,
    pub doodads: Vec<DoodadPlacement>,
    pub wmos: Vec<WmoPlacement>,
    pub water_quads: Vec<WaterQuad>,
}

/// Convert WoW Z-up world `(x, y)` coordinates into the containing ADT tile `(tile_x, tile_y)`.
#[inline]
pub fn world_pos_to_tile(x: f32, y: f32) -> (i32, i32) {
    let tx = ((MAP_HALF - y) / TILE_SIZE).floor() as i32;
    let ty = ((MAP_HALF - x) / TILE_SIZE).floor() as i32;
    (tx, ty)
}

/// Convert Blizzard MDDF/MODF corner-relative coordinates `[px, py, pz]`
/// to exact WoW Z-up world space matching `MCNK.base_pos`.
#[inline]
pub fn placement_to_world_pos(raw: [f32; 3]) -> Vec3 {
    Vec3::new(MAP_HALF - raw[2], MAP_HALF - raw[0], raw[1])
}

/// Build the exact world transform matrix for an MDDF/MODF placement.
#[inline]
pub fn placement_world_matrix(world_pos: Vec3, rot_deg: Vec3, scale: f32) -> Mat4 {
    // Blizzard ADT Euler order: yaw around Z (rot.y - 270 deg), pitch around Y (-rot.x), roll around X (rot.z)
    let yaw = (rot_deg.y - 270.0).to_radians();
    let pitch = (-rot_deg.x).to_radians();
    let roll = rot_deg.z.to_radians();
    Mat4::from_translation(world_pos)
        * Mat4::from_rotation_z(yaw)
        * Mat4::from_rotation_y(pitch)
        * Mat4::from_rotation_x(roll)
        * Mat4::from_scale(Vec3::splat(scale))
}

#[inline]
fn read_u16(b: &[u8], off: usize) -> Result<u16, AdtError> {
    let s: [u8; 2] = b.get(off..off + 2).ok_or(AdtError::Truncated)?.try_into().unwrap();
    Ok(u16::from_le_bytes(s))
}

#[inline]
fn read_u32(b: &[u8], off: usize) -> Result<u32, AdtError> {
    let s: [u8; 4] = b.get(off..off + 4).ok_or(AdtError::Truncated)?.try_into().unwrap();
    Ok(u32::from_le_bytes(s))
}

#[inline]
fn read_f32(b: &[u8], off: usize) -> Result<f32, AdtError> {
    let s: [u8; 4] = b.get(off..off + 4).ok_or(AdtError::Truncated)?.try_into().unwrap();
    Ok(f32::from_le_bytes(s))
}

/// Parse an ADT root file (`*_x_y.adt`), optional `*_tex0.adt`, and optional `*_obj0.adt`.
pub fn parse_adt(
    root_data: &[u8],
    tex0_data: Option<&[u8]>,
    obj0_data: Option<&[u8]>,
) -> Result<AdtTile, AdtError> {
    let mut tile = AdtTile::default();

    // 1) Parse root MCNK chunks + MH2O liquid water surfaces
    let mut mh2o_payload: Option<&[u8]> = None;
    let mut pos = 0usize;
    while pos + 8 <= root_data.len() {
        let tag = &root_data[pos..pos + 4];
        let size = read_u32(root_data, pos + 4)? as usize;
        let payload_start = pos + 8;
        let payload_end = (payload_start + size).min(root_data.len());
        let payload = &root_data[payload_start..payload_end];

        // IFF tags in ADT are stored reversed (`KNCM` = MCNK, `O2HM` = MH2O)
        if tag == b"KNCM" {
            if let Ok(chunk) = parse_mcnk_root(payload) {
                tile.chunks.push(chunk);
            }
        } else if tag == b"O2HM" {
            mh2o_payload = Some(payload);
        }
        pos = payload_start + size;
    }

    if let Some(mh2o) = mh2o_payload {
        parse_mh2o(mh2o, &mut tile);
    }

    // 2) Parse tex0 (MTEX textures + MCLY layer texture indices per chunk)
    if let Some(td) = tex0_data {
        parse_adt_tex0(td, &mut tile)?;
    }

    // 3) Parse obj0 (MDDF M2 doodad placements + MODF WMO building placements)
    if let Some(od) = obj0_data {
        parse_adt_obj0(od, &mut tile)?;
    }

    Ok(tile)
}

fn parse_mcnk_root(data: &[u8]) -> Result<TerrainChunk, AdtError> {
    if data.len() < 128 {
        return Err(AdtError::Truncated);
    }
    let index_x = read_u32(data, 0x04)?;
    let index_y = read_u32(data, 0x08)?;
    let area_id = read_u32(data, 0x34)?;
    let holes = read_u16(data, 0x3C)?;
    let px = read_f32(data, 0x68)?;
    let py = read_f32(data, 0x6C)?;
    let pz = read_f32(data, 0x70)?;

    let mut heights = [0.0f32; 145];
    let mut normals = [Vec3::Z; 145];

    // Scan subchunks after the 128-byte MCNK header
    let mut pos = 128usize;
    while pos + 8 <= data.len() {
        let tag = &data[pos..pos + 4];
        let size = read_u32(data, pos + 4)? as usize;
        let start = pos + 8;
        let end = (start + size).min(data.len());
        let sub = &data[start..end];

        if tag == b"TVCM" && sub.len() >= 145 * 4 {
            // MCVT: 145 f32 heights
            for (i, h) in heights.iter_mut().enumerate() {
                *h = read_f32(sub, i * 4)?;
            }
        } else if tag == b"RNCM" && sub.len() >= 145 * 3 {
            // MCNR: 145 signed-byte triples (X, Z, Y in Blizzard packed order -> world X, Y, Z)
            for (i, n) in normals.iter_mut().enumerate() {
                let nx = (sub[i * 3] as i8) as f32 / 127.0;
                let ny = (sub[i * 3 + 1] as i8) as f32 / 127.0;
                let nz = (sub[i * 3 + 2] as i8) as f32 / 127.0;
                *n = Vec3::new(nx, ny, nz).normalize_or(Vec3::Z);
            }
        }
        pos = start + size;
    }

    Ok(TerrainChunk {
        index_x,
        index_y,
        area_id,
        base_pos: Vec3::new(px, py, pz),
        heights,
        normals,
        holes,
        texture_ids: Vec::new(),
        layers: Vec::new(),
    })
}

fn parse_mh2o(mh2o: &[u8], tile: &mut AdtTile) {
    if mh2o.len() < 256 * 12 || tile.chunks.is_empty() {
        return;
    }
    for (ci, ch) in tile.chunks.iter().enumerate().take(256) {
        let h_off = ci * 12;
        let Ok(inst_off) = read_u32(mh2o, h_off) else { continue };
        let Ok(layer_count) = read_u32(mh2o, h_off + 4) else { continue };
        if inst_off == 0 || layer_count == 0 {
            continue;
        }
        for li in 0..(layer_count as usize).min(4) {
            let ioff = inst_off as usize + li * 24;
            if ioff + 24 > mh2o.len() {
                break;
            }
            let Ok(liquid_type) = read_u16(mh2o, ioff) else { continue };
            let Ok(lvf) = read_u16(mh2o, ioff + 2) else { continue };
            let Ok(min_h) = read_f32(mh2o, ioff + 4) else { continue };
            let x_off = mh2o[ioff + 12] as usize;
            let y_off = mh2o[ioff + 13] as usize;
            let w = (mh2o[ioff + 14] as usize).min(8usize.saturating_sub(x_off));
            let h = (mh2o[ioff + 15] as usize).min(8usize.saturating_sub(y_off));
            let exists_off = read_u32(mh2o, ioff + 16).unwrap_or(0) as usize;
            let vdata_off = read_u32(mh2o, ioff + 20).unwrap_or(0) as usize;
            if w == 0 || h == 0 {
                continue;
            }
            let vw = w + 1;
            let vh = h + 1;
            let has_heights = lvf != 2 && vdata_off > 0 && vdata_off + vw * vh * 4 <= mh2o.len();

            let sample_z = |lx: usize, ly: usize| -> f32 {
                if has_heights {
                    read_f32(mh2o, vdata_off + (ly * vw + lx) * 4).unwrap_or(min_h)
                } else {
                    min_h
                }
            };

            for ly in 0..h {
                for lx in 0..w {
                    if exists_off > 0 {
                        let bit_idx = ly * w + lx;
                        if let Some(&byte) = mh2o.get(exists_off + bit_idx / 8) {
                            if (byte & (1 << (bit_idx % 8))) == 0 {
                                continue;
                            }
                        }
                    }
                    let cx = x_off + lx;
                    let cy = y_off + ly;
                    let x0 = ch.base_pos.x - (cy as f32) * UNIT_SIZE;
                    let x1 = ch.base_pos.x - ((cy + 1) as f32) * UNIT_SIZE;
                    let y0 = ch.base_pos.y - (cx as f32) * UNIT_SIZE;
                    let y1 = ch.base_pos.y - ((cx + 1) as f32) * UNIT_SIZE;

                    let z00 = sample_z(lx, ly);
                    let z10 = sample_z(lx + 1, ly);
                    let z11 = sample_z(lx + 1, ly + 1);
                    let z01 = sample_z(lx, ly + 1);

                    tile.water_quads.push(WaterQuad {
                        corners: [[x0, y0, z00], [x0, y1, z10], [x1, y1, z11], [x1, y0, z01]],
                        liquid_type,
                    });
                }
            }
        }
    }
}

fn decode_mcal_layer(mcal: &[u8], offset: usize, flags: u32, next_offset: usize) -> Vec<u8> {
    const FLAG_COMPRESSED: u32 = 0x200;
    let slice = if offset < mcal.len() { &mcal[offset..] } else { &[] };
    if (flags & FLAG_COMPRESSED) != 0 {
        let mut out = Vec::with_capacity(4096);
        let mut pos = 0usize;
        while out.len() < 4096 && pos < slice.len() {
            let cmd = slice[pos];
            pos += 1;
            let fill = (cmd & 0x80) != 0;
            let count = (cmd & 0x7F) as usize;
            if fill {
                let val = slice.get(pos).copied().unwrap_or(0);
                pos += 1;
                let n = count.min(4096 - out.len());
                out.resize(out.len() + n, val);
            } else {
                let n = count.min(4096 - out.len()).min(slice.len().saturating_sub(pos));
                out.extend_from_slice(&slice[pos..pos + n]);
                pos += n;
            }
        }
        out.resize(4096, 0);
        return out;
    }

    let avail = next_offset.saturating_sub(offset).min(slice.len());
    if avail >= 4096 {
        slice[..4096].to_vec()
    } else if avail >= 2048 {
        // 4-bit packed alpha (2048 bytes -> 4096 pixels)
        let mut out = Vec::with_capacity(4096);
        for &b in &slice[..2048] {
            out.push((b & 0x0F) * 17);
            out.push((b >> 4) * 17);
        }
        out
    } else {
        vec![0u8; 4096]
    }
}

fn parse_adt_tex0(data: &[u8], tile: &mut AdtTile) -> Result<(), AdtError> {
    let mut pos = 0usize;
    let mut chunk_idx = 0usize;
    while pos + 8 <= data.len() {
        let tag = &data[pos..pos + 4];
        let size = read_u32(data, pos + 4)? as usize;
        let start = pos + 8;
        let end = (start + size).min(data.len());
        let sub = &data[start..end];

        if tag == b"XETM" {
            // MTEX: null-terminated texture paths
            for s in sub.split(|&b| b == 0) {
                if !s.is_empty() {
                    tile.textures.push(String::from_utf8_lossy(s).into_owned());
                }
            }
        } else if tag == b"DIDM" {
            // MDID: diffuse terrain texture FileDataIDs (WoW 8.1+ / Classic 1.14.2)
            for &c in sub.as_chunks::<4>().0 {
                tile.texture_fdids.push(u32::from_le_bytes(c));
            }
        } else if tag == b"KNCM" {
            // MCNK inside tex0 has NO 128-byte header — starts directly with subchunks (MCLY, MCAL)
            let mut sp = 0usize;
            let mut layers_tmp: Vec<TerrainLayer> = Vec::new();
            let mut mcal_slice: &[u8] = &[];
            while sp + 8 <= sub.len() {
                let stag = &sub[sp..sp + 4];
                let ssize = read_u32(sub, sp + 4)? as usize;
                let sstart = sp + 8;
                let send = (sstart + ssize).min(sub.len());
                if stag == b"YLCM" {
                    for layer in sub[sstart..send].as_chunks::<16>().0 {
                        let tid = u32::from_le_bytes(layer[0..4].try_into().unwrap());
                        let flags = u32::from_le_bytes(layer[4..8].try_into().unwrap());
                        let mcal_offset = u32::from_le_bytes(layer[8..12].try_into().unwrap());
                        layers_tmp.push(TerrainLayer {
                            texture_id: tid,
                            flags,
                            mcal_offset,
                            alpha_64x64: None,
                        });
                    }
                } else if stag == b"LACM" {
                    mcal_slice = &sub[sstart..send];
                }
                sp = sstart + ssize;
            }
            // Decode MCAL 64x64 alpha splat maps for overlay layers (1..N)
            const FLAG_USE_ALPHA: u32 = 0x100;
            for i in 1..layers_tmp.len() {
                if (layers_tmp[i].flags & FLAG_USE_ALPHA) != 0 && !mcal_slice.is_empty() {
                    let off = layers_tmp[i].mcal_offset as usize;
                    let next_off = layers_tmp
                        .get(i + 1)
                        .map(|n| n.mcal_offset as usize)
                        .unwrap_or(mcal_slice.len());
                    layers_tmp[i].alpha_64x64 =
                        Some(decode_mcal_layer(mcal_slice, off, layers_tmp[i].flags, next_off));
                }
            }
            if let Some(ch) = tile.chunks.get_mut(chunk_idx) {
                ch.texture_ids = layers_tmp.iter().map(|l| l.texture_id).collect();
                ch.layers = layers_tmp;
            }
            chunk_idx += 1;
        }
        pos = start + size;
    }
    Ok(())
}

fn parse_string_table(buf: &[u8], offsets: &[u32]) -> Vec<String> {
    offsets
        .iter()
        .map(|&off| {
            let start = off as usize;
            if start >= buf.len() {
                return String::new();
            }
            let end = buf[start..]
                .iter()
                .position(|&b| b == 0)
                .map(|i| start + i)
                .unwrap_or(buf.len());
            String::from_utf8_lossy(&buf[start..end]).into_owned()
        })
        .collect()
}

fn parse_adt_obj0(data: &[u8], tile: &mut AdtTile) -> Result<(), AdtError> {
    let mut mmdx_buf: &[u8] = &[];
    let mut mmid_offs: Vec<u32> = Vec::new();
    let mut mwmo_buf: &[u8] = &[];
    let mut mwid_offs: Vec<u32> = Vec::new();
    let mut mddf_raw: &[u8] = &[];
    let mut modf_raw: &[u8] = &[];

    let mut pos = 0usize;
    while pos + 8 <= data.len() {
        let tag = &data[pos..pos + 4];
        let size = read_u32(data, pos + 4)? as usize;
        let start = pos + 8;
        let end = (start + size).min(data.len());
        let sub = &data[start..end];
        match tag {
            b"XDMM" => mmdx_buf = sub,
            b"DIMM" => {
                for &c in sub.as_chunks::<4>().0 {
                    mmid_offs.push(u32::from_le_bytes(c));
                }
            }
            b"OMWM" => mwmo_buf = sub,
            b"DIWM" => {
                for &c in sub.as_chunks::<4>().0 {
                    mwid_offs.push(u32::from_le_bytes(c));
                }
            }
            b"FDDM" => mddf_raw = sub,
            b"FDOM" => modf_raw = sub,
            _ => {}
        }
        pos = start + size;
    }

    let m2_names = parse_string_table(mmdx_buf, &mmid_offs);
    let wmo_names = parse_string_table(mwmo_buf, &mwid_offs);

    // MDDF: 36 bytes each
    const MDDF_FLAG_FILEDATAID: u16 = 0x40;
    for rec in mddf_raw.as_chunks::<36>().0 {
        let name_id = u32::from_le_bytes(rec[0..4].try_into().unwrap());
        let unique_id = u32::from_le_bytes(rec[4..8].try_into().unwrap());
        let px = f32::from_le_bytes(rec[8..12].try_into().unwrap());
        let py = f32::from_le_bytes(rec[12..16].try_into().unwrap());
        let pz = f32::from_le_bytes(rec[16..20].try_into().unwrap());
        let rx = f32::from_le_bytes(rec[20..24].try_into().unwrap());
        let ry = f32::from_le_bytes(rec[24..28].try_into().unwrap());
        let rz = f32::from_le_bytes(rec[28..32].try_into().unwrap());
        let scale_u16 = u16::from_le_bytes(rec[32..34].try_into().unwrap());
        let flags = u16::from_le_bytes(rec[34..36].try_into().unwrap());

        let asset = if (flags & MDDF_FLAG_FILEDATAID) != 0 {
            AssetRef::FileDataId(name_id)
        } else {
            AssetRef::Path(m2_names.get(name_id as usize).cloned().unwrap_or_default())
        };
        tile.doodads.push(DoodadPlacement {
            unique_id,
            name_or_fdid: asset,
            world_pos: placement_to_world_pos([px, py, pz]),
            rotation_deg: Vec3::new(rx, ry, rz),
            scale: if scale_u16 == 0 { 1.0 } else { scale_u16 as f32 / 1024.0 },
            flags,
        });
    }

    // MODF: 64 bytes each
    const MODF_FLAG_FILEDATAID: u16 = 0x08;
    for rec in modf_raw.as_chunks::<64>().0 {
        let name_id = u32::from_le_bytes(rec[0..4].try_into().unwrap());
        let unique_id = u32::from_le_bytes(rec[4..8].try_into().unwrap());
        let px = f32::from_le_bytes(rec[8..12].try_into().unwrap());
        let py = f32::from_le_bytes(rec[12..16].try_into().unwrap());
        let pz = f32::from_le_bytes(rec[16..20].try_into().unwrap());
        let rx = f32::from_le_bytes(rec[20..24].try_into().unwrap());
        let ry = f32::from_le_bytes(rec[24..28].try_into().unwrap());
        let rz = f32::from_le_bytes(rec[28..32].try_into().unwrap());
        let flags = u16::from_le_bytes(rec[56..58].try_into().unwrap());
        let doodad_set = u16::from_le_bytes(rec[58..60].try_into().unwrap());
        let scale_u16 = u16::from_le_bytes(rec[62..64].try_into().unwrap());

        let asset = if (flags & MODF_FLAG_FILEDATAID) != 0 {
            AssetRef::FileDataId(name_id)
        } else {
            AssetRef::Path(wmo_names.get(name_id as usize).cloned().unwrap_or_default())
        };
        tile.wmos.push(WmoPlacement {
            unique_id,
            name_or_fdid: asset,
            world_pos: placement_to_world_pos([px, py, pz]),
            rotation_deg: Vec3::new(rx, ry, rz),
            scale: if scale_u16 == 0 { 1.0 } else { scale_u16 as f32 / 1024.0 },
            flags,
            doodad_set,
        });
    }

    Ok(())
}

pub type ChunkMesh = (Vec<[f32; 3]>, Vec<[f32; 3]>, Vec<[f32; 2]>, Vec<u32>);

impl TerrainChunk {
    /// Generate exact world-space vertex positions (145 verts) and triangle indices (up to 256*3 = 768 indices)
    /// for this chunk, respecting Blizzard's 4x4 hole bitmask.
    pub fn build_mesh(&self) -> ChunkMesh {
        let mut positions = Vec::with_capacity(145);
        let mut normals = Vec::with_capacity(145);
        let mut uvs = Vec::with_capacity(145);

        let mut idx = 0usize;
        for row in 0..17 {
            let is_inner = row % 2 == 1;
            let cols = if is_inner { 8 } else { 9 };
            let r_f = row as f32 * 0.5;
            for col in 0..cols {
                let c_f = if is_inner { col as f32 + 0.5 } else { col as f32 };
                let wx = self.base_pos.x - r_f * UNIT_SIZE;
                let wy = self.base_pos.y - c_f * UNIT_SIZE;
                let wz = self.base_pos.z + self.heights[idx];
                positions.push([wx, wy, wz]);
                normals.push(self.normals[idx].to_array());
                uvs.push([c_f / 8.0, r_f / 8.0]);
                idx += 1;
            }
        }

        let mut indices = Vec::with_capacity(64 * 12);
        for row in 0..8usize {
            for col in 0..8usize {
                let hole_bit = (row / 2) * 4 + (col / 2);
                if (self.holes & (1 << hole_bit)) != 0 {
                    continue;
                }
                let tl = (row * 17 + col) as u32;
                let tr = tl + 1;
                let c = (row * 17 + 9 + col) as u32;
                let bl = ((row + 1) * 17 + col) as u32;
                let br = bl + 1;

                // 4 triangles per terrain quad meeting at inner center `c`
                indices.extend_from_slice(&[tl, tr, c]);
                indices.extend_from_slice(&[tr, br, c]);
                indices.extend_from_slice(&[br, bl, c]);
                indices.extend_from_slice(&[bl, tl, c]);
            }
        }

        (positions, normals, uvs, indices)
    }
}
