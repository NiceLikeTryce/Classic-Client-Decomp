//! Parser for Blizzard GlueXML / FrameXML `<Ui>` documents.
//! Supports virtual frame & texture templates, `parentKey` / `relativeKey`,
//! `<Backdrop>`, `<FontString>`, `<TexCoords>`, `<Color>`, and `<Offset>`.

use crate::layout::{Anchor, AnchorPoint};
use quick_xml::events::{BytesStart, Event};
use quick_xml::Reader;

#[derive(Debug, Clone, Default)]
pub struct TexCoords {
    pub left: f32,
    pub right: f32,
    pub top: f32,
    pub bottom: f32,
}

impl TexCoords {
    pub fn full() -> Self {
        Self {
            left: 0.0,
            right: 1.0,
            top: 0.0,
            bottom: 1.0,
        }
    }
}

#[derive(Debug, Clone)]
pub struct BackdropDef {
    pub bg_file: Option<String>,
    pub edge_file: Option<String>,
    pub edge_size: f32,
    pub inset_left: f32,
    pub inset_right: f32,
    pub inset_top: f32,
    pub inset_bottom: f32,
}

#[derive(Debug, Clone)]
pub struct FontStringDef {
    pub name: Option<String>,
    pub parent_key: Option<String>,
    pub text: Option<String>,
    pub layer: String,
    pub width: Option<f32>,
    pub height: Option<f32>,
    pub anchors: Vec<Anchor>,
    pub color: [f32; 4],
    pub hidden: bool,
}

#[derive(Debug, Clone)]
pub struct TextureDef {
    pub name: Option<String>,
    pub parent_key: Option<String>,
    pub inherits: Option<String>,
    pub is_virtual: bool,
    pub file: Option<String>,
    pub layer: String,
    pub width: Option<f32>,
    pub height: Option<f32>,
    pub set_all_points: bool,
    pub anchors: Vec<Anchor>,
    pub tex_coords: TexCoords,
    pub color: [f32; 4],
    pub has_color: bool,
    pub hidden: bool,
}

#[derive(Debug, Clone)]
pub struct FrameDef {
    pub tag: String,
    pub name: Option<String>,
    pub parent_key: Option<String>,
    pub inherits: Option<String>,
    pub text: Option<String>,
    pub is_virtual: bool,
    pub hidden: bool,
    pub set_all_points: bool,
    pub width: Option<f32>,
    pub height: Option<f32>,
    pub anchors: Vec<Anchor>,
    pub backdrop: Option<BackdropDef>,
    pub textures: Vec<TextureDef>,
    pub font_strings: Vec<FontStringDef>,
    pub children: Vec<FrameDef>,
}

#[derive(Debug, Default)]
pub struct UiDocument {
    pub includes: Vec<String>,
    pub scripts: Vec<String>,
    pub frames: Vec<FrameDef>,
    pub virtual_textures: Vec<TextureDef>,
}

fn attr_str(e: &BytesStart<'_>, key: &str) -> Option<String> {
    for a in e.attributes().flatten() {
        if a.key.as_ref().eq_ignore_ascii_case(key.as_bytes()) {
            return String::from_utf8(a.value.into_owned()).ok();
        }
    }
    None
}

fn attr_f32(e: &BytesStart<'_>, key: &str) -> Option<f32> {
    attr_str(e, key)?.trim().parse::<f32>().ok()
}

fn attr_bool(e: &BytesStart<'_>, key: &str) -> bool {
    attr_str(e, key)
        .map(|v| v.eq_ignore_ascii_case("true"))
        .unwrap_or(false)
}

fn is_frame_tag(tag: &str) -> bool {
    matches!(
        tag,
        "Frame"
            | "Button"
            | "CheckButton"
            | "EditBox"
            | "ScrollFrame"
            | "Slider"
            | "StatusBar"
            | "Model"
            | "ModelFFX"
            | "ModelScene"
            | "SimpleHTML"
            | "ScrollingMessageFrame"
    )
}

pub fn parse_ui_xml(xml_text: &str) -> UiDocument {
    let mut reader = Reader::from_str(xml_text);
    reader.config_mut().trim_text(true);

    let mut doc = UiDocument::default();
    let mut frame_stack: Vec<FrameDef> = Vec::new();
    let mut cur_tex: Option<TextureDef> = None;
    let mut cur_fs: Option<FontStringDef> = None;
    let mut cur_backdrop: Option<BackdropDef> = None;
    let mut cur_layer = "ARTWORK".to_string();
    let mut in_size = false;
    let mut in_edge_size = false;
    let mut in_bg_insets = false;
    let mut cur_anchor: Option<Anchor> = None;

    let mut buf = Vec::new();
    loop {
        match reader.read_event_into(&mut buf) {
            Ok(Event::Start(ref e)) => {
                let tag = String::from_utf8_lossy(e.name().as_ref()).into_owned();
                handle_open(
                    &tag,
                    e,
                    false,
                    &mut doc,
                    &mut frame_stack,
                    &mut cur_tex,
                    &mut cur_fs,
                    &mut cur_backdrop,
                    &mut cur_layer,
                    &mut in_size,
                    &mut in_edge_size,
                    &mut in_bg_insets,
                    &mut cur_anchor,
                );
            }
            Ok(Event::Empty(ref e)) => {
                let tag = String::from_utf8_lossy(e.name().as_ref()).into_owned();
                handle_open(
                    &tag,
                    e,
                    true,
                    &mut doc,
                    &mut frame_stack,
                    &mut cur_tex,
                    &mut cur_fs,
                    &mut cur_backdrop,
                    &mut cur_layer,
                    &mut in_size,
                    &mut in_edge_size,
                    &mut in_bg_insets,
                    &mut cur_anchor,
                );
            }
            Ok(Event::End(ref e)) => {
                let tag = String::from_utf8_lossy(e.name().as_ref()).into_owned();
                handle_close(
                    &tag,
                    &mut doc,
                    &mut frame_stack,
                    &mut cur_tex,
                    &mut cur_fs,
                    &mut cur_backdrop,
                    &mut in_size,
                    &mut in_edge_size,
                    &mut in_bg_insets,
                    &mut cur_anchor,
                );
            }
            Ok(Event::Eof) | Err(_) => break,
            _ => {}
        }
        buf.clear();
    }

    doc
}

#[allow(clippy::too_many_arguments)]
fn handle_open(
    tag: &str,
    e: &BytesStart<'_>,
    empty: bool,
    doc: &mut UiDocument,
    frame_stack: &mut Vec<FrameDef>,
    cur_tex: &mut Option<TextureDef>,
    cur_fs: &mut Option<FontStringDef>,
    cur_backdrop: &mut Option<BackdropDef>,
    cur_layer: &mut String,
    in_size: &mut bool,
    in_edge_size: &mut bool,
    in_bg_insets: &mut bool,
    cur_anchor: &mut Option<Anchor>,
) {
    match tag {
        "Include" => {
            if let Some(f) = attr_str(e, "file") {
                doc.includes.push(f);
            }
        }
        "Script" => {
            if let Some(f) = attr_str(e, "file") {
                doc.scripts.push(f);
            }
        }
        "Layer" => {
            *cur_layer = attr_str(e, "level").unwrap_or_else(|| "ARTWORK".into());
        }
        t if is_frame_tag(t) => {
            let f = FrameDef {
                tag: t.to_string(),
                name: attr_str(e, "name"),
                parent_key: attr_str(e, "parentKey"),
                inherits: attr_str(e, "inherits"),
                text: attr_str(e, "text"),
                is_virtual: attr_bool(e, "virtual"),
                hidden: attr_bool(e, "hidden"),
                set_all_points: attr_bool(e, "setAllPoints"),
                width: None,
                height: None,
                anchors: Vec::new(),
                backdrop: None,
                textures: Vec::new(),
                font_strings: Vec::new(),
                children: Vec::new(),
            };
            if empty {
                push_finished_frame(f, doc, frame_stack);
            } else {
                frame_stack.push(f);
            }
        }
        "Backdrop" => {
            let b = BackdropDef {
                bg_file: attr_str(e, "bgFile"),
                edge_file: attr_str(e, "edgeFile"),
                edge_size: 16.0,
                inset_left: 0.0,
                inset_right: 0.0,
                inset_top: 0.0,
                inset_bottom: 0.0,
            };
            if empty {
                if let Some(parent) = frame_stack.last_mut() {
                    parent.backdrop = Some(b);
                }
            } else {
                *cur_backdrop = Some(b);
            }
        }
        "EdgeSize" if cur_backdrop.is_some() => {
            if let Some(val) = attr_f32(e, "val") {
                if let Some(b) = cur_backdrop.as_mut() {
                    b.edge_size = val;
                }
            }
            if !empty {
                *in_edge_size = true;
            }
        }
        "AbsValue" if *in_edge_size => {
            if let (Some(b), Some(val)) = (cur_backdrop.as_mut(), attr_f32(e, "val")) {
                b.edge_size = val;
            }
        }
        "BackgroundInsets" if cur_backdrop.is_some() => {
            if let Some(b) = cur_backdrop.as_mut() {
                if let Some(v) = attr_f32(e, "left") { b.inset_left = v; }
                if let Some(v) = attr_f32(e, "right") { b.inset_right = v; }
                if let Some(v) = attr_f32(e, "top") { b.inset_top = v; }
                if let Some(v) = attr_f32(e, "bottom") { b.inset_bottom = v; }
            }
            if !empty {
                *in_bg_insets = true;
            }
        }
        "AbsInset" if *in_bg_insets => {
            if let Some(b) = cur_backdrop.as_mut() {
                if let Some(v) = attr_f32(e, "left") { b.inset_left = v; }
                if let Some(v) = attr_f32(e, "right") { b.inset_right = v; }
                if let Some(v) = attr_f32(e, "top") { b.inset_top = v; }
                if let Some(v) = attr_f32(e, "bottom") { b.inset_bottom = v; }
            }
        }
        "Texture" | "NormalTexture" | "PushedTexture" | "HighlightTexture" | "DisabledTexture" => {
            let mut layer = cur_layer.clone();
            if tag == "HighlightTexture" {
                layer = "HIGHLIGHT".into();
            }
            let t = TextureDef {
                name: attr_str(e, "name"),
                parent_key: attr_str(e, "parentKey"),
                inherits: attr_str(e, "inherits"),
                is_virtual: attr_bool(e, "virtual"),
                file: attr_str(e, "file"),
                layer,
                width: None,
                height: None,
                set_all_points: attr_bool(e, "setAllPoints") || tag != "Texture",
                anchors: Vec::new(),
                tex_coords: TexCoords::full(),
                color: [1.0, 1.0, 1.0, 1.0],
                has_color: false,
                hidden: attr_bool(e, "hidden")
                    || tag == "PushedTexture"
                    || tag == "HighlightTexture"
                    || tag == "DisabledTexture",
            };
            if empty {
                push_finished_texture(t, doc, frame_stack);
            } else {
                *cur_tex = Some(t);
            }
        }
        "FontString" => {
            let fs = FontStringDef {
                name: attr_str(e, "name"),
                parent_key: attr_str(e, "parentKey"),
                text: attr_str(e, "text"),
                layer: cur_layer.clone(),
                width: None,
                height: None,
                anchors: Vec::new(),
                color: [1.0, 0.82, 0.0, 1.0],
                hidden: attr_bool(e, "hidden"),
            };
            if empty {
                if let Some(parent) = frame_stack.last_mut() {
                    parent.font_strings.push(fs);
                }
            } else {
                *cur_fs = Some(fs);
            }
        }
        "Size" => {
            let x = attr_f32(e, "x");
            let y = attr_f32(e, "y");
            if x.is_some() || y.is_some() {
                apply_size(x, y, cur_tex, cur_fs, frame_stack);
            }
            if !empty {
                *in_size = true;
            }
        }
        "AbsDimension" if *in_size => {
            apply_size(attr_f32(e, "x"), attr_f32(e, "y"), cur_tex, cur_fs, frame_stack);
        }
        "Anchor" => {
            let pt = attr_str(e, "point")
                .and_then(|s| AnchorPoint::parse(&s))
                .unwrap_or(AnchorPoint::TopLeft);
            let rel_pt = attr_str(e, "relativePoint")
                .and_then(|s| AnchorPoint::parse(&s))
                .unwrap_or(pt);
            let rel = attr_str(e, "relativeTo").or_else(|| attr_str(e, "relativeKey"));
            let a = Anchor {
                point: pt,
                relative_to: rel,
                relative_point: rel_pt,
                x: attr_f32(e, "x").unwrap_or(0.0),
                y: attr_f32(e, "y").unwrap_or(0.0),
            };
            if empty {
                push_anchor(a, cur_tex, cur_fs, frame_stack);
            } else {
                *cur_anchor = Some(a);
            }
        }
        "AbsDimension" | "Offset" if cur_anchor.is_some() => {
            if let Some(a) = cur_anchor.as_mut() {
                if let Some(x) = attr_f32(e, "x") {
                    a.x = x;
                }
                if let Some(y) = attr_f32(e, "y") {
                    a.y = y;
                }
            }
        }
        "TexCoords" => {
            if let Some(t) = cur_tex.as_mut() {
                t.tex_coords = TexCoords {
                    left: attr_f32(e, "left").unwrap_or(0.0),
                    right: attr_f32(e, "right").unwrap_or(1.0),
                    top: attr_f32(e, "top").unwrap_or(0.0),
                    bottom: attr_f32(e, "bottom").unwrap_or(1.0),
                };
            }
        }
        "Color" => {
            let col = [
                attr_f32(e, "r").unwrap_or(1.0),
                attr_f32(e, "g").unwrap_or(1.0),
                attr_f32(e, "b").unwrap_or(1.0),
                attr_f32(e, "a").unwrap_or(1.0),
            ];
            if let Some(t) = cur_tex.as_mut() {
                t.color = col;
                t.has_color = true;
            } else if let Some(fs) = cur_fs.as_mut() {
                fs.color = col;
            }
        }
        _ => {}
    }
}

#[allow(clippy::too_many_arguments)]
fn handle_close(
    tag: &str,
    doc: &mut UiDocument,
    frame_stack: &mut Vec<FrameDef>,
    cur_tex: &mut Option<TextureDef>,
    cur_fs: &mut Option<FontStringDef>,
    cur_backdrop: &mut Option<BackdropDef>,
    in_size: &mut bool,
    in_edge_size: &mut bool,
    in_bg_insets: &mut bool,
    cur_anchor: &mut Option<Anchor>,
) {
    match tag {
        "Size" => *in_size = false,
        "EdgeSize" => *in_edge_size = false,
        "BackgroundInsets" => *in_bg_insets = false,
        "Backdrop" => {
            if let Some(b) = cur_backdrop.take() {
                if let Some(parent) = frame_stack.last_mut() {
                    parent.backdrop = Some(b);
                }
            }
        }
        "Anchor" => {
            if let Some(a) = cur_anchor.take() {
                push_anchor(a, cur_tex, cur_fs, frame_stack);
            }
        }
        "Texture" | "NormalTexture" | "PushedTexture" | "HighlightTexture" | "DisabledTexture" => {
            if let Some(t) = cur_tex.take() {
                push_finished_texture(t, doc, frame_stack);
            }
        }
        "FontString" => {
            if let Some(fs) = cur_fs.take() {
                if let Some(parent) = frame_stack.last_mut() {
                    parent.font_strings.push(fs);
                }
            }
        }
        t if is_frame_tag(t) => {
            if let Some(f) = frame_stack.pop() {
                push_finished_frame(f, doc, frame_stack);
            }
        }
        _ => {}
    }
}

fn apply_size(
    x: Option<f32>,
    y: Option<f32>,
    cur_tex: &mut Option<TextureDef>,
    cur_fs: &mut Option<FontStringDef>,
    frame_stack: &mut [FrameDef],
) {
    if let Some(t) = cur_tex.as_mut() {
        if x.is_some() { t.width = x; }
        if y.is_some() { t.height = y; }
    } else if let Some(fs) = cur_fs.as_mut() {
        if x.is_some() { fs.width = x; }
        if y.is_some() { fs.height = y; }
    } else if let Some(f) = frame_stack.last_mut() {
        if x.is_some() { f.width = x; }
        if y.is_some() { f.height = y; }
    }
}

fn push_anchor(
    a: Anchor,
    cur_tex: &mut Option<TextureDef>,
    cur_fs: &mut Option<FontStringDef>,
    frame_stack: &mut [FrameDef],
) {
    if let Some(t) = cur_tex.as_mut() {
        t.anchors.push(a);
    } else if let Some(fs) = cur_fs.as_mut() {
        fs.anchors.push(a);
    } else if let Some(f) = frame_stack.last_mut() {
        f.anchors.push(a);
    }
}

fn push_finished_texture(t: TextureDef, doc: &mut UiDocument, frame_stack: &mut [FrameDef]) {
    if t.is_virtual && frame_stack.is_empty() {
        doc.virtual_textures.push(t);
    } else if let Some(parent) = frame_stack.last_mut() {
        parent.textures.push(t);
    }
}

fn push_finished_frame(f: FrameDef, doc: &mut UiDocument, frame_stack: &mut [FrameDef]) {
    if let Some(parent) = frame_stack.last_mut() {
        parent.children.push(f);
    } else {
        doc.frames.push(f);
    }
}
