//! Authentic WoW Classic 1.14.2 XML/Lua UI engine driven strictly by real game files.

pub mod layout;
pub mod scene;
pub mod strings;
pub mod xml;

#[cfg(test)]
mod tests {
    use crate::scene::{load_ui_texture, UiEnvironment};
    use crate::strings::StringTable;
    use std::path::Path;
    use wow_casc::CascArchive;

    #[test]
    fn test_load_authentic_account_login() {
        let game_dir = Path::new(r"G:\G Cortana\Projects\WoW-1.14.2-Rust\game-client-v1142");
        if !game_dir.exists() {
            return;
        }
        let casc = CascArchive::open(game_dir).expect("open CASC");
        let strings = StringTable::load_glue_strings(&casc);
        println!(
            "Loaded {} localization strings (LOGIN={:?}, QUIT={:?})",
            strings.len(),
            strings.resolve("LOGIN"),
            strings.resolve("QUIT")
        );
        for probe in [
            "Fonts\\FRIZQT__.TTF",
            "Fonts\\ARIALN.TTF",
            "Interface\\GLUES\\MODELS\\UI_MainMenu\\UI_MainMenu.m2",
            "Interface\\GLUES\\MODELS\\UI_MainMenu\\UI_MainMenu00.skin",
            "Interface\\GLUES\\MODELS\\UI_MainMenu_Classic\\UI_MainMenu_Classic.m2",
            "Interface\\GLUES\\MODELS\\UI_Human\\UI_Human.m2",
            "Character\\Human\\Male\\HumanMale.m2",
        ] {
            println!("  probe({probe}) = {}", casc.has_path(probe));
        }

        let env = UiEnvironment::load_toc(&casc, "Interface\\GlueXML\\GlueXML_Vanilla.toc")
            .expect("load GlueXML_Vanilla.toc");
        assert!(env.loaded_xml_count > 20);
        let quads = env.layout_screen("AccountLogin", 1280.0, 720.0);
        let decoded_ok = quads
            .iter()
            .filter_map(|q| q.texture_path.as_deref())
            .filter(|tp| load_ui_texture(&casc, tp).is_some())
            .count();
        assert!(!quads.is_empty());
        assert!(decoded_ok > 0);
    }

    #[test]
    fn test_load_authentic_frame_xml_hud() {
        let game_dir = Path::new(r"G:\G Cortana\Projects\WoW-1.14.2-Rust\game-client-v1142");
        if !game_dir.exists() {
            return;
        }
        let casc = CascArchive::open(game_dir).expect("open CASC");
        let toc_path = [
            "Interface\\FrameXML\\FrameXML_Vanilla.toc",
            "Interface_Vanilla\\FrameXML\\FrameXML_Vanilla.toc",
            "Interface\\FrameXML\\FrameXML.toc",
            "Interface_Vanilla\\FrameXML\\FrameXML.toc",
        ]
        .into_iter()
        .find(|p| casc.has_path(p))
        .expect("find FrameXML TOC in CASC");
        println!("Found FrameXML TOC: {toc_path}");

        let env = UiEnvironment::load_toc(&casc, toc_path).expect("load FrameXML TOC");
        if let Some(pf) = env
            .root_frames
            .iter()
            .find(|f| f.name.as_deref() == Some("PlayerFrame"))
        {
            println!(
                "PlayerFrame def: tag={} w={:?} h={:?} anchors={:?} inherits={:?}",
                pf.tag, pf.width, pf.height, pf.anchors, pf.inherits
            );
        }
        println!(
            "Loaded {} FrameXML files, {} templates, {} root frames",
            env.loaded_xml_count,
            env.templates.len(),
            env.root_frames.len()
        );
        let strings = StringTable::load_glue_strings(&casc);
        let mut overrides = std::collections::HashMap::new();
        overrides.insert(
            "PlayerFrame",
            vec![crate::layout::Anchor {
                point: crate::layout::AnchorPoint::TopLeft,
                relative_to: Some("UIParent".into()),
                relative_point: crate::layout::AnchorPoint::TopLeft,
                x: -19.0,
                y: -4.0,
            }],
        );
        let hud = env.layout_frames_with_overrides(
            &["MainMenuBar", "PlayerFrame", "MinimapCluster"],
            1280.0,
            720.0,
            Some(&strings),
            Some(&overrides),
        );
        let decoded_ok = hud
            .quads
            .iter()
            .filter_map(|q| q.texture_path.as_deref())
            .filter(|tp| load_ui_texture(&casc, tp).is_some())
            .count();
        println!(
            "HUD layout: {} quads ({} real BLP textures decoded), {} texts, {} buttons",
            hud.quads.len(),
            decoded_ok,
            hud.texts.len(),
            hud.buttons.len()
        );
        for q in &hud.quads {
            println!(
                "  quad {:32} rect=({:.1},{:.1}..{:.1},{:.1}) tex={:?}",
                q.frame_name, q.rect.left, q.rect.bottom, q.rect.right, q.rect.top, q.texture_path
            );
        }
        for sfx in [
            "Sound\\Interface\\iSelectTarget.ogg",
            "Sound\\Interface\\uEscapeScreenClose.ogg",
            "Sound\\Interface\\iUiInterfaceButtonA.ogg",
            "Sound\\Spells\\FireBallPrecast.ogg",
            "Sound\\Spells\\FireBallImpact.ogg",
            "Sound\\Item\\Weapons\\Sword\\mWooshMedium1.ogg",
            "Sound\\Item\\Weapons\\Sword\\mFlesh1a.ogg",
            "Sound\\Creature\\Wolf\\mWolfWoundA.ogg",
            "Sound\\Creature\\Wolf\\mWolfDeathA.ogg",
            "Sound\\Interface\\iSelectTarget.wav",
        ] {
            println!("  sfx probe({sfx}) = {}", casc.has_path(sfx));
        }
        let has_target_frame = env
            .root_frames
            .iter()
            .any(|f| f.name.as_deref() == Some("TargetFrame"));
        println!("  has TargetFrame in FrameXML = {has_target_frame}");
        assert!(env.loaded_xml_count > 50);
        assert!(!hud.quads.is_empty());
        assert!(decoded_ok > 0);
    }
}
