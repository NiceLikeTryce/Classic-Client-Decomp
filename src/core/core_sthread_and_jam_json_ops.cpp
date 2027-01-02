// Storm/Source/W32/SThread.cpp, WoW/Source/WowServices/JamJSON.cpp
// Rebuilt 1-to-1 from 0x1402119A0 (205B) and 0x141C51170 (199B)

#include "wow/core.h"
#include <cstdint>
#include <cstring>

namespace wow {

struct ThreadCleanupNode {
    ThreadCleanupNode* next;
    std::uintptr_t prevRaw;
    void (*fn)(void*);
    void* arg;
};

struct JamJsonResult {
    i32 errCode;
    i32 pad04;
    const char* errText;
    u32 errLine;
};

extern const char g_sthread_free_tag[];  // 0x1425E4FA0
extern const char g_jam_json_err_tag[];  // 0x142851980

extern "C" void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern "C" void sthread_cleanup_list_1402118a0(void* head); // 0x1402118A0
extern "C" void jam_parser_ctor_142507390(void* parser); // 0x142507390
extern "C" bool jam_parser_parse_14250a290(void* parser, const void* src, const void* end); // 0x14250A290
extern "C" bool jam_parser_ok_1425095d0(void* parser); // 0x1425095D0
extern "C" const void* const* jam_parser_root_1425082b0(void* parser, void* outHandle); // 0x1425082B0
extern "C" void jam_decode_value_141c519c0(JamJsonResult* out, const void* root, const void* schema, u8 flag); // 0x141C519C0
extern "C" void jam_parser_dtor_142507540(void* parser); // 0x142507540

// 0x1402119A0 (205B) — Pop and invoke one TLS thread-exit callback node
void SThread_RunCleanupCallback(u8* tlsList) {
    u8* head = tlsList + 0x80;
    auto* sentinel = *reinterpret_cast<ThreadCleanupNode**>(head + 0x08);
    ThreadCleanupNode* first = sentinel->next;
    ThreadCleanupNode* node = ((first->prevRaw & 1u) == 0 && first->prevRaw != 0)
        ? reinterpret_cast<ThreadCleanupNode*>(first->prevRaw)
        : nullptr;
    if (node->next) {
        std::uintptr_t prevRaw = node->prevRaw;
        ThreadCleanupNode** prevLink = nullptr;
        if ((prevRaw & 1u) == 0 && prevRaw != 0) {
            std::int32_t off = static_cast<std::int32_t>(
                reinterpret_cast<std::uintptr_t>(node) - *reinterpret_cast<u32*>(&node->next->prevRaw));
            prevLink = reinterpret_cast<ThreadCleanupNode**>(prevRaw + off);
        } else {
            prevLink = reinterpret_cast<ThreadCleanupNode**>(prevRaw & ~std::uintptr_t(1));
        }
        *prevLink = node->next;
        node->next->prevRaw = node->prevRaw;
        node->next = nullptr;
        node->prevRaw = 0;
    }
    node->fn(node->arg);
    w57a_SMemFree(node, g_sthread_free_tag, 0x17E);
    std::uintptr_t tailRaw = *reinterpret_cast<std::uintptr_t*>(head + 0x10);
    if ((tailRaw & 1u) != 0 || tailRaw == 0) {
        sthread_cleanup_list_1402118a0(head);
    }
}

// 0x141C51170 (199B) — Parse JSON text and decode into Jam schema destination
JamJsonResult* JamJSON_ParseAndDecode(JamJsonResult* out, const void* jsonStart, const void* jsonEnd,
                                      const u8* schema, u8 flag) {
    alignas(16) u8 parser[0x40]{};
    jam_parser_ctor_142507390(parser);
    if (jam_parser_parse_14250a290(parser, jsonStart, jsonEnd) && jam_parser_ok_1425095d0(parser)) {
        u64 handle = 0;
        const void* root = *jam_parser_root_1425082b0(parser, &handle);
        u8 schemaCopy[0x18]{};
        std::memcpy(schemaCopy, schema, 0x18);
        jam_decode_value_141c519c0(out, root, schemaCopy, flag);
    } else {
        out->errCode = 1;
        out->errText = g_jam_json_err_tag;
        out->errLine = 0x11Cu;
    }
    jam_parser_dtor_142507540(parser);
    return out;
}

} // namespace wow
