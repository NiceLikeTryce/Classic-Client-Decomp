use flate2::read::ZlibDecoder;
use std::collections::HashMap;
use std::fs::{self, File};
use std::io::{self, Read, Seek, SeekFrom};
use std::path::{Path, PathBuf};

#[derive(Debug)]
pub enum CascError {
    Io(io::Error),
    Format(String),
    NotFound(String),
}

impl From<io::Error> for CascError {
    fn from(e: io::Error) -> Self {
        Self::Io(e)
    }
}

impl std::fmt::Display for CascError {
    fn fmt(&self, f: &mut std::fmt::Formatter<'_>) -> std::fmt::Result {
        match self {
            Self::Io(e) => write!(f, "IO error: {e}"),
            Self::Format(s) => write!(f, "CASC format error: {s}"),
            Self::NotFound(s) => write!(f, "Not found in CASC: {s}"),
        }
    }
}

impl std::error::Error for CascError {}

pub type Result<T> = std::result::Result<T, CascError>;

#[derive(Debug, Clone, Copy)]
struct IdxEntry {
    archive_index: u16,
    offset: u32,
    size: u32,
}

pub struct CascArchive {
    data_dir: PathBuf,
    idx: HashMap<[u8; 9], IdxEntry>,
    ckey_to_ekey: HashMap<[u8; 16], [u8; 16]>,
    fdid_to_ckey: HashMap<u32, [u8; 16]>,
    namehash_to_ckey: HashMap<u64, [u8; 16]>,
    pub build_name: String,
    pub version: String,
}

impl CascArchive {
    pub fn open<P: AsRef<Path>>(game_dir: P) -> Result<Self> {
        let game_dir = game_dir.as_ref();
        let (build_key, version) = parse_build_info(&game_dir.join(".build.info"))?;
        let data_dir = game_dir.join("Data");

        let cfg_path = data_dir
            .join("config")
            .join(&build_key[0..2])
            .join(&build_key[2..4])
            .join(&build_key);
        let cfg = parse_kv_config(&cfg_path)?;

        let root_ckey = parse_hex16(
            cfg.get("root")
                .ok_or_else(|| CascError::Format("missing root in build config".into()))?,
        )?;
        let enc_parts: Vec<&str> = cfg
            .get("encoding")
            .ok_or_else(|| CascError::Format("missing encoding in build config".into()))?
            .split_whitespace()
            .collect();
        if enc_parts.len() < 2 {
            return Err(CascError::Format("encoding entry needs ckey and ekey".into()));
        }
        let enc_ekey = parse_hex16(enc_parts[1])?;
        let build_name = cfg
            .get("build-name")
            .cloned()
            .unwrap_or_else(|| "unknown".into());

        let idx = load_idx_files(&data_dir.join("data"))?;
        let enc_raw = read_by_ekey(&data_dir.join("data"), &idx, &enc_ekey)?;
        let ckey_to_ekey = parse_encoding(&enc_raw)?;

        let root_ekey = ckey_to_ekey
            .get(&root_ckey)
            .ok_or_else(|| CascError::NotFound("root content key not in encoding".into()))?;
        let root_raw = read_by_ekey(&data_dir.join("data"), &idx, root_ekey)?;
        let (fdid_to_ckey, namehash_to_ckey) = parse_root(&root_raw)?;

        Ok(Self {
            data_dir: data_dir.join("data"),
            idx,
            ckey_to_ekey,
            fdid_to_ckey,
            namehash_to_ckey,
            build_name,
            version,
        })
    }

    pub fn file_count(&self) -> usize {
        self.fdid_to_ckey.len()
    }

    pub fn named_count(&self) -> usize {
        self.namehash_to_ckey.len()
    }

    pub fn has_fdid(&self, fdid: u32) -> bool {
        self.fdid_to_ckey.contains_key(&fdid)
    }

    pub fn has_path(&self, path: &str) -> bool {
        let h = jenkins96_path(path);
        self.namehash_to_ckey.contains_key(&h)
    }

    pub fn has_hash(&self, h: u64) -> bool {
        self.namehash_to_ckey.contains_key(&h)
    }

    pub fn sample_fdids(&self, n: usize) -> Vec<u32> {
        let mut v: Vec<u32> = self.fdid_to_ckey.keys().copied().collect();
        v.sort_unstable();
        v.truncate(n);
        v
    }

    pub fn read_by_fdid(&self, fdid: u32) -> Result<Vec<u8>> {
        let ckey = self
            .fdid_to_ckey
            .get(&fdid)
            .ok_or_else(|| CascError::NotFound(format!("FileDataID {fdid}")))?;
        self.read_by_ckey(ckey)
    }

    pub fn read_by_path(&self, path: &str) -> Result<Vec<u8>> {
        let h = jenkins96_path(path);
        let ckey = self
            .namehash_to_ckey
            .get(&h)
            .ok_or_else(|| CascError::NotFound(format!("path {path} (hash {h:016x})")))?;
        self.read_by_ckey(ckey)
    }

    pub fn read_by_ckey(&self, ckey: &[u8; 16]) -> Result<Vec<u8>> {
        let ekey = self
            .ckey_to_ekey
            .get(ckey)
            .ok_or_else(|| CascError::NotFound("CKey not found in encoding table".into()))?;
        read_by_ekey(&self.data_dir, &self.idx, ekey)
    }
}

fn parse_build_info(path: &Path) -> Result<(String, String)> {
    let text = fs::read_to_string(path)?;
    let mut lines = text.lines();
    let header_line = lines
        .next()
        .ok_or_else(|| CascError::Format("empty .build.info".into()))?;
    let cols: Vec<&str> = header_line
        .split('|')
        .map(|c| c.split('!').next().unwrap_or(c))
        .collect();

    let idx_active = cols.iter().position(|&c| c == "Active");
    let idx_build = cols
        .iter()
        .position(|&c| c == "Build Key")
        .ok_or_else(|| CascError::Format("no Build Key column".into()))?;
    let idx_ver = cols.iter().position(|&c| c == "Version");

    for line in lines {
        if line.trim().is_empty() {
            continue;
        }
        let fields: Vec<&str> = line.split('|').collect();
        if fields.len() <= idx_build {
            continue;
        }
        let is_active = idx_active
            .and_then(|i| fields.get(i))
            .map(|v| *v == "1")
            .unwrap_or(true);
        if is_active {
            let ver = idx_ver
                .and_then(|i| fields.get(i))
                .copied()
                .unwrap_or("unknown")
                .to_string();
            return Ok((fields[idx_build].to_string(), ver));
        }
    }
    Err(CascError::Format("no active build in .build.info".into()))
}

fn parse_kv_config(path: &Path) -> Result<HashMap<String, String>> {
    let text = fs::read_to_string(path)?;
    let mut map = HashMap::new();
    for line in text.lines() {
        let line = line.trim();
        if line.is_empty() || line.starts_with('#') {
            continue;
        }
        if let Some((k, v)) = line.split_once('=') {
            map.insert(k.trim().to_string(), v.trim().to_string());
        }
    }
    Ok(map)
}

fn parse_hex16(s: &str) -> Result<[u8; 16]> {
    let s = s.trim();
    if s.len() != 32 {
        return Err(CascError::Format(format!("expected 32 hex chars, got {}", s.len())));
    }
    let mut out = [0u8; 16];
    for (i, slot) in out.iter_mut().enumerate() {
        *slot = u8::from_str_radix(&s[i * 2..i * 2 + 2], 16)
            .map_err(|_| CascError::Format(format!("invalid hex in {s}")))?;
    }
    Ok(out)
}

fn load_idx_files(data_dir: &Path) -> Result<HashMap<[u8; 9], IdxEntry>> {
    let mut latest: HashMap<u8, (u32, PathBuf)> = HashMap::new();
    for entry in fs::read_dir(data_dir)? {
        let entry = entry?;
        let fname = entry.file_name();
        let name = fname.to_string_lossy();
        if name.len() == 14 && name.ends_with(".idx") {
            if let (Ok(bucket), Ok(ver)) = (
                u8::from_str_radix(&name[0..2], 16),
                u32::from_str_radix(&name[2..10], 16),
            ) {
                let replace = latest
                    .get(&bucket)
                    .map(|(old_v, _)| ver > *old_v)
                    .unwrap_or(true);
                if replace {
                    latest.insert(bucket, (ver, entry.path()));
                }
            }
        }
    }

    let mut map = HashMap::with_capacity(200_000);
    for (_, (_, path)) in latest {
        let buf = fs::read(&path)?;
        if buf.len() < 40 {
            continue;
        }
        let header_size = u32::from_le_bytes(buf[0..4].try_into().unwrap()) as usize;
        let _header_hash = u32::from_le_bytes(buf[4..8].try_into().unwrap());
        if buf.len() < 8 + header_size {
            continue;
        }
        let version = u16::from_le_bytes(buf[8..10].try_into().unwrap());
        if version != 7 {
            continue;
        }
        let size_bytes = buf[12] as usize;
        let offset_bytes = buf[13] as usize;
        let key_bytes = buf[14] as usize;
        let offset_bits = buf[15] as u32;
        if size_bytes != 4 || offset_bytes != 5 || key_bytes != 9 {
            continue;
        }
        // Entries start aligned to 16 bytes after 8 + header_size, preceded by 8-byte (entries_size, entries_hash)
        let mut pos = (8 + header_size + 15) & !15;
        if pos + 8 > buf.len() {
            continue;
        }
        let entries_size = u32::from_le_bytes(buf[pos..pos + 4].try_into().unwrap()) as usize;
        pos += 8;
        let end = (pos + entries_size).min(buf.len());
        let entry_len = key_bytes + offset_bytes + size_bytes; // 18 bytes
        let offset_mask = (1u64 << offset_bits) - 1;
        while pos + entry_len <= end {
            let mut key = [0u8; 9];
            key.copy_from_slice(&buf[pos..pos + 9]);
            let mut off_be = [0u8; 8];
            off_be[3..8].copy_from_slice(&buf[pos + 9..pos + 14]);
            let packed = u64::from_be_bytes(off_be);
            let archive_index = (packed >> offset_bits) as u16;
            let offset = (packed & offset_mask) as u32;
            let size = u32::from_le_bytes(buf[pos + 14..pos + 18].try_into().unwrap());
            map.insert(
                key,
                IdxEntry {
                    archive_index,
                    offset,
                    size,
                },
            );
            pos += entry_len;
        }
    }
    Ok(map)
}

fn read_by_ekey(
    data_dir: &Path,
    idx: &HashMap<[u8; 9], IdxEntry>,
    ekey: &[u8; 16],
) -> Result<Vec<u8>> {
    let prefix: [u8; 9] = ekey[0..9].try_into().unwrap();
    let ent = idx
        .get(&prefix)
        .ok_or_else(|| CascError::NotFound("EKey not found in idx".into()))?;
    let archive_path = data_dir.join(format!("data.{:03}", ent.archive_index));
    let mut file = File::open(&archive_path)?;
    // Skip 30-byte CASC data block header (16-byte reversed ekey + 4-byte size + 2-byte flags + 8-byte hashes)
    file.seek(SeekFrom::Start(ent.offset as u64 + 30))?;
    let blte_len = ent.size.saturating_sub(30) as usize;
    let mut raw = vec![0u8; blte_len];
    file.read_exact(&mut raw)?;
    decode_blte(&raw)
}

fn decode_blte(raw: &[u8]) -> Result<Vec<u8>> {
    if raw.len() < 8 || &raw[0..4] != b"BLTE" {
        return Err(CascError::Format("missing BLTE magic".into()));
    }
    let header_size = u32::from_be_bytes(raw[4..8].try_into().unwrap()) as usize;
    if header_size == 0 {
        return decode_blte_chunk(&raw[8..], None);
    }
    if raw.len() < header_size || header_size < 12 {
        return Err(CascError::Format("truncated BLTE header".into()));
    }
    let flags = raw[8];
    if flags != 0x0F {
        return Err(CascError::Format(format!("unsupported BLTE flags {flags:#x}")));
    }
    let count = ((raw[9] as usize) << 16) | ((raw[10] as usize) << 8) | (raw[11] as usize);
    let mut chunks = Vec::with_capacity(count);
    let mut pos = 12;
    for _ in 0..count {
        if pos + 24 > header_size {
            return Err(CascError::Format("truncated BLTE chunk table".into()));
        }
        let comp_size = u32::from_be_bytes(raw[pos..pos + 4].try_into().unwrap()) as usize;
        let decomp_size = u32::from_be_bytes(raw[pos + 4..pos + 8].try_into().unwrap()) as usize;
        chunks.push((comp_size, decomp_size));
        pos += 24;
    }

    let mut out = Vec::with_capacity(chunks.iter().map(|c| c.1).sum());
    let mut data_pos = header_size;
    for (comp_size, decomp_size) in chunks {
        if data_pos + comp_size > raw.len() {
            return Err(CascError::Format("truncated BLTE chunk data".into()));
        }
        let decoded = decode_blte_chunk(&raw[data_pos..data_pos + comp_size], Some(decomp_size))?;
        out.extend_from_slice(&decoded);
        data_pos += comp_size;
    }
    Ok(out)
}

fn decode_blte_chunk(chunk: &[u8], expected: Option<usize>) -> Result<Vec<u8>> {
    if chunk.is_empty() {
        return Ok(Vec::new());
    }
    match chunk[0] {
        b'N' => Ok(chunk[1..].to_vec()),
        b'Z' => {
            let mut dec = ZlibDecoder::new(&chunk[1..]);
            let mut out = Vec::with_capacity(expected.unwrap_or(chunk.len() * 2));
            dec.read_to_end(&mut out)?;
            Ok(out)
        }
        b'E' => Err(CascError::Format("encrypted BLTE chunk".into())),
        other => Err(CascError::Format(format!("unsupported BLTE mode {other:#x}"))),
    }
}

fn parse_encoding(raw: &[u8]) -> Result<HashMap<[u8; 16], [u8; 16]>> {
    if raw.len() < 22 || &raw[0..2] != b"EN" {
        return Err(CascError::Format("missing EN magic in encoding".into()));
    }
    let _version = raw[2];
    let ckey_len = raw[3] as usize;
    let ekey_len = raw[4] as usize;
    let ckey_page_kb = u16::from_be_bytes(raw[5..7].try_into().unwrap()) as usize;
    let _ekey_page_kb = u16::from_be_bytes(raw[7..9].try_into().unwrap()) as usize;
    let ckey_page_count = u32::from_be_bytes(raw[9..13].try_into().unwrap()) as usize;
    let _ekey_page_count = u32::from_be_bytes(raw[13..17].try_into().unwrap()) as usize;
    let espec_size = u32::from_be_bytes(raw[18..22].try_into().unwrap()) as usize;

    if ckey_len != 16 || ekey_len != 16 {
        return Err(CascError::Format("unexpected key sizes in encoding".into()));
    }

    let ckey_page_size = ckey_page_kb * 1024;
    let index_start = 22 + espec_size;
    let pages_start = index_start + ckey_page_count * (ckey_len + 16);

    let mut map = HashMap::with_capacity(ckey_page_count * 90);
    for p in 0..ckey_page_count {
        let start = pages_start + p * ckey_page_size;
        let end = (start + ckey_page_size).min(raw.len());
        let mut pos = start;
        while pos + 6 <= end {
            let key_count = raw[pos] as usize;
            if key_count == 0 {
                break;
            }
            // 1 byte count + 5 bytes file size + 16 bytes CKey + key_count * 16 bytes EKeys
            let rec_len = 6 + 16 + key_count * 16;
            if pos + rec_len > end {
                break;
            }
            let ckey: [u8; 16] = raw[pos + 6..pos + 22].try_into().unwrap();
            let ekey: [u8; 16] = raw[pos + 22..pos + 38].try_into().unwrap();
            map.insert(ckey, ekey);
            pos += rec_len;
        }
    }
    Ok(map)
}

type RootMaps = (HashMap<u32, [u8; 16]>, HashMap<u64, [u8; 16]>);

fn parse_root(raw: &[u8]) -> Result<RootMaps> {
    if raw.len() < 12 {
        return Err(CascError::Format("truncated root file".into()));
    }
    let is_mfst = &raw[0..4] == b"TSFM" || &raw[0..4] == b"MFST";
    let mut pos = if is_mfst {
        let first_u32 = u32::from_le_bytes(raw[4..8].try_into().unwrap());
        if first_u32 == 24 { 24usize } else { 12usize }
    } else {
        0usize
    };

    const LOCALE_ENUS: u32 = 0x2;
    const CONTENT_NO_NAME_HASH: u32 = 0x1000_0000;

    let mut fdid_map: HashMap<u32, ([u8; 16], u32)> = HashMap::with_capacity(400_000);
    let mut hash_map: HashMap<u64, ([u8; 16], u32)> = HashMap::with_capacity(200_000);

    while pos + 12 <= raw.len() {
        let num_records = u32::from_le_bytes(raw[pos..pos + 4].try_into().unwrap()) as usize;
        let content_flags = u32::from_le_bytes(raw[pos + 4..pos + 8].try_into().unwrap());
        let locale_flags = u32::from_le_bytes(raw[pos + 8..pos + 12].try_into().unwrap());
        pos += 12;

        let has_names = !is_mfst || (content_flags & CONTENT_NO_NAME_HASH) == 0;
        let deltas_len = num_records * 4;
        let payload_len = if is_mfst {
            num_records * 16 + if has_names { num_records * 8 } else { 0 }
        } else {
            num_records * 24
        };
        if pos + deltas_len + payload_len > raw.len() {
            break;
        }

        let deltas_slice = &raw[pos..pos + deltas_len];
        pos += deltas_len;
        let payload = &raw[pos..pos + payload_len];
        pos += payload_len;

        let priority = if (locale_flags & LOCALE_ENUS) != 0 {
            if locale_flags == 0xFFFF_FFFF { 2 } else { 3 }
        } else {
            1
        };

        let mut fdid: i64 = -1;
        for i in 0..num_records {
            let delta = i32::from_le_bytes(deltas_slice[i * 4..i * 4 + 4].try_into().unwrap());
            fdid += delta as i64 + 1;
            let fdid_u32 = fdid as u32;

            let (ckey, nh_opt): ([u8; 16], Option<u64>) = if is_mfst {
                let ck: [u8; 16] = payload[i * 16..i * 16 + 16].try_into().unwrap();
                let nh = if has_names {
                    let base = num_records * 16 + i * 8;
                    Some(u64::from_le_bytes(payload[base..base + 8].try_into().unwrap()))
                } else {
                    None
                };
                (ck, nh)
            } else {
                let base = i * 24;
                let ck: [u8; 16] = payload[base..base + 16].try_into().unwrap();
                let nh = u64::from_le_bytes(payload[base + 16..base + 24].try_into().unwrap());
                (ck, Some(nh))
            };

            let take = fdid_map
                .get(&fdid_u32)
                .map(|(_, old_p)| priority >= *old_p)
                .unwrap_or(true);
            if take {
                fdid_map.insert(fdid_u32, (ckey, priority));
            }

            if let Some(nh) = nh_opt {
                let take_h = hash_map
                    .get(&nh)
                    .map(|(_, old_p)| priority >= *old_p)
                    .unwrap_or(true);
                if take_h {
                    hash_map.insert(nh, (ckey, priority));
                }
            }
        }
    }

    Ok((
        fdid_map.into_iter().map(|(k, (v, _))| (k, v)).collect(),
        hash_map.into_iter().map(|(k, (v, _))| (k, v)).collect(),
    ))
}

/// Blizzard CASC Jenkins96 path hash (uppercase, forward slashes converted to backslashes).
pub fn jenkins96_path(path: &str) -> u64 {
    let bytes: Vec<u8> = path
        .bytes()
        .map(|b| match b {
            b'/' => b'\\',
            b'a'..=b'z' => b - 32,
            _ => b,
        })
        .collect();
    hashlittle2(&bytes)
}

fn hashlittle2(data: &[u8]) -> u64 {
    let mut a: u32 = 0xdead_beefu32.wrapping_add(data.len() as u32);
    let mut b: u32 = a;
    let mut c: u32 = a;

    let mut pos = 0;
    while data.len() - pos > 12 {
        a = a.wrapping_add(u32::from_le_bytes(data[pos..pos + 4].try_into().unwrap()));
        b = b.wrapping_add(u32::from_le_bytes(data[pos + 4..pos + 8].try_into().unwrap()));
        c = c.wrapping_add(u32::from_le_bytes(data[pos + 8..pos + 12].try_into().unwrap()));
        mix(&mut a, &mut b, &mut c);
        pos += 12;
    }

    let rem = &data[pos..];
    if !rem.is_empty() {
        let mut tail = [0u8; 12];
        tail[..rem.len()].copy_from_slice(rem);
        a = a.wrapping_add(u32::from_le_bytes(tail[0..4].try_into().unwrap()));
        b = b.wrapping_add(u32::from_le_bytes(tail[4..8].try_into().unwrap()));
        c = c.wrapping_add(u32::from_le_bytes(tail[8..12].try_into().unwrap()));
        final_mix(&mut a, &mut b, &mut c);
    }

    ((c as u64) << 32) | (b as u64)
}

#[inline]
fn mix(a: &mut u32, b: &mut u32, c: &mut u32) {
    *a = a.wrapping_sub(*c); *a ^= c.rotate_left(4);  *c = c.wrapping_add(*b);
    *b = b.wrapping_sub(*a); *b ^= a.rotate_left(6);  *a = a.wrapping_add(*c);
    *c = c.wrapping_sub(*b); *c ^= b.rotate_left(8);  *b = b.wrapping_add(*a);
    *a = a.wrapping_sub(*c); *a ^= c.rotate_left(16); *c = c.wrapping_add(*b);
    *b = b.wrapping_sub(*a); *b ^= a.rotate_left(19); *a = a.wrapping_add(*c);
    *c = c.wrapping_sub(*b); *c ^= b.rotate_left(4);  *b = b.wrapping_add(*a);
}

#[inline]
fn final_mix(a: &mut u32, b: &mut u32, c: &mut u32) {
    *c ^= *b; *c = c.wrapping_sub(b.rotate_left(14));
    *a ^= *c; *a = a.wrapping_sub(c.rotate_left(11));
    *b ^= *a; *b = b.wrapping_sub(a.rotate_left(25));
    *c ^= *b; *c = c.wrapping_sub(b.rotate_left(16));
    *a ^= *c; *a = a.wrapping_sub(c.rotate_left(4));
    *b ^= *a; *b = b.wrapping_sub(a.rotate_left(14));
    *c ^= *b; *c = c.wrapping_sub(b.rotate_left(24));
}

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn test_open_real_classic_casc() {
        let game_dir = Path::new(r"G:\G Cortana\Projects\WoW-1.14.2-Rust\game-client-v1142");
        if !game_dir.exists() {
            return;
        }
        let casc = CascArchive::open(game_dir).expect("open CASC");
        println!(
            "Opened CASC {} ({}): {} files, {} named",
            casc.version,
            casc.build_name,
            casc.file_count(),
            casc.named_count()
        );
        assert!(casc.file_count() > 50_000, "expected >50k files, got {}", casc.file_count());
        let sample = casc.sample_fdids(10);
        println!("First 10 FDIDs: {sample:?}");
        for &id in &sample {
            if let Ok(bytes) = casc.read_by_fdid(id) {
                let magic: String = bytes.iter().take(16).map(|&b| if b.is_ascii_graphic() { b as char } else { '.' }).collect();
                println!("  FDID {id}: {} bytes, head={magic:?}", bytes.len());
            }
        }
        for cand in [
            "DBFilesClient\\Map.db2",
            "Interface_Vanilla\\GlueXML\\GlueXML.toc",
            "Interface\\GlueXML\\GlueXML_Vanilla.toc",
            "Interface\\GlueXML\\GlueXML_Classic.toc",
            "Interface_Vanilla\\GlueXML\\AccountLogin.xml",
            "Interface\\GlueXML\\AccountLogin.xml",
            "Interface\\GlueXML\\GlueParent.xml",
            "Interface_Vanilla\\GlueXML\\GlueParent.xml",
            "Interface\\SharedXML\\SharedUIPanelTemplates.xml",
            "Interface\\GLUES\\COMMON\\Glue-LeftArrow-Button-Up.blp",
            "Interface\\GLUES\\MAINMENU\\Glues-BlizzardLogo.blp",
            "Interface\\GLUES\\CREDITS\\Credits.txt",
        ] {
            if casc.has_path(cand) {
                let sz = casc.read_by_path(cand).map(|v| v.len()).unwrap_or(0);
                println!("  FOUND: {cand} ({sz} bytes)");
            }
        }
        let map_db2 = casc.read_by_path("DBFilesClient\\Map.db2").expect("read Map.db2");
        assert_eq!(&map_db2[0..4], b"WDC3");
    }
}
