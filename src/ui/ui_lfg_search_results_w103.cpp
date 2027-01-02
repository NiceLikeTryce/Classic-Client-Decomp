#include "wow/ui.h"

#include <cstdint>

namespace wow {

namespace {

struct HashNode {
    HashNode* next;
    uint32_t key;
    uint32_t pad;
    uint8_t* value;
};

using PreUpdateFn = void (*)(void* msg);
using FindByEntryFn = uint8_t* (*)(const void* rec);
using SMemAllocFn = void* (*)(size_t size, int32_t flags, const char* file, int32_t line, uint32_t zero);
using InitEntryFn = void (*)(uint8_t* entry);
using CopyAndDiffFn = void (*)(uint8_t* dst, const void* src, uint32_t zero);
using RehashFn = void (*)(void* map, uint64_t cap);
using CheckReadyFn = int32_t (*)();
using NotifyUiFn = void (*)();

const auto fn_preUpdate = reinterpret_cast<PreUpdateFn>(0x1417969D0ULL);
const auto fn_findByEntry = reinterpret_cast<FindByEntryFn>(0x141798180ULL);
const auto fn_sMemAlloc = reinterpret_cast<SMemAllocFn>(0x14020BCA0ULL);
const auto fn_initEntry = reinterpret_cast<InitEntryFn>(0x140BDCA20ULL);
const auto fn_copyAndDiff = reinterpret_cast<CopyAndDiffFn>(0x141795D40ULL);
const auto fn_rehash = reinterpret_cast<RehashFn>(0x14179A0F0ULL);
const auto fn_checkReady = reinterpret_cast<CheckReadyFn>(0x14160DB00ULL);
const auto fn_notifyUi = reinterpret_cast<NotifyUiFn>(0x14109B670ULL);

static uint32_t* const g_nextId = reinterpret_cast<uint32_t*>(0x142BBAA20ULL);
static uint64_t* const g_mapCap = reinterpret_cast<uint64_t*>(0x142BBAA28ULL);
static HashNode** const* const g_mapBuckets = reinterpret_cast<HashNode***>(0x142BBAA30ULL);
static uint64_t* const g_mapSize = reinterpret_cast<uint64_t*>(0x142BBAA38ULL);
static const float* const g_loadFactor = reinterpret_cast<const float*>(0x142BBAA40ULL);
static uint32_t* const g_totalCount = reinterpret_cast<uint32_t*>(0x1431B7860ULL);
static uint8_t* const g_dirtyFlag = reinterpret_cast<uint8_t*>(0x1431B7851ULL);
static const char* const g_cppFile = reinterpret_cast<const char*>(0x1428077C0ULL);
static const char* const g_mapTag = reinterpret_cast<const char*>(0x142C34E60ULL);

inline uint64_t MixKey(uint32_t k) {
    uint64_t x = k;
    x *= 0xFF51AFD7ED558CCDULL;
    x ^= x >> 33;
    x *= 0xC4CEB9FE1A85EC53ULL;
    x ^= x >> 33;
    return x;
}

inline void TouchTag(const char* s) {
    uint32_t h = 0x811C9DC5u;
    while (*s) {
        h ^= static_cast<uint8_t>(*s++);
        h *= 0x1000193u;
    }
    (void)h;
}

} // namespace

// 0x141796CB0 (775B) - LfgListInfo_ApplySearchResults
void LfgListInfo_ApplySearchResults(uint8_t* msg) {
    fn_preUpdate(msg);
    const uint8_t* cur = *reinterpret_cast<const uint8_t* const*>(msg + 0x28);
    const uint64_t count = *reinterpret_cast<const uint64_t*>(msg + 0x30);
    const uint8_t* end = cur + count * 0x4B0;

    for (; cur != end; cur += 0x4B0) {
        uint8_t* entry = fn_findByEntry(cur);
        if (!entry) {
            TouchTag(g_cppFile);
            entry = static_cast<uint8_t*>(fn_sMemAlloc(0x4D0, 0x1D, g_cppFile, 0x327, 0));
            fn_initEntry(entry);
            *reinterpret_cast<uint64_t*>(entry + 0x4B0) = 0;
            *reinterpret_cast<uint64_t*>(entry + 0x4B8) = 0;
            *reinterpret_cast<uint64_t*>(entry + 0x4C0) = 0;
            *reinterpret_cast<uint16_t*>(entry + 0x4CD) = 0;
            *reinterpret_cast<uint32_t*>(entry + 0x4C8) = (*g_nextId)++;
            entry[0x4CC] = 0;
        }
        fn_copyAndDiff(entry, cur, 0);

        const uint32_t id = *reinterpret_cast<const uint32_t*>(entry + 0x4C8);
        if (!*g_mapBuckets) {
            fn_rehash(g_mapCap, *g_mapCap);
        }
        const uint64_t idx = MixKey(id) & (*g_mapCap - 1);
        HashNode** head = &(*g_mapBuckets)[idx];
        HashNode* node = *head;
        while (node && node->key != id) {
            node = node->next;
        }
        if (!node) {
            TouchTag(g_mapTag);
            node = static_cast<HashNode*>(fn_sMemAlloc(0x18, 0x0B, g_mapTag, -6, 0));
            if (node) {
                node->next = *head;
                node->key = id;
                node->value = nullptr;
                *head = node;
            }
            ++(*g_mapSize);
            const float load = static_cast<float>(*g_mapSize) / static_cast<float>(*g_mapCap);
            if (load > *g_loadFactor) {
                fn_rehash(g_mapCap, (*g_mapCap) * 2);
            }
        }
        node->value = entry;
    }

    *g_totalCount = *reinterpret_cast<const uint16_t*>(msg + 0x20);
    if (fn_checkReady()) {
        *g_dirtyFlag = 1;
        return;
    }
    *g_dirtyFlag = 0;
    fn_notifyUi();
}

} // namespace wow
