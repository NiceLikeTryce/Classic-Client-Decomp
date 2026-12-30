#pragma once

#include "wow/types.h"
#include <cstddef>

namespace wow {

// Core 128-bit entity/object identifier (WowGuid).
struct PositionerGuid {
    u64 lo;
    u64 hi;
};
static_assert(sizeof(PositionerGuid) == 0x10, "PositionerGuid must be 16 bytes");

struct PositionerVec3 {
    f32 x;
    f32 y;
    f32 z;
};
static_assert(sizeof(PositionerVec3) == 12, "PositionerVec3 size mismatch");

struct PositionerMat4 {
    f32 m[16];
};
static_assert(sizeof(PositionerMat4) == 0x40, "PositionerMat4 must be 64 bytes");

// WoW/Source/GameplaySystems/Positioner.cpp (Tier 1 core #1).
// Verified field offsets from 0x1409D15F0, 0x1409D16E0, 0x1409D1A10, 0x1409D2630.
struct PositionerTransportState {
    u8 pad0[0x90];                    // +0x00..+0x8F
    PositionerGuid transport_guid;    // +0x90 (verified at 0x1409D1A1F)
    u8 padA0[0x08];                   // +0xA0..+0xA7
    u8 transport_flag;                // +0xA8 (verified at 0x1409D1A35)
};
static_assert(offsetof(PositionerTransportState, transport_guid) == 0x90, "transport_guid must be at +0x90");
static_assert(offsetof(PositionerTransportState, transport_flag) == 0xA8, "transport_flag must be at +0xA8");

struct Positioner {
    u32 pad0;                         // +0x00
    u32 dirty_flags;                  // +0x04 (verified at 0x1409D1A63 / 0x1409D269E)
    u32 flags;                        // +0x08 (verified at 0x1409D167A / 0x1409D2641)
    u8 pad0C[0x44];                   // +0x0C..+0x4F
    PositionerTransportState* transport; // +0x50 (verified at 0x1409D1A10)
    PositionerMat4 matrix;            // +0x58 (verified at 0x1409D15F3)
    u8 pad98[0x20];                   // +0x98..+0xB7
    u32 time_base_a;                  // +0xB8 (verified at 0x1409D2635)
    u32 time_base_b;                  // +0xBC (verified at 0x1409D264F)

    void set_matrix_1409D15F0(const PositionerMat4& mat) noexcept;
    void set_matrix_pos_1409D16D0(const PositionerVec3& pos) noexcept;
    void set_transport_1409D1A10(const PositionerGuid& guid, u8 flag) noexcept;
    void set_time_base_1409D2630(const u32& val) noexcept;
};
static_assert(offsetof(Positioner, dirty_flags) == 0x04, "Positioner::dirty_flags must be at +0x04");
static_assert(offsetof(Positioner, flags) == 0x08, "Positioner::flags must be at +0x08");
static_assert(offsetof(Positioner, transport) == 0x50, "Positioner::transport must be at +0x50");
static_assert(offsetof(Positioner, matrix) == 0x58, "Positioner::matrix must be at +0x58");
static_assert(offsetof(Positioner, time_base_a) == 0xB8, "Positioner::time_base_a must be at +0xB8");
static_assert(offsetof(Positioner, time_base_b) == 0xBC, "Positioner::time_base_b must be at +0xBC");

// Engine/Source/Os/SockAddr.h shared blueprints
struct CoreSockAddr {
    union {
        u8* dynamicHost;
        u32 ipv4;
        u64 words[2];
    };                      // +0x00..+0x0F
    u32 addressKind;        // +0x10 (1=IPv4, 2=IPv6, 3=heap hostname)
    u32 pad14;              // +0x14
};
static_assert(sizeof(CoreSockAddr) == 24, "CoreSockAddr size mismatch");
static_assert(offsetof(CoreSockAddr, addressKind) == 16, "CoreSockAddr::addressKind");

struct CoreSockAddrWithHost {
    CoreSockAddr addr;      // +0x00..+0x17
    u16 port;               // +0x18 (24)
    char hostText[256];     // +0x1A..+0x119 (26..281)
    u8 pad11A[6];           // +0x11A..+0x11F
};
static_assert(offsetof(CoreSockAddrWithHost, port) == 24, "CoreSockAddrWithHost::port");
static_assert(offsetof(CoreSockAddrWithHost, hostText) == 26, "CoreSockAddrWithHost::hostText");

// Storm/H/SMemNew.h shared blueprints
struct CoreSmallVecHeader {
    void* data;             // +0x00
    u64 size;               // +0x08
    u64 capFlags;           // +0x10 (bit 63 = inline flag, low 63 bits = capacity)
};
static_assert(sizeof(CoreSmallVecHeader) == 24, "CoreSmallVecHeader size mismatch");
static_assert(offsetof(CoreSmallVecHeader, capFlags) == 16, "CoreSmallVecHeader::capFlags");

struct CorePrismCmdListA {
    u64 activeToken;        // +0x00
    u64 pad08[2];           // +0x08..+0x17
    u64 subState[6];        // +0x18..+0x47 (qword[3..8])
    void* bufPairsData;     // +0x48 (qword[9])
    u64 bufPairsCount;      // +0x50 (qword[10])
    std::int64_t bufPairsCap; // +0x58 (qword[11])
    void* ownedBlock;       // +0x60 (qword[12])
};
static_assert(offsetof(CorePrismCmdListA, bufPairsData) == 72, "CorePrismCmdListA::bufPairsData");
static_assert(offsetof(CorePrismCmdListA, ownedBlock) == 96, "CorePrismCmdListA::ownedBlock");

struct CorePrismCmdListB {
    u64 activeToken;        // +0x00
    u64 pad08;              // +0x08
    void* texStateData;     // +0x10 (qword[2])
    u64 pad18[4];           // +0x18..+0x37
    void* bufStateData;     // +0x38 (qword[7])
    u64 pad40[4];           // +0x40..+0x5F
    u64 subState[6];        // +0x60..+0x8F (qword[12..17])
    void* bufPairsData;     // +0x90 (qword[18])
    u64 bufPairsCount;      // +0x98 (qword[19])
    std::int64_t bufPairsCap; // +0xA0 (qword[20])
    void* ownedBlock;       // +0xA8 (qword[21])
};
static_assert(offsetof(CorePrismCmdListB, texStateData) == 16, "CorePrismCmdListB::texStateData");
static_assert(offsetof(CorePrismCmdListB, bufStateData) == 56, "CorePrismCmdListB::bufStateData");
static_assert(offsetof(CorePrismCmdListB, bufPairsData) == 144, "CorePrismCmdListB::bufPairsData");
static_assert(offsetof(CorePrismCmdListB, ownedBlock) == 168, "CorePrismCmdListB::ownedBlock");

struct BlzDequeBase {
    u8** map;               // +0x00
    u64 mapSize;            // +0x08
    u64 offset;             // +0x10
    u64 size;               // +0x18
};
static_assert(sizeof(BlzDequeBase) == 32, "BlzDequeBase size mismatch");
static_assert(offsetof(BlzDequeBase, mapSize) == 8, "BlzDequeBase::mapSize");
static_assert(offsetof(BlzDequeBase, offset) == 16, "BlzDequeBase::offset");
static_assert(offsetof(BlzDequeBase, size) == 24, "BlzDequeBase::size");

struct TransXmlBuffer {
    u8* data;               // +0x00
    u32 length;             // +0x08
    u32 capacity;           // +0x0C
};
static_assert(sizeof(TransXmlBuffer) == 16, "TransXmlBuffer size mismatch");
static_assert(offsetof(TransXmlBuffer, length) == 8, "TransXmlBuffer::length");
static_assert(offsetof(TransXmlBuffer, capacity) == 12, "TransXmlBuffer::capacity");

void SockAddrStaticDtor();
u64 SockAddrResetZero(CoreSockAddr* addr);
u64 SockAddrResetTrue(CoreSockAddr* addr);
u64 SockAddrSetIpv6Loopback(CoreSockAddr* addr);
void* SockAddrResetWithHostBuf(CoreSockAddrWithHost* entry);
u64 SockAddrSetIpv4(CoreSockAddr* addr, u32 ipv4);
std::int64_t PrismCmdListStateDtorA(CorePrismCmdListA* state);
void PrismCmdListStateDtorB(CorePrismCmdListB* state);
void* TransXmlBufferAssign(TransXmlBuffer* buf, const void* src, u32 len);

// === BEGIN AUTO-VERIFIED IDA OUTLINE ===
// Tier 1 | 759 classes, 71 source files, 4037 vtables (canonical 0x140000000).
// Zero pseudocode, zero invented method/field names: offsets verified directly from .pdata functions.

// Verified .rdata vtable addresses:
//   - 0x1426d59b0 (4 slots, 0 named) [DNameNode]
//   - 0x1425e7760 (3 slots, 1 named) (Engine/Source/Images/Jpeg.cpp)
//   - 0x1425f17a0 (5 slots, 0 named) (Engine/Source/Os/SockAddr.h)
//   - 0x1425f2540 (5 slots, 0 named) (Engine/Source/Os/SockAddr.h)
//   - 0x142783470 (4 slots, 1 named) (Engine/Source/Images/PNGFile.cpp)
//   - 0x142783380 (3 slots, 1 named) (Engine/Source/Images/Jpeg.cpp)
//   - 0x142809448 (3 slots, 1 named) (Classic/Source/Game/GameClient/Searcher.h)
//   - 0x14276da00 (23 slots, 0 named) (Engine/Source/FFX/FFX.cpp)

// Source: Engine/Source/Os/SockAddr.h (224 funcs, sampled 40)
struct SockAddrLayout {
    static constexpr u64 kFirstFuncVa = 0x140221bdfULL;
    void* off_0x0_voidptr; // +0x0 (41 refs, first 0x14024eba0)
    void* off_0x8_voidptr; // +0x8 (8 refs, first 0x1402b6d20)
    void* off_0x10_voidptr; // +0x10 (31 refs, first 0x14024eba0)
    u16 off_0x18_u16; // +0x18 (4 refs, first 0x140aa9380)
    u8 pad_00[0x2E]; // +0x1A..+0x47
    void* off_0x48_voidptr; // +0x48 (5 refs, first 0x14024e760)
    u8 pad_01[0x20]; // +0x50..+0x6F
    void* off_0x70_voidptr; // +0x70 (5 refs, first 0x14024e760)
    u8 pad_02[0x48]; // +0x78..+0xBF
    void* off_0xC0_voidptr; // +0xC0 (2 refs, first 0x14024e760)
    u8 pad_03[0x30]; // +0xC8..+0xF7
    f64 off_0xF8_f64; // +0xF8 (2 refs, first 0x14024e760)
    u8 pad_04[0x8]; // +0x100..+0x107
    u32 off_0x108_u32; // +0x108 (2 refs, first 0x14024e760)
    u8 pad_05[0x1C]; // +0x10C..+0x127
    f64 off_0x128_f64; // +0x128 (2 refs, first 0x14024e760)
    u8 pad_06[0x8]; // +0x130..+0x137
    u32 off_0x138_u32; // +0x138 (2 refs, first 0x14024e760)
    u8 pad_07[0x4]; // +0x13C..+0x13F
    u16 off_0x140_u16; // +0x140 (5 refs, first 0x14024fc20)
    u8 pad_08[0xE]; // +0x142..+0x14F
    u16 off_0x150_u16; // +0x150 (2 refs, first 0x140251420)
    u8 pad_09[0x4E]; // +0x152..+0x19F
    f64 off_0x1A0_f64; // +0x1A0 (2 refs, first 0x1402b93a0)
    u8 pad_0A[0x8]; // +0x1A8..+0x1AF
    u32 off_0x1B0_u32; // +0x1B0 (2 refs, first 0x1402b93a0)
    u8 pad_0B[0x1C]; // +0x1B4..+0x1CF
    u32 off_0x1D0_u32; // +0x1D0 (2 refs, first 0x1402b93a0)
    u8 pad_0C[0x6C]; // +0x1D4..+0x23F
    void* off_0x240_voidptr; // +0x240 (2 refs, first 0x1402b22a0)
    u8 off_0x248_u8; // +0x248 (2 refs, first 0x14024fc20)
    u8 pad_0D[0x7]; // +0x249..+0x24F
    void* off_0x250_voidptr; // +0x250 (2 refs, first 0x1402b22a0)
    u8 pad_0E[0x1B8]; // +0x258..+0x40F
    void* off_0x410_voidptr; // +0x410 (2 refs, first 0x1402b9250)
    u8 pad_0F[0x138]; // +0x418..+0x54F
    f64 off_0x550_f64; // +0x550 (4 refs, first 0x1402b9250)
    u8 pad_10[0x8]; // +0x558..+0x55F
    u32 off_0x560_u32; // +0x560 (4 refs, first 0x1402b9250)
    u8 pad_11[0xC]; // +0x564..+0x56F
    f64 off_0x570_f64; // +0x570 (4 refs, first 0x1402b9250)
    u8 pad_12[0x8]; // +0x578..+0x57F
    u32 off_0x580_u32; // +0x580 (4 refs, first 0x1402b9250)
};
static_assert(offsetof(SockAddrLayout, off_0x0_voidptr) == 0x0, "SockAddrLayout::off_0x0_voidptr offset mismatch");
static_assert(offsetof(SockAddrLayout, off_0x8_voidptr) == 0x8, "SockAddrLayout::off_0x8_voidptr offset mismatch");
static_assert(offsetof(SockAddrLayout, off_0x10_voidptr) == 0x10, "SockAddrLayout::off_0x10_voidptr offset mismatch");
static_assert(offsetof(SockAddrLayout, off_0x18_u16) == 0x18, "SockAddrLayout::off_0x18_u16 offset mismatch");
static_assert(offsetof(SockAddrLayout, off_0x48_voidptr) == 0x48, "SockAddrLayout::off_0x48_voidptr offset mismatch");
static_assert(offsetof(SockAddrLayout, off_0x70_voidptr) == 0x70, "SockAddrLayout::off_0x70_voidptr offset mismatch");
static_assert(offsetof(SockAddrLayout, off_0xC0_voidptr) == 0xC0, "SockAddrLayout::off_0xC0_voidptr offset mismatch");
static_assert(offsetof(SockAddrLayout, off_0xF8_f64) == 0xF8, "SockAddrLayout::off_0xF8_f64 offset mismatch");
static_assert(offsetof(SockAddrLayout, off_0x108_u32) == 0x108, "SockAddrLayout::off_0x108_u32 offset mismatch");
static_assert(offsetof(SockAddrLayout, off_0x128_f64) == 0x128, "SockAddrLayout::off_0x128_f64 offset mismatch");

// Source: Engine/Source/Base/DynamicString.h (83 funcs, sampled 40)
struct DynamicStringLayout {
    static constexpr u64 kFirstFuncVa = 0x1406da8a0ULL;
    void* off_0x0_voidptr; // +0x0 (18 refs, first 0x1406da8a0)
    void* off_0x8_voidptr; // +0x8 (6 refs, first 0x140a424e0)
    void* off_0x10_voidptr; // +0x10 (8 refs, first 0x1406da8a0)
    void* off_0x18_voidptr; // +0x18 (4 refs, first 0x140aedf50)
    void* off_0x20_voidptr; // +0x20 (3 refs, first 0x1406da8a0)
    void* off_0x28_voidptr; // +0x28 (10 refs, first 0x140a42890)
    void* off_0x30_voidptr; // +0x30 (10 refs, first 0x140a42890)
    void* off_0x38_voidptr; // +0x38 (8 refs, first 0x140a42890)
    void* off_0x40_voidptr; // +0x40 (6 refs, first 0x1406da8a0)
    void* off_0x48_voidptr; // +0x48 (6 refs, first 0x140a43270)
    void* off_0x50_voidptr; // +0x50 (4 refs, first 0x1406da8a0)
    void* off_0x58_voidptr; // +0x58 (5 refs, first 0x140a42890)
    void* off_0x60_voidptr; // +0x60 (5 refs, first 0x140a42890)
    void* off_0x68_voidptr; // +0x68 (8 refs, first 0x140a42890)
    void* off_0x70_voidptr; // +0x70 (5 refs, first 0x140a42890)
    void* off_0x78_voidptr; // +0x78 (3 refs, first 0x140a42890)
    f64 off_0x80_f64; // +0x80 (2 refs, first 0x140a42890)
    u8 pad_00[0x10]; // +0x88..+0x97
    void* off_0x98_voidptr; // +0x98 (2 refs, first 0x140aedf50)
    void* off_0xA0_voidptr; // +0xA0 (3 refs, first 0x1406da8a0)
    u8 pad_01[0x8]; // +0xA8..+0xAF
    void* off_0xB0_voidptr; // +0xB0 (2 refs, first 0x1406da8a0)
    void* off_0xB8_voidptr; // +0xB8 (2 refs, first 0x140a43f90)
    u8 pad_02[0x4]; // +0xC0..+0xC3
    u8 off_0xC4_u8; // +0xC4 (2 refs, first 0x140a43f90)
    u8 pad_03[0xB]; // +0xC5..+0xCF
    void* off_0xD0_voidptr; // +0xD0 (2 refs, first 0x140b1a640)
};
static_assert(offsetof(DynamicStringLayout, off_0x0_voidptr) == 0x0, "DynamicStringLayout::off_0x0_voidptr offset mismatch");
static_assert(offsetof(DynamicStringLayout, off_0x8_voidptr) == 0x8, "DynamicStringLayout::off_0x8_voidptr offset mismatch");
static_assert(offsetof(DynamicStringLayout, off_0x10_voidptr) == 0x10, "DynamicStringLayout::off_0x10_voidptr offset mismatch");
static_assert(offsetof(DynamicStringLayout, off_0x18_voidptr) == 0x18, "DynamicStringLayout::off_0x18_voidptr offset mismatch");
static_assert(offsetof(DynamicStringLayout, off_0x20_voidptr) == 0x20, "DynamicStringLayout::off_0x20_voidptr offset mismatch");
static_assert(offsetof(DynamicStringLayout, off_0x28_voidptr) == 0x28, "DynamicStringLayout::off_0x28_voidptr offset mismatch");
static_assert(offsetof(DynamicStringLayout, off_0x30_voidptr) == 0x30, "DynamicStringLayout::off_0x30_voidptr offset mismatch");
static_assert(offsetof(DynamicStringLayout, off_0x38_voidptr) == 0x38, "DynamicStringLayout::off_0x38_voidptr offset mismatch");
static_assert(offsetof(DynamicStringLayout, off_0x40_voidptr) == 0x40, "DynamicStringLayout::off_0x40_voidptr offset mismatch");
static_assert(offsetof(DynamicStringLayout, off_0x48_voidptr) == 0x48, "DynamicStringLayout::off_0x48_voidptr offset mismatch");

// Source: Storm/H/SMemNew.h (49 funcs, sampled 40)
struct SMemNewLayout {
    static constexpr u64 kFirstFuncVa = 0x1403ea0a0ULL;
    void* off_0x0_voidptr; // +0x0 (32 refs, first 0x1403ea0a0)
    void* off_0x8_voidptr; // +0x8 (14 refs, first 0x1403ed810)
    void* off_0x10_voidptr; // +0x10 (13 refs, first 0x1403ed810)
    f32 off_0x18_f32; // +0x18 (2 refs, first 0x1403ed810)
    u8 pad_00[0xC]; // +0x1C..+0x27
    void* off_0x28_voidptr; // +0x28 (3 refs, first 0x140404ba0)
    u8 pad_01[0x8]; // +0x30..+0x37
    void* off_0x38_voidptr; // +0x38 (2 refs, first 0x140404ba0)
    u8 pad_02[0x8]; // +0x40..+0x47
    void* off_0x48_voidptr; // +0x48 (3 refs, first 0x14040a2d0)
    u8 pad_03[0x10]; // +0x50..+0x5F
    void* off_0x60_voidptr; // +0x60 (7 refs, first 0x14040a1b0)
    void* off_0x68_voidptr; // +0x68 (3 refs, first 0x14044dc30)
    u8 pad_04[0x8]; // +0x70..+0x77
    void* off_0x78_voidptr; // +0x78 (5 refs, first 0x14044da10)
    void* off_0x80_voidptr; // +0x80 (3 refs, first 0x14044da10)
    u8 pad_05[0x8]; // +0x88..+0x8F
    void* off_0x90_voidptr; // +0x90 (2 refs, first 0x14040a220)
    u8 pad_06[0x10]; // +0x98..+0xA7
    void* off_0xA8_voidptr; // +0xA8 (5 refs, first 0x14044db20)
    void* off_0xB0_voidptr; // +0xB0 (3 refs, first 0x14044db20)
    u8 pad_07[0x8]; // +0xB8..+0xBF
    void* off_0xC0_voidptr; // +0xC0 (2 refs, first 0x14040a350)
    u8 pad_08[0x378]; // +0xC8..+0x43F
    void* off_0x440_voidptr; // +0x440 (2 refs, first 0x1403f3890)
    void* off_0x448_voidptr; // +0x448 (2 refs, first 0x1403f3890)
    u8 pad_09[0x690]; // +0x450..+0xADF
    void* off_0xAE0_voidptr; // +0xAE0 (5 refs, first 0x1403fe130)
    void* off_0xAE8_voidptr; // +0xAE8 (3 refs, first 0x1403fe130)
    u8 pad_0A[0x80]; // +0xAF0..+0xB6F
    void* off_0xB70_voidptr; // +0xB70 (5 refs, first 0x140434b20)
    void* off_0xB78_voidptr; // +0xB78 (3 refs, first 0x140434b20)
};
static_assert(offsetof(SMemNewLayout, off_0x0_voidptr) == 0x0, "SMemNewLayout::off_0x0_voidptr offset mismatch");
static_assert(offsetof(SMemNewLayout, off_0x8_voidptr) == 0x8, "SMemNewLayout::off_0x8_voidptr offset mismatch");
static_assert(offsetof(SMemNewLayout, off_0x10_voidptr) == 0x10, "SMemNewLayout::off_0x10_voidptr offset mismatch");
static_assert(offsetof(SMemNewLayout, off_0x18_f32) == 0x18, "SMemNewLayout::off_0x18_f32 offset mismatch");
static_assert(offsetof(SMemNewLayout, off_0x28_voidptr) == 0x28, "SMemNewLayout::off_0x28_voidptr offset mismatch");
static_assert(offsetof(SMemNewLayout, off_0x38_voidptr) == 0x38, "SMemNewLayout::off_0x38_voidptr offset mismatch");
static_assert(offsetof(SMemNewLayout, off_0x48_voidptr) == 0x48, "SMemNewLayout::off_0x48_voidptr offset mismatch");
static_assert(offsetof(SMemNewLayout, off_0x60_voidptr) == 0x60, "SMemNewLayout::off_0x60_voidptr offset mismatch");
static_assert(offsetof(SMemNewLayout, off_0x68_voidptr) == 0x68, "SMemNewLayout::off_0x68_voidptr offset mismatch");
static_assert(offsetof(SMemNewLayout, off_0x78_voidptr) == 0x78, "SMemNewLayout::off_0x78_voidptr offset mismatch");

// Source: Engine/Source/Os/W32/OsTcp.cpp (28 funcs, sampled 28)
struct OsTcpLayout {
    static constexpr u64 kFirstFuncVa = 0x1411d3792ULL;
    void* off_0x0_voidptr; // +0x0 (25 refs, first 0x1411d40f0)
    void* off_0x8_voidptr; // +0x8 (14 refs, first 0x1411d4c00)
    void* off_0x10_voidptr; // +0x10 (3 refs, first 0x1411d40f0)
    void* off_0x18_voidptr; // +0x18 (3 refs, first 0x1411d40f0)
    u8 pad_00[0x10]; // +0x20..+0x2F
    void* off_0x30_voidptr; // +0x30 (2 refs, first 0x1411dfa60)
    u8 pad_01[0x38]; // +0x38..+0x6F
    void* off_0x70_voidptr; // +0x70 (2 refs, first 0x1411d7650)
    u8 pad_02[0x38]; // +0x78..+0xAF
    void* off_0xB0_voidptr; // +0xB0 (2 refs, first 0x1411d84f0)
    u8 pad_03[0x8]; // +0xB8..+0xBF
    void* off_0xC0_voidptr; // +0xC0 (4 refs, first 0x1411d7650)
    u8 pad_04[0x8]; // +0xC8..+0xCF
    void* off_0xD0_voidptr; // +0xD0 (7 refs, first 0x1411d84f0)
    void* off_0xD8_voidptr; // +0xD8 (4 refs, first 0x1411d7650)
    u8 pad_05[0x8]; // +0xE0..+0xE7
    void* off_0xE8_voidptr; // +0xE8 (2 refs, first 0x1411dcbe0)
    u8 pad_06[0x858]; // +0xF0..+0x947
    void* off_0x948_voidptr; // +0x948 (3 refs, first 0x1411d55a0)
    u32 off_0x950_u32; // +0x950 (2 refs, first 0x1411d55a0)
    u8 pad_07[0x14C]; // +0x954..+0xA9F
    void* off_0xAA0_voidptr; // +0xAA0 (3 refs, first 0x1411d8950)
    u32 off_0xAA8_u32; // +0xAA8 (3 refs, first 0x1411d55a0)
    u8 pad_08[0x4]; // +0xAAC..+0xAAF
    void* off_0xAB0_voidptr; // +0xAB0 (5 refs, first 0x1411d55a0)
    u32 off_0xAB8_u32; // +0xAB8 (2 refs, first 0x1411d8f30)
    u8 pad_09[0x14]; // +0xABC..+0xACF
    void* off_0xAD0_voidptr; // +0xAD0 (2 refs, first 0x1411d55a0)
};
static_assert(offsetof(OsTcpLayout, off_0x0_voidptr) == 0x0, "OsTcpLayout::off_0x0_voidptr offset mismatch");
static_assert(offsetof(OsTcpLayout, off_0x8_voidptr) == 0x8, "OsTcpLayout::off_0x8_voidptr offset mismatch");
static_assert(offsetof(OsTcpLayout, off_0x10_voidptr) == 0x10, "OsTcpLayout::off_0x10_voidptr offset mismatch");
static_assert(offsetof(OsTcpLayout, off_0x18_voidptr) == 0x18, "OsTcpLayout::off_0x18_voidptr offset mismatch");
static_assert(offsetof(OsTcpLayout, off_0x30_voidptr) == 0x30, "OsTcpLayout::off_0x30_voidptr offset mismatch");
static_assert(offsetof(OsTcpLayout, off_0x70_voidptr) == 0x70, "OsTcpLayout::off_0x70_voidptr offset mismatch");
static_assert(offsetof(OsTcpLayout, off_0xB0_voidptr) == 0xB0, "OsTcpLayout::off_0xB0_voidptr offset mismatch");
static_assert(offsetof(OsTcpLayout, off_0xC0_voidptr) == 0xC0, "OsTcpLayout::off_0xC0_voidptr offset mismatch");
static_assert(offsetof(OsTcpLayout, off_0xD0_voidptr) == 0xD0, "OsTcpLayout::off_0xD0_voidptr offset mismatch");
static_assert(offsetof(OsTcpLayout, off_0xD8_voidptr) == 0xD8, "OsTcpLayout::off_0xD8_voidptr offset mismatch");

// Source: Engine/Source/Base/CAS.cpp (19 funcs, sampled 19)
struct CASLayout {
    static constexpr u64 kFirstFuncVa = 0x1405aabb0ULL;
    u8 off_0x0_u8; // +0x0 (22 refs, first 0x1405aca13)
    u8 off_0x1_u8; // +0x1 (6 refs, first 0x1405b7400)
    u8 pad_00[0x6]; // +0x2..+0x7
    u32 off_0x8_u32; // +0x8 (2 refs, first 0x1405aca13)
};
static_assert(offsetof(CASLayout, off_0x0_u8) == 0x0, "CASLayout::off_0x0_u8 offset mismatch");
static_assert(offsetof(CASLayout, off_0x1_u8) == 0x1, "CASLayout::off_0x1_u8 offset mismatch");
static_assert(offsetof(CASLayout, off_0x8_u32) == 0x8, "CASLayout::off_0x8_u32 offset mismatch");

// Source: WoW/Source/GameplaySystems/Positioner.cpp (14 funcs, sampled 14)
struct PositionerLayout {
    static constexpr u64 kFirstFuncVa = 0x1409c9660ULL;
    u8 pad_00[0x4]; // +0x0..+0x3
    u32 off_0x4_u32; // +0x4 (4 refs, first 0x1409cf3e0)
    u32 off_0x8_u32; // +0x8 (4 refs, first 0x1409cad50)
    u8 pad_01[0x4]; // +0xC..+0xF
    u8 off_0x10_u8[16]; // +0x10 (2 refs, first 0x1409ceb50)
    u8 off_0x20_u8[16]; // +0x20 (2 refs, first 0x1409ceb50)
    u8 pad_02[0x78]; // +0x30..+0xA7
    void* off_0xA8_voidptr; // +0xA8 (3 refs, first 0x1409cf3e0)
    void* off_0xB0_voidptr; // +0xB0 (3 refs, first 0x1409cf3e0)
    u8 pad_03[0x1C]; // +0xB8..+0xD3
    f32 off_0xD4_f32; // +0xD4 (2 refs, first 0x1409cf3e0)
    u8 off_0xD8_u8; // +0xD8 (4 refs, first 0x1409cad50)
    u8 pad_04[0xF]; // +0xD9..+0xE7
    void* off_0xE8_voidptr; // +0xE8 (3 refs, first 0x1409cf3e0)
};
static_assert(offsetof(PositionerLayout, off_0x4_u32) == 0x4, "PositionerLayout::off_0x4_u32 offset mismatch");
static_assert(offsetof(PositionerLayout, off_0x8_u32) == 0x8, "PositionerLayout::off_0x8_u32 offset mismatch");
static_assert(offsetof(PositionerLayout, off_0x10_u8) == 0x10, "PositionerLayout::off_0x10_u8 offset mismatch");
static_assert(offsetof(PositionerLayout, off_0x20_u8) == 0x20, "PositionerLayout::off_0x20_u8 offset mismatch");
static_assert(offsetof(PositionerLayout, off_0xA8_voidptr) == 0xA8, "PositionerLayout::off_0xA8_voidptr offset mismatch");
static_assert(offsetof(PositionerLayout, off_0xB0_voidptr) == 0xB0, "PositionerLayout::off_0xB0_voidptr offset mismatch");
static_assert(offsetof(PositionerLayout, off_0xD4_f32) == 0xD4, "PositionerLayout::off_0xD4_f32 offset mismatch");
static_assert(offsetof(PositionerLayout, off_0xD8_u8) == 0xD8, "PositionerLayout::off_0xD8_u8 offset mismatch");
static_assert(offsetof(PositionerLayout, off_0xE8_voidptr) == 0xE8, "PositionerLayout::off_0xE8_voidptr offset mismatch");

// Source: WoW/Source/WowServices/TransXML.h (13 funcs, sampled 13)
struct TransXMLLayout {
    static constexpr u64 kFirstFuncVa = 0x141c51f07ULL;
    void* off_0x0_voidptr; // +0x0 (12 refs, first 0x141c52020)
    u32 off_0x8_u32; // +0x8 (12 refs, first 0x141c52020)
    u32 off_0xC_u32; // +0xC (2 refs, first 0x141c55d80)
    void* off_0x10_voidptr; // +0x10 (2 refs, first 0x141c52e20)
};
static_assert(offsetof(TransXMLLayout, off_0x0_voidptr) == 0x0, "TransXMLLayout::off_0x0_voidptr offset mismatch");
static_assert(offsetof(TransXMLLayout, off_0x8_u32) == 0x8, "TransXMLLayout::off_0x8_u32 offset mismatch");
static_assert(offsetof(TransXMLLayout, off_0xC_u32) == 0xC, "TransXMLLayout::off_0xC_u32 offset mismatch");
static_assert(offsetof(TransXMLLayout, off_0x10_voidptr) == 0x10, "TransXMLLayout::off_0x10_voidptr offset mismatch");

// Source: Engine/Source/Images/tga.cpp (12 funcs, sampled 12)
struct tgaLayout {
    static constexpr u64 kFirstFuncVa = 0x140a337bdULL;
    void* off_0x0_voidptr; // +0x0 (28 refs, first 0x140a33a50)
    void* off_0x8_voidptr; // +0x8 (15 refs, first 0x140a33880)
    void* off_0x10_voidptr; // +0x10 (22 refs, first 0x140a33880)
    u8 pad_00[0x24]; // +0x18..+0x3B
    u32 off_0x3C_u32; // +0x3C (4 refs, first 0x140a33a50)
    void* off_0x40_voidptr; // +0x40 (3 refs, first 0x140a33880)
    void* off_0x48_voidptr; // +0x48 (3 refs, first 0x140a33880)
    void* off_0x50_voidptr; // +0x50 (2 refs, first 0x140a34480)
    u32 off_0x58_u32; // +0x58 (2 refs, first 0x140a34480)
};
static_assert(offsetof(tgaLayout, off_0x0_voidptr) == 0x0, "tgaLayout::off_0x0_voidptr offset mismatch");
static_assert(offsetof(tgaLayout, off_0x8_voidptr) == 0x8, "tgaLayout::off_0x8_voidptr offset mismatch");
static_assert(offsetof(tgaLayout, off_0x10_voidptr) == 0x10, "tgaLayout::off_0x10_voidptr offset mismatch");
static_assert(offsetof(tgaLayout, off_0x3C_u32) == 0x3C, "tgaLayout::off_0x3C_u32 offset mismatch");
static_assert(offsetof(tgaLayout, off_0x40_voidptr) == 0x40, "tgaLayout::off_0x40_voidptr offset mismatch");
static_assert(offsetof(tgaLayout, off_0x48_voidptr) == 0x48, "tgaLayout::off_0x48_voidptr offset mismatch");
static_assert(offsetof(tgaLayout, off_0x50_voidptr) == 0x50, "tgaLayout::off_0x50_voidptr offset mismatch");
static_assert(offsetof(tgaLayout, off_0x58_u32) == 0x58, "tgaLayout::off_0x58_u32 offset mismatch");

// === END AUTO-VERIFIED IDA OUTLINE ===

// Wave 57 Tier 1 [core] Marathon Batch (5 zero-overlap T1 core functions, 8,525B)
u8 PositionerComputeDistance(void* rawObj, const void* rawPrevSpec, const void* rawBlendSpec, const void* rawCurSpec, const float* rawDefaultVec, const float* rawTargetVec, float blendT);
u8 PositionerComputeAttachmentPose(void* rawObj, void* rawOutMat, const float* targetPos, const void* rawAnchor, void* model, u8 slot, u64 seed, float jitterScale);
void SearchQueryAstAddTerms(void* rawIncludes, void* rawExcludes, void* rawOutGroup);
void AuroraClubsDispatchMessage(u64 uiCtx, const void* rawSender, const void* rawEvent, const void* rawMsg);
u8 DynamicStringDeserializeRecord(void* rawObj, void* store, u8 flag);

u8 PositionerApplyStyle(void* rawObj, u32 styleId);
u8 SCmdApplyArgument(void* rawNode, const char* rawVal, u32* outConsumed);
void FfxInitializeSubsystems();
u8 OsTcpConnectOrLoopback(u64 mgr, u32 ip, u16 port, u64 callback, u64 userData, const void* payload, u32 payloadLen);

u8 CalendarEventLoadInvites(void* rawEv, const void* rawSrc);
void CalendarResetActiveEvent();
void SearcherBuildQueryTreeA(const void* rawProto, const void* rawAst, void* outGroup);
void SearcherBuildQueryTreeB(const void* rawProto, const void* rawAst, void* outGroup);

// Wave 60 Tier 1 [core] giants (4 zero-overlap functions, 5,429B)
struct CoreGlyphDst;
struct CoreGlyphBitmap;
struct CoreGlyphFont;
struct CoreM2SceneLayout;
struct CoreGxDevice;
struct CoreGxTexDesc;

void GxuFontRasterizeGlyphOutline(CoreGlyphDst* dst, const CoreGlyphBitmap* bmp, const CoreGlyphFont* font) noexcept;
void M2SceneDestroy(CoreM2SceneLayout* self) noexcept;
void GxDeviceD3d11UploadSubresource(
    CoreGxDevice* dev, const CoreGxTexDesc* tex, const void* rectPtr,
    u32 faceIdx, i32 mipLevel, i32 a6, u32 rowCount, u32 depth, u64 srcBase, u32 srcPitch) noexcept;
void AsyncFileInitialize(void* unused, u32 maxRequests) noexcept;

// Wave 61: TGA RLE decode, OsTcp pending send flush, CAS fetch with retry, GameTimeSync.
struct CoreTga61o;
struct CoreTcpConn61o;
struct CoreTcpSendNode61o;
struct CoreGameTime61o;
bool TgaDecodeRleImage(CoreTga61o* tga, u8 flags) noexcept;
void OsTcpFlushPendingSends(CoreTcpConn61o* self, CoreTcpSendNode61o* cur, i32 newState) noexcept;
bool CasFetchBlockWithRetry(void* const* casHandle, const void* key, u64 keyLen, void** outBuf, u32* outSize) noexcept;
void GameTimeSync(CoreGameTime61o* self, const CoreGameTime61o* incoming, bool force) noexcept;

struct CoreSearchNode61p;
struct CoreSearchAst61p;
struct CoreEntitleObj61p;
struct CoreEntitleEntry61p;
struct CorePosObj61p;
void SearcherBuildAstGroupRecursive(const CoreSearchNode61p* tpl, const CoreSearchAst61p* ast, void* outGroup) noexcept;
bool WowClientDumpPlayerContext(void* errCtx) noexcept;
void WowEntitlementsLogInitCopied(const CoreEntitleObj61p* dst, const CoreEntitleObj61p* src) noexcept;
void GameTablesLoadAll() noexcept;
bool PositionerAttachFromGuids(
    CorePosObj61p* self, u32 mode, const void* guidA, const void* guidB,
    void* a5, const i32* pA, const i32* pB, u8 a8) noexcept;
void WowEntitlementsLogEntry(const CoreEntitleObj61p* obj, const char* action, const CoreEntitleEntry61p* entry) noexcept;

struct CoreVisEntry62d;
struct CoreVisPos62d;
struct CoreEntitleSlots62d;
void PlayerTargetVisEvaluate(CoreVisEntry62d* entry, const CoreVisPos62d* src, const CoreVisPos62d* tgt, u8 checkHit) noexcept;
bool PlayerTargetVisCheck(const u64* guid, void* tgtObj, u8 checkHit, u8* outInserted) noexcept;
i32  EntitleCanShiftSlot(const CoreEntitleSlots62d* s, i32 idx, u32 dir, i32 depth) noexcept;
void EntitleRebalanceSlots(CoreEntitleSlots62d* s, char a, char b, char c) noexcept;

struct CoreXmlWriter62e;
struct CoreXmlDate62e;
struct CorePosNode62e;
void TransXmlWriteIsoTimestamp(CoreXmlWriter62e* w, const CoreXmlDate62e* dt) noexcept;
void ImgPackRgba32To16(
    const u32* dims, const u8* src, u32 srcStride, u8* dst, u32 dstStride,
    u8 srR, u8 srG, u8 srB, u8 srA, u8 slR, u8 slG, u8 slB, u8 slA) noexcept;
void FfxInitColorCorrectionShaders() noexcept;

struct CoreItemMod62f;
struct CoreSearchLists62f;
struct CoreVecObj62f;
void JamItemModHeapSort(CoreItemMod62f* first, CoreItemMod62f* last, void* pred) noexcept;
bool Utf8ToUpperInPlace(char* dst, const char* src, i32 cap) noexcept;
void SearcherRemoveSlot(CoreSearchLists62f* self, u32 slotIdx) noexcept;
void WowBgsConnectionAllocSlot(u8* self) noexcept;
void* ObjectAllocGetSlot(u32 poolIdx, u32 elemIdx) noexcept;
u64  SearcherFindAndEraseChild(CoreVecObj62f* self, void* target) noexcept;

void Aes128CtrLeEncrypt(u32* data, u64 blocks, const u32* rk, u32* ctr) noexcept;
void Aes128CbcEncrypt(u32* data, u64 blocks, const u32* rk, u32* iv) noexcept;
void Aes128CtrBeEncrypt(u32* data, u64 blocks, const u32* rk, u32* ctr) noexcept;
void Aes128EcbEncrypt(u32* data, u64 blocks, const u32* rk) noexcept;
void Aes192CbcEncrypt(u32* data, u64 blocks, const u32* rk, u32* iv) noexcept;
void Aes192PcbcEncrypt(u32* data, u64 blocks, const u32* rk, u32* iv) noexcept;
void Aes192CtrLeEncrypt(u32* data, u64 blocks, const u32* rk, u32* ctr) noexcept;
void Aes192CfbEncrypt(u32* data, u64 blocks, const u32* rk, u32* iv) noexcept;
void Aes192CtrBeEncrypt(u32* data, u64 blocks, const u32* rk, u32* ctr) noexcept;
void Aes192EcbEncrypt(u32* data, u64 blocks, const u32* rk) noexcept;
void Aes256CbcEncrypt(u32* data, u64 blocks, const u32* rk, u32* iv) noexcept;
void Aes256PcbcEncrypt(u32* data, u64 blocks, const u32* rk, u32* iv) noexcept;
void Aes256CtrLeEncrypt(u32* data, u64 blocks, const u32* rk, u32* ctr) noexcept;
void Aes256CtrBeEncrypt(u32* data, u64 blocks, const u32* rk, u32* ctr) noexcept;
void Aes256EcbEncrypt(u32* data, u64 blocks, const u32* rk) noexcept;

void Aes128InvCbcMac(const u32* data, u64 blocks, const u32* rk, u32* iv) noexcept;
void Aes128InvCbc(u32* data, u64 blocks, const u32* rk, u32* iv) noexcept;
void Aes128InvCtrLe(u32* data, u64 blocks, const u32* rk, u32* ctr) noexcept;
void Aes128InvOfb(u32* data, u64 blocks, const u32* rk, u32* iv) noexcept;
void Aes128InvCtrBe(u32* data, u64 blocks, const u32* rk, u32* ctr) noexcept;
void Aes128InvEcb(u32* data, u64 blocks, const u32* rk) noexcept;
void Aes192InvCbc(u32* data, u64 blocks, const u32* rk, u32* iv) noexcept;
void Aes192InvCtrLe(u32* data, u64 blocks, const u32* rk, u32* ctr) noexcept;
void Aes192InvEcb(u32* data, u64 blocks, const u32* rk) noexcept;

void Vpaes192PcbcDecrypt(void* data, std::int64_t blocks, const void* rk, void* iv) noexcept;
void Vpaes128CtrLe(void* data, std::int64_t blocks, const void* rk, void* ctr) noexcept;
void Vpaes128CtrLeCarry(void* data, std::int64_t blocks, const void* rk, void* ctr) noexcept;
void Vpaes128Ofb(void* data, std::int64_t blocks, const void* rk, void* iv) noexcept;
void Vpaes128CtrBe(void* data, std::int64_t blocks, const void* rk, void* ctr) noexcept;
void Vpaes128CtrBeCarry(void* data, std::int64_t blocks, const void* rk, void* ctr) noexcept;
void Vpaes128CbcMac(const void* data, std::int64_t blocks, const void* rk, void* iv) noexcept;
void Vpaes128Cbc(void* data, std::int64_t blocks, const void* rk, void* iv) noexcept;
void Vpaes192CtrLe(void* data, std::int64_t blocks, const void* rk, void* ctr) noexcept;
void Vpaes192CtrLeCarry(void* data, std::int64_t blocks, const void* rk, void* ctr) noexcept;
void Vpaes192Ofb(void* data, std::int64_t blocks, const void* rk, void* iv) noexcept;
void Vpaes192CtrBe(void* data, std::int64_t blocks, const void* rk, void* ctr) noexcept;
void Vpaes192CtrBeCarry(void* data, std::int64_t blocks, const void* rk, void* ctr) noexcept;
void Vpaes192CbcMac(const void* data, std::int64_t blocks, const void* rk, void* iv) noexcept;
void Vpaes192Cbc(void* data, std::int64_t blocks, const void* rk, void* iv) noexcept;
void Vpaes256CtrLeCarry(void* data, std::int64_t blocks, const void* rk, void* ctr) noexcept;
void Vpaes256Ofb(void* data, std::int64_t blocks, const void* rk, void* iv) noexcept;

void Vpaes256KeyExpand(u32 srStart, const void* keyPtr, void* rkPtr) noexcept;
void AesNi128CtrBe32(void* data, std::int64_t blocks, const void* rk, void* ctr) noexcept;
void AesNi192CtrBe32(void* data, std::int64_t blocks, const void* rk, void* ctr) noexcept;
void AesNi192CtrBe64(void* data, std::int64_t blocks, const void* rk, void* ctr) noexcept;
void AesNi192CbcEncrypt(void* data, std::int64_t blocks, const void* rk, void* ivp) noexcept;
void AesNi256CtrLe(void* data, std::int64_t blocks, const void* rk, void* ctr) noexcept;
void AesNi256CtrBe(void* data, std::int64_t blocks, const void* rk, void* ctr) noexcept;
void AesNi192CbcEncryptAlt(const void* rk, void* data, std::int64_t blocks, void* ivp) noexcept;
void AesNi256Ofb(const void* rk, void* data, std::int64_t blocks, void* ivp) noexcept;
void AesNi192CtrLe(const void* rk, void* data, std::int64_t blocks, void* ctr) noexcept;
void AesNi192CtrBe32Alt(const void* rk, void* data, std::int64_t blocks, void* ctr) noexcept;
void GhashSetKey(u8* ctx, const u64* key) noexcept;
void GhashUpdateBlocks(u8* ctx, u64* state, const u64* data, u64 blocks) noexcept;

struct CoreXmlParser63d;
struct CoreXmlParserCtxPush63d;
struct CoreObjAllocPool63d;
void TransXmlHandleTag(CoreXmlParser63d* p) noexcept;
void TransXmlPushContext(CoreXmlParserCtxPush63d* p, const void* name, void* handler, const u32* counts, void* user, void* extra) noexcept;
void* ObjectAllocPoolAlloc(CoreObjAllocPool63d* pool, u32 elemSz, u32 cap, u32* outIdx, i32 a5, u8 zeroInit, u8 align16) noexcept;

struct CoreStr67;
struct CoreFrameStats67;
struct CoreU32Array67;
struct CoreDav1dDec67;
struct CoreModList67;
struct CoreShipLoc67;
struct CoreGxDev67;
double CoreDynamicRenderScaleUpdate(const CoreFrameStats67* sample) noexcept;
u32    CoreOsRegDeleteKeyTree(void* hRoot, char* subKey, const void* unused, std::int16_t flags) noexcept;
u64    CoreCrashFormatAndReport() noexcept;
void   CoreUint32ArrayResizeZero(CoreU32Array67* arr, u32 newCount) noexcept;
void*  CoreLoadingScreenEnableShip(i32 mapId, i32 loadId, const CoreShipLoc67* loc) noexcept;
void   CoreBlzStrReplaceExtension(CoreStr67* dst, const CoreStr67* src, const CoreStr67* ext) noexcept;
u8     CoreLoadingScreenRenderQuads(CoreGxDev67* dev) noexcept;
void   CoreOsEnumLoadedModules(CoreModList67* out) noexcept;
u8     CoreApplyLocaleAndPortalCvars(void* a1, void* a2, const char* code) noexcept;
void   CoreCrashAppendAttachmentArg(char* outCmd, u64 cap, char* baseDir, char* relPath) noexcept;
i32    CoreCrashWriteAddrTable(void* writer) noexcept;
u8     CoreDav1dDecoderInitPlanes(CoreDav1dDec67* self) noexcept;
void   CoreAudioShutdownDevice() noexcept;

struct CoreOsTcpMgr67;
struct CoreStackList67;
u8     CoreOsParseIpv6Addr(const char* str, u8* out16) noexcept;
u32    CoreOsTcpResolveHost(CoreOsTcpMgr67* mgr, const char* host, std::int16_t port, void* cb, void* ctx) noexcept;
u64    CoreOsTcpOpenFileJob(CoreOsTcpMgr67* mgr, const char* path, void* cb, void* ctx, i32 readOnly) noexcept;
void   CoreCrashCaptureStackFrames(const void* ctx, i32 skip, u32 maxFrames, CoreStackList67* out) noexcept;

} // namespace wow
