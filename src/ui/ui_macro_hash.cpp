#include "wow/ui.h"

#include <cstddef>
#include <cstdint>

extern "C" {
extern void sub_140270CD0(void*, void*); // 0x140270CD0
extern void sub_141698990(void*, const void*); // 0x141698990
extern void sub_141698B50(); // 0x141698B50
extern void sub_1417681C0(int32_t, uint32_t); // 0x1417681C0
extern void sub_141769B00(int32_t); // 0x141769B00
extern uint8_t g_data_142BB75E0[]; // 0x142BB75E0
extern uint8_t g_data_142BB7610[]; // 0x142BB7610
extern uint8_t g_data_142BB7628[]; // 0x142BB7628
extern uint8_t g_data_1431A6E14[]; // 0x1431A6E14
extern uint8_t g_data_1431A6E30[]; // 0x1431A6E30
}


namespace {

struct MacroEntry {
    uint8_t pad00[0x28];
    uint32_t hash;
    int32_t id;
    uint32_t pad30;
    int32_t category;
    char name[0x40];
    char body[0x101];
};
static_assert(offsetof(MacroEntry, hash) == 0x28, "MacroEntry::hash");
static_assert(offsetof(MacroEntry, id) == 0x2C, "MacroEntry::id");
static_assert(offsetof(MacroEntry, category) == 0x34, "MacroEntry::category");
static_assert(offsetof(MacroEntry, name) == 0x38, "MacroEntry::name");
static_assert(offsetof(MacroEntry, body) == 0x78, "MacroEntry::body");

struct MacroHashBucket {
    int32_t linkOffset;
    uint8_t pad04[0x0C];
    uintptr_t head;
};
static_assert(sizeof(MacroHashBucket) == 0x18, "MacroHashBucket size");

inline uint32_t HashMacroId(int32_t id) {
    uint32_t h = 0x811C9DC5U;
    const auto* bytes = reinterpret_cast<const uint8_t*>(&id);
    for (size_t i = 0U; i < 4U; ++i) {
        h = (h ^ bytes[i]) * 0x01000193U;
    }
    return h;
}

inline MacroEntry* FindMacro(int32_t id, uint32_t* outHash) {
    const uint32_t bucketCount = *reinterpret_cast<const uint32_t*>(g_data_142BB7628);
    if (bucketCount == 0xFFFFFFFFU) {
        return nullptr;
    }
    const auto* buckets = *reinterpret_cast<const MacroHashBucket* const*>(g_data_142BB7610);
    const uint32_t h = HashMacroId(id);
    if (outHash != nullptr) {
        *outHash = h;
    }
    const MacroHashBucket& bucket = buckets[h % bucketCount];
    const uintptr_t headVal = bucket.head;
    auto* cur = ((headVal & 1U) == 0U && headVal != 0U) ? reinterpret_cast<MacroEntry*>(headVal) : nullptr;
    while (cur != nullptr && (reinterpret_cast<uintptr_t>(cur) & 1U) == 0U) {
        if (cur->hash == h && cur->id == id) {
            return cur;
        }
        const auto nextVal = *reinterpret_cast<const uintptr_t*>(reinterpret_cast<uintptr_t>(cur) + bucket.linkOffset + 8);
        cur = reinterpret_cast<MacroEntry*>(nextVal);
    }
    return nullptr;
}

inline void CopyBounded(char* dst, const char* src, size_t maxLen) {
    size_t i = 0U;
    for (; i < maxLen; ++i) {
        const char ch = src[i];
        dst[i] = ch;
        if (ch == '\0') {
            return;
        }
    }
    dst[maxLen] = '\0';
}

}  // namespace

// 0x141695AC0 (280B) - Macro_DeleteById
extern "C" void __cdecl Macro_DeleteById(int32_t macroId, uint32_t flag) {
    using UnlinkFn = void(__cdecl*)(void*, MacroEntry*);
    using DestroyVfn = void(__cdecl*)(void*, MacroEntry*);
    using SyncActionsFn = void(__cdecl*)(int32_t, uint32_t);
    using SaveMacrosFn = void(__cdecl*)();

    const auto unlink = reinterpret_cast<UnlinkFn>(&sub_140270CD0);
    const auto syncActions = reinterpret_cast<SyncActionsFn>(&sub_1417681C0);
    const auto saveMacros = reinterpret_cast<SaveMacrosFn>(&sub_141698B50);
    auto* const listMgr = reinterpret_cast<void*>(g_data_142BB75E0);
    auto* const catCounts = reinterpret_cast<int32_t*>(g_data_1431A6E30);
    auto* const dirtyFlag = reinterpret_cast<int32_t*>(g_data_1431A6E14);

    MacroEntry* entry = FindMacro(macroId, nullptr);
    if (entry == nullptr) {
        return;
    }
    --catCounts[entry->category];
    unlink(listMgr, entry);
    auto* vtbl = *reinterpret_cast<DestroyVfn* const*>(listMgr);
    vtbl[0](listMgr, entry);
    *dirtyFlag = 1;
    syncActions(macroId, flag);
    saveMacros();
}

// 0x141695BE0 (343B) - Macro_EditById
extern "C" void __cdecl Macro_EditById(
    int32_t macroId,
    const char* newName,
    const char* newBody,
    const void* newIcon) {
    using SetIconFn = void(__cdecl*)(MacroEntry*, const void*);
    using SaveMacrosFn = void(__cdecl*)();
    using NotifyEditFn = void(__cdecl*)(int32_t);

    const auto setIcon = reinterpret_cast<SetIconFn>(&sub_141698990);
    const auto saveMacros = reinterpret_cast<SaveMacrosFn>(&sub_141698B50);
    const auto notifyEdit = reinterpret_cast<NotifyEditFn>(&sub_141769B00);
    auto* const dirtyFlag = reinterpret_cast<int32_t*>(g_data_1431A6E14);

    MacroEntry* entry = FindMacro(macroId, nullptr);
    if (entry == nullptr) {
        return;
    }
    if (newName != nullptr) {
        CopyBounded(entry->name, newName, 0x3FU);
    }
    if (newBody != nullptr) {
        CopyBounded(entry->body, newBody, 0x100U);
    }
    if (newIcon != nullptr) {
        setIcon(entry, newIcon);
    }
    *dirtyFlag = 1;
    saveMacros();
    notifyEdit(macroId);
}
