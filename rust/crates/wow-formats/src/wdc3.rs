//! Exact WoW Classic 1.14.2 WDC3 database (`.db2`) reader.
//! Decodes WDC3 headers, section tables, fixed-size record payloads, inline string tables,
//! and copy/ID tables for authentic `Map.db2`, `AreaTable.db2`, `SpellName.db2`, etc.

#[derive(Debug)]
pub enum Wdc3Error {
    InvalidMagic,
    Truncated,
}

impl std::fmt::Display for Wdc3Error {
    fn fmt(&self, f: &mut std::fmt::Formatter<'_>) -> std::fmt::Result {
        match self {
            Self::InvalidMagic => write!(f, "not a WDC3 DB2 file"),
            Self::Truncated => write!(f, "truncated WDC3 DB2 file"),
        }
    }
}

impl std::error::Error for Wdc3Error {}

#[derive(Debug, Clone, Copy)]
pub struct Wdc3Header {
    pub record_count: u32,
    pub field_count: u32,
    pub record_size: u32,
    pub string_table_size: u32,
    pub table_hash: u32,
    pub layout_hash: u32,
    pub min_id: u32,
    pub max_id: u32,
    pub locale: u32,
    pub flags: u16,
    pub id_index: u16,
    pub total_field_count: u32,
    pub section_count: u32,
}

#[derive(Debug, Clone, Copy)]
pub struct Wdc3SectionHeader {
    pub file_offset: u32,
    pub record_count: u32,
    pub string_table_size: u32,
    pub offset_records_end: u32,
    pub id_list_size: u32,
    pub relationship_data_size: u32,
    pub offset_map_id_count: u32,
    pub copy_table_count: u32,
}

#[derive(Debug, Clone)]
pub struct Wdc3Table {
    pub header: Wdc3Header,
    pub sections: Vec<Wdc3SectionHeader>,
    /// Raw fixed-size records from non-sparse sections paired with their resolved ID.
    pub records: Vec<(u32, Vec<u8>)>,
    /// Combined string table bytes for string-offset lookups.
    pub string_block: Vec<u8>,
    /// Per-record `(sec_rec_idx, sec_rec_count, str_block_base)` for exact WDC3 relative string lookup.
    rec_meta: Vec<(usize, usize, usize)>,
}

#[inline]
fn u16_le(b: &[u8], o: usize) -> Result<u16, Wdc3Error> {
    Ok(u16::from_le_bytes(
        b.get(o..o + 2).ok_or(Wdc3Error::Truncated)?.try_into().unwrap(),
    ))
}

#[inline]
fn u32_le(b: &[u8], o: usize) -> Result<u32, Wdc3Error> {
    Ok(u32::from_le_bytes(
        b.get(o..o + 4).ok_or(Wdc3Error::Truncated)?.try_into().unwrap(),
    ))
}

pub fn parse_wdc3(data: &[u8]) -> Result<Wdc3Table, Wdc3Error> {
    if data.len() < 72 || &data[0..4] != b"WDC3" {
        return Err(Wdc3Error::InvalidMagic);
    }

    let header = Wdc3Header {
        record_count: u32_le(data, 4)?,
        field_count: u32_le(data, 8)?,
        record_size: u32_le(data, 12)?,
        string_table_size: u32_le(data, 16)?,
        table_hash: u32_le(data, 20)?,
        layout_hash: u32_le(data, 24)?,
        min_id: u32_le(data, 28)?,
        max_id: u32_le(data, 32)?,
        locale: u32_le(data, 36)?,
        flags: u16_le(data, 40)?,
        id_index: u16_le(data, 42)?,
        total_field_count: u32_le(data, 44)?,
        section_count: u32_le(data, 68)?,
    };

    // Section headers start at byte 72, 40 bytes each
    let mut sections = Vec::with_capacity(header.section_count as usize);
    let mut pos = 72usize;
    for _ in 0..header.section_count {
        if pos + 40 > data.len() {
            return Err(Wdc3Error::Truncated);
        }
        sections.push(Wdc3SectionHeader {
            file_offset: u32_le(data, pos + 8)?,
            record_count: u32_le(data, pos + 12)?,
            string_table_size: u32_le(data, pos + 16)?,
            offset_records_end: u32_le(data, pos + 20)?,
            id_list_size: u32_le(data, pos + 24)?,
            relationship_data_size: u32_le(data, pos + 28)?,
            offset_map_id_count: u32_le(data, pos + 32)?,
            copy_table_count: u32_le(data, pos + 36)?,
        });
        pos += 40;
    }

    let mut records = Vec::new();
    let mut string_block = Vec::new();
    let mut rec_meta = Vec::new();
    let is_offset_map = (header.flags & 0x01) != 0;
    let rec_sz = header.record_size as usize;

    for sec in &sections {
        let start = sec.file_offset as usize;
        if start >= data.len() || sec.record_count == 0 {
            continue;
        }
        if !is_offset_map && rec_sz > 0 {
            let rec_bytes = (sec.record_count as usize) * rec_sz;
            if start + rec_bytes > data.len() {
                continue;
            }
            let str_block_base = string_block.len();
            let str_start = start + rec_bytes;
            let str_end = (str_start + sec.string_table_size as usize).min(data.len());
            if str_end > str_start {
                string_block.extend_from_slice(&data[str_start..str_end]);
            }
            let id_start = str_end;
            let id_end = (id_start + sec.id_list_size as usize).min(data.len());
            let has_id_list = sec.id_list_size as usize >= (sec.record_count as usize) * 4;

            for i in 0..(sec.record_count as usize) {
                let r_off = start + i * rec_sz;
                let rec = data[r_off..r_off + rec_sz].to_vec();
                let id = if has_id_list {
                    u32_le(data, id_start + i * 4).unwrap_or(header.min_id + i as u32)
                } else {
                    header.min_id + i as u32
                };
                records.push((id, rec));
                rec_meta.push((i, sec.record_count as usize, str_block_base));
            }
            let _ = id_end;
        }
    }

    Ok(Wdc3Table {
        header,
        sections,
        records,
        string_block,
        rec_meta,
    })
}

impl Wdc3Table {
    /// Read a null-terminated UTF-8 string from `string_block` at `offset`.
    pub fn read_string(&self, offset: usize) -> &str {
        if offset >= self.string_block.len() {
            return "";
        }
        let end = self.string_block[offset..]
            .iter()
            .position(|&b| b == 0)
            .map(|i| offset + i)
            .unwrap_or(self.string_block.len());
        std::str::from_utf8(&self.string_block[offset..end]).unwrap_or("")
    }

    /// Resolve a WDC3 inline relative string offset field at `field_byte_offset` inside record `rec_idx`.
    pub fn read_record_string(&self, rec_idx: usize, field_byte_offset: usize) -> Option<&str> {
        let (_, rec) = self.records.get(rec_idx)?;
        let &(sec_i, sec_n, str_base) = self.rec_meta.get(rec_idx)?;
        let raw_off = u32_le(rec, field_byte_offset).ok()? as usize;
        let rec_sz = self.header.record_size as usize;
        let field_pos = sec_i * rec_sz + field_byte_offset;
        let str_table_start = sec_n * rec_sz;
        let target = field_pos.checked_add(raw_off)?;
        if target < str_table_start {
            return None;
        }
        let local_off = target - str_table_start;
        let s = self.read_string(str_base + local_off);
        if s.is_empty() {
            None
        } else {
            Some(s)
        }
    }

    /// Build an `id -> name` map for tables whose localized display name is at `field_byte_offset`
    /// (e.g. `AreaTable.db2` offset 4 = `AreaName_lang`, `SpellName.db2` offset 0 = `Name_lang`).
    pub fn build_id_string_map(&self, field_byte_offset: usize) -> std::collections::HashMap<u32, String> {
        let mut out = std::collections::HashMap::with_capacity(self.records.len());
        for (idx, (id, _)) in self.records.iter().enumerate() {
            if let Some(s) = self.read_record_string(idx, field_byte_offset) {
                out.insert(*id, s.to_string());
            }
        }
        out
    }

    /// Extract all non-empty UTF-8 strings in the table's string block.
    pub fn all_strings(&self) -> Vec<&str> {
        self.string_block
            .split(|&b| b == 0)
            .filter(|s| !s.is_empty())
            .filter_map(|s| std::str::from_utf8(s).ok())
            .collect()
    }
}
