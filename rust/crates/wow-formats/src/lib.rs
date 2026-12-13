//! Exact binary format decoders for WoW Classic 1.14.2 (BLP2, M2, DB2, WMO, ADT).

pub mod blp;
pub mod m2;

#[cfg(test)]
mod tests {
    use crate::m2::{parse_m2, parse_skin};
    use std::path::Path;
    use wow_casc::CascArchive;

    #[test]
    fn test_decode_real_dark_portal_and_human_male() {
        let game_dir = Path::new(r"G:\G Cortana\Projects\WoW-1.14.2-Rust\game-client-v1142");
        if !game_dir.exists() {
            return;
        }
        let casc = CascArchive::open(game_dir).expect("open CASC");

        // 1) Dark Portal login background
        let m2_raw = casc
            .read_by_path("Interface\\GLUES\\MODELS\\UI_MainMenu\\UI_MainMenu.m2")
            .expect("read UI_MainMenu.m2");
        let model = parse_m2(&m2_raw).expect("parse UI_MainMenu.m2");
        let skin_raw = casc
            .read_by_path("Interface\\GLUES\\MODELS\\UI_MainMenu\\UI_MainMenu00.skin")
            .expect("read UI_MainMenu00.skin");
        let skin = parse_skin(&skin_raw).expect("parse UI_MainMenu00.skin");
        let mats = model.compute_bone_matrices(0, 0);
        println!(
            "UI_MainMenu: v={}, {} verts, {} bones, {} seqs, {} mats, {} texs, {} cams, {} batches, {} indices",
            model.version,
            model.vertices.len(),
            model.bones.len(),
            model.sequences.len(),
            model.materials.len(),
            model.textures.len(),
            model.cameras.len(),
            skin.batches.len(),
            skin.indices.len()
        );
        if let Some(cam) = model.cameras.first() {
            println!(
                "  Embedded camera: pos={:?}, target={:?}, fov={:.3} rad",
                cam.position_base, cam.target_base, cam.fov_rad
            );
        }
        assert!(!model.vertices.is_empty());
        assert!(!skin.batches.is_empty());
        assert_eq!(mats.len(), model.bones.len());

        // 2) HumanMale character model
        let hm_raw = casc
            .read_by_path("Character\\Human\\Male\\HumanMale.m2")
            .expect("read HumanMale.m2");
        let hm = parse_m2(&hm_raw).expect("parse HumanMale.m2");
        let hm_mats = hm.compute_bone_matrices(0, 250);
        println!(
            "HumanMale: v={}, {} verts, {} bones, {} seqs, {} skin_fdids",
            hm.version,
            hm.vertices.len(),
            hm.bones.len(),
            hm.sequences.len(),
            hm.skin_fdids.len()
        );
        assert!(hm.vertices.len() > 1000);
        assert!(hm.bones.len() > 50);
        assert_eq!(hm_mats.len(), hm.bones.len());
    }
}
