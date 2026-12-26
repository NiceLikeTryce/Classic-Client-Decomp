use iced_x86::{Decoder, DecoderOptions, FlowControl, Mnemonic};
use rayon::prelude::*;
use serde::Serialize;
use std::collections::HashMap;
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

fn parse_csv_unmatched(csv_path: &Path, min_size: usize) -> Result<Vec<FuncRow>, String> {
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

    let mut out = Vec::with_capacity(65_536);
    for line in lines {
        let parts: Vec<&str> = line.split(',').collect();
        if parts.len() <= i_unit || parts.len() <= i_status {
            continue;
        }
        if parts[i_status].trim().eq_ignore_ascii_case("matched") {
            continue;
        }
        let Ok(size) = parts[i_size].trim().parse::<usize>() else {
            continue;
        };
        if size < min_size {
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
        let unit = parts[i_unit].trim();
        out.push(FuncRow {
            addr,
            addr_hex: addr_hex.to_string(),
            size,
            name: parts[i_name].trim().to_string(),
            unit: if unit.is_empty() {
                "(unassigned)".to_string()
            } else {
                unit.to_string()
            },
        });
    }
    Ok(out)
}

fn find_default_exe(root: &Path) -> Option<PathBuf> {
    let cands = [
        root.join("orig").join("wow_world_module.exe"),
        PathBuf::from(
            r"D:\Users\Tryc3\Documents\WoW Vanilla stuff\z 1442 decompfolder\Winterspring 1142\_re\fixed\wow_world_module.exe",
        ),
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

fn main() {
    let t0 = Instant::now();
    let args: Vec<String> = env::args().collect();
    let mut root = env::current_dir().unwrap_or_else(|_| PathBuf::from("."));
    let mut min_size: usize = 512;
    let mut out_path: Option<PathBuf> = None;
    let mut exe_override: Option<PathBuf> = None;

    let mut i = 1;
    while i < args.len() {
        match args[i].as_str() {
            "--root" if i + 1 < args.len() => {
                root = PathBuf::from(&args[i + 1]);
                i += 2;
            }
            "--min-size" if i + 1 < args.len() => {
                min_size = args[i + 1].parse().unwrap_or(512);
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
            _ => i += 1,
        }
    }

    let csv_path = root.join("config").join("functions.csv");
    let exe_path = exe_override
        .or_else(|| find_default_exe(&root))
        .expect("Unpacked WoW binary not found");
    let out_file = out_path.unwrap_or_else(|| root.join("extracted").join("giant_whales.json"));

    let raw = fs::read(&exe_path).expect("Failed to read binary");
    let text = find_text_section(&raw).expect("Failed to parse PE .text");
    let rows = parse_csv_unmatched(&csv_path, min_size).expect("Failed to parse CSV");

    // Decode all unmatched large + giant functions in parallel across all CPU threads via iced-x86!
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
            // Ease score: big size per branch + low SSE complexity => easiest giant wins first!
            let denom = (st.branch_count as f64 + 4.0) * (1.0 + (st.sse_count as f64 / (st.insn_count.max(1) as f64)));
            let ease = (r.size as f64) / denom;
            let top_callees: Vec<String> = st.calls.iter().take(6).map(|c| format!("0x{c:x}")).collect();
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

    // Rank easiest giant whales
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

    // Rank large+giant call-sequence families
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
                callees: sig.into_iter().take(6).map(|c| format!("0x{c:x}")).collect(),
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
