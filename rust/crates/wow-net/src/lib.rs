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
}
