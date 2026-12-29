use iced_x86::{Decoder, DecoderOptions, FlowControl, Mnemonic};
use rayon::prelude::*;
use serde::Serialize;
use std::collections::{HashMap, HashSet};
use std::env;
use std::fs;
use std::path::{Path, PathBuf};
use std::time::Instant;

const CANON_BASE: u64 = 0x140000000;

struct PeText {
    va: u64,
    raw_off: usize,
    raw_len: usize,
}

#[derive(Clone)]
struct FuncRow {
    addr: u64,
    addr_hex: String,
    size: usize,
    name: String,
    unit: String,
}

#[derive(Serialize)]
struct WhaleEntry {
    address: String,
    name: String,
    size: usize,
    unit: String,
    insn_count: usize,
    branch_count: usize,
    call_count: usize,
    sse_count: usize,
    ease_score: f64,
    top_callees: Vec<String>,
}

#[derive(Serialize)]
struct WhaleFamily {
    total_bytes: usize,
    count: usize,
    min_size: usize,
    max_size: usize,
    sample_address: String,
    sample_name: String,
    sample_size: usize,
    sample_unit: String,
    callees: Vec<String>,
}

#[derive(Serialize)]
struct UnitWhaleRank {
    unit: String,
    whale_bytes: usize,
    whale_count: usize,
    giant_count: usize,
}

#[derive(Serialize)]
struct WhaleReport {
    elapsed_ms: u128,
    large_unmatched_funcs: usize,
    large_unmatched_bytes: usize,
    giant_unmatched_funcs: usize,
    giant_unmatched_bytes: usize,
    top_easiest_giants: Vec<WhaleEntry>,
    top_largest_giants: Vec<WhaleEntry>,
    top_whale_families: Vec<WhaleFamily>,
    top_whale_units: Vec<UnitWhaleRank>,
}

#[derive(Serialize)]
struct ExactObjMatch {
    symbol: String,
    address: String,
    size: usize,
    csv_name: Option<String>,
    csv_status: String,
}

#[derive(Serialize)]
struct SiblingEntry {
    real_va: String,
    ida_va: String,
    name: String,
    size: usize,
    unit: String,
    insn_count: usize,
    branch_count: usize,
    call_count: usize,
    callees: Vec<String>,
}

#[derive(Serialize)]
struct SiblingReport {
    elapsed_ms: u128,
    seed_va: Option<String>,
    required_callees: Vec<String>,
    total_matches: usize,
    total_bytes: usize,
    siblings: Vec<SiblingEntry>,
}

#[derive(Serialize)]
struct ClusterEntry {
    callee_va: String,
    callee_name: String,
    func_count: usize,
    total_bytes: usize,
    avg_size: usize,
    avg_branches: f64,
    ease_score: f64,
    sample_real_va: String,
    sample_ida_va: String,
    sample_size: usize,
}

#[derive(Serialize)]
struct ClusterReport {
    elapsed_ms: u128,
    scanned_funcs: usize,
    total_clusters: usize,
    top_clusters: Vec<ClusterEntry>,
}

#[derive(Serialize)]
struct NearObjMatch {
    symbol: String,
    address: String,
    size: usize,
    mismatches: usize,
    match_pct: f64,
    csv_name: Option<String>,
    csv_status: String,
}

#[derive(Serialize)]
struct ObjMatchReport {
    elapsed_ms: u128,
    obj_files: usize,
    compiled_funcs: usize,
    exact_matches: usize,
    exact_bytes: usize,
    unmatched_exact_matches: usize,
    unmatched_exact_bytes: usize,
    matches: Vec<ExactObjMatch>,
    near_misses: Vec<NearObjMatch>,
}

fn find_text_section(raw: &[u8]) -> Result<PeText, String> {
    if raw.len() < 0x100 || &raw[0..2] != b"MZ" {
        return Err("Not a valid PE binary".into());
    }
    let pe_off = u32::from_le_bytes(raw[0x3C..0x40].try_into().unwrap()) as usize;
    if pe_off + 24 > raw.len() || &raw[pe_off..pe_off + 4] != b"PE\0\0" {
        return Err("Missing PE header".into());
    }
    let num_sec = u16::from_le_bytes(raw[pe_off + 6..pe_off + 8].try_into().unwrap()) as usize;
    let opt_sz = u16::from_le_bytes(raw[pe_off + 20..pe_off + 22].try_into().unwrap()) as usize;
    let sec_base = pe_off + 24 + opt_sz;

    for i in 0..num_sec {
        let off = sec_base + i * 40;
        if off + 40 > raw.len() {
            break;
        }
        let chars = u32::from_le_bytes(raw[off + 36..off + 40].try_into().unwrap());
        if (chars & 0x2000_0000) != 0 {
            let vaddr = u32::from_le_bytes(raw[off + 12..off + 16].try_into().unwrap()) as u64;
            let raw_len = u32::from_le_bytes(raw[off + 16..off + 20].try_into().unwrap()) as usize;
            let raw_off = u32::from_le_bytes(raw[off + 20..off + 24].try_into().unwrap()) as usize;
            return Ok(PeText {
                va: CANON_BASE + vaddr,
                raw_off,
                raw_len,
            });
        }
    }
    Err("Executable .text section not found".into())
}

type SymbolLookup = HashMap<u64, (String, String)>;

fn parse_csv_all(csv_path: &Path) -> Result<(Vec<FuncRow>, SymbolLookup), String> {
    let text = fs::read_to_string(csv_path).map_err(|e| format!("Failed reading CSV: {e}"))?;
    let mut lines = text.lines();
    let header = lines.next().ok_or("Empty CSV")?;
    let cols: Vec<&str> = header.split(',').collect();
    let idx_of = |name: &str| cols.iter().position(|c| c.trim() == name);

    let i_addr = idx_of("address").ok_or("Missing address column")?;
    let i_size = idx_of("size").ok_or("Missing size column")?;
    let i_name = idx_of("name").ok_or("Missing name column")?;
    let i_status = idx_of("status").ok_or("Missing status column")?;
    let i_unit = idx_of("unit").ok_or("Missing unit column")?;

    let mut unmatched = Vec::with_capacity(65_536);
    let mut by_va: HashMap<u64, (String, String)> = HashMap::with_capacity(260_000);

    for line in lines {
        let parts: Vec<&str> = line.split(',').collect();
        if parts.len() <= i_unit || parts.len() <= i_status {
            continue;
        }
        let addr_hex = parts[i_addr].trim();
        let trimmed = addr_hex
            .strip_prefix("0x")
            .or_else(|| addr_hex.strip_prefix("0X"))
            .unwrap_or(addr_hex);
        let Ok(addr) = u64::from_str_radix(trimmed, 16) else {
            continue;
        };
        let name = parts[i_name].trim().to_string();
        let status = parts[i_status].trim().to_ascii_lowercase();
        by_va.insert(addr, (name.clone(), status.clone()));

        if status == "matched" {
            continue;
        }
        let Ok(size) = parts[i_size].trim().parse::<usize>() else {
            continue;
        };
        let unit = parts[i_unit].trim();
        unmatched.push(FuncRow {
            addr,
            addr_hex: addr_hex.to_string(),
            size,
            name,
            unit: if unit.is_empty() {
                "(unassigned)".to_string()
            } else {
                unit.to_string()
            },
        });
    }
    Ok((unmatched, by_va))
}

fn find_default_exe(root: &Path) -> Option<PathBuf> {
    if let Ok(env_p) = env::var("WOW_UNPACKED_EXE") {
        let p = PathBuf::from(env_p);
        if p.is_file() {
            return Some(p);
        }
    }
    let cands = [
        root.join("orig").join("wow_world_module.exe"),
        root.join("orig").join("WowClassic.exe"),
    ];
    cands.into_iter().find(|p| p.is_file())
}

struct DecodedStats {
    row_idx: usize,
    insn_count: usize,
    branch_count: usize,
    sse_count: usize,
    calls: Vec<u64>,
}

fn decode_function(row_idx: usize, row: &FuncRow, text: &PeText, raw: &[u8]) -> Option<DecodedStats> {
    let t_end = text.va + text.raw_len as u64;
    if row.addr < text.va || row.addr + row.size as u64 > t_end {
        return None;
    }
    let off = text.raw_off + (row.addr - text.va) as usize;
    let slice = &raw[off..off + row.size];

    let mut decoder = Decoder::with_ip(64, slice, row.addr, DecoderOptions::NONE);
    let mut insn_count = 0usize;
    let mut branch_count = 0usize;
    let mut sse_count = 0usize;
    let mut calls = Vec::new();

    while decoder.can_decode() {
        let insn = decoder.decode();
        if insn.mnemonic() == Mnemonic::Int3 {
            break;
        }
        insn_count += 1;
        match insn.flow_control() {
            FlowControl::ConditionalBranch | FlowControl::IndirectBranch => {
                branch_count += 1;
            }
            FlowControl::Call => {
                let target = insn.near_branch_target();
                if target >= text.va && target < t_end {
                    calls.push(target);
                }
            }
            _ => {}
        }
        if insn.op0_register().is_vector_register() || insn.op1_register().is_vector_register() {
            sse_count += 1;
        }
    }

    Some(DecodedStats {
        row_idx,
        insn_count,
        branch_count,
        sse_count,
        calls,
    })
}

fn format_callee(va: u64, by_va: &HashMap<u64, (String, String)>) -> String {
    if let Some((nm, _)) = by_va.get(&va) {
        if !nm.is_empty() && !nm.starts_with("sub_") {
            return format!("{nm} (0x{va:x})");
        }
    }
    format!("0x{va:x}")
}

fn parse_coff_functions(data: &[u8]) -> Vec<(String, Vec<u8>, Vec<bool>)> {
    if data.len() < 20 {
        return Vec::new();
    }
    let num_sec = u16::from_le_bytes(data[2..4].try_into().unwrap()) as usize;
    let sym_ptr = u32::from_le_bytes(data[8..12].try_into().unwrap()) as usize;
    let num_syms = u32::from_le_bytes(data[12..16].try_into().unwrap()) as usize;
    let opt_sz = u16::from_le_bytes(data[16..18].try_into().unwrap()) as usize;

    let sec_off = 20 + opt_sz;
    let mut sections: Vec<(Vec<u8>, HashSet<usize>)> = Vec::with_capacity(num_sec);
    for i in 0..num_sec {
        let off = sec_off + i * 40;
        if off + 40 > data.len() {
            break;
        }
        let raw_sz = u32::from_le_bytes(data[off + 16..off + 20].try_into().unwrap()) as usize;
        let raw_ptr = u32::from_le_bytes(data[off + 20..off + 24].try_into().unwrap()) as usize;
        let rel_ptr = u32::from_le_bytes(data[off + 24..off + 28].try_into().unwrap()) as usize;
        let num_rel = u16::from_le_bytes(data[off + 32..off + 34].try_into().unwrap()) as usize;

        let mut relocs = HashSet::new();
        for r in 0..num_rel {
            let ro = rel_ptr + r * 10;
            if ro + 10 > data.len() {
                break;
            }
            let r_va = u32::from_le_bytes(data[ro..ro + 4].try_into().unwrap()) as usize;
            for b in 0..4 {
                relocs.insert(r_va + b);
            }
        }
        let bytes = if raw_ptr > 0 && raw_ptr + raw_sz <= data.len() {
            data[raw_ptr..raw_ptr + raw_sz].to_vec()
        } else {
            Vec::new()
        };
        sections.push((bytes, relocs));
    }

    let str_ptr = sym_ptr + num_syms * 18;
    let mut out = Vec::new();
    let mut i = 0;
    while i < num_syms {
        let off = sym_ptr + i * 18;
        if off + 18 > data.len() {
            break;
        }
        let val = u32::from_le_bytes(data[off + 8..off + 12].try_into().unwrap()) as usize;
        let sec_num = i16::from_le_bytes(data[off + 12..off + 14].try_into().unwrap());
        let typ = u16::from_le_bytes(data[off + 14..off + 16].try_into().unwrap());
        let storage = data[off + 16];
        let aux = data[off + 17] as usize;

        if sec_num > 0
            && (sec_num as usize) <= sections.len()
            && (typ & 0xF0) == 0x20
            && (storage == 2 || storage == 3)
        {
            let zeros = u32::from_le_bytes(data[off..off + 4].try_into().unwrap());
            let name = if zeros == 0 {
                let so = str_ptr + u32::from_le_bytes(data[off + 4..off + 8].try_into().unwrap()) as usize;
                if so < data.len() {
                    let end = data[so..].iter().position(|&b| b == 0).map_or(data.len(), |p| so + p);
                    String::from_utf8_lossy(&data[so..end]).into_owned()
                } else {
                    String::new()
                }
            } else {
                let end = data[off..off + 8].iter().position(|&b| b == 0).unwrap_or(8);
                String::from_utf8_lossy(&data[off..off + end]).into_owned()
            };

            let (sec_bytes, relocs) = &sections[(sec_num as usize) - 1];
            if val < sec_bytes.len() {
                let mut end = sec_bytes.len();
                while end > val && sec_bytes[end - 1] == 0xCC {
                    end -= 1;
                }
                let fn_bytes = sec_bytes[val..end].to_vec();
                if fn_bytes.len() >= 16 {
                    let mut mask = vec![false; fn_bytes.len()];
                    for (idx, slot) in mask.iter_mut().enumerate() {
                        if relocs.contains(&(val + idx)) {
                            *slot = true;
                        }
                    }
                    out.push((name, fn_bytes, mask));
                }
            }
        }
        i += 1 + aux;
    }
    out
}

fn find_anchor(bytes: &[u8], mask: &[bool]) -> Option<(usize, Vec<u8>)> {
    let mut best_off = 0usize;
    let mut best_len = 0usize;
    let mut cur_off = 0usize;
    let mut cur_len = 0usize;
    for (i, &is_reloc) in mask.iter().enumerate().take(bytes.len()) {
        if is_reloc {
            cur_len = 0;
            cur_off = i + 1;
        } else {
            if cur_len == 0 {
                cur_off = i;
            }
            cur_len += 1;
            if cur_len > best_len {
                best_len = cur_len;
                best_off = cur_off;
                if best_len >= 16 {
                    return Some((best_off, bytes[best_off..best_off + 16].to_vec()));
                }
            }
        }
    }
    if best_len >= 10 {
        Some((best_off, bytes[best_off..best_off + best_len].to_vec()))
    } else {
        None
    }
}

fn run_match_mode(
    root: &Path,
    exe_override: Option<PathBuf>,
    obj_paths: &[PathBuf],
    out_path: Option<PathBuf>,
    near_min_pct: Option<f64>,
) {
    let t0 = Instant::now();
    let exe_path = exe_override
        .or_else(|| find_default_exe(root))
        .expect("Unpacked WoW binary not found");
    let raw = fs::read(&exe_path).expect("Failed to read binary");
    let text = find_text_section(&raw).expect("Failed to parse PE .text");
    let t_bytes = &raw[text.raw_off..text.raw_off + text.raw_len];

    let csv_path = root.join("config").join("functions.csv");
    let (_unmatched, by_va) = parse_csv_all(&csv_path).expect("Failed to parse CSV");

    let mut compiled: Vec<(String, Vec<u8>, Vec<bool>)> = Vec::new();
    for p in obj_paths {
        if let Ok(buf) = fs::read(p) {
            compiled.extend(parse_coff_functions(&buf));
        }
    }

    // Build a single-pass 4-byte anchor index over all compiled functions so scanning
    // 1,000+ functions across 41.8MB .text is O(text_len) instead of O(funcs * text_len)!
    struct IndexedFunc<'a> {
        sym: &'a str,
        fn_bytes: &'a [u8],
        mask: &'a [bool],
        a_off: usize,
        needle: Vec<u8>,
    }

    let mut indexed: Vec<IndexedFunc<'_>> = Vec::with_capacity(compiled.len());
    let mut by_prefix4: HashMap<u32, Vec<usize>> = HashMap::new();
    let mut bloom16 = vec![0u64; 1024]; // 65,536-bit fast L1 filter on first 2 bytes

    for (sym, fn_bytes, mask) in &compiled {
        if let Some((a_off, needle)) = find_anchor(fn_bytes, mask) {
            if needle.len() >= 4 {
                let k2 = u16::from_le_bytes([needle[0], needle[1]]) as usize;
                bloom16[k2 >> 6] |= 1u64 << (k2 & 63);
                let k4 = u32::from_le_bytes([needle[0], needle[1], needle[2], needle[3]]);
                let idx = indexed.len();
                indexed.push(IndexedFunc {
                    sym: sym.as_str(),
                    fn_bytes: fn_bytes.as_slice(),
                    mask: mask.as_slice(),
                    a_off,
                    needle,
                });
                by_prefix4.entry(k4).or_default().push(idx);
            }
        }
    }

    let raw_pairs: Vec<(Option<ExactObjMatch>, Option<NearObjMatch>)> = if indexed.is_empty() || t_bytes.len() < 4 {
        Vec::new()
    } else {
        // Split 41.8MB .text into parallel chunks across all CPU cores (single pass!)
        let chunk_sz: usize = 1024 * 1024; // 1MB chunks -> ~42 parallel tasks
        let max_start = t_bytes.len() - 4;
        let num_chunks = (max_start / chunk_sz) + 1;
        (0..num_chunks)
            .into_par_iter()
            .flat_map(|ci| {
                let start = ci * chunk_sz;
                let end = ((ci + 1) * chunk_sz).min(max_start + 1);
                let mut local_hits: Vec<(Option<ExactObjMatch>, Option<NearObjMatch>)> = Vec::new();
                for pos in start..end {
                    let k2 = (t_bytes[pos] as usize) | ((t_bytes[pos + 1] as usize) << 8);
                    if (bloom16[k2 >> 6] & (1u64 << (k2 & 63))) == 0 {
                        continue;
                    }
                    let k4 = u32::from_le_bytes([
                        t_bytes[pos],
                        t_bytes[pos + 1],
                        t_bytes[pos + 2],
                        t_bytes[pos + 3],
                    ]);
                    let Some(cands) = by_prefix4.get(&k4) else {
                        continue;
                    };
                    for &fi in cands {
                        let item = &indexed[fi];
                        if near_min_pct.is_none() {
                            let nlen = item.needle.len();
                            if pos + nlen > t_bytes.len()
                                || &t_bytes[pos..pos + nlen] != item.needle.as_slice()
                            {
                                continue;
                            }
                        }
                        if pos < item.a_off {
                            continue;
                        }
                        let cand_off = pos - item.a_off;
                        let sz = item.fn_bytes.len();
                        if cand_off + sz > t_bytes.len() {
                            continue;
                        }
                        let slice = &t_bytes[cand_off..cand_off + sz];
                        if let Some(min_pct) = near_min_pct {
                            let mut non_reloc = 0usize;
                            let mut mm = 0usize;
                            let max_mm = ((sz as f64) * (1.0 - min_pct / 100.0)).ceil() as usize + 2;
                            for k in 0..sz {
                                if !item.mask[k] {
                                    non_reloc += 1;
                                    if slice[k] != item.fn_bytes[k] {
                                        mm += 1;
                                        if mm > max_mm {
                                            break;
                                        }
                                    }
                                }
                            }
                            if mm == 0 {
                                let va = text.va + cand_off as u64;
                                let (csv_name, csv_status) = by_va
                                    .get(&va)
                                    .map(|(n, s)| (Some(n.clone()), s.clone()))
                                    .unwrap_or((None, "unregistered".to_string()));
                                local_hits.push((
                                    Some(ExactObjMatch {
                                        symbol: item.sym.to_string(),
                                        address: format!("0x{va:016X}"),
                                        size: sz,
                                        csv_name,
                                        csv_status,
                                    }),
                                    None,
                                ));
                            } else if mm <= max_mm && non_reloc > 0 && sz >= 48 {
                                let pct = 100.0 * ((non_reloc - mm) as f64) / (non_reloc as f64);
                                if pct >= min_pct {
                                    let va = text.va + cand_off as u64;
                                    if let Some((cn, cs)) = by_va.get(&va) {
                                        if cs != "matched" {
                                            local_hits.push((
                                                None,
                                                Some(NearObjMatch {
                                                    symbol: item.sym.to_string(),
                                                    address: format!("0x{va:016X}"),
                                                    size: sz,
                                                    mismatches: mm,
                                                    match_pct: (pct * 100.0).round() / 100.0,
                                                    csv_name: Some(cn.clone()),
                                                    csv_status: cs.clone(),
                                                }),
                                            ));
                                        }
                                    }
                                }
                            }
                        } else {
                            let mut ok = true;
                            for k in 0..sz {
                                if !item.mask[k] && slice[k] != item.fn_bytes[k] {
                                    ok = false;
                                    break;
                                }
                            }
                            if ok {
                                let va = text.va + cand_off as u64;
                                let (csv_name, csv_status) = by_va
                                    .get(&va)
                                    .map(|(n, s)| (Some(n.clone()), s.clone()))
                                    .unwrap_or((None, "unregistered".to_string()));
                                local_hits.push((
                                    Some(ExactObjMatch {
                                        symbol: item.sym.to_string(),
                                        address: format!("0x{va:016X}"),
                                        size: sz,
                                        csv_name,
                                        csv_status,
                                    }),
                                    None,
                                ));
                            }
                        }
                    }
                }
                local_hits
            })
            .collect()
    };

    // Deduplicate identical (address, size) matches and keep best near-miss per address
    let mut seen_hits: HashSet<(String, usize)> = HashSet::new();
    let mut found: Vec<ExactObjMatch> = Vec::new();
    let mut best_near: HashMap<String, NearObjMatch> = HashMap::new();
    for (ex, nr) in raw_pairs {
        if let Some(m) = ex {
            if seen_hits.insert((m.address.clone(), m.size)) {
                found.push(m);
            }
        }
        if let Some(n) = nr {
            let replace = match best_near.get(&n.address) {
                None => true,
                Some(prev) => n.match_pct > prev.match_pct || (n.match_pct == prev.match_pct && n.size > prev.size),
            };
            if replace {
                best_near.insert(n.address.clone(), n);
            }
        }
    }
    let exact_addrs: HashSet<String> = found.iter().map(|m| m.address.clone()).collect();
    let mut near_misses: Vec<NearObjMatch> = best_near
        .into_values()
        .filter(|n| !exact_addrs.contains(&n.address))
        .collect();
    near_misses.sort_by(|a, b| {
        b.match_pct
            .total_cmp(&a.match_pct)
            .then_with(|| b.size.cmp(&a.size))
    });
    near_misses.truncate(60);

    let exact_bytes: usize = found.iter().map(|m| m.size).sum();
    let unmatched_exact: Vec<&ExactObjMatch> = found.iter().filter(|m| m.csv_status != "matched").collect();
    let unmatched_bytes: usize = unmatched_exact.iter().map(|m| m.size).sum();
    let elapsed_ms = t0.elapsed().as_millis();

    let report = ObjMatchReport {
        elapsed_ms,
        obj_files: obj_paths.len(),
        compiled_funcs: compiled.len(),
        exact_matches: found.len(),
        exact_bytes,
        unmatched_exact_matches: unmatched_exact.len(),
        unmatched_exact_bytes: unmatched_bytes,
        matches: found,
        near_misses,
    };

    if let Some(op) = out_path {
        if let Some(parent) = op.parent() {
            let _ = fs::create_dir_all(parent);
        }
        fs::write(&op, serde_json::to_string_pretty(&report).unwrap()).expect("Failed writing match report");
    }

    println!(
        "decomp-turbo match: scanned {} compiled funcs from {} .obj across 41MB .text in {}ms -> {} EXACT ({}B) [unmatched: {} / {}B]{}",
        report.compiled_funcs,
        report.obj_files,
        report.elapsed_ms,
        report.exact_matches,
        report.exact_bytes,
        report.unmatched_exact_matches,
        report.unmatched_exact_bytes,
        if near_min_pct.is_some() {
            format!(" | {} NEAR-MISSES", report.near_misses.len())
        } else {
            String::new()
        }
    );
    if near_min_pct.is_some() {
        for nm in report.near_misses.iter().take(12) {
            println!(
                "  [NEAR {:6.2}% mm={:<2}] {}  {:5}B  {}",
                nm.match_pct, nm.mismatches, nm.address, nm.size, nm.symbol
            );
        }
    }
}

fn parse_hex_u64(s: &str) -> Option<u64> {
    let t = s
        .trim()
        .strip_prefix("0x")
        .or_else(|| s.trim().strip_prefix("0X"))
        .unwrap_or(s.trim());
    u64::from_str_radix(t, 16).ok()
}

fn extract_direct_callees(code: &[u8], va: u64) -> (usize, usize, usize, Vec<u64>) {
    let mut decoder = Decoder::with_ip(64, code, va, DecoderOptions::NONE);
    let mut insns = 0usize;
    let mut branches = 0usize;
    let mut calls = 0usize;
    let mut targets: Vec<u64> = Vec::new();
    let mut seen: HashSet<u64> = HashSet::new();
    while decoder.can_decode() {
        let insn = decoder.decode();
        if insn.is_invalid() {
            break;
        }
        insns += 1;
        match insn.flow_control() {
            FlowControl::ConditionalBranch => branches += 1,
            FlowControl::Call => {
                calls += 1;
                let t = insn.near_branch_target();
                if t >= CANON_BASE && seen.insert(t) {
                    targets.push(t);
                }
            }
            _ => {}
        }
    }
    (insns, branches, calls, targets)
}

fn run_siblings_mode(
    root: &Path,
    exe_override: Option<PathBuf>,
    seed_va: Option<u64>,
    req_callees: &[u64],
    min_size: usize,
    max_branches: usize,
    out_path: Option<PathBuf>,
) {
    let t0 = Instant::now();
    let exe_path = exe_override
        .or_else(|| find_default_exe(root))
        .expect("Unpacked WoW binary not found");
    let raw = fs::read(&exe_path).expect("Failed to read binary");
    let text = find_text_section(&raw).expect("Failed to parse PE .text");
    let t_bytes = &raw[text.raw_off..text.raw_off + text.raw_len];

    let csv_path = root.join("config").join("functions.csv");
    let (unmatched, by_va) = parse_csv_all(&csv_path).expect("Failed to parse CSV");

    // Build sorted protected intervals (matched/equivalent) so every returned sibling is strictly prot=0
    let mut prot: Vec<(u64, u64)> = Vec::new();
    if let Ok(csv_text) = fs::read_to_string(&csv_path) {
        let mut lines = csv_text.lines();
        if let Some(hdr) = lines.next() {
            let cols: Vec<&str> = hdr.split(',').collect();
            let ia = cols.iter().position(|c| c.trim() == "address");
            let isz = cols.iter().position(|c| c.trim() == "size");
            let ist = cols.iter().position(|c| c.trim() == "status");
            if let (Some(ia), Some(isz), Some(ist)) = (ia, isz, ist) {
                for ln in lines {
                    let p: Vec<&str> = ln.split(',').collect();
                    if p.len() <= ist || p.len() <= isz {
                        continue;
                    }
                    let st = p[ist].trim();
                    if st.eq_ignore_ascii_case("matched") || st.eq_ignore_ascii_case("equivalent") {
                        if let (Some(va), Ok(sz)) = (parse_hex_u64(p[ia]), p[isz].trim().parse::<u64>()) {
                            prot.push((va, va + sz));
                        }
                    }
                }
            }
        }
    }
    prot.sort_unstable();

    let mut targets: Vec<u64> = req_callees.to_vec();
    if let Some(sva) = seed_va {
        // Resolve seed size from CSV (either unmatched or already matched)
        let seed_sz = unmatched
            .iter()
            .find(|r| r.addr == sva)
            .map(|r| r.size)
            .unwrap_or(512);
        if sva >= text.va {
            let off = (sva - text.va) as usize;
            if off + seed_sz <= t_bytes.len() {
                let (_, _, _, seed_calls) = extract_direct_callees(&t_bytes[off..off + seed_sz], sva);
                for c in seed_calls {
                    if !targets.contains(&c) {
                        targets.push(c);
                    }
                }
            }
        }
    }

    if targets.is_empty() {
        eprintln!("siblings mode requires --callee 0x14... and/or --va 0x14...");
        return;
    }

    let mut hits: Vec<SiblingEntry> = unmatched
        .par_iter()
        .filter_map(|r| {
            if r.size < min_size || r.addr < text.va {
                return None;
            }
            let off = (r.addr - text.va) as usize;
            if off + r.size > t_bytes.len() {
                return None;
            }
            // Zero-overlap check against protected matched/equivalent intervals
            let end = r.addr + r.size as u64;
            let idx = prot.partition_point(|&(ps, _)| ps < end);
            let lo = idx.saturating_sub(8);
            let hi = (idx + 2).min(prot.len());
            for &(ps, pe) in &prot[lo..hi] {
                if ps < end && pe > r.addr {
                    return None;
                }
            }
            let (insns, branches, calls, callees) = extract_direct_callees(&t_bytes[off..off + r.size], r.addr);
            if branches > max_branches {
                return None;
            }
            // Match if function calls ALL required callees (when --callee given) or >=1 seed callee (when --va only)
            let ok = if !req_callees.is_empty() {
                req_callees.iter().all(|req| callees.contains(req))
            } else {
                let shared = targets.iter().filter(|t| callees.contains(t)).count();
                shared >= targets.len().clamp(1, 2)
            };
            if !ok {
                return None;
            }
            Some(SiblingEntry {
                real_va: r.addr_hex.clone(),
                ida_va: format!("0x{:X}", r.addr.saturating_sub(0xC00)),
                name: r.name.clone(),
                size: r.size,
                unit: r.unit.clone(),
                insn_count: insns,
                branch_count: branches,
                call_count: calls,
                callees: callees.into_iter().take(8).map(|c| format_callee(c, &by_va)).collect(),
            })
        })
        .collect();

    hits.sort_by_key(|h| std::cmp::Reverse(h.size));
    let total_bytes: usize = hits.iter().map(|h| h.size).sum();
    let elapsed_ms = t0.elapsed().as_millis();

    let report = SiblingReport {
        elapsed_ms,
        seed_va: seed_va.map(|v| format!("0x{v:X}")),
        required_callees: targets.iter().map(|&c| format_callee(c, &by_va)).collect(),
        total_matches: hits.len(),
        total_bytes,
        siblings: hits,
    };

    let out_file = out_path.unwrap_or_else(|| root.join("scratch").join("siblings.json"));
    if let Some(parent) = out_file.parent() {
        let _ = fs::create_dir_all(parent);
    }
    fs::write(&out_file, serde_json::to_string_pretty(&report).unwrap()).expect("Failed writing siblings JSON");

    println!(
        "decomp-turbo siblings: found {} zero-overlap funcs ({}B) in {}ms -> {}",
        report.total_matches,
        report.total_bytes,
        report.elapsed_ms,
        out_file.display()
    );
    for s in report.siblings.iter().take(15) {
        println!(
            "  {:6}B | REAL={} (IDA={}) | br={:<3} calls={:<3} | {}",
            s.size, s.real_va, s.ida_va, s.branch_count, s.call_count, s.name
        );
    }
}

fn run_clusters_mode(
    root: &Path,
    exe_override: Option<PathBuf>,
    min_size: usize,
    min_count: usize,
    out_path: Option<PathBuf>,
) {
    let t0 = Instant::now();
    let exe_path = exe_override
        .or_else(|| find_default_exe(root))
        .expect("Unpacked WoW binary not found");
    let raw = fs::read(&exe_path).expect("Failed to read binary");
    let text = find_text_section(&raw).expect("Failed to parse PE .text");
    let t_bytes = &raw[text.raw_off..text.raw_off + text.raw_len];

    let csv_path = root.join("config").join("functions.csv");
    let (unmatched, by_va) = parse_csv_all(&csv_path).expect("Failed to parse CSV");

    // Protected matched/equivalent intervals so we ONLY count real zero-overlap unmatched work
    let mut prot: Vec<(u64, u64)> = Vec::new();
    if let Ok(csv_text) = fs::read_to_string(&csv_path) {
        let mut lines = csv_text.lines();
        if let Some(hdr) = lines.next() {
            let cols: Vec<&str> = hdr.split(',').collect();
            let ia = cols.iter().position(|c| c.trim() == "address");
            let isz = cols.iter().position(|c| c.trim() == "size");
            let ist = cols.iter().position(|c| c.trim() == "status");
            if let (Some(ia), Some(isz), Some(ist)) = (ia, isz, ist) {
                for ln in lines {
                    let p: Vec<&str> = ln.split(',').collect();
                    if p.len() <= ist || p.len() <= isz {
                        continue;
                    }
                    let st = p[ist].trim();
                    if st.eq_ignore_ascii_case("matched") || st.eq_ignore_ascii_case("equivalent") {
                        if let (Some(va), Ok(sz)) = (parse_hex_u64(p[ia]), p[isz].trim().parse::<u64>()) {
                            prot.push((va, va + sz));
                        }
                    }
                }
            }
        }
    }
    prot.sort_unstable();

    let per_func: Vec<(u64, usize, usize, Vec<u64>)> = unmatched
        .par_iter()
        .filter_map(|r| {
            if r.size < min_size || r.addr < text.va {
                return None;
            }
            let off = (r.addr - text.va) as usize;
            if off + r.size > t_bytes.len() {
                return None;
            }
            let end = r.addr + r.size as u64;
            let idx = prot.partition_point(|&(ps, _)| ps < end);
            let lo = idx.saturating_sub(8);
            let hi = (idx + 2).min(prot.len());
            for &(ps, pe) in &prot[lo..hi] {
                if ps < end && pe > r.addr {
                    return None;
                }
            }
            let (_insns, branches, _calls, callees) = extract_direct_callees(&t_bytes[off..off + r.size], r.addr);
            if callees.is_empty() {
                return None;
            }
            Some((r.addr, r.size, branches, callees))
        })
        .collect();

    // Aggregate per callee: (count, total_bytes, total_branches, best_sample_va, best_sample_sz)
    let mut agg: HashMap<u64, (usize, usize, usize, u64, usize)> = HashMap::new();
    for (va, sz, br, callees) in &per_func {
        for &c in callees {
            let e = agg.entry(c).or_insert((0, 0, 0, *va, *sz));
            e.0 += 1;
            e.1 += *sz;
            e.2 += *br;
            if *sz > e.4 && *sz <= 4096 {
                e.3 = *va;
                e.4 = *sz;
            }
        }
    }

    let mut clusters: Vec<ClusterEntry> = agg
        .into_iter()
        .filter(|(_, (cnt, tot_b, _, _, _))| *cnt >= min_count && *tot_b >= 4096)
        .map(|(cva, (cnt, tot_b, tot_br, sva, ssz))| {
            let avg_br = tot_br as f64 / cnt as f64;
            // Favor big byte pools with low branch density (instant bulk template/generator jackpots!)
            let ease = (tot_b as f64) / (1.0 + avg_br * 0.35);
            ClusterEntry {
                callee_va: format!("0x{cva:016X}"),
                callee_name: format_callee(cva, &by_va),
                func_count: cnt,
                total_bytes: tot_b,
                avg_size: tot_b / cnt,
                avg_branches: (avg_br * 10.0).round() / 10.0,
                ease_score: (ease * 10.0).round() / 10.0,
                sample_real_va: format!("0x{sva:016X}"),
                sample_ida_va: format!("0x{:X}", sva.saturating_sub(0xC00)),
                sample_size: ssz,
            }
        })
        .collect();

    clusters.sort_by(|a, b| b.ease_score.total_cmp(&a.ease_score));
    let total_clusters = clusters.len();
    clusters.truncate(50);

    let elapsed_ms = t0.elapsed().as_millis();
    let report = ClusterReport {
        elapsed_ms,
        scanned_funcs: per_func.len(),
        total_clusters,
        top_clusters: clusters,
    };

    let out_file = out_path.unwrap_or_else(|| root.join("extracted").join("callee_clusters.json"));
    if let Some(parent) = out_file.parent() {
        let _ = fs::create_dir_all(parent);
    }
    fs::write(&out_file, serde_json::to_string_pretty(&report).unwrap()).expect("Failed writing clusters JSON");

    println!(
        "decomp-turbo clusters: decoded {} zero-overlap funcs in {}ms -> {} bulk-sweep clusters -> {}",
        report.scanned_funcs,
        report.elapsed_ms,
        report.total_clusters,
        out_file.display()
    );
    for c in report.top_clusters.iter().take(12) {
        println!(
            "  {:8}B ({:4} funcs, avg {:4}B, br={:<4.1}) | callee={} | sample={}",
            c.total_bytes, c.func_count, c.avg_size, c.avg_branches, c.callee_name, c.sample_real_va
        );
    }
}

fn main() {
    let t0 = Instant::now();
    let args: Vec<String> = env::args().collect();
    let mut root = env::current_dir().unwrap_or_else(|_| PathBuf::from("."));
    let mut min_size: usize = 512;
    let mut min_count: usize = 8;
    let mut max_branches: usize = 999999;
    let mut out_path: Option<PathBuf> = None;
    let mut exe_override: Option<PathBuf> = None;
    let mut match_mode = false;
    let mut siblings_mode = false;
    let mut clusters_mode = false;
    let mut near_min_pct: Option<f64> = None;
    let mut seed_va: Option<u64> = None;
    let mut req_callees: Vec<u64> = Vec::new();
    let mut obj_paths: Vec<PathBuf> = Vec::new();

    let mut i = 1;
    while i < args.len() {
        match args[i].as_str() {
            "match" => {
                match_mode = true;
                i += 1;
            }
            "siblings" => {
                siblings_mode = true;
                min_size = 32;
                i += 1;
            }
            "clusters" => {
                clusters_mode = true;
                min_size = 48;
                i += 1;
            }
            "whales" => {
                i += 1;
            }
            "--root" if i + 1 < args.len() => {
                root = PathBuf::from(&args[i + 1]);
                i += 2;
            }
            "--min-size" if i + 1 < args.len() => {
                min_size = args[i + 1].parse().unwrap_or(min_size);
                i += 2;
            }
            "--min-count" if i + 1 < args.len() => {
                min_count = args[i + 1].parse().unwrap_or(min_count);
                i += 2;
            }
            "--max-branches" if i + 1 < args.len() => {
                max_branches = args[i + 1].parse().unwrap_or(999999);
                i += 2;
            }
            "--va" if i + 1 < args.len() => {
                seed_va = parse_hex_u64(&args[i + 1]);
                i += 2;
            }
            "--callee" if i + 1 < args.len() => {
                if let Some(v) = parse_hex_u64(&args[i + 1]) {
                    req_callees.push(v);
                }
                i += 2;
            }
            "--out" if i + 1 < args.len() => {
                out_path = Some(PathBuf::from(&args[i + 1]));
                i += 2;
            }
            "--exe" if i + 1 < args.len() => {
                exe_override = Some(PathBuf::from(&args[i + 1]));
                i += 2;
            }
            "--near" if i + 1 < args.len() => {
                near_min_pct = args[i + 1].parse::<f64>().ok();
                i += 2;
            }
            "--obj" if i + 1 < args.len() => {
                obj_paths.push(PathBuf::from(&args[i + 1]));
                i += 2;
            }
            other if match_mode && other.ends_with(".obj") => {
                obj_paths.push(PathBuf::from(other));
                i += 1;
            }
            _ => i += 1,
        }
    }

    if match_mode {
        run_match_mode(&root, exe_override, &obj_paths, out_path, near_min_pct);
        return;
    }
    if siblings_mode {
        run_siblings_mode(&root, exe_override, seed_va, &req_callees, min_size, max_branches, out_path);
        return;
    }
    if clusters_mode {
        run_clusters_mode(&root, exe_override, min_size, min_count, out_path);
        return;
    }

    let csv_path = root.join("config").join("functions.csv");
    let exe_path = exe_override
        .or_else(|| find_default_exe(&root))
        .expect("Unpacked WoW binary not found");
    let out_file = out_path.unwrap_or_else(|| root.join("extracted").join("giant_whales.json"));

    let raw = fs::read(&exe_path).expect("Failed to read binary");
    let text = find_text_section(&raw).expect("Failed to parse PE .text");
    let (all_unmatched, by_va) = parse_csv_all(&csv_path).expect("Failed to parse CSV");
    let rows: Vec<FuncRow> = all_unmatched.into_iter().filter(|r| r.size >= min_size).collect();

    let stats: Vec<DecodedStats> = rows
        .par_iter()
        .enumerate()
        .filter_map(|(idx, row)| decode_function(idx, row, &text, &raw))
        .collect();

    let mut large_funcs = 0usize;
    let mut large_bytes = 0usize;
    let mut giant_funcs = 0usize;
    let mut giant_bytes = 0usize;

    let mut giants: Vec<WhaleEntry> = Vec::new();
    let mut call_families: HashMap<Vec<u64>, Vec<usize>> = HashMap::new();
    let mut unit_stats: HashMap<String, (usize, usize, usize)> = HashMap::new();

    for st in &stats {
        let r = &rows[st.row_idx];
        let u = unit_stats.entry(r.unit.clone()).or_insert((0, 0, 0));
        u.0 += r.size;
        u.1 += 1;

        if r.size >= 2048 {
            giant_funcs += 1;
            giant_bytes += r.size;
            u.2 += 1;
            let denom = (st.branch_count as f64 + 4.0)
                * (1.0 + (st.sse_count as f64 / (st.insn_count.max(1) as f64)));
            let ease = (r.size as f64) / denom;
            let top_callees: Vec<String> = st.calls.iter().take(6).map(|&c| format_callee(c, &by_va)).collect();
            giants.push(WhaleEntry {
                address: r.addr_hex.clone(),
                name: r.name.clone(),
                size: r.size,
                unit: r.unit.clone(),
                insn_count: st.insn_count,
                branch_count: st.branch_count,
                call_count: st.calls.len(),
                sse_count: st.sse_count,
                ease_score: (ease * 100.0).round() / 100.0,
                top_callees,
            });
        } else {
            large_funcs += 1;
            large_bytes += r.size;
        }

        if st.calls.len() >= 2 {
            let sig: Vec<u64> = st.calls.iter().copied().take(12).collect();
            call_families.entry(sig).or_default().push(st.row_idx);
        }
    }

    let mut easiest_giants = giants;
    easiest_giants.sort_by(|a, b| b.ease_score.total_cmp(&a.ease_score));
    let mut largest_giants: Vec<WhaleEntry> = easiest_giants
        .iter()
        .map(|g| WhaleEntry {
            address: g.address.clone(),
            name: g.name.clone(),
            size: g.size,
            unit: g.unit.clone(),
            insn_count: g.insn_count,
            branch_count: g.branch_count,
            call_count: g.call_count,
            sse_count: g.sse_count,
            ease_score: g.ease_score,
            top_callees: g.top_callees.clone(),
        })
        .collect();
    largest_giants.sort_by_key(|a| std::cmp::Reverse(a.size));

    easiest_giants.truncate(40);
    largest_giants.truncate(40);

    let mut families: Vec<WhaleFamily> = call_families
        .into_iter()
        .filter(|(_, members)| members.len() >= 3)
        .map(|(sig, members)| {
            let total_bytes: usize = members.iter().map(|&idx| rows[idx].size).sum();
            let min_sz = members.iter().map(|&idx| rows[idx].size).min().unwrap_or(0);
            let max_sz = members.iter().map(|&idx| rows[idx].size).max().unwrap_or(0);
            let sample = &rows[members[0]];
            WhaleFamily {
                total_bytes,
                count: members.len(),
                min_size: min_sz,
                max_size: max_sz,
                sample_address: sample.addr_hex.clone(),
                sample_name: sample.name.clone(),
                sample_size: sample.size,
                sample_unit: sample.unit.clone(),
                callees: sig.into_iter().take(6).map(|c| format_callee(c, &by_va)).collect(),
            }
        })
        .collect();
    families.sort_by_key(|a| std::cmp::Reverse(a.total_bytes));
    families.truncate(40);

    let mut units: Vec<UnitWhaleRank> = unit_stats
        .into_iter()
        .map(|(unit, (wb, wc, gc))| UnitWhaleRank {
            unit,
            whale_bytes: wb,
            whale_count: wc,
            giant_count: gc,
        })
        .collect();
    units.sort_by_key(|a| std::cmp::Reverse(a.whale_bytes));
    units.truncate(30);

    let elapsed_ms = t0.elapsed().as_millis();
    let report = WhaleReport {
        elapsed_ms,
        large_unmatched_funcs: large_funcs,
        large_unmatched_bytes: large_bytes,
        giant_unmatched_funcs: giant_funcs,
        giant_unmatched_bytes: giant_bytes,
        top_easiest_giants: easiest_giants,
        top_largest_giants: largest_giants,
        top_whale_families: families,
        top_whale_units: units,
    };

    if let Some(parent) = out_file.parent() {
        let _ = fs::create_dir_all(parent);
    }
    fs::write(&out_file, serde_json::to_string_pretty(&report).unwrap()).expect("Failed to write JSON");

    println!(
        "decomp-turbo (iced-x86 + rayon) decoded {} large+giant funcs in {}ms!",
        stats.len(),
        elapsed_ms
    );
    println!(
        "  Large (512..2047B): {} funcs ({}B) | Giant (2048B+): {} funcs ({}B)",
        report.large_unmatched_funcs,
        report.large_unmatched_bytes,
        report.giant_unmatched_funcs,
        report.giant_unmatched_bytes
    );
    println!("\n=== TOP 8 LARGE+GIANT CALL-SEQUENCE WHALE FAMILIES (>= 512B) ===");
    for f in report.top_whale_families.iter().take(8) {
        println!(
            "  {:9}B ({:4} funcs, {}..{}B) sample={} ({}B) {}",
            f.total_bytes, f.count, f.min_size, f.max_size, f.sample_address, f.sample_size, f.sample_unit
        );
    }
    println!("\n=== TOP 8 EASIEST GIANT BOSSES (2048B+, Lowest Branch Density) ===");
    for g in report.top_easiest_giants.iter().take(8) {
        println!(
            "  {:6}B  {}  branches={:<3} calls={:<3} ease={:<6.1} {}",
            g.size, g.address, g.branch_count, g.call_count, g.ease_score, g.unit
        );
    }
}
