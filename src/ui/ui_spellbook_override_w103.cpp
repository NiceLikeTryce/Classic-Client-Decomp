#include "wow/ui.h"

#include <cstdint>

namespace wow {

namespace {

using GetActiveSpecFn = uint32_t (*)();
using GetLocalPlayerFn = uint8_t* (*)();
using RemoveLinkFn = void (*)(uint32_t child, uint32_t spec, uint32_t zero);
using SpellExistsFn = uint8_t (*)(void* cache, uint32_t id);
using MakePairKeyFn = uint64_t (*)(uint32_t id, uint32_t spec);
using FindNodeFn = uint8_t* (*)(void* map, const uint64_t* key);
using InsertNodeFn = uint8_t* (*)(void* map, const uint64_t* key, uint32_t a, uint32_t b);
using OnSpellLinkFn = void (*)(uint32_t parent, uint32_t child);
using RegisterKnownFn = void (*)(uint32_t id, uint32_t zero);
using OnParentCreatedFn = void (*)(uint32_t id, uint32_t zero);
using SMemAllocFn = void* (*)(size_t size, int32_t flags, const char* file, int32_t line, uint32_t zero);
using SMemFreeFn = void (*)(void* ptr, const char* file, int32_t line, uint32_t flags);
using PostLinkAFn = void (*)();
using PostLinkBFn = void (*)(uint32_t id);
using PostLinkCFn = void (*)();

const auto fn_getActiveSpec = reinterpret_cast<GetActiveSpecFn>(0x1416E1CC0ULL);
const auto fn_getLocalPlayer = reinterpret_cast<GetLocalPlayerFn>(0x1412696F0ULL);
const auto fn_removeLink = reinterpret_cast<RemoveLinkFn>(0x141658900ULL);
const auto fn_spellExists = reinterpret_cast<SpellExistsFn>(0x1408870C0ULL);
const auto fn_makePairKey = reinterpret_cast<MakePairKeyFn>(0x141652320ULL);
const auto fn_findNode = reinterpret_cast<FindNodeFn>(0x141657A70ULL);
const auto fn_insertNode = reinterpret_cast<InsertNodeFn>(0x141657200ULL);
const auto fn_onSpellLink = reinterpret_cast<OnSpellLinkFn>(0x141104760ULL);
const auto fn_registerKnown = reinterpret_cast<RegisterKnownFn>(0x14164B4A0ULL);
const auto fn_onParentCreated = reinterpret_cast<OnParentCreatedFn>(0x14164FAF0ULL);
const auto fn_sMemAlloc = reinterpret_cast<SMemAllocFn>(0x14020BCA0ULL);
const auto fn_sMemFree = reinterpret_cast<SMemFreeFn>(0x14020BD90ULL);
const auto fn_postLinkA = reinterpret_cast<PostLinkAFn>(0x14165B300ULL);
const auto fn_postLinkB = reinterpret_cast<PostLinkBFn>(0x1416F8C10ULL);
const auto fn_postLinkC = reinterpret_cast<PostLinkCFn>(0x14109C560ULL);

static void* const g_spellCache = reinterpret_cast<void*>(0x142CCD020ULL);
static void* const g_overrideMap = reinterpret_cast<void*>(0x142BB6B50ULL);
static const char* const g_vecTag = reinterpret_cast<const char*>(0x142C304A8ULL);

static constexpr uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
static constexpr uint64_t kOwnedBit = 0x8000000000000000ULL;

inline void TouchTag(const char* s) {
    uint32_t h = 0x811C9DC5u;
    while (*s) {
        h ^= static_cast<uint8_t>(*s++);
        h *= 0x1000193u;
    }
    (void)h;
}

} // namespace

// 0x14164B080 (743B) - SpellBook_SetSpellOverride
uint8_t SpellBook_SetSpellOverride(
    uint32_t parentSpellId,
    uint32_t childSpellId,
    uint32_t flagValue,
    uint8_t flagByte,
    uint32_t specId,
    uint8_t registerKnown) {
    if (specId == 0) {
        specId = fn_getActiveSpec();
        if (specId == 0) {
            if (uint8_t* player = fn_getLocalPlayer()) {
                specId = *reinterpret_cast<const uint32_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<const UiSpellbookOverride_PlayerLayout*>(player)->off_0xE9A0_void) + 0x738);
            }
        }
    }
    if (parentSpellId == childSpellId) {
        fn_removeLink(childSpellId, specId, 0);
        return 0;
    }
    if (!fn_spellExists(g_spellCache, parentSpellId) || !fn_spellExists(g_spellCache, childSpellId)) {
        return 0;
    }

    uint64_t childKey = fn_makePairKey(childSpellId, specId);
    uint8_t* childNode = fn_findNode(g_overrideMap, &childKey);
    if (childNode) {
        if (reinterpret_cast<const UiSpellbookOverride_ChildnodeLayout*>(childNode)->off_0x48_uint32_t != 0) {
            return 0;
        }
    } else {
        childNode = fn_insertNode(g_overrideMap, &childKey, 0, 0);
        fn_onSpellLink(parentSpellId, childSpellId);
    }

    reinterpret_cast<UiSpellbookOverride_ChildnodeLayout*>(childNode)->off_0x38_uint32_t = childSpellId;
    childNode[0x3C] = flagByte;
    reinterpret_cast<UiSpellbookOverride_ChildnodeLayout*>(childNode)->off_0x48_uint32_t = flagValue;
    if (registerKnown) {
        fn_registerKnown(childSpellId, 0);
    }

    uint64_t parentKey = fn_makePairKey(parentSpellId, specId);
    uint8_t* parentNode = fn_findNode(g_overrideMap, &parentKey);
    if (!parentNode) {
        parentNode = fn_insertNode(g_overrideMap, &parentKey, 0, 0);
        reinterpret_cast<UiSpellbookOverride_ParentnodeLayout*>(parentNode)->off_0x38_uint32_t = parentSpellId;
        reinterpret_cast<UiSpellbookOverride_ParentnodeLayout*>(parentNode)->off_0x48_uint32_t = 0;
        fn_onParentCreated(childSpellId, 0);
    }

    reinterpret_cast<UiSpellbookOverride_ChildnodeLayout*>(childNode)->off_0x40_uint64_t = parentKey;
    uint64_t* slotPtr = reinterpret_cast<uint64_t*>(childNode + 0x30);
    uint64_t* arr = reinterpret_cast<uint64_t*>(reinterpret_cast<UiSpellbookOverride_ParentnodeLayout*>(parentNode)->off_0x50_void);
    const size_t aliasIdx = static_cast<size_t>(slotPtr - arr);
    uint64_t capFlags = reinterpret_cast<const UiSpellbookOverride_ParentnodeLayout*>(parentNode)->off_0x60_uint64_t;
    const uint64_t cap = capFlags & kCapMask;
    uint64_t count = reinterpret_cast<const UiSpellbookOverride_ParentnodeLayout*>(parentNode)->off_0x58_uint64_t;

    if (count == cap && (cap + 1) > cap) {
        const uint64_t grow = (capFlags >> 1) & 0x3FFFFFFFFFFFFFFFULL;
        const uint64_t add = (cap + grow >= cap + 1) ? grow : 1;
        const uint64_t newCap = cap + add;
        capFlags = ((newCap ^ capFlags) & kCapMask) ^ capFlags;
        reinterpret_cast<UiSpellbookOverride_ParentnodeLayout*>(parentNode)->off_0x60_uint64_t = capFlags;
        TouchTag(g_vecTag);
        uint64_t* next = static_cast<uint64_t*>(fn_sMemAlloc(static_cast<size_t>(newCap * 8), 0x0B, g_vecTag, -6, 0));
        for (uint64_t i = 0; i < count; ++i) {
            next[i] = arr[i];
        }
        if ((capFlags & kOwnedBit) == 0) {
            fn_sMemFree(arr, g_vecTag, -6, 0);
        }
        arr = next;
        reinterpret_cast<UiSpellbookOverride_ParentnodeLayout*>(parentNode)->off_0x50_void = next;
        reinterpret_cast<UiSpellbookOverride_ParentnodeLayout*>(parentNode)->off_0x60_uint64_t = capFlags & kCapMask;
    }

    if (arr + count) {
        arr[count] = (aliasIdx < count) ? arr[aliasIdx] : *slotPtr;
    }
    ++(reinterpret_cast<UiSpellbookOverride_ParentnodeLayout*>(parentNode)->off_0x58_uint64_t);

    fn_postLinkA();
    fn_postLinkB(childSpellId);
    fn_postLinkC();
    return 1;
}

} // namespace wow
