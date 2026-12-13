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
}
