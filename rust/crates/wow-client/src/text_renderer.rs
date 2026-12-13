//! Rasterizes crisp authentic Blizzard Friz Quadrata (`FRIZQT__.TTF`) labels into RGBA images.

use fontdue::{Font, FontSettings};

pub struct FontRasterizer {
    font: Font,
}

impl FontRasterizer {
    pub fn from_ttf(ttf_bytes: &[u8]) -> Option<Self> {
        let font = Font::from_bytes(ttf_bytes, FontSettings::default()).ok()?;
        Some(Self { font })
    }

    /// Rasterize a single-line centered label with a 1px dark drop shadow.
    pub fn rasterize_label(&self, text: &str, px: f32, color: [f32; 4]) -> Option<(u32, u32, Vec<u8>)> {
        let glyphs: Vec<_> = text
            .chars()
            .map(|ch| self.font.rasterize(ch, px))
            .collect();
        if glyphs.is_empty() {
            return None;
        }

        let mut total_w: i32 = 2;
        let mut max_ascent: i32 = 1;
        let mut max_descent: i32 = 1;
        for (m, _) in &glyphs {
            total_w += m.advance_width.ceil() as i32;
            let top = m.height as i32 + m.ymin;
            if top > max_ascent {
                max_ascent = top;
            }
            if -m.ymin > max_descent {
                max_descent = -m.ymin;
            }
        }
        let w = (total_w + 4).max(1) as usize;
        let h = (max_ascent + max_descent + 4).max(1) as usize;
        let baseline = max_ascent + 2;
        let mut rgba = vec![0u8; w * h * 4];

        let r = (color[0].clamp(0.0, 1.0) * 255.0) as u8;
        let g = (color[1].clamp(0.0, 1.0) * 255.0) as u8;
        let b = (color[2].clamp(0.0, 1.0) * 255.0) as u8;
        let a_scale = color[3].clamp(0.0, 1.0);

        let mut pen_x: i32 = 2;
        for (m, bmp) in &glyphs {
            let gx = pen_x + m.xmin;
            let gy = baseline - m.height as i32 - m.ymin;
            // Subtle dark drop shadow (+1, +1)
            for py in 0..m.height {
                for px_i in 0..m.width {
                    let cov = bmp[py * m.width + px_i];
                    if cov == 0 {
                        continue;
                    }
                    let sx = gx + px_i as i32 + 1;
                    let sy = gy + py as i32 + 1;
                    if sx >= 0 && (sx as usize) < w && sy >= 0 && (sy as usize) < h {
                        let dst = (sy as usize * w + sx as usize) * 4;
                        let sa = ((cov as f32) * 0.8 * a_scale) as u8;
                        if sa > rgba[dst + 3] {
                            rgba[dst] = 0;
                            rgba[dst + 1] = 0;
                            rgba[dst + 2] = 0;
                            rgba[dst + 3] = sa;
                        }
                    }
                }
            }
            // Foreground glyph
            for py in 0..m.height {
                for px_i in 0..m.width {
                    let cov = bmp[py * m.width + px_i];
                    if cov == 0 {
                        continue;
                    }
                    let dx = gx + px_i as i32;
                    let dy = gy + py as i32;
                    if dx >= 0 && (dx as usize) < w && dy >= 0 && (dy as usize) < h {
                        let dst = (dy as usize * w + dx as usize) * 4;
                        let fg_a = (cov as f32 / 255.0) * a_scale;
                        let bg_a = rgba[dst + 3] as f32 / 255.0;
                        let out_a = fg_a + bg_a * (1.0 - fg_a);
                        if out_a > 0.001 {
                            rgba[dst] = ((r as f32 * fg_a + rgba[dst] as f32 * bg_a * (1.0 - fg_a)) / out_a) as u8;
                            rgba[dst + 1] = ((g as f32 * fg_a + rgba[dst + 1] as f32 * bg_a * (1.0 - fg_a)) / out_a) as u8;
                            rgba[dst + 2] = ((b as f32 * fg_a + rgba[dst + 2] as f32 * bg_a * (1.0 - fg_a)) / out_a) as u8;
                            rgba[dst + 3] = (out_a * 255.0).min(255.0) as u8;
                        }
                    }
                }
            }
            pen_x += m.advance_width.ceil() as i32;
        }

        Some((w as u32, h as u32, rgba))
    }
}
