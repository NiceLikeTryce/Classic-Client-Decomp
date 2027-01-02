#include "wow/data.h"
#include <cstdint>
#include <cstring>

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

struct SnapshotPacket {
    u8 headerPad[0x20];
    u8 payload[0x128]; // +0x20
};

struct SnapshotState {
    u8 bytes[0x128]; // +0x00
};

extern "C" SnapshotState g_dataSnapshotState; // 0x1431B67F0
extern "C" u8 g_dataSnapshotFlagA; // 0x1431B67F2
extern "C" u8 g_dataSnapshotFlagB; // 0x1431B67F1
extern "C" u8 g_dataSnapshotFlagC; // 0x1431B67F0
extern "C" u64 g_dataSnapshotId64; // 0x1431B6808
extern "C" u32 g_dataSnapshotValueA; // 0x1431B6810
extern "C" u32 g_dataSnapshotValueB; // 0x1431B6814
extern "C" char g_dataSnapshotText[]; // 0x1431B6818
extern "C" const char g_dataSnapshotFormat[]; // 0x142806980
extern "C" void* g_dataSnapshotLuaState; // 0x142B8DE90

extern "C" void data_snapshot_copy_text(const char* src, char* dst, u32 maxLen); // 0x1402AF800
extern "C" void data_snapshot_log(const char* fmt, u32 flagC, u32 flagB, u32 flagA,
                                  const char* text, u32 idLow, u32 idHigh,
                                  u32 valA, u32 valB, const char* tailText); // 0x140211450
extern void* sub_1409BC490(void* cache, void* guid, void* a3, void* a4); // 0x1409BC490
extern "C" void data_snapshot_emit_event(u32 eventId, const char* message); // 0x1415D8E00

} // namespace

// 0x141784690 (365B)
extern "C" void data_apply_snapshot_state(const SnapshotPacket* packet) {
    std::memcpy(g_dataSnapshotState.bytes, packet->payload, sizeof(g_dataSnapshotState.bytes));

    char summary[0x80];
    data_snapshot_copy_text(&g_dataSnapshotState.bytes[0x08] ? g_dataSnapshotText - 0x20 : nullptr, summary, sizeof(summary));
    const u64 fullId = g_dataSnapshotId64;
    data_snapshot_log(g_dataSnapshotFormat,
                      g_dataSnapshotFlagC,
                      g_dataSnapshotFlagB,
                      g_dataSnapshotFlagA,
                      summary,
                      static_cast<u32>(fullId),
                      static_cast<u32>(fullId >> 32),
                      g_dataSnapshotValueA,
                      g_dataSnapshotValueB,
                      g_dataSnapshotText);

    if (g_dataSnapshotFlagC == 0) {
        char* result = static_cast<char*>(sub_1409BC490(g_dataSnapshotLuaState, g_dataSnapshotText - 0x20, nullptr, nullptr));
        if (result != nullptr) {
            const u32 eventId = (g_dataSnapshotFlagB != 0) ? 0x2d5u : 0x2d6u;
            data_snapshot_emit_event(eventId, result + 1);
        }
    }
}
