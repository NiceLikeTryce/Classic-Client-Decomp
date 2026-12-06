#pragma once

#include "wow/types.h"

namespace wow {

static constexpr u32 kMaxPacketPayloadBytes = 0x80000;
static constexpr u16 kCmsgAuthSession = 0x3681;
static constexpr u16 kCmsgPlayerLogin = 0x36A1;
static constexpr u16 kSmsgUpdateObject = 0x2C54;
static constexpr u32 kNetClientFnv1aOffsetBasis = 0x811C9DC5; // Verified at 0x7FF7440CB6B0
static constexpr u32 kNetClientFnv1aPrime = 0x01000193; // Verified at 0x7FF7440CB6B0
static constexpr u32 kAuroraPbStringBytes = 0x28; // Verified at 0x7FF745C521B0
static constexpr u32 kAuroraPbSmallStringCap = 15; // Verified at 0x7FF745C521B0
static constexpr u32 kAuroraPbFieldPresenceBits = 4; // Verified at 0x7FF7453954A0
static constexpr u32 kAuroraPbTagField1Varint = 0x08; // Verified at 0x7FF745397A01
static constexpr u32 kAuroraPbTagField2Message = 0x12; // Verified at 0x7FF745397A01
static constexpr u32 kAuroraPbTagField3Message = 0x1A; // Verified at 0x7FF745397A01
static constexpr u32 kAuroraVoiceDescBytes = 0x38; // Verified at 0x7FF745C86FB0
static constexpr u32 kNetSessionObjectBytes = 0x598; // Verified at 0x7FF7459C2C40
static constexpr u32 kAuroraPbFieldEntryBytes = 0x10; // Verified at 0x7FF745C51BC0

u16 read_u16_le(const u8* buf);

} // namespace wow
