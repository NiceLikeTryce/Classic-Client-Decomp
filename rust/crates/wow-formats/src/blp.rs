//! Exact BLP2 texture decoder (palette, raw BGRA, DXT1, DXT3, DXT5).

#[derive(Debug, Clone)]
pub struct BlpImage {
    pub width: u32,
    pub height: u32,
    /// Tightly packed RGBA8 pixels (`width * height * 4` bytes).
    pub rgba: Vec<u8>,
}

#[derive(Debug)]
pub enum BlpError {
    InvalidMagic,
    Truncated,
    Unsupported(String),
}

impl std::fmt::Display for BlpError {
    fn fmt(&self, f: &mut std::fmt::Formatter<'_>) -> std::fmt::Result {
        match self {
            Self::InvalidMagic => write!(f, "not a BLP2 file"),
            Self::Truncated => write!(f, "truncated BLP2 data"),
            Self::Unsupported(s) => write!(f, "unsupported BLP2 format: {s}"),
        }
    }
}

impl std::error::Error for BlpError {}

pub fn decode_blp2(data: &[u8]) -> Result<BlpImage, BlpError> {
    if data.len() < 148 {
        return Err(BlpError::Truncated);
    }
    if &data[0..4] != b"BLP2" {
        return Err(BlpError::InvalidMagic);
    }
    let version = u32::from_le_bytes(data[4..8].try_into().unwrap());
    if version != 1 {
        return Err(BlpError::Unsupported(format!("BLP2 version {version}")));
    }
    let color_encoding = data[8];
    let alpha_depth = data[9];
    let alpha_encoding = data[10];
    let _has_mips = data[11];
    let width = u32::from_le_bytes(data[12..16].try_into().unwrap());
    let height = u32::from_le_bytes(data[16..20].try_into().unwrap());

    let mip0_off = u32::from_le_bytes(data[20..24].try_into().unwrap()) as usize;
    let mip0_len = u32::from_le_bytes(data[84..88].try_into().unwrap()) as usize;
    if mip0_off + mip0_len > data.len() {
        return Err(BlpError::Truncated);
    }
    let mip0 = &data[mip0_off..mip0_off + mip0_len];

    let rgba = match color_encoding {
        1 => {
            // Palette (256 BGRA entries at offset 148..1172)
            if data.len() < 148 + 1024 {
                return Err(BlpError::Truncated);
            }
            let palette = &data[148..148 + 1024];
            decode_palettized(mip0, palette, width, height, alpha_depth)?
        }
        2 => {
            // DXTC
            match alpha_encoding {
                0 => decode_dxt1(mip0, width, height, alpha_depth > 0),
                1 => decode_dxt3(mip0, width, height),
                7 => decode_dxt5(mip0, width, height),
                other => {
                    return Err(BlpError::Unsupported(format!(
                        "DXT alpha encoding {other}"
                    )))
                }
            }
        }
        3 => {
            // Uncompressed BGRA8
            let px_count = (width as usize) * (height as usize);
            if mip0.len() < px_count * 4 {
                return Err(BlpError::Truncated);
            }
            let mut out = vec![0u8; px_count * 4];
            for i in 0..px_count {
                out[i * 4] = mip0[i * 4 + 2];
                out[i * 4 + 1] = mip0[i * 4 + 1];
                out[i * 4 + 2] = mip0[i * 4];
                out[i * 4 + 3] = mip0[i * 4 + 3];
            }
            out
        }
        other => {
            return Err(BlpError::Unsupported(format!(
                "color encoding {other}"
            )))
        }
    };

    Ok(BlpImage {
        width,
        height,
        rgba,
    })
}

fn decode_palettized(
    mip: &[u8],
    palette: &[u8],
    width: u32,
    height: u32,
    alpha_depth: u8,
) -> Result<Vec<u8>, BlpError> {
    let n = (width as usize) * (height as usize);
    if mip.len() < n {
        return Err(BlpError::Truncated);
    }
    let indices = &mip[..n];
    let alpha_data = &mip[n..];
    let mut out = vec![0u8; n * 4];

    for i in 0..n {
        let idx = indices[i] as usize * 4;
        out[i * 4] = palette[idx + 2];
        out[i * 4 + 1] = palette[idx + 1];
        out[i * 4 + 2] = palette[idx];
        out[i * 4 + 3] = match alpha_depth {
            0 => 255,
            1 => {
                let byte = alpha_data.get(i / 8).copied().unwrap_or(0);
                if (byte >> (i % 8)) & 1 != 0 { 255 } else { 0 }
            }
            4 => {
                let byte = alpha_data.get(i / 2).copied().unwrap_or(0);
                let nib = if i % 2 == 0 { byte & 0x0F } else { byte >> 4 };
                nib * 17
            }
            8 => alpha_data.get(i).copied().unwrap_or(255),
            _ => 255,
        };
    }
    Ok(out)
}

#[inline]
fn rgb565_to_rgb8(c: u16) -> [u8; 3] {
    let r = ((c >> 11) & 0x1F) as u8;
    let g = ((c >> 5) & 0x3F) as u8;
    let b = (c & 0x1F) as u8;
    [
        (r << 3) | (r >> 2),
        (g << 2) | (g >> 4),
        (b << 3) | (b >> 2),
    ]
}

fn decode_dxt1(data: &[u8], width: u32, height: u32, has_alpha: bool) -> Vec<u8> {
    let w = width as usize;
    let h = height as usize;
    let bw = w.div_ceil(4);
    let bh = h.div_ceil(4);
    let mut out = vec![0u8; w * h * 4];

    for by in 0..bh {
        for bx in 0..bw {
            let off = (by * bw + bx) * 8;
            if off + 8 > data.len() {
                continue;
            }
            let c0 = u16::from_le_bytes([data[off], data[off + 1]]);
            let c1 = u16::from_le_bytes([data[off + 2], data[off + 3]]);
            let bits = u32::from_le_bytes(data[off + 4..off + 8].try_into().unwrap());

            let rgb0 = rgb565_to_rgb8(c0);
            let rgb1 = rgb565_to_rgb8(c1);
            let colors: [[u8; 4]; 4] = if c0 > c1 || !has_alpha {
                [
                    [rgb0[0], rgb0[1], rgb0[2], 255],
                    [rgb1[0], rgb1[1], rgb1[2], 255],
                    [
                        ((2 * rgb0[0] as u16 + rgb1[0] as u16) / 3) as u8,
                        ((2 * rgb0[1] as u16 + rgb1[1] as u16) / 3) as u8,
                        ((2 * rgb0[2] as u16 + rgb1[2] as u16) / 3) as u8,
                        255,
                    ],
                    [
                        ((rgb0[0] as u16 + 2 * rgb1[0] as u16) / 3) as u8,
                        ((rgb0[1] as u16 + 2 * rgb1[1] as u16) / 3) as u8,
                        ((rgb0[2] as u16 + 2 * rgb1[2] as u16) / 3) as u8,
                        255,
                    ],
                ]
            } else {
                [
                    [rgb0[0], rgb0[1], rgb0[2], 255],
                    [rgb1[0], rgb1[1], rgb1[2], 255],
                    [
                        ((rgb0[0] as u16 + rgb1[0] as u16) / 2) as u8,
                        ((rgb0[1] as u16 + rgb1[1] as u16) / 2) as u8,
                        ((rgb0[2] as u16 + rgb1[2] as u16) / 2) as u8,
                        255,
                    ],
                    [0, 0, 0, 0],
                ]
            };

            for py in 0..4 {
                let y = by * 4 + py;
                if y >= h {
                    continue;
                }
                for px in 0..4 {
                    let x = bx * 4 + px;
                    if x >= w {
                        continue;
                    }
                    let code = ((bits >> (2 * (py * 4 + px))) & 3) as usize;
                    let dst = (y * w + x) * 4;
                    out[dst..dst + 4].copy_from_slice(&colors[code]);
                }
            }
        }
    }
    out
}

fn decode_dxt_color_block(block: &[u8]) -> [[u8; 3]; 16] {
    let c0 = u16::from_le_bytes([block[0], block[1]]);
    let c1 = u16::from_le_bytes([block[2], block[3]]);
    let bits = u32::from_le_bytes(block[4..8].try_into().unwrap());
    let rgb0 = rgb565_to_rgb8(c0);
    let rgb1 = rgb565_to_rgb8(c1);
    let pal = [
        rgb0,
        rgb1,
        [
            ((2 * rgb0[0] as u16 + rgb1[0] as u16) / 3) as u8,
            ((2 * rgb0[1] as u16 + rgb1[1] as u16) / 3) as u8,
            ((2 * rgb0[2] as u16 + rgb1[2] as u16) / 3) as u8,
        ],
        [
            ((rgb0[0] as u16 + 2 * rgb1[0] as u16) / 3) as u8,
            ((rgb0[1] as u16 + 2 * rgb1[1] as u16) / 3) as u8,
            ((rgb0[2] as u16 + 2 * rgb1[2] as u16) / 3) as u8,
        ],
    ];
    let mut out = [[0u8; 3]; 16];
    for (i, slot) in out.iter_mut().enumerate() {
        *slot = pal[((bits >> (2 * i)) & 3) as usize];
    }
    out
}

fn decode_dxt3(data: &[u8], width: u32, height: u32) -> Vec<u8> {
    let w = width as usize;
    let h = height as usize;
    let bw = w.div_ceil(4);
    let bh = h.div_ceil(4);
    let mut out = vec![0u8; w * h * 4];

    for by in 0..bh {
        for bx in 0..bw {
            let off = (by * bw + bx) * 16;
            if off + 16 > data.len() {
                continue;
            }
            let alpha_bits = u64::from_le_bytes(data[off..off + 8].try_into().unwrap());
            let rgbs = decode_dxt_color_block(&data[off + 8..off + 16]);
            for py in 0..4 {
                let y = by * 4 + py;
                if y >= h {
                    continue;
                }
                for px in 0..4 {
                    let x = bx * 4 + px;
                    if x >= w {
                        continue;
                    }
                    let idx = py * 4 + px;
                    let a4 = ((alpha_bits >> (4 * idx)) & 0xF) as u8;
                    let dst = (y * w + x) * 4;
                    out[dst] = rgbs[idx][0];
                    out[dst + 1] = rgbs[idx][1];
                    out[dst + 2] = rgbs[idx][2];
                    out[dst + 3] = a4 * 17;
                }
            }
        }
    }
    out
}

fn decode_dxt5(data: &[u8], width: u32, height: u32) -> Vec<u8> {
    let w = width as usize;
    let h = height as usize;
    let bw = w.div_ceil(4);
    let bh = h.div_ceil(4);
    let mut out = vec![0u8; w * h * 4];

    for by in 0..bh {
        for bx in 0..bw {
            let off = (by * bw + bx) * 16;
            if off + 16 > data.len() {
                continue;
            }
            let a0 = data[off];
            let a1 = data[off + 1];
            let mut apal = [0u8; 8];
            apal[0] = a0;
            apal[1] = a1;
            if a0 > a1 {
                for i in 1..=6 {
                    apal[i + 1] = (((7 - i) as u16 * a0 as u16 + i as u16 * a1 as u16) / 7) as u8;
                }
            } else {
                for i in 1..=4 {
                    apal[i + 1] = (((5 - i) as u16 * a0 as u16 + i as u16 * a1 as u16) / 5) as u8;
                }
                apal[6] = 0;
                apal[7] = 255;
            }
            let mut abits: u64 = 0;
            for i in 0..6 {
                abits |= (data[off + 2 + i] as u64) << (8 * i);
            }
            let rgbs = decode_dxt_color_block(&data[off + 8..off + 16]);
            for py in 0..4 {
                let y = by * 4 + py;
                if y >= h {
                    continue;
                }
                for px in 0..4 {
                    let x = bx * 4 + px;
                    if x >= w {
                        continue;
                    }
                    let idx = py * 4 + px;
                    let a_idx = ((abits >> (3 * idx)) & 7) as usize;
                    let dst = (y * w + x) * 4;
                    out[dst] = rgbs[idx][0];
                    out[dst + 1] = rgbs[idx][1];
                    out[dst + 2] = rgbs[idx][2];
                    out[dst + 3] = apal[a_idx];
                }
            }
        }
    }
    out
}
