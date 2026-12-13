//! Exact WoW Classic 1.14.2 WMO (World Map Object) root + group building decoder.

use glam::{Vec2, Vec3};

#[derive(Debug)]
pub enum WmoError {
    Truncated,
    InvalidFormat(String),
}

impl std::fmt::Display for WmoError {
    fn fmt(&self, f: &mut std::fmt::Formatter<'_>) -> std::fmt::Result {
        match self {
            Self::Truncated => write!(f, "truncated WMO data"),
            Self::InvalidFormat(s) => write!(f, "invalid WMO: {s}"),
        }
    }
}

impl std::error::Error for WmoError {}

#[derive(Debug, Clone)]
pub struct WmoMaterial {
    pub flags: u32,
    pub blend_mode: u32,
    pub texture1_offset_or_fdid: u32,
}

#[derive(Debug, Clone, Default)]
pub struct WmoRoot {
    pub num_groups: u32,
    pub textures_raw: Vec<u8>,
    pub materials: Vec<WmoMaterial>,
    pub group_fdids: Vec<u32>,
}

impl WmoRoot {
    /// Resolve a material's texture path (from `MOTX` string table) or `FileDataID` (if `offset >= textures_raw.len()`).
    pub fn material_texture(&self, mat_idx: usize) -> Option<WmoTexRef> {
        let m = self.materials.get(mat_idx)?;
        let off = m.texture1_offset_or_fdid as usize;
        if !self.textures_raw.is_empty() && off < self.textures_raw.len() {
            let end = self.textures_raw[off..]
                .iter()
                .position(|&b| b == 0)
                .map(|i| off + i)
                .unwrap_or(self.textures_raw.len());
            let s = String::from_utf8_lossy(&self.textures_raw[off..end]).into_owned();
            if !s.is_empty() {
                return Some(WmoTexRef::Path(s));
            }
        }
        if m.texture1_offset_or_fdid != 0 {
            return Some(WmoTexRef::FileDataId(m.texture1_offset_or_fdid));
        }
        None
    }
}

#[derive(Debug, Clone)]
pub enum WmoTexRef {
    Path(String),
    FileDataId(u32),
}

#[derive(Debug, Clone, Copy)]
pub struct WmoBatch {
    pub index_start: u32,
    pub index_count: u16,
    pub material_id: u8,
}

#[derive(Debug, Clone, Default)]
pub struct WmoGroup {
    pub positions: Vec<Vec3>,
    pub normals: Vec<Vec3>,
    pub uvs: Vec<Vec2>,
    pub indices: Vec<u32>,
    pub batches: Vec<WmoBatch>,
}

#[inline]
fn read_u32(b: &[u8], off: usize) -> Result<u32, WmoError> {
    let s: [u8; 4] = b.get(off..off + 4).ok_or(WmoError::Truncated)?.try_into().unwrap();
    Ok(u32::from_le_bytes(s))
}

pub fn parse_wmo_root(data: &[u8]) -> Result<WmoRoot, WmoError> {
    let mut root = WmoRoot::default();
    let mut pos = 0usize;
    while pos + 8 <= data.len() {
        let tag = &data[pos..pos + 4];
        let size = read_u32(data, pos + 4)? as usize;
        let start = pos + 8;
        let end = (start + size).min(data.len());
        let sub = &data[start..end];
        match tag {
            b"DHOM" if sub.len() >= 8 => {
                // MOHD: num_textures(0), num_groups(4)
                root.num_groups = read_u32(sub, 4)?;
            }
            b"XTOM" => {
                // MOTX: null-terminated texture strings
                root.textures_raw = sub.to_vec();
            }
            b"TMOM" => {
                // MOMT: 64 bytes per material
                for rec in sub.as_chunks::<64>().0 {
                    let flags = u32::from_le_bytes(rec[0..4].try_into().unwrap());
                    let blend_mode = u32::from_le_bytes(rec[8..12].try_into().unwrap());
                    let tex1 = u32::from_le_bytes(rec[12..16].try_into().unwrap());
                    root.materials.push(WmoMaterial {
                        flags,
                        blend_mode,
                        texture1_offset_or_fdid: tex1,
                    });
                }
            }
            b"DIFG" => {
                // GFID: u32 FileDataIDs for WMO group files
                for &c in sub.as_chunks::<4>().0 {
                    root.group_fdids.push(u32::from_le_bytes(c));
                }
            }
            _ => {}
        }
        pos = start + size;
    }
    Ok(root)
}

pub fn parse_wmo_group(data: &[u8]) -> Result<WmoGroup, WmoError> {
    let mut group = WmoGroup::default();
    let mut pos = 0usize;
    while pos + 8 <= data.len() {
        let tag = &data[pos..pos + 4];
        let size = read_u32(data, pos + 4)? as usize;
        let start = pos + 8;
        let end = (start + size).min(data.len());
        let sub = &data[start..end];

        if tag == b"PGOM" && sub.len() > 68 {
            // MOGP: 68-byte header followed by subchunks (MOVI, MOVT, MONR, MOTV, MOBA)
            let mut sp = 68usize;
            while sp + 8 <= sub.len() {
                let stag = &sub[sp..sp + 4];
                let ssize = read_u32(sub, sp + 4)? as usize;
                let sstart = sp + 8;
                let send = (sstart + ssize).min(sub.len());
                let ssub = &sub[sstart..send];

                match stag {
                    b"IVOM" => {
                        // MOVI: u16 vertex indices
                        for &c in ssub.as_chunks::<2>().0 {
                            group.indices.push(u16::from_le_bytes(c) as u32);
                        }
                    }
                    b"TVOM" => {
                        // MOVT: Vec3 vertex positions
                        for c in ssub.as_chunks::<12>().0 {
                            let x = f32::from_le_bytes(c[0..4].try_into().unwrap());
                            let y = f32::from_le_bytes(c[4..8].try_into().unwrap());
                            let z = f32::from_le_bytes(c[8..12].try_into().unwrap());
                            group.positions.push(Vec3::new(x, y, z));
                        }
                    }
                    b"RNOM" => {
                        // MONR: Vec3 vertex normals
                        for c in ssub.as_chunks::<12>().0 {
                            let x = f32::from_le_bytes(c[0..4].try_into().unwrap());
                            let y = f32::from_le_bytes(c[4..8].try_into().unwrap());
                            let z = f32::from_le_bytes(c[8..12].try_into().unwrap());
                            group.normals.push(Vec3::new(x, y, z));
                        }
                    }
                    b"VTOM" if group.uvs.is_empty() => {
                        // MOTV: primary UV channel
                        for c in ssub.as_chunks::<8>().0 {
                            let u = f32::from_le_bytes(c[0..4].try_into().unwrap());
                            let v = f32::from_le_bytes(c[4..8].try_into().unwrap());
                            group.uvs.push(Vec2::new(u, v));
                        }
                    }
                    b"ABOM" => {
                        // MOBA: 24 bytes per render batch
                        for c in ssub.as_chunks::<24>().0 {
                            let index_start = u32::from_le_bytes(c[12..16].try_into().unwrap());
                            let index_count = u16::from_le_bytes(c[16..18].try_into().unwrap());
                            let material_id = c[23];
                            group.batches.push(WmoBatch {
                                index_start,
                                index_count,
                                material_id,
                            });
                        }
                    }
                    _ => {}
                }
                sp = sstart + ssize;
            }
        }
        pos = start + size;
    }
    Ok(group)
}
