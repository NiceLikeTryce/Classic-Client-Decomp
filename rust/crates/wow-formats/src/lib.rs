//! Exact binary format decoders for WoW Classic 1.14.2 (BLP2, M2, DB2, WMO, ADT).

pub mod adt;
pub mod blp;
pub mod m2;
pub mod wdc3;
pub mod wmo;

#[cfg(test)]
mod tests {
    use crate::adt::{parse_adt, AssetRef};
    use crate::m2::{parse_m2, parse_skin};
    use crate::wmo::{parse_wmo_group, parse_wmo_root};
    use std::path::Path;
    use wow_casc::CascArchive;

    #[test]
    fn test_decode_real_elwynn_adt_and_wmo_placements() {
        let game_dir = Path::new(r"G:\G Cortana\Projects\WoW-1.14.2-Rust\game-client-v1142");
        if !game_dir.exists() {
            return;
        }
        let casc = CascArchive::open(game_dir).expect("open CASC");
        // Azeroth_31_49 = Elwynn Forest (Northshire / Goldshire)
        let root_raw = casc
            .read_by_path("World\\Maps\\Azeroth\\Azeroth_31_49.adt")
            .expect("read Azeroth_31_49.adt");
        let tex0_raw = casc
            .read_by_path("World\\Maps\\Azeroth\\Azeroth_31_49_tex0.adt")
            .ok();
        let obj0_raw = casc
            .read_by_path("World\\Maps\\Azeroth\\Azeroth_31_49_obj0.adt")
            .ok();

        let tile = parse_adt(&root_raw, tex0_raw.as_deref(), obj0_raw.as_deref())
            .expect("parse Elwynn ADT");
        assert_eq!(tile.chunks.len(), 256, "expected 256 terrain chunks");
        assert!(
            !tile.textures.is_empty() || !tile.texture_fdids.is_empty(),
            "expected terrain textures (MTEX or MDID)"
        );
        assert!(!tile.doodads.is_empty(), "expected M2 doodad placements");
        assert!(!tile.wmos.is_empty(), "expected WMO building placements");

        // Compute exact terrain world XY bounds from MCNK base_pos and verify placements fall inside!
        let mut min_x = f32::MAX;
        let mut max_x = f32::MIN;
        let mut min_y = f32::MAX;
        let mut max_y = f32::MIN;
        for ch in &tile.chunks {
            let (verts, _, _, _) = ch.build_mesh();
            for p in verts {
                min_x = min_x.min(p[0]);
                max_x = max_x.max(p[0]);
                min_y = min_y.min(p[1]);
                max_y = max_y.max(p[1]);
            }
        }
        let in_bounds_doodads = tile
            .doodads
            .iter()
            .filter(|d| {
                d.world_pos.x >= min_x - 100.0
                    && d.world_pos.x <= max_x + 100.0
                    && d.world_pos.y >= min_y - 100.0
                    && d.world_pos.y <= max_y + 100.0
            })
            .count();
        println!(
            "Elwynn 31_49: {} chunks, {} texs, {} doodads ({} in exact tile bounds!), {} WMOs, {} water quads, bounds X=[{:.1},{:.1}] Y=[{:.1},{:.1}]",
            tile.chunks.len(),
            tile.textures.len(),
            tile.doodads.len(),
            in_bounds_doodads,
            tile.wmos.len(),
            tile.water_quads.len(),
            min_x, max_x, min_y, max_y
        );
        for probe in [
            "Creature\\Wolf\\Wolf.m2",
            "Creature\\Wolf\\WolfSkinBrown.blp",
            "Creature\\Wolf\\WolfSkinTimber.blp",
            "Creature\\Kobold\\Kobold.m2",
            "Creature\\Kobold\\KoboldSkin.blp",
            "Creature\\Bear\\Bear.m2",
            "Creature\\Bear\\BearSkinBrown.blp",
            "Creature\\Deer\\Deer.m2",
            "Creature\\Deer\\DeerSkin.blp",
        ] {
            println!("  creature probe({probe}) = {}", casc.has_path(probe));
        }
        assert!(
            in_bounds_doodads * 2 >= tile.doodads.len(),
            "doodad placement coordinates misaligned with terrain!"
        );

        // Decode first WMO building directly from this tile!
        let first_wmo = &tile.wmos[0];
        let wmo_raw = match &first_wmo.name_or_fdid {
            AssetRef::Path(p) => casc.read_by_path(p).expect("read WMO by path"),
            AssetRef::FileDataId(id) => casc.read_by_fdid(*id).expect("read WMO by FDID"),
        };
        let wmo_root = parse_wmo_root(&wmo_raw).expect("parse WMO root");
        println!(
            "First Elwynn WMO: {:?} at {:?} -> {} groups, {} mats, {} gfids",
            first_wmo.name_or_fdid,
            first_wmo.world_pos,
            wmo_root.num_groups,
            wmo_root.materials.len(),
            wmo_root.group_fdids.len()
        );
        assert!(wmo_root.num_groups > 0);
        // Load group 0
        let grp_raw = if let Some(&gfid) = wmo_root.group_fdids.first() {
            casc.read_by_fdid(gfid).expect("read WMO group 0 by FDID")
        } else if let AssetRef::Path(p) = &first_wmo.name_or_fdid {
            let gp = p.replace(".wmo", "_000.wmo").replace(".WMO", "_000.wmo");
            casc.read_by_path(&gp).expect("read WMO group 0 by path")
        } else {
            panic!("no group source");
        };
        let grp = parse_wmo_group(&grp_raw).expect("parse WMO group 0");
        println!(
            "  WMO group 0: {} verts, {} tris, {} batches",
            grp.positions.len(),
            grp.indices.len() / 3,
            grp.batches.len()
        );
        assert!(!grp.positions.is_empty());
        assert!(!grp.indices.is_empty());

        // Verify iconic Classic continent tiles exist in CASC (Stormwind, Ironforge, Orgrimmar)
        for p in [
            "World\\Maps\\Azeroth\\Azeroth_30_48.adt",
            "World\\Maps\\Azeroth\\Azeroth_33_41.adt",
            "World\\Maps\\Kalimdor\\Kalimdor_40_29.adt",
            "World\\Minimaps\\Kalimdor\\map40_29.blp",
            "Character\\Orc\\Male\\OrcMale.m2",
            "Character\\Dwarf\\Male\\DwarfMale.m2",
            "Character\\NightElf\\Male\\NightElfMale.m2",
            "Character\\Scourge\\Male\\ScourgeMale.m2",
            "Character\\Tauren\\Male\\TaurenMale.m2",
            "Character\\Gnome\\Male\\GnomeMale.m2",
            "Character\\Troll\\Male\\TrollMale.m2",
            "Character\\Human\\Female\\HumanFemale.m2",
            "Character\\Orc\\Female\\OrcFemale.m2",
            "Character\\NightElf\\Female\\NightElfFemale.m2",
            "Sound\\Interface\\LevelUp.ogg",
            "Creature\\RidingHorse\\RidingHorse.m2",
            "Creature\\DireWolf\\DireWolf.m2",
            "Interface\\Icons\\Ability_Mount_RidingHorse.blp",
            "Interface\\Icons\\Ability_Mount_BlackDireWolf.blp",
        ] {
            assert!(casc.has_path(p), "expected real classic asset {p}");
        }
    }

    #[test]
    fn test_decode_real_wdc3_db2_tables() {
        let game_dir = Path::new(r"G:\G Cortana\Projects\WoW-1.14.2-Rust\game-client-v1142");
        if !game_dir.exists() {
            return;
        }
        let casc = CascArchive::open(game_dir).expect("open CASC");
        for path in [
            "DBFilesClient\\Map.db2",
            "DBFilesClient\\AreaTable.db2",
            "DBFilesClient\\SpellName.db2",
        ] {
            if let Ok(raw) = casc.read_by_path(path) {
                let tbl = crate::wdc3::parse_wdc3(&raw).expect("parse WDC3");
                let strs = tbl.all_strings();
                println!(
                    "{path}: {} records, {} fields, {} strings (sample={:?})",
                    tbl.header.record_count,
                    tbl.header.field_count,
                    strs.len(),
                    &strs[..strs.len().min(6)]
                );
                assert!(tbl.header.record_count > 0);
                if path.ends_with("AreaTable.db2") {
                    let areas = tbl.build_id_string_map(4);
                    println!(
                        "  AreaTable ID->Name sample: 12={:?}, 87={:?}, 1519={:?} (total={})",
                        areas.get(&12),
                        areas.get(&87),
                        areas.get(&1519),
                        areas.len()
                    );
                    assert_eq!(areas.get(&12).map(String::as_str), Some("Elwynn Forest"));
                    assert_eq!(areas.get(&87).map(String::as_str), Some("Goldshire"));
                } else if path.ends_with("SpellName.db2") {
                    let spells = tbl.build_id_string_map(0);
                    println!(
                        "  SpellName ID->Name sample: 133={:?}, 78={:?} (total={})",
                        spells.get(&133),
                        spells.get(&78),
                        spells.len()
                    );
                    assert_eq!(spells.get(&133).map(String::as_str), Some("Fireball"));
                }
            }
        }
    }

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
        let mut hm = parse_m2(&hm_raw).expect("parse HumanMale.m2");
        let stand_idx = hm.sequences.iter().position(|s| s.id == 0).unwrap();
        let run_idx = hm.sequences.iter().position(|s| s.id == 5).unwrap();
        let jump_idx = hm.sequences.iter().position(|s| s.id == 37 || s.id == 38);
        for seq_i in [stand_idx, run_idx] {
            if let Some(afid) = hm.external_anim_fdid(seq_i) {
                if let Ok(anim_raw) = casc.read_by_fdid(afid) {
                    hm.apply_external_anim(seq_i, &anim_raw);
                }
            }
        }
        let hm_mats_0 = hm.compute_bone_matrices(run_idx, 0);
        let hm_mats_mid = hm.compute_bone_matrices(run_idx, 300);
        let moving_bones = hm_mats_0
            .iter()
            .zip(hm_mats_mid.iter())
            .filter(|(a, b)| !a.abs_diff_eq(**b, 1e-4))
            .count();
        println!(
            "HumanMale: {} bones, {} afids, Stand(dur={}ms), Run(seq={run_idx}, dur={}ms, spd={:.2}, moving_bones={moving_bones}), jump={jump_idx:?}",
            hm.bones.len(),
            hm.anim_files.len(),
            hm.sequences[stand_idx].duration,
            hm.sequences[run_idx].duration,
            hm.sequences[run_idx].movespeed
        );
        assert!(hm.sequences[run_idx].duration > 200 && hm.sequences[run_idx].duration < 5000);
        assert!(hm.sequences[run_idx].movespeed > 4.0 && hm.sequences[run_idx].movespeed < 12.0);
        assert!(hm.vertices.len() > 1000);
        assert!(hm.bones.len() > 50);
        assert!(moving_bones > 10, "expected real animated bones in Run sequence!");
    }
}
