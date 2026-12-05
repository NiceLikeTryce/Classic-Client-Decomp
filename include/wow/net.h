#pragma once

#include "wow/types.h"

namespace wow {

static constexpr u32 kMaxPacketPayloadBytes = 0x80000;
static constexpr u16 kCmsgAuthSession = 0x3681;
static constexpr u16 kCmsgPlayerLogin = 0x36A1;
static constexpr u16 kSmsgUpdateObject = 0x2C54;

u16 read_u16_le(const u8* buf);

} // namespace wow
