//! Authentic GlueXML scene loader: resolves TOC, XML includes, virtual frame &
//! texture template inheritance, `$parent` & `parentKey`/`relativeKey` naming,
//! `<Backdrop>`, exact CLayoutFrame rectangles, and BLP textures.

use crate::layout::{resolve_rect, Anchor, AnchorPoint, Rect};
use crate::xml::{parse_ui_xml, FrameDef, TexCoords, TextureDef};
use std::collections::{HashMap, HashSet};
use wow_casc::CascArchive;
use wow_formats::blp::{decode_blp2, BlpImage};

fn layer_rank(layer: &str) -> u8 {
    match layer.to_ascii_uppercase().as_str() {
        "BACKGROUND" => 0,
        "BORDER" => 1,
        "ARTWORK" => 2,
        "OVERLAY" => 3,
        "HIGHLIGHT" => 4,
        _ => 2,
    }
}

pub fn resolve_rel_path(base_dir: &str, rel: &str) -> String {
    let mut parts: Vec<String> = base_dir
        .replace('/', "\\")
        .split('\\')
        .filter(|s| !s.is_empty())
        .map(|s| s.to_string())
        .collect();
    for seg in rel.replace('/', "\\").split('\\') {
        match seg {
            "" | "." => {}
            ".." => {
                parts.pop();
            }
            s => parts.push(s.to_string()),
        }
    }
    parts.join("\\")
}

#[derive(Debug, Clone)]
pub struct DrawQuad {
    pub frame_name: String,
    pub rect: Rect,
    pub texture_path: Option<String>,
    pub tex_coords: TexCoords,
    pub color: [f32; 4],
}

#[derive(Debug, Clone)]
pub struct DrawText {
    pub frame_name: String,
    pub rect: Rect,
    pub text: String,
    pub color: [f32; 4],
    pub font_size: f32,
}

#[derive(Debug, Clone)]
pub struct ButtonHitbox {
    pub frame_name: String,
    pub rect: Rect,
}

#[derive(Debug, Clone, Default)]
pub struct ScreenLayout {
    pub quads: Vec<DrawQuad>,
    pub texts: Vec<DrawText>,
    pub buttons: Vec<ButtonHitbox>,
}

pub struct UiEnvironment {
    pub templates: HashMap<String, FrameDef>,
    pub tex_templates: HashMap<String, TextureDef>,
    pub root_frames: Vec<FrameDef>,
    pub loaded_xml_count: usize,
}

impl UiEnvironment {
    pub fn load_toc(casc: &CascArchive, toc_path: &str) -> Result<Self, String> {
        let raw = casc
            .read_by_path(toc_path)
            .map_err(|e| format!("failed to read TOC {toc_path}: {e}"))?;
        let text = String::from_utf8_lossy(&raw);
        let base_dir = toc_path
            .replace('/', "\\")
            .rsplit_once('\\')
            .map(|(d, _)| d.to_string())
            .unwrap_or_default();

        let mut env = Self {
            templates: HashMap::new(),
            tex_templates: HashMap::new(),
            root_frames: Vec::new(),
            loaded_xml_count: 0,
        };
        let mut visited = HashSet::new();

        for line in text.lines() {
            let line = line.trim();
            if line.is_empty() || line.starts_with('#') {
                continue;
            }
            if line.to_ascii_lowercase().ends_with(".xml") {
                let full = resolve_rel_path(&base_dir, line);
                env.load_xml_recursive(casc, &full, &mut visited);
            }
        }
        Ok(env)
    }

    fn load_xml_recursive(
        &mut self,
        casc: &CascArchive,
        xml_path: &str,
        visited: &mut HashSet<String>,
    ) {
        let key = xml_path.to_ascii_uppercase();
        if !visited.insert(key) {
            return;
        }
        let Ok(raw) = casc.read_by_path(xml_path) else {
            return;
        };
        let text = String::from_utf8_lossy(&raw);
        let doc = parse_ui_xml(&text);
        self.loaded_xml_count += 1;

        let base_dir = xml_path
            .replace('/', "\\")
            .rsplit_once('\\')
            .map(|(d, _)| d.to_string())
            .unwrap_or_default();

        for inc in &doc.includes {
            let inc_path = resolve_rel_path(&base_dir, inc);
            self.load_xml_recursive(casc, &inc_path, visited);
        }

        for t in doc.virtual_textures {
            if let Some(name) = &t.name {
                self.tex_templates.insert(name.clone(), t);
            }
        }
        for f in doc.frames {
            if f.is_virtual {
                if let Some(name) = &f.name {
                    self.templates.insert(name.clone(), f);
                }
            } else {
                self.root_frames.push(f);
            }
        }
    }

    fn merge_texture(&self, raw: &TextureDef) -> TextureDef {
        let mut out = raw.clone();
        if let Some(inh) = &raw.inherits {
            for tpl_name in inh.split(',').map(str::trim).filter(|s| !s.is_empty()) {
                if let Some(tpl) = self.tex_templates.get(tpl_name) {
                    let base = self.merge_texture(tpl);
                    if out.file.is_none() {
                        out.file = base.file;
                    }
                    if out.width.is_none() {
                        out.width = base.width;
                    }
                    if out.height.is_none() {
                        out.height = base.height;
                    }
                    if out.anchors.is_empty() {
                        out.anchors = base.anchors;
                    }
                    if !out.has_color && base.has_color {
                        out.color = base.color;
                        out.has_color = true;
                    }
                    if out.tex_coords.left == 0.0
                        && out.tex_coords.right == 1.0
                        && out.tex_coords.top == 0.0
                        && out.tex_coords.bottom == 1.0
                    {
                        out.tex_coords = base.tex_coords;
                    }
                }
            }
        }
        out
    }

    fn merge_templates(&self, def: &FrameDef, depth: u8) -> FrameDef {
        if depth > 8 {
            return def.clone();
        }
        let mut merged = FrameDef {
            tag: def.tag.clone(),
            name: def.name.clone(),
            parent_key: def.parent_key.clone(),
            inherits: None,
            text: None,
            is_virtual: def.is_virtual,
            hidden: false,
            set_all_points: false,
            width: None,
            height: None,
            anchors: Vec::new(),
            backdrop: None,
            textures: Vec::new(),
            font_strings: Vec::new(),
            children: Vec::new(),
        };

        if let Some(inh) = &def.inherits {
            for tpl_name in inh.split(',').map(str::trim).filter(|s| !s.is_empty()) {
                if let Some(tpl) = self.templates.get(tpl_name) {
                    let resolved = self.merge_templates(tpl, depth + 1);
                    if resolved.width.is_some() { merged.width = resolved.width; }
                    if resolved.height.is_some() { merged.height = resolved.height; }
                    if resolved.set_all_points { merged.set_all_points = true; }
                    if !resolved.anchors.is_empty() { merged.anchors = resolved.anchors; }
                    if resolved.backdrop.is_some() { merged.backdrop = resolved.backdrop; }
                    if resolved.text.is_some() { merged.text = resolved.text; }
                    merged.textures.extend(resolved.textures);
                    merged.font_strings.extend(resolved.font_strings);
                    merged.children.extend(resolved.children);
                }
            }
        }

        if def.width.is_some() { merged.width = def.width; }
        if def.height.is_some() { merged.height = def.height; }
        if def.set_all_points { merged.set_all_points = true; }
        if !def.anchors.is_empty() { merged.anchors = def.anchors.clone(); }
        if def.backdrop.is_some() { merged.backdrop = def.backdrop.clone(); }
        if def.text.is_some() { merged.text = def.text.clone(); }
        merged.hidden = def.hidden;
        merged.textures.extend(def.textures.clone());
        merged.font_strings.extend(def.font_strings.clone());
        merged.children.extend(def.children.clone());
        merged
    }

    pub fn layout_screen(&self, root_name: &str, screen_w: f32, screen_h: f32) -> Vec<DrawQuad> {
        self.layout_screen_full(root_name, screen_w, screen_h, None)
            .quads
    }

    pub fn layout_screen_full(
        &self,
        root_name: &str,
        screen_w: f32,
        screen_h: f32,
        strings: Option<&crate::strings::StringTable>,
    ) -> ScreenLayout {
        self.layout_frames_full(&[root_name], screen_w, screen_h, strings)
    }

    pub fn layout_frames_full(
        &self,
        root_names: &[&str],
        screen_w: f32,
        screen_h: f32,
        strings: Option<&crate::strings::StringTable>,
    ) -> ScreenLayout {
        self.layout_frames_with_overrides(root_names, screen_w, screen_h, strings, None)
    }

    pub fn layout_frames_with_overrides(
        &self,
        root_names: &[&str],
        screen_w: f32,
        screen_h: f32,
        strings: Option<&crate::strings::StringTable>,
        anchor_overrides: Option<&HashMap<&str, Vec<Anchor>>>,
    ) -> ScreenLayout {
        let ui_h = 768.0f32;
        let ui_w = ui_h * (screen_w / screen_h.max(1.0));
        let screen_rect = Rect {
            left: 0.0,
            bottom: 0.0,
            right: ui_w,
            top: ui_h,
        };

        let mut rects: HashMap<String, Rect> = HashMap::new();
        rects.insert("GlueParent".into(), screen_rect);
        rects.insert("UIParent".into(), screen_rect);

        let mut out = ScreenLayout::default();
        for &root_name in root_names {
            if let Some(root) = self
                .root_frames
                .iter()
                .find(|f| f.name.as_deref() == Some(root_name))
            {
                let mut cloned;
                let root_ref = if let Some(ovr) = anchor_overrides.and_then(|m| m.get(root_name)) {
                    cloned = root.clone();
                    cloned.anchors = ovr.clone();
                    &cloned
                } else {
                    root
                };
                self.emit_frame(root_ref, "", screen_rect, true, strings, &mut rects, &mut out);
            }
        }
        out
    }

    #[allow(clippy::too_many_arguments)]
    fn emit_frame(
        &self,
        raw_def: &FrameDef,
        parent_id: &str,
        parent_rect: Rect,
        force_show: bool,
        strings: Option<&crate::strings::StringTable>,
        rects: &mut HashMap<String, Rect>,
        out: &mut ScreenLayout,
    ) {
        let def = self.merge_templates(raw_def, 0);
        if def.hidden && !force_show {
            return;
        }

        let resolved_name = def
            .name
            .as_deref()
            .map(|n| n.replace("$parent", parent_id))
            .unwrap_or_default();

        let key_id = match (&def.parent_key, parent_id.is_empty()) {
            (Some(pk), false) => format!("{parent_id}.{pk}"),
            (Some(pk), true) => pk.clone(),
            (None, _) => resolved_name.clone(),
        };

        let my_id = if !resolved_name.is_empty() {
            resolved_name.clone()
        } else {
            key_id.clone()
        };

        let rect = if def.set_all_points
            || (force_show && def.anchors.is_empty() && def.width.is_none())
        {
            parent_rect
        } else {
            let anchors = substitute_anchors(&def.anchors, parent_id);
            resolve_rect(&anchors, def.width, def.height, parent_rect, &|n| {
                rects.get(n).copied()
            })
        };

        if !resolved_name.is_empty() {
            rects.insert(resolved_name.clone(), rect);
        }
        if !key_id.is_empty() {
            rects.insert(key_id, rect);
        }

        if def.tag == "Button" && !my_id.is_empty() && rect.width() > 2.0 && rect.height() > 2.0 {
            out.buttons.push(ButtonHitbox {
                frame_name: my_id.clone(),
                rect,
            });
        }

        // Emit authentic <Backdrop> background fill if defined
        if let Some(bd) = &def.backdrop {
            if let Some(bg) = &bd.bg_file {
                let inner = Rect {
                    left: rect.left + bd.inset_left,
                    bottom: rect.bottom + bd.inset_bottom,
                    right: rect.right - bd.inset_right,
                    top: rect.top - bd.inset_top,
                };
                if inner.width() > 0.5 && inner.height() > 0.5 {
                    out.quads.push(DrawQuad {
                        frame_name: my_id.clone(),
                        rect: inner,
                        texture_path: Some(bg.clone()),
                        tex_coords: TexCoords::full(),
                        color: [1.0, 1.0, 1.0, 0.85],
                    });
                }
            }
        }

        let resolved_textures: Vec<TextureDef> =
            def.textures.iter().map(|t| self.merge_texture(t)).collect();
        let mut tex_indices: Vec<usize> = (0..resolved_textures.len()).collect();
        tex_indices.sort_by_key(|&i| layer_rank(&resolved_textures[i].layer));

        for idx in tex_indices {
            let t = &resolved_textures[idx];
            if t.hidden {
                continue;
            }
            let trect = resolve_texture_rect(t, &my_id, rect, rects);
            if let Some(tn) = &t.name {
                rects.insert(tn.replace("$parent", &my_id), trect);
            }
            if let Some(pk) = &t.parent_key {
                if !my_id.is_empty() {
                    rects.insert(format!("{my_id}.{pk}"), trect);
                }
            }
            if trect.width() <= 0.5 || trect.height() <= 0.5 {
                continue;
            }
            if t.file.is_none() && (!t.has_color || t.color[3] <= 0.01) {
                continue;
            }
            out.quads.push(DrawQuad {
                frame_name: my_id.clone(),
                rect: trect,
                texture_path: t.file.clone(),
                tex_coords: t.tex_coords.clone(),
                color: t.color,
            });
        }

        // Emit authentic button text attribute if present
        if let Some(txt_key) = &def.text {
            let resolved_txt = strings
                .map(|st| st.resolve(txt_key).to_string())
                .unwrap_or_else(|| txt_key.clone());
            if !resolved_txt.is_empty() && rect.width() > 1.0 && rect.height() > 1.0 {
                out.texts.push(DrawText {
                    frame_name: my_id.clone(),
                    rect,
                    text: resolved_txt,
                    color: [1.0, 0.82, 0.0, 1.0],
                    font_size: 14.0,
                });
            }
        }

        // Emit explicit <FontString> labels
        for fs in &def.font_strings {
            if fs.hidden {
                continue;
            }
            if let Some(txt_key) = &fs.text {
                let resolved_txt = strings
                    .map(|st| st.resolve(txt_key).to_string())
                    .unwrap_or_else(|| txt_key.clone());
                if !resolved_txt.is_empty() {
                    let frect = if fs.anchors.is_empty() {
                        rect
                    } else {
                        let anchors = substitute_anchors(&fs.anchors, &my_id);
                        resolve_rect(&anchors, fs.width, fs.height, rect, &|n| {
                            rects.get(n).copied()
                        })
                    };
                    out.texts.push(DrawText {
                        frame_name: my_id.clone(),
                        rect: frect,
                        text: resolved_txt,
                        color: fs.color,
                        font_size: 13.0,
                    });
                }
            }
        }

        for child in &def.children {
            self.emit_frame(child, &my_id, rect, false, strings, rects, out);
        }
    }
}

fn substitute_anchors(anchors: &[Anchor], parent_id: &str) -> Vec<Anchor> {
    anchors
        .iter()
        .map(|a| Anchor {
            point: a.point,
            relative_to: a
                .relative_to
                .as_ref()
                .map(|r| r.replace("$parent", parent_id)),
            relative_point: a.relative_point,
            x: a.x,
            y: a.y,
        })
        .collect()
}

fn resolve_texture_rect(
    t: &TextureDef,
    parent_id: &str,
    parent_rect: Rect,
    rects: &HashMap<String, Rect>,
) -> Rect {
    if t.set_all_points || (t.anchors.is_empty() && t.width.is_none() && t.height.is_none()) {
        return parent_rect;
    }
    let anchors = if t.anchors.is_empty() {
        vec![Anchor {
            point: AnchorPoint::Center,
            relative_to: None,
            relative_point: AnchorPoint::Center,
            x: 0.0,
            y: 0.0,
        }]
    } else {
        substitute_anchors(&t.anchors, parent_id)
    };
    resolve_rect(&anchors, t.width, t.height, parent_rect, &|n| {
        rects.get(n).copied()
    })
}

pub fn load_ui_texture(casc: &CascArchive, tex_path: &str) -> Option<BlpImage> {
    let norm = tex_path.replace('/', "\\");
    let candidates = if norm.to_ascii_lowercase().ends_with(".blp") {
        vec![norm]
    } else {
        vec![format!("{norm}.blp"), norm]
    };
    for c in candidates {
        if let Ok(raw) = casc.read_by_path(&c) {
            if let Ok(img) = decode_blp2(&raw) {
                return Some(img);
            }
        }
    }
    None
}
