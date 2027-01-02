// Build-Packages/bnl_scene/3.2.1/source/shared/MessageSerializer.cpp
// Rebuilt 1-to-1 from 0x14227D060 (883B), 0x142281CA0 (1,243B),
// 0x14227ED20 (1,243B), 0x142280E50 (1,040B)

#include "wow/world.h"
#include <cstdint>

namespace wow {

struct BnlSceneKey {
    u32 typeTag;     // +0x00
    u32 pad04;
    u64 valueOrPtr;  // +0x08 (low 48 bits ptr, top 16 bits tag)
};

struct BnlSceneMap {
    u32 bucketCount; // +0x00
    u32 pad04;
    u64 dataTagged;  // +0x08 (low 48 bits ptr)
};

struct BnlSceneStr {
    char* data;
    u64 len;
    u64 capAndFlag;
    char inlineBuf[16];
};

struct BnlSceneEventCtx {
    u32 id;
    u32 pad04;
    u64 msgId;
};

struct BnlSceneLogBuf {
    u64 zero00;
    const char* msg;
    char* outPtr;
    u64 capacity;
    u64 zero20;
    u32 severity;
    u32 pad2C;
    const char* category;
    char storage[0x200];
};

struct BnlSceneFieldText {
    u64 ptrTagged;   // +0x00
    u16 tagFlags;    // +0x08? mapped via field layout below
};

struct BnlSceneSerializer {
    u8 pad00[0xA8];
    u8 handlerFourField[0xC8];  // +0xA8
    u8 handlerEvent[0x168];     // +0x170
    u8 handlerRect[0x28];       // +0x2D8
    u8 handlerDisplay[0x20];    // +0x300
};

extern const char g_bnl_key_id[];             // 0x142925B34
extern const char g_bnl_key_on[];             // 0x14279CC5C
extern const char g_bnl_key_payload[];        // 0x1425FF43C
extern const char g_bnl_err_msg[];            // 0x142925F80
extern const char g_bnl_err_file[];           // 0x142925A00
extern const char g_bnl_err_tag[];            // 0x1428C3870
extern const char g_bnl_free_tag[];           // 0x142BE55A0
extern u8 g_bnl_empty_slot_14329dd78[16];     // 0x14329DD78

extern const char g_bnl_key_rect_type[];      // 0x1426A0570
extern const char g_bnl_key_rect_x[];         // 0x142925C30
extern const char g_bnl_key_rect_y[];         // 0x142925C38
extern const char g_bnl_key_rect_w[];         // 0x142925C40
extern const char g_bnl_key_rect_h[];         // 0x142925C48
extern const char g_bnl_err_rect_msg[];       // 0x142926090

extern const char g_bnl_key_evt4_a[];         // 0x142925AE0
extern const char g_bnl_key_evt4_b[];         // 0x142925AF0
extern const char g_bnl_key_evt4_c[];         // 0x142925B00
extern const char g_bnl_key_evt4_d[];         // 0x142925B10
extern const char g_bnl_err_evt4_missing[];   // 0x142925E00
extern const char g_bnl_err_evt4_range[];     // 0x142925E38

extern const char g_bnl_key_disp_a[];         // 0x142925AD8
extern const char g_bnl_key_disp_b[];         // 0x1426A21A8
extern const char g_bnl_key_disp_c[];         // 0x1426A21B0
extern const char g_bnl_err_disp_msg[];       // 0x1429260D0

extern "C" std::uint8_t* w97p_map_find_1402874f0(const void* map, const void* key); // 0x1402880F0
extern "C" void telemetry_str_from_cstr_140382be0(void* out, const void* s); // 0x1403837E0
extern "C" void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
struct TactLogBuf;
extern "C" void w57b_LogBegin(TactLogBuf* log, const char* file, i32 line); // 0x1403E0430
extern "C" void w57b_LogEnd(TactLogBuf* log); // 0x1403E0700
extern "C" void w57b_LogFlush(TactLogBuf* log); // 0x1403DEBD0
extern "C" void tact_log_u32_1403ddbc0(void* buf, std::int32_t v); // 0x1403DE7C0

static inline u8* bnl_map_end(const BnlSceneMap* map) {
    constexpr u64 kPtrMask = 0x0000FFFFFFFFFFFFULL;
    return reinterpret_cast<u8*>((map->dataTagged & kPtrMask) + (static_cast<u64>(map->bucketCount) << 5));
}

static inline u8* bnl_lookup_key(const BnlSceneMap* map, u32 typeTag, const char* name) {
    constexpr u64 kTagMask = 0xFFFF000000000000ULL;
    BnlSceneKey key{};
    key.typeTag = typeTag;
    key.valueOrPtr = (key.valueOrPtr & kTagMask) | (reinterpret_cast<u64>(name) & ~kTagMask);
    reinterpret_cast<u16*>(&key)[7] = 0x0405u;
    return w97p_map_find_1402874f0(map, &key);
}

static inline u8* bnl_lookup_value(const BnlSceneMap* map, u32 typeTag, const char* name) {
    u8* found = bnl_lookup_key(map, typeTag, name);
    if (found != bnl_map_end(map)) {
        return found + 0x10;
    }
    for (u32 i = 0; i < 16; ++i) {
        g_bnl_empty_slot_14329dd78[i] = 0;
    }
    return g_bnl_empty_slot_14329dd78;
}

static inline void bnl_log_error(const char* msg, i32 line, bool flushFirst = false,
                                 bool withValue = false, std::int32_t value = 0) {
    BnlSceneLogBuf logBuf{};
    logBuf.msg = msg;
    logBuf.outPtr = logBuf.storage;
    logBuf.capacity = 0x200u;
    logBuf.severity = 4u;
    logBuf.category = g_bnl_err_tag;
    auto* log = reinterpret_cast<TactLogBuf*>(&logBuf);
    w57b_LogBegin(log, g_bnl_err_file, line);
    if (withValue) {
        tact_log_u32_1403ddbc0(&logBuf, value);
    }
    if (flushFirst) {
        w57b_LogFlush(log);
        w57b_LogEnd(log);
    } else {
        w57b_LogEnd(log);
        w57b_LogFlush(log);
    }
}

static inline void* bnl_resolve_handler(u8* handlerSlot) {
    u64 rawHandler = *reinterpret_cast<const u64*>(handlerSlot);
    return ((rawHandler & 1u) != 0u) ? reinterpret_cast<void*>(rawHandler & ~1ULL) : handlerSlot;
}

// 0x14227D060 (883B) — bnl_scene MessageSerializer dispatch event
void MessageSerializer_DispatchEvent(BnlSceneSerializer* self, const BnlSceneMap* fields) {
    constexpr u64 kPtrMask = 0x0000FFFFFFFFFFFFULL;
    u8* endPtr = bnl_map_end(fields);

    if (bnl_lookup_key(fields, 6, g_bnl_key_id) == endPtr ||
        bnl_lookup_key(fields, 4, g_bnl_key_on) == endPtr ||
        bnl_lookup_key(fields, 4, g_bnl_key_payload) == endPtr) {
        bnl_log_error(g_bnl_err_msg, 0x255);
        return;
    }

    u64 msgId = *reinterpret_cast<const u64*>(bnl_lookup_value(fields, 4, g_bnl_key_payload));
    u8* textField = bnl_lookup_value(fields, 4, g_bnl_key_on);
    u64 strPtr = reinterpret_cast<u64>(textField);
    if ((reinterpret_cast<const u16*>(textField)[7] & 0x1000u) == 0) {
        strPtr = reinterpret_cast<const u64*>(textField)[1] & kPtrMask;
    }
    BnlSceneStr decoded{};
    BnlSceneEventCtx ctx{};
    telemetry_str_from_cstr_140382be0(&decoded, reinterpret_cast<const void*>(strPtr));

    ctx.id = *reinterpret_cast<const u32*>(bnl_lookup_value(fields, 6, g_bnl_key_id));
    ctx.msgId = msgId;

    void* handler = bnl_resolve_handler(self->handlerEvent);
    auto** vtbl = *reinterpret_cast<void***>(handler);
    reinterpret_cast<void(*)(void*, void*, BnlSceneStr*, u64*)>(vtbl[1])(handler, &ctx.id, &decoded, &ctx.msgId);

    if ((decoded.capAndFlag & 0x8000000000000000ULL) == 0) {
        w57a_SMemFree(decoded.data, g_bnl_free_tag, -6);
    }
}

// 0x142281CA0 (1,243B) — bnl_scene MessageSerializer dispatch rect event
void MessageSerializer_DispatchRect(BnlSceneSerializer* self, const BnlSceneMap* fields) {
    u8* endPtr = bnl_map_end(fields);
    if (bnl_lookup_key(fields, 2, g_bnl_key_rect_type) == endPtr ||
        bnl_lookup_key(fields, 6, g_bnl_key_rect_x) == endPtr ||
        bnl_lookup_key(fields, 6, g_bnl_key_rect_y) == endPtr ||
        bnl_lookup_key(fields, 6, g_bnl_key_rect_w) == endPtr ||
        bnl_lookup_key(fields, 6, g_bnl_key_rect_h) == endPtr) {
        bnl_log_error(g_bnl_err_rect_msg, 0x2A3, true);
        return;
    }

    u32 rect[4]{
        *reinterpret_cast<const u32*>(bnl_lookup_value(fields, 6, g_bnl_key_rect_x)),
        *reinterpret_cast<const u32*>(bnl_lookup_value(fields, 6, g_bnl_key_rect_y)),
        *reinterpret_cast<const u32*>(bnl_lookup_value(fields, 6, g_bnl_key_rect_w)),
        *reinterpret_cast<const u32*>(bnl_lookup_value(fields, 6, g_bnl_key_rect_h)),
    };
    u32 kind = *reinterpret_cast<const u32*>(bnl_lookup_value(fields, 2, g_bnl_key_rect_type));

    void* handler = bnl_resolve_handler(self->handlerRect);
    auto** vtbl = *reinterpret_cast<void***>(handler);
    reinterpret_cast<void(*)(void*, u32*, u32*)>(vtbl[1])(handler, &kind, rect);
}

// 0x14227ED20 (1,243B) — bnl_scene MessageSerializer dispatch 4-field event
void MessageSerializer_DispatchFourField(BnlSceneSerializer* self, const BnlSceneMap* fields) {
    u8* endPtr = bnl_map_end(fields);
    if (bnl_lookup_key(fields, 8, g_bnl_key_evt4_a) == endPtr ||
        bnl_lookup_key(fields, 10, g_bnl_key_evt4_b) == endPtr ||
        bnl_lookup_key(fields, 9, g_bnl_key_evt4_c) == endPtr ||
        bnl_lookup_key(fields, 9, g_bnl_key_evt4_d) == endPtr) {
        bnl_log_error(g_bnl_err_evt4_missing, 0x1FC);
        return;
    }

    u32 valA = *reinterpret_cast<const u32*>(bnl_lookup_value(fields, 8, g_bnl_key_evt4_a));
    u32 valB = *reinterpret_cast<const u32*>(bnl_lookup_value(fields, 10, g_bnl_key_evt4_b));
    if (valB > 1u) {
        std::int32_t badVal = static_cast<std::int32_t>(
            *reinterpret_cast<const u32*>(bnl_lookup_value(fields, 10, g_bnl_key_evt4_b)));
        bnl_log_error(g_bnl_err_evt4_range, 0x205, false, true, badVal);
        return;
    }

    u32 valC = *reinterpret_cast<const u32*>(bnl_lookup_value(fields, 9, g_bnl_key_evt4_c));
    u32 valD = *reinterpret_cast<const u32*>(bnl_lookup_value(fields, 9, g_bnl_key_evt4_d));

    void* handler = bnl_resolve_handler(self->handlerFourField);
    auto** vtbl = *reinterpret_cast<void***>(handler);
    reinterpret_cast<void(*)(void*, u32*, u32*, u32*, u32*)>(vtbl[1])(handler, &valA, &valB, &valC, &valD);
}

// 0x142280E50 (1,040B) — bnl_scene MessageSerializer dispatch display event
void MessageSerializer_DispatchDisplay(BnlSceneSerializer* self, const BnlSceneMap* fields) {
    u8* endPtr = bnl_map_end(fields);
    if (bnl_lookup_key(fields, 2, g_bnl_key_rect_type) == endPtr ||
        bnl_lookup_key(fields, 5, g_bnl_key_disp_a) == endPtr ||
        bnl_lookup_key(fields, 5, g_bnl_key_disp_b) == endPtr ||
        bnl_lookup_key(fields, 6, g_bnl_key_disp_c) == endPtr) {
        bnl_log_error(g_bnl_err_disp_msg, 0x2B0);
        return;
    }

    u32 valA = *reinterpret_cast<const u32*>(bnl_lookup_value(fields, 5, g_bnl_key_disp_a));
    u32 pair[2]{
        *reinterpret_cast<const u32*>(bnl_lookup_value(fields, 5, g_bnl_key_disp_b)),
        *reinterpret_cast<const u32*>(bnl_lookup_value(fields, 6, g_bnl_key_disp_c)),
    };
    u32 kind = *reinterpret_cast<const u32*>(bnl_lookup_value(fields, 2, g_bnl_key_rect_type));

    void* handler = bnl_resolve_handler(self->handlerDisplay);
    auto** vtbl = *reinterpret_cast<void***>(handler);
    reinterpret_cast<void(*)(void*, u32*, u32*, u32*)>(vtbl[1])(handler, &kind, pair, &valA);
}

} // namespace wow
