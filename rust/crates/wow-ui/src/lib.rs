//! Authentic WoW Classic 1.14.2 XML/Lua UI engine driven strictly by real game files.

pub mod layout;
pub mod scene;
pub mod xml;

#[cfg(test)]
mod tests {
    use crate::scene::{load_ui_texture, UiEnvironment};
    use std::path::Path;
    use wow_casc::CascArchive;

    #[test]
    fn test_load_authentic_account_login() {
        let game_dir = Path::new(r"G:\G Cortana\Projects\WoW-1.14.2-Rust\game-client-v1142");
        if !game_dir.exists() {
            return;
        }
        let casc = CascArchive::open(game_dir).expect("open CASC");
        let env = UiEnvironment::load_toc(&casc, "Interface\\GlueXML\\GlueXML_Vanilla.toc")
            .expect("load GlueXML_Vanilla.toc");
        println!(
            "Loaded {} XML files, {} virtual templates, {} root frames",
            env.loaded_xml_count,
            env.templates.len(),
            env.root_frames.len()
        );
        assert!(env.loaded_xml_count > 20);

        let quads = env.layout_screen("AccountLogin", 1280.0, 720.0);
        println!("AccountLogin produced {} authentic draw quads:", quads.len());
        let mut decoded_ok = 0usize;
        for q in &quads {
            if let Some(tp) = &q.texture_path {
                let ok = load_ui_texture(&casc, tp).is_some();
                if ok {
                    decoded_ok += 1;
                }
                println!(
                    "  [{}] ({:.0},{:.0})->({:.0},{:.0}) tex={} ok={}",
                    q.frame_name, q.rect.left, q.rect.bottom, q.rect.right, q.rect.top, tp, ok
                );
            }
        }
        println!("Successfully decoded {decoded_ok} real BLP textures for AccountLogin!");
        assert!(!quads.is_empty());
        assert!(decoded_ok > 0);
    }
}
