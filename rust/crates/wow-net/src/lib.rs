//! Clean WoW Classic 1.14.2 world-server packet framing, movement updates, and session state.

use std::io::{self, Read, Write};
use std::net::TcpStream;

/// Core WoW Classic world opcodes (header-framed).
#[repr(u16)]
#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub enum Opcode {
    CmsgPing = 0x3768,
    SmsgPong = 0x304E,
    CmsgAuthSession = 0x376D,
    SmsgAuthResponse = 0x256D,
    CmsgEnumCharacters = 0x35E8,
    SmsgEnumCharactersResult = 0x2583,
    CmsgPlayerLogin = 0x35EA,
    CmsgMoveHeartbeat = 0x3A2C,
    CmsgMoveJump = 0x39E6,
}

#[derive(Debug, Clone, PartialEq, Eq)]
pub struct WorldPacket {
    pub opcode: u16,
    pub payload: Vec<u8>,
}

impl WorldPacket {
    pub fn new(opcode: Opcode) -> Self {
        Self {
            opcode: opcode as u16,
            payload: Vec::new(),
        }
    }

    pub fn write_u8(&mut self, v: u8) {
        self.payload.push(v);
    }

    pub fn write_u16(&mut self, v: u16) {
        self.payload.extend_from_slice(&v.to_le_bytes());
    }

    pub fn write_u32(&mut self, v: u32) {
        self.payload.extend_from_slice(&v.to_le_bytes());
    }

    pub fn write_u64(&mut self, v: u64) {
        self.payload.extend_from_slice(&v.to_le_bytes());
    }

    pub fn write_f32(&mut self, v: f32) {
        self.payload.extend_from_slice(&v.to_le_bytes());
    }

    /// Encode standard client world frame: 4-byte LE size (payload + 2B opcode) + 2-byte LE opcode + payload.
    pub fn encode_frame(&self) -> Vec<u8> {
        let total_len = (self.payload.len() + 2) as u32;
        let mut out = Vec::with_capacity(4 + 2 + self.payload.len());
        out.extend_from_slice(&total_len.to_le_bytes());
        out.extend_from_slice(&self.opcode.to_le_bytes());
        out.extend_from_slice(&self.payload);
        out
    }

    /// Decode a world frame from `bytes`, returning `(packet, consumed_bytes)` if complete.
    pub fn decode_frame(bytes: &[u8]) -> Option<(Self, usize)> {
        if bytes.len() < 6 {
            return None;
        }
        let body_len = u32::from_le_bytes(bytes[0..4].try_into().unwrap()) as usize;
        if body_len < 2 || bytes.len() < 4 + body_len {
            return None;
        }
        let opcode = u16::from_le_bytes(bytes[4..6].try_into().unwrap());
        let payload = bytes[6..4 + body_len].to_vec();
        Some((Self { opcode, payload }, 4 + body_len))
    }
}

/// Build an authentic `CMSG_PING` packet with sequence number and latency ms.
pub fn build_ping_packet(serial: u32, latency_ms: u32) -> WorldPacket {
    let mut pkt = WorldPacket::new(Opcode::CmsgPing);
    pkt.write_u32(serial);
    pkt.write_u32(latency_ms);
    pkt
}

/// Build a player movement heartbeat packet in WoW world coordinates `(x, y, z, facing)`.
pub fn build_movement_heartbeat(time_ms: u32, pos: [f32; 3], facing_rad: f32) -> WorldPacket {
    let mut pkt = WorldPacket::new(Opcode::CmsgMoveHeartbeat);
    pkt.write_u32(time_ms);
    pkt.write_f32(pos[0]);
    pkt.write_f32(pos[1]);
    pkt.write_f32(pos[2]);
    pkt.write_f32(facing_rad);
    pkt
}

/// Non-blocking TCP world session wrapper ready for local Classic 1.14.2 emulators (CMaNGOS / TrinityCore / AzerothCore).
pub struct WorldSession {
    stream: TcpStream,
    rx_buf: Vec<u8>,
}

impl WorldSession {
    pub fn connect(addr: &str) -> io::Result<Self> {
        let stream = TcpStream::connect(addr)?;
        stream.set_nonblocking(true)?;
        Ok(Self {
            stream,
            rx_buf: Vec::with_capacity(4096),
        })
    }

    pub fn send(&mut self, pkt: &WorldPacket) -> io::Result<()> {
        let raw = pkt.encode_frame();
        self.stream.write_all(&raw)
    }

    pub fn poll_packets(&mut self) -> Vec<WorldPacket> {
        let mut tmp = [0u8; 4096];
        loop {
            match self.stream.read(&mut tmp) {
                Ok(0) => break,
                Ok(n) => self.rx_buf.extend_from_slice(&tmp[..n]),
                Err(ref e) if e.kind() == io::ErrorKind::WouldBlock => break,
                Err(_) => break,
            }
        }
        let mut out = Vec::new();
        while let Some((pkt, used)) = WorldPacket::decode_frame(&self.rx_buf) {
            self.rx_buf.drain(..used);
            out.push(pkt);
        }
        out
    }
}

/// Blizzard login-server command IDs (SRP6 auth + realm list).
#[repr(u8)]
#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub enum AuthCmd {
    LogonChallenge = 0x00,
    LogonProof = 0x01,
    RealmList = 0x10,
}

#[derive(Debug, Clone, PartialEq, Eq)]
pub struct AuthChallengeResponse {
    pub status: u8,
    pub server_pub_b: [u8; 32],
    pub generator: Vec<u8>,
    pub modulus_n: Vec<u8>,
    pub salt: [u8; 32],
    pub version_challenge: [u8; 16],
}

#[derive(Debug, Clone, PartialEq, Eq)]
pub struct RealmInfo {
    pub realm_type: u8,
    pub locked: bool,
    pub flags: u8,
    pub name: String,
    pub address: String,
    pub population_bits: u32,
    pub char_count: u8,
    pub timezone: u8,
    pub realm_id: u8,
}

/// Build an authentic `CMD_AUTH_LOGON_CHALLENGE` packet for WoW Classic `1.14.2.42597`.
pub fn build_auth_logon_challenge(account: &str, client_ip: [u8; 4]) -> Vec<u8> {
    let upper = account.trim().to_ascii_uppercase();
    let acc_bytes = upper.as_bytes();
    let body_size = (30 + acc_bytes.len()) as u16;

    let mut out = Vec::with_capacity(4 + body_size as usize);
    out.push(AuthCmd::LogonChallenge as u8);
    out.push(8); // SRP6 protocol version 8
    out.extend_from_slice(&body_size.to_le_bytes());
    out.extend_from_slice(b"WoW\0"); // game name
    out.push(1); // major
    out.push(14); // minor
    out.push(2); // patch
    out.extend_from_slice(&42597u16.to_le_bytes()); // build 42597
    out.extend_from_slice(b"64x\0"); // x86_64 reversed
    out.extend_from_slice(b"niW\0"); // Win reversed
    out.extend_from_slice(b"SUne"); // enUS reversed
    out.extend_from_slice(&0u32.to_le_bytes()); // timezone bias
    out.extend_from_slice(&client_ip);
    out.push(acc_bytes.len().min(255) as u8);
    out.extend_from_slice(&acc_bytes[..acc_bytes.len().min(255)]);
    out
}

/// Parse server's `CMD_AUTH_LOGON_CHALLENGE` response containing SRP6 `(B, g, N, salt)`.
pub fn parse_auth_logon_challenge_resp(data: &[u8]) -> Option<AuthChallengeResponse> {
    if data.len() < 3 || data[0] != AuthCmd::LogonChallenge as u8 {
        return None;
    }
    let status = data[2];
    if status != 0 {
        return Some(AuthChallengeResponse {
            status,
            server_pub_b: [0; 32],
            generator: Vec::new(),
            modulus_n: Vec::new(),
            salt: [0; 32],
            version_challenge: [0; 16],
        });
    }
    let mut pos = 3usize;
    let server_pub_b: [u8; 32] = data.get(pos..pos + 32)?.try_into().ok()?;
    pos += 32;
    let g_len = *data.get(pos)? as usize;
    pos += 1;
    let generator = data.get(pos..pos + g_len)?.to_vec();
    pos += g_len;
    let n_len = *data.get(pos)? as usize;
    pos += 1;
    let modulus_n = data.get(pos..pos + n_len)?.to_vec();
    pos += n_len;
    let salt: [u8; 32] = data.get(pos..pos + 32)?.try_into().ok()?;
    pos += 32;
    let version_challenge: [u8; 16] = data.get(pos..pos + 16)?.try_into().ok()?;
    Some(AuthChallengeResponse {
        status,
        server_pub_b,
        generator,
        modulus_n,
        salt,
        version_challenge,
    })
}

/// Build an authentic `CMD_AUTH_LOGON_PROOF` packet carrying SRP6 client public key `A` and proof `M1`.
pub fn build_auth_logon_proof(client_pub_a: [u8; 32], client_m1: [u8; 20], crc_hash: [u8; 20]) -> Vec<u8> {
    let mut out = Vec::with_capacity(75);
    out.push(AuthCmd::LogonProof as u8);
    out.extend_from_slice(&client_pub_a);
    out.extend_from_slice(&client_m1);
    out.extend_from_slice(&crc_hash);
    out.push(0); // number of keys
    out.push(0); // security flags
    out
}

/// Build a `CMD_REALM_LIST` request (5 bytes).
pub fn build_realm_list_request() -> [u8; 5] {
    [AuthCmd::RealmList as u8, 0, 0, 0, 0]
}

fn read_cstr(data: &[u8], pos: &mut usize) -> Option<String> {
    let start = *pos;
    let rel = data.get(start..)?.iter().position(|&b| b == 0)?;
    *pos = start + rel + 1;
    Some(String::from_utf8_lossy(&data[start..start + rel]).into_owned())
}

/// Parse a `CMD_REALM_LIST` server response into authentic `RealmInfo` entries.
pub fn parse_realm_list_response(data: &[u8]) -> Option<Vec<RealmInfo>> {
    if data.len() < 9 || data[0] != AuthCmd::RealmList as u8 {
        return None;
    }
    let count = u16::from_le_bytes(data[7..9].try_into().ok()?) as usize;
    let mut pos = 9usize;
    let mut realms = Vec::with_capacity(count);
    for _ in 0..count {
        let realm_type = *data.get(pos)?;
        let locked = *data.get(pos + 1)? != 0;
        let flags = *data.get(pos + 2)?;
        pos += 3;
        let name = read_cstr(data, &mut pos)?;
        let address = read_cstr(data, &mut pos)?;
        let population_bits = u32::from_le_bytes(data.get(pos..pos + 4)?.try_into().ok()?);
        let char_count = *data.get(pos + 4)?;
        let timezone = *data.get(pos + 5)?;
        let realm_id = *data.get(pos + 6)?;
        pos += 7;
        realms.push(RealmInfo {
            realm_type,
            locked,
            flags,
            name,
            address,
            population_bits,
            char_count,
            timezone,
            realm_id,
        });
    }
    Some(realms)
}

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn test_world_packet_roundtrip() {
        let ping = build_ping_packet(42, 18);
        let frame = ping.encode_frame();
        let (decoded, used) = WorldPacket::decode_frame(&frame).expect("decode ping");
        assert_eq!(used, frame.len());
        assert_eq!(decoded, ping);

        let mv = build_movement_heartbeat(1234, [-9460.0, 65.0, 60.0], 1.5);
        let mv_frame = mv.encode_frame();
        let (mv_dec, mv_used) = WorldPacket::decode_frame(&mv_frame).expect("decode movement");
        assert_eq!(mv_used, mv_frame.len());
        assert_eq!(mv_dec, mv);
    }

    #[test]
    fn test_auth_challenge_and_realm_list() {
        let ch = build_auth_logon_challenge("arthas", [127, 0, 0, 1]);
        assert_eq!(ch[0], AuthCmd::LogonChallenge as u8);
        assert_eq!(&ch[4..8], b"WoW\0");
        assert_eq!(ch[8..11], [1, 14, 2]);
        assert_eq!(u16::from_le_bytes([ch[11], ch[12]]), 42597);
        assert_eq!(&ch[34..], b"ARTHAS");

        let proof = build_auth_logon_proof([0xAA; 32], [0xBB; 20], [0xCC; 20]);
        assert_eq!(proof.len(), 75);
        assert_eq!(proof[0], AuthCmd::LogonProof as u8);

        let mut rl = vec![AuthCmd::RealmList as u8, 0, 0, 0, 0, 0, 0, 1, 0];
        rl.extend_from_slice(&[0, 0, 0]); // PvE, unlocked, flags=0
        rl.extend_from_slice(b"Elwynn Classic\0");
        rl.extend_from_slice(b"127.0.0.1:8085\0");
        rl.extend_from_slice(&0.5f32.to_le_bytes());
        rl.extend_from_slice(&[2, 1, 1]); // 2 chars, tz=1, id=1
        let parsed = parse_realm_list_response(&rl).expect("parse realm list");
        assert_eq!(parsed.len(), 1);
        assert_eq!(parsed[0].name, "Elwynn Classic");
        assert_eq!(parsed[0].address, "127.0.0.1:8085");
        assert_eq!(parsed[0].char_count, 2);
    }
}
