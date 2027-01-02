#include "wow/core.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

struct SystemTimeWin {
    std::uint16_t year;
    std::uint16_t month;
    std::uint16_t dayOfWeek;
    std::uint16_t day;
    std::uint16_t hour;
    std::uint16_t minute;
    std::uint16_t second;
    std::uint16_t milliseconds;
};

struct TimestampLogBuffer {
    std::uint8_t pad00[0x124];
    std::uint32_t writePos;
    std::uint8_t pad128[0x08];
    std::uint32_t enabled;
    char text[0x200];
};

struct GlobalTableSlot {
    std::uint32_t count;
    std::uint32_t pad04;
    void* data;
    std::uint32_t capacity;
};

struct EventCallbackVtable {
    void (*invoke)(void* self, std::int32_t flag);
};

struct EventCallbackObj {
    const EventCallbackVtable* vtable;
    void (*fn)(void);
    void* owner;
};

struct DestructNodeVtable {
    std::uint8_t pad00[0x08];
    void (*onNotify)(void* self, const void* arg);
};

struct DestructNodeObj {
    const DestructNodeVtable* vtable;
    std::uint8_t pad08[0x240];
    void* buffer248;
    std::uint8_t pad250[0x10];
    void* ptr260;
    void* vec268Data;
    std::uint64_t vec268Count;
    std::uint64_t vec268Cap;
    void* vec280Data;
    std::uint64_t vec280Count;
    std::uint64_t vec280Cap;
};

struct HashMapNodeInt32 {
    HashMapNodeInt32* next;
    std::uint32_t key;
    std::uint32_t pad0C;
    std::uintptr_t handlerBits;
};

struct HashMapOwner48 {
    std::uint8_t pad00[0x48];
    std::size_t bucketCount;
    HashMapNodeInt32** buckets;
};

struct HashMapEraseIter {
    HashMapNodeInt32* node;
    HashMapNodeInt32** prevSlot;
    HashMapNodeInt32** endSlot;
};

struct BrowserFieldKey {
    std::uint32_t kind;
    std::uint32_t pad04;
    std::uint64_t taggedPtr;
    std::uint16_t fieldId;
};

struct BrowserFieldEntry {
    std::uint8_t pad00[0x1E];
    std::uint16_t focusValue;
};

struct BrowserFocusMap {
    std::uint32_t count;
    std::uint32_t pad04;
    std::uintptr_t tableBits;
};

struct BrowserVtable {
    std::uint8_t pad00[0x08];
    void (*onFocusChanged)(void* self, const std::uint8_t* focused);
};

struct BrowserFocusOwner {
    std::uint8_t pad00[0x3C8];
    std::uintptr_t targetBits;
};

struct BrowserLogRecord {
    std::uint64_t headerWord;
    const char* message;
    char* buffer;
    std::size_t bufferCap;
    std::uint64_t slotValueC;
    std::uint32_t severity;
    std::uint32_t pad2C;
    const char* channel;
};

struct Vec3f {
    float x;
    float y;
    float z;
};

struct Mat4x4f {
    float col[4][4];
};

struct TransformTarget {
    std::uint8_t pad00[0x40];
    std::uint32_t flags;
    std::uint8_t pad44[0xE0];
    std::uint32_t outX;
    std::uint32_t outY;
};

struct TransformSource {
    std::uint8_t pad00[0x58];
    void* worldCtx;
    std::uint8_t pad60[0xD0];
    Mat4x4f matrix;
    std::uint8_t pad170[0xC0];
    std::uint8_t outState[0x20];
};

} // namespace wow

extern "C" {
std::uint32_t Sys_GetTickCount_14020E0E6(void); // 0x14020E0E6
void Sys_GetLocalTime_14020E106(wow::SystemTimeWin* st); // 0x14020E106
int Sys_Sprintf_14020E148(char* dst, const char* fmt, ...); // 0x14020E148
void GlobalReset_Memset_140500610(void* dst, std::int32_t value, std::size_t size); // 0x140500610
void SMemFree_14020BD90(void* ptr, const char* file, std::int32_t line, std::int32_t flags); // 0x14020BD90
void OperatorDeleteSized_1401FF120(void* ptr, std::size_t size); // 0x1401FF120
void* EventMgr_Get_141BB42C0(void); // 0x141BB42C0
void EventDispatcher_SubscribeA_14192DE20(void* slot, wow::EventCallbackObj* cb, std::uint32_t prio); // 0x14192DE20
void EventDispatcher_SubscribeB_14192E1D0(void* slot, wow::EventCallbackObj* cb, std::uint32_t prio); // 0x14192E1D0
void EventCb_A_14192D630(void); // 0x14192D630
void EventCb_B_14192D1D0(void); // 0x14192D1D0
void EventCb_C_141923420(void); // 0x141923420
void DestructNode_CleanupA_1408F7C90(void* self); // 0x1408F7C90
void DestructNode_ReleaseSub_1414C6480(void* sub, std::uint8_t flag); // 0x1414C6480
void Pool_Recycle_142363720(void* pool, void* obj, std::int32_t a, std::int32_t b); // 0x142363720
void* HashMap_FormatArg_141EE1870(std::uint8_t* outStr, std::uint32_t arg); // 0x141EE1870
void HashMap_Erase_141C0F170(void* map, wow::HashMapEraseIter* outIt, const wow::HashMapEraseIter* inIt); // 0x141C0F170
wow::BrowserFieldEntry* BrowserMap_Find_1402880F0(const wow::BrowserFocusMap* map, const wow::BrowserFieldKey* key); // 0x1402880F0
void BrowserLog_Init_1403E0430(wow::BrowserLogRecord* rec, const char* file, std::uint32_t line); // 0x1403E0430
void BrowserLog_Format_1403E0700(wow::BrowserLogRecord* rec); // 0x1403E0700
void BrowserLog_Flush_1403DEBD0(wow::BrowserLogRecord* rec); // 0x1403DEBD0
void Transform_Convert_14159B130(float* out, const float* in); // 0x14159B130
bool World_ProjectPoint_141A8CDB0(void* ctx, std::uint32_t param, const float* pos, std::uint16_t handle, std::uint32_t* outX, std::uint32_t* outY, void* outState); // 0x141A8CDB0

extern std::uint32_t g_lastLogTick_142C900D8;         // 0x142C900D8
extern std::size_t g_lastLogPrefixLen_142C900D0;      // 0x142C900D0
extern char g_lastLogPrefix_142C90090[64];            // 0x142C90090
extern std::uint8_t g_resetZeroBlock_1431D2640[0x408];// 0x1431D2640
extern std::uint64_t g_resetHeader_1431D2630[2];      // 0x1431D2630
extern std::uint64_t g_resetInitHeader_14280EAA0[2];  // 0x14280EAA0
extern wow::GlobalTableSlot g_resetTblA_1431D2A78;    // 0x1431D2A78
extern wow::GlobalTableSlot g_resetTblB_1431D2A98;    // 0x1431D2A98
extern wow::GlobalTableSlot g_resetTblC_1431D2AB8;    // 0x1431D2AB8
extern const char g_tagResetA_142C36BF8[];            // 0x142C36BF8
extern const char g_tagResetB_142C36BB8[];            // 0x142C36BB8
extern const char g_tagResetC_142C36B70[];            // 0x142C36B70
extern const wow::EventCallbackVtable* g_vtableEvtA_14277E738; // 0x14277E738
extern const wow::EventCallbackVtable* g_vtableEvtB_1426B1260; // 0x1426B1260
extern std::uint8_t g_nodePoolA_142D215D0[];          // 0x142D215D0
extern std::uint8_t g_nodePoolB_142D21590[];          // 0x142D21590
extern const char g_tagNodeVecA_142C1B210[];          // 0x142C1B210
extern const char g_tagNodeVecB_142C1B240[];          // 0x142C1B240
extern const char g_tagNodeBuf_142C1B1D8[];           // 0x142C1B1D8
extern const char g_tagSmallStr_142BE55A0[];          // 0x142BE55A0
extern const char g_browserFile_1428C47A0[];          // 0x1428C47A0
extern std::uint8_t g_browserFocusKeyTag_142777290[]; // 0x142777290
extern std::uint64_t g_browserFallbackZero_14329DD78[2]; // 0x14329DD78
}

namespace wow {

namespace {

inline std::uint64_t MixHash64(std::uint32_t key) noexcept {
    std::uint64_t h = static_cast<std::uint64_t>(key) * 0xFF51AFD7ED558CCDULL;
    h ^= h >> 33;
    h *= 0xC4CEB9FE1A85EC53ULL;
    h ^= h >> 33;
    return h;
}

inline void ReleaseEventCallback(EventCallbackObj& cb) noexcept {
    void* obj = (reinterpret_cast<std::uintptr_t>(cb.vtable) & 1u) != 0
                    ? reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(cb.vtable) & ~std::uintptr_t{1})
                    : &cb;
    if (obj != nullptr) {
        reinterpret_cast<EventCallbackObj*>(obj)->vtable->invoke(obj, 0);
        if ((reinterpret_cast<std::uintptr_t>(cb.vtable) & 1u) != 0) {
            SMemFree_14020BD90(obj, nullptr, -6, 0);
        }
    }
}

} // namespace

// 0x14020E0C0 (367B)
void AppendTimestampPrefix(TimestampLogBuffer* buf, std::int32_t includeText) noexcept {
    if (buf->enabled == 0) return;
    const std::uint32_t tick = Sys_GetTickCount_14020E0E6();
    std::size_t prefixLen = g_lastLogPrefixLen_142C900D0;
    if (tick != g_lastLogTick_142C900D8) {
        g_lastLogTick_142C900D8 = tick;
        SystemTimeWin st{};
        Sys_GetLocalTime_14020E106(&st);
        Sys_Sprintf_14020E148(
            g_lastLogPrefix_142C90090,
            "%u/%u %02u:%02u:%02u.%03u  ",
            st.month, st.day, st.hour, st.minute, st.second, st.milliseconds);
        prefixLen = std::strlen(g_lastLogPrefix_142C90090);
        g_lastLogPrefixLen_142C900D0 = prefixLen;
    }
    char* dst = buf->text + buf->writePos;
    if (includeText != 0) {
        std::memmove(dst, g_lastLogPrefix_142C90090, prefixLen + 1);
    } else {
        std::memset(dst, ' ', prefixLen);
        buf->text[buf->writePos + prefixLen] = '\0';
    }
    buf->writePos += static_cast<std::uint32_t>(prefixLen);
}

// 0x14184AE00 (351B)
void ResetGlobalTablePools() noexcept {
    GlobalReset_Memset_140500610(g_resetZeroBlock_1431D2640, 0, sizeof(g_resetZeroBlock_1431D2640));
    g_resetHeader_1431D2630[0] = g_resetInitHeader_14280EAA0[0];
    g_resetHeader_1431D2630[1] = g_resetInitHeader_14280EAA0[1];
    if (g_resetTblA_1431D2A78.data != nullptr) {
        SMemFree_14020BD90(g_resetTblA_1431D2A78.data, g_tagResetA_142C36BF8, -2, 0);
    }
    g_resetTblA_1431D2A78.capacity = 0;
    g_resetTblA_1431D2A78.count = 0;
    g_resetTblA_1431D2A78.data = nullptr;
    if (g_resetTblB_1431D2A98.data != nullptr) {
        SMemFree_14020BD90(g_resetTblB_1431D2A98.data, g_tagResetB_142C36BB8, -2, 0);
    }
    g_resetTblB_1431D2A98.capacity = 0;
    g_resetTblB_1431D2A98.count = 0;
    g_resetTblB_1431D2A98.data = nullptr;
    if (g_resetTblC_1431D2AB8.data != nullptr) {
        SMemFree_14020BD90(g_resetTblC_1431D2AB8.data, g_tagResetC_142C36B70, -2, 0);
    }
    g_resetTblC_1431D2AB8.capacity = 0;
    g_resetTblC_1431D2AB8.count = 0;
    g_resetTblC_1431D2AB8.data = nullptr;
}

// 0x14192E580 (383B)
void SubscribeThreeOwnerEvents(void* owner) noexcept {
    EventCallbackObj cbA{g_vtableEvtA_14277E738, &EventCb_A_14192D630, owner};
    std::uint8_t* mgr = static_cast<std::uint8_t*>(EventMgr_Get_141BB42C0());
    EventDispatcher_SubscribeA_14192DE20(mgr + 0x230, &cbA, 3u);
    ReleaseEventCallback(cbA);

    EventCallbackObj cbB{g_vtableEvtB_1426B1260, &EventCb_B_14192D1D0, owner};
    mgr = static_cast<std::uint8_t*>(EventMgr_Get_141BB42C0());
    EventDispatcher_SubscribeB_14192E1D0(mgr + 0x1E0, &cbB, 3u);
    ReleaseEventCallback(cbB);

    EventCallbackObj cbC{g_vtableEvtB_1426B1260, &EventCb_C_141923420, owner};
    mgr = static_cast<std::uint8_t*>(EventMgr_Get_141BB42C0());
    EventDispatcher_SubscribeB_14192E1D0(mgr + 0x208, &cbC, 0u);
    ReleaseEventCallback(cbC);
}

// 0x1408F7D30 (100B)
void* DeletingDtorNodeA(void* self, std::uint32_t flags) noexcept {
    DestructNode_CleanupA_1408F7C90(self);
    if ((flags & 1u) != 0) {
        if ((flags & 4u) != 0) {
            OperatorDeleteSized_1401FF120(self, 0x3A0u);
        } else if (self != nullptr) {
            Pool_Recycle_142363720(g_nodePoolA_142D215D0, self, 0, 0);
        }
    }
    return self;
}

// 0x1408F7DA0 (233B)
DestructNodeObj* DeletingDtorNodeB(DestructNodeObj* self, std::uint32_t flags) noexcept {
    if (self->ptr260 != nullptr) {
        DestructNode_ReleaseSub_1414C6480(&self->ptr260, 1);
    }
    if (static_cast<std::int64_t>(self->vec280Cap) >= 0) {
        SMemFree_14020BD90(self->vec280Data, g_tagNodeVecA_142C1B210, -6, 0);
        self->vec280Data = nullptr;
    }
    if (static_cast<std::int64_t>(self->vec268Cap) >= 0) {
        SMemFree_14020BD90(self->vec268Data, g_tagNodeVecB_142C1B240, -6, 0);
        self->vec268Data = nullptr;
    }
    if (self->buffer248 != nullptr) {
        SMemFree_14020BD90(self->buffer248, g_tagNodeBuf_142C1B1D8, -2, 0);
    }
    if ((flags & 1u) != 0) {
        if ((flags & 4u) != 0) {
            OperatorDeleteSized_1401FF120(self, 0x2F8u);
        } else {
            Pool_Recycle_142363720(g_nodePoolB_142D21590, self, 0, 0);
        }
    }
    return self;
}

// 0x141C0DC80 (312B)
void NotifyAndEraseHashMapEntry(HashMapOwner48* owner, void* unused, const std::uint32_t* keyPtr, std::uint32_t notifyArg) noexcept {
    (void)unused;
    if (owner->buckets == nullptr) return;
    const std::uint32_t key = *keyPtr;
    const std::size_t bucketIdx = static_cast<std::size_t>(MixHash64(key)) & (owner->bucketCount - 1u);
    HashMapNodeInt32** prevSlot = &owner->buckets[bucketIdx];
    HashMapNodeInt32* node = *prevSlot;
    while (node != nullptr && node->key != key) {
        prevSlot = &node->next;
        node = node->next;
    }
    if (node == nullptr) return;
    std::uintptr_t* handlerSlot = &node->handlerBits;
    DestructNodeObj* obj = ((*handlerSlot & 1u) != 0)
                               ? reinterpret_cast<DestructNodeObj*>(*handlerSlot & ~std::uintptr_t{1})
                               : reinterpret_cast<DestructNodeObj*>(handlerSlot);
    if (obj != nullptr) {
        std::uint8_t formatted[0x20];
        std::memset(formatted, 0, sizeof(formatted));
        void* msg = HashMap_FormatArg_141EE1870(formatted, notifyArg);
        obj->vtable->onNotify(obj, msg);
        std::int64_t cap = 0;
        std::memcpy(&cap, formatted + 0x18, sizeof(cap));
        if (cap >= 0) {
            void* heapPtr = nullptr;
            std::memcpy(&heapPtr, formatted + 0x08, sizeof(heapPtr));
            SMemFree_14020BD90(heapPtr, g_tagSmallStr_142BE55A0, -6, 0);
        }
    }
    HashMapEraseIter inIt{node, &owner->buckets[bucketIdx], owner->buckets + owner->bucketCount};
    HashMapEraseIter outIt{};
    HashMap_Erase_141C0F170(&owner->bucketCount, &outIt, &inIt);
}

// 0x141FB5AB0 (400B)
void HandleBrowserSetFocusMessage(BrowserFocusOwner* owner, const BrowserFocusMap* map) noexcept {
    constexpr std::uint64_t kAddrMask = 0x0000FFFFFFFFFFFFULL;
    constexpr std::uint64_t kHighMask = 0xFFFF000000000000ULL;
    const std::uint8_t* endPtr = reinterpret_cast<const std::uint8_t*>(map->tableBits & kAddrMask) + (static_cast<std::size_t>(map->count) << 5);
    BrowserFieldKey key{};
    key.kind = 1u;
    key.fieldId = 0x405u;
    key.taggedPtr = (key.taggedPtr & kHighMask) | (reinterpret_cast<std::uintptr_t>(g_browserFocusKeyTag_142777290) & kAddrMask);
    BrowserFieldEntry* found = BrowserMap_Find_1402880F0(map, &key);
    if (reinterpret_cast<const std::uint8_t*>(found) == endPtr) {
        char logBuf[0x200];
        BrowserLogRecord rec{};
        rec.message = "Received set focus message with missing fields.";
        rec.buffer = logBuf;
        rec.bufferCap = sizeof(logBuf);
        rec.severity = 4u;
        rec.channel = "BNL_Browser";
        BrowserLog_Init_1403E0430(&rec, g_browserFile_1428C47A0, 0x562u);
        BrowserLog_Format_1403E0700(&rec);
        BrowserLog_Flush_1403DEBD0(&rec);
        return;
    }
    std::uint16_t val = 0;
    found = BrowserMap_Find_1402880F0(map, &key);
    if (reinterpret_cast<const std::uint8_t*>(found) != endPtr) {
        val = found->focusValue;
    } else {
        g_browserFallbackZero_14329DD78[0] = 0;
        g_browserFallbackZero_14329DD78[1] = 0;
    }
    const std::uint8_t focused = (val == 0x0Au) ? 1u : 0u;
    void* target = ((owner->targetBits & 1u) != 0)
                       ? reinterpret_cast<void*>(owner->targetBits & ~std::uintptr_t{1})
                       : &owner->targetBits;
    struct TargetObj { const BrowserVtable* vtable; };
    reinterpret_cast<TargetObj*>(target)->vtable->onFocusChanged(target, &focused);
}

// 0x141A86860 (230B)
void TransformAndProjectTarget(TransformTarget* target, TransformSource* source, std::uint32_t param, std::int32_t handle, const Vec3f* localPos) noexcept {
    if (handle == -1) return;
    float worldPos[4];
    float converted[4];
    for (int i = 0; i < 4; ++i) {
        worldPos[i] =
            localPos->x * source->matrix.col[0][i] +
            localPos->y * source->matrix.col[1][i] +
            localPos->z * source->matrix.col[2][i] +
            source->matrix.col[3][i];
    }
    Transform_Convert_14159B130(converted, worldPos);
    if (!World_ProjectPoint_141A8CDB0(
            source->worldCtx,
            param,
            converted,
            static_cast<std::uint16_t>(handle),
            &target->outX,
            &target->outY,
            source->outState)) {
        target->flags |= 0x10u;
    }
}

} // namespace wow
