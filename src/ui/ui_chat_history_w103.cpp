// 0x141615780 (183B) - TSHashTable_FindByStr
// 0x141615840 (644B) - ChatFrame_PushHistoryEntry
// 0x141615AD0 (163B) - ChatFrame_PushPendingMsg
// 0x141615B90 (191B) - ChatFrame_FireRaidResetWarning
// Reconstructed from orig/wow_world_module.exe (ChatFrame.cpp)

#include "wow/ui.h"
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

using FnHashStr = uint32_t (*)(const char* s);
using FnSMemAlloc = void* (*)(size_t size, uint32_t flags, const char* file, int32_t line, uint32_t tag);
using FnStrDup = char* (*)(const char* s, uint32_t a, uint32_t b);
using FnGetLocalTimeSec = uint32_t (*)();
using FnGetMapId = uint32_t (*)();
using FnFormatZoneName = void (*)(char* buf, uint32_t size, uint32_t mapId, uint32_t sec);
using FnGetGlobalStr = const char* (*)(const char* name, int32_t idx, uint32_t a, uint32_t b);
using FnSprintf = int (*)(char* buf, size_t size, const char* fmt, ...);
using FnFireUiEvent = void (*)(const char* msg, uint32_t eventId, uint32_t flag);

struct HashBucket {
    int32_t linkOffset;
    uint32_t pad04;
    void* sentinel;
    uintptr_t headRaw;
};

static_assert(sizeof(HashBucket) == 0x18, "HashBucket size");

struct StrHashTable {
    uint8_t pad00[0x30];
    HashBucket* buckets;
    uint8_t pad38[0x10];
    uint32_t bucketCount;
};

struct HistoryListHead {
    uint8_t* head;
    uint8_t* tail;
};

inline uint32_t Fnv1aHash(const char* s) {
    uint32_t h = 0x811c9dc5u;
    while (*s) {
        h ^= static_cast<uint8_t>(*s++);
        h *= 0x1000193u;
    }
    return h;
}

inline void CopyBounded(char* dst, const char* src, size_t maxLen) {
    if (!src) {
        return;
    }
    size_t i = 0;
    for (; i < maxLen && src[i] != '\0'; ++i) {
        dst[i] = src[i];
    }
    dst[i] = '\0';
}

} // namespace

void* TSHashTable_FindByStr(const StrHashTable* table, const char* key) {
    if (table->bucketCount == 0xFFFFFFFFu) {
        return nullptr;
    }

    uint32_t hash = reinterpret_cast<FnHashStr>(0x14020CBB0)(key);
    const HashBucket* bucket = &table->buckets[hash % table->bucketCount];
    uintptr_t nodeRaw = bucket->headRaw;
    if ((nodeRaw & 1) != 0 || nodeRaw == 0) {
        return nullptr;
    }

    uint8_t* node = reinterpret_cast<uint8_t*>(nodeRaw);
    while ((reinterpret_cast<uintptr_t>(node) & 1) == 0 && node != nullptr) {
        uint8_t* next = *reinterpret_cast<uint8_t**>(node + bucket->linkOffset + 8);
        if (reinterpret_cast<const UiChatHistory_NodeLayout*>(node)->off_0x28_uint32_t == hash) {
            const char* nodeKey = reinterpret_cast<char*>(reinterpret_cast<const UiChatHistory_NodeLayout*>(node)->off_0x30_void);
            if (std::strcmp(nodeKey, key) == 0) {
                return node;
            }
        }
        node = next;
    }
    return nullptr;
}

void ChatFrame_PushHistoryEntry(const char* msg, uint32_t a, uint32_t b, uint32_t c, const uint8_t* info) {
    const auto smemAlloc = reinterpret_cast<FnSMemAlloc>(0x14020BCA0);
    const auto strDup = reinterpret_cast<FnStrDup>(0x14020C8F0);

    uint8_t* node = static_cast<uint8_t*>(
        smemAlloc(0x150, 8, reinterpret_cast<const char*>(0x142C2F1B0), -2, 8));
    std::memset(node, 0, 0x10);
    reinterpret_cast<UiChatHistory_NodeLayout*>(node)->off_0x50_uint64_t = 0;
    reinterpret_cast<UiChatHistory_NodeLayout*>(node)->off_0x58_uint64_t = 0;
    reinterpret_cast<UiChatHistory_NodeLayout*>(node)->off_0x60_uint64_t = 0;
    reinterpret_cast<UiChatHistory_NodeLayout*>(node)->off_0x68_uint64_t = 0;
    reinterpret_cast<UiChatHistory_NodeLayout*>(node)->off_0x120_uint64_t = 0;

    auto* list = reinterpret_cast<HistoryListHead*>(0x142BB61E0);
    uint8_t* prevHead = list->head;
    reinterpret_cast<UiChatHistory_NodeLayout*>(node)->off_0x0_void = prevHead;
    reinterpret_cast<UiChatHistory_NodeLayout*>(node)->off_0x8_void = reinterpret_cast<UiChatHistory_PrevheadLayout*>(prevHead)->off_0x8_void;
    reinterpret_cast<UiChatHistory_PrevheadLayout*>(prevHead)->off_0x8_void = node;
    list->head = node;

    reinterpret_cast<UiChatHistory_NodeLayout*>(node)->off_0x10_uint32_t = c;
    std::memcpy(node + 0x18, info + 0x30, 0x34);
    reinterpret_cast<UiChatHistory_NodeLayout*>(node)->off_0x50_void = strDup(msg, 0, 0);

    const char* s0 = reinterpret_cast<char*>(reinterpret_cast<const UiChatHistory_InfoLayout*>(info)->off_0x0_void);
    reinterpret_cast<UiChatHistory_NodeLayout*>(node)->off_0x58_void = s0 ? strDup(s0, 0, 0) : nullptr;
    const char* s20 = reinterpret_cast<char*>(reinterpret_cast<const UiChatHistory_InfoLayout*>(info)->off_0x20_void);
    reinterpret_cast<UiChatHistory_NodeLayout*>(node)->off_0x60_void = s20 ? strDup(s20, 0, 0) : nullptr;
    const char* s18 = reinterpret_cast<char*>(reinterpret_cast<const UiChatHistory_InfoLayout*>(info)->off_0x18_void);
    reinterpret_cast<UiChatHistory_NodeLayout*>(node)->off_0x68_void = s18 ? strDup(s18, 0, 0) : nullptr;

    reinterpret_cast<UiChatHistory_NodeLayout*>(node)->off_0x74_uint32_t = reinterpret_cast<const UiChatHistory_InfoLayout*>(info)->off_0x8_uint32_t;
    reinterpret_cast<UiChatHistory_NodeLayout*>(node)->off_0x78_uint32_t = a;
    reinterpret_cast<UiChatHistory_NodeLayout*>(node)->off_0x7C_uint32_t = b;
    reinterpret_cast<UiChatHistory_NodeLayout*>(node)->off_0x118_uint32_t = reinterpret_cast<const UiChatHistory_InfoLayout*>(info)->off_0x7C_uint32_t;
    node[0x11C] = info[0x80];

    const void* extraPtr = reinterpret_cast<const UiChatHistory_InfoLayout*>(info)->off_0x88_void;
    if (extraPtr) {
        static const char kFile[] =
            "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\ChatFrame.cpp";
        (void)Fnv1aHash(kFile);
        void* copy = smemAlloc(0x0C, 0x1D, kFile, 0xE43, 0);
        std::memcpy(copy, extraPtr, 0x0C);
        reinterpret_cast<UiChatHistory_NodeLayout*>(node)->off_0x120_void = copy;
    } else {
        reinterpret_cast<UiChatHistory_NodeLayout*>(node)->off_0x120_void = nullptr;
    }

    node[0x128] = info[0x90];
    std::memcpy(node + 0x130, info + 0xA0, 0x20);
    CopyBounded(reinterpret_cast<char*>(node + 0x80),
                reinterpret_cast<char*>(reinterpret_cast<const UiChatHistory_InfoLayout*>(info)->off_0x10_void), 0x7F);
    std::memcpy(node + 0x100, info + 0x68, 0x10);
    reinterpret_cast<UiChatHistory_NodeLayout*>(node)->off_0x70_uint32_t = reinterpret_cast<const UiChatHistory_InfoLayout*>(info)->off_0x78_uint32_t;
    CopyBounded(reinterpret_cast<char*>(node + 0x110),
                reinterpret_cast<char*>(reinterpret_cast<const UiChatHistory_InfoLayout*>(info)->off_0x28_void), 4);
}

void ChatFrame_PushPendingMsg(const void* guidA, uint32_t valA, const void* guidB, uint32_t valB, uint32_t valC) {
    uint8_t* node = static_cast<uint8_t*>(
        reinterpret_cast<FnSMemAlloc>(0x14020BCA0)(
            0x40, 8, reinterpret_cast<const char*>(0x142C2F150), -2, 8));
    reinterpret_cast<UiChatHistory_NodeLayout*>(node)->off_0x0_uint64_t = 0;
    reinterpret_cast<UiChatHistory_NodeLayout*>(node)->off_0x8_uint64_t = 0;

    auto* list = reinterpret_cast<HistoryListHead*>(0x142BB61F8);
    uint8_t* prevHead = list->head;
    reinterpret_cast<UiChatHistory_NodeLayout*>(node)->off_0x0_void = prevHead;
    reinterpret_cast<UiChatHistory_NodeLayout*>(node)->off_0x8_void = reinterpret_cast<UiChatHistory_PrevheadLayout*>(prevHead)->off_0x8_void;
    reinterpret_cast<UiChatHistory_PrevheadLayout*>(prevHead)->off_0x8_void = node;
    list->head = node;

    std::memcpy(node + 0x10, guidA, 16);
    reinterpret_cast<UiChatHistory_NodeLayout*>(node)->off_0x20_uint32_t = valA;
    std::memcpy(node + 0x28, guidB, 16);
    reinterpret_cast<UiChatHistory_NodeLayout*>(node)->off_0x38_uint32_t = valB;
    reinterpret_cast<UiChatHistory_NodeLayout*>(node)->off_0x3C_uint32_t = valC;
}

void ChatFrame_FireRaidResetWarning(uint32_t seconds) {
    uint32_t now = reinterpret_cast<FnGetLocalTimeSec>(0x1415DD9E0)();
    uint32_t mapId = reinterpret_cast<FnGetMapId>(0x141484AB0)();
    char zoneName[0x100];
    reinterpret_cast<FnFormatZoneName>(0x1417caec0)(zoneName, sizeof(zoneName), mapId, now);

    const char* key = nullptr;
    uint32_t value = 0;
    if (seconds >= 0xE10) {
        key = "RAID_INSTANCE_WARNING_HOURS";
        value = seconds / 3600;
    } else {
        key = (seconds < 0x384) ? "RAID_INSTANCE_WARNING_MIN_SOON" : "RAID_INSTANCE_WARNING_MIN";
        value = seconds / 60;
    }

    const char* fmt = reinterpret_cast<FnGetGlobalStr>(0x140963600)(key, -1, 0, 0);
    char msg[0xBB8];
    reinterpret_cast<FnSprintf>(0x14020CF90)(msg, sizeof(msg), fmt, zoneName, value);
    reinterpret_cast<FnFireUiEvent>(0x1416074E0)(msg, 0, 0);
}

} // namespace wow
