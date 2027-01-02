#include "wow/combat.h"

#include <cstdint>

namespace {

constexpr const char* kSpellCFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Magic\\MagicClient\\Spell_C.cpp";

struct SpellTargetData {
    uint8_t pad00[0x10];
    uint32_t spellId;
};

struct SpellTargetObj {
    uint8_t pad00[0x10];
    SpellTargetData* data;
};

struct SpellFnObj {
    uint64_t storage;
    uint64_t payload[4];
};

struct SpellWrapClosure {
    void* vtable;
    SpellFnObj inner;
    const char** outResultPtr;
};

struct SpellStringRec {
    int32_t textOffset;
};

static inline void DestroySpellFn(SpellFnObj* fn) {
    uint64_t tag = fn->storage;
    if ((tag & 1ULL) != 0) {
        void* heapPtr = reinterpret_cast<void*>(tag & ~1ULL);
        if (heapPtr == nullptr) {
            return;
        }
    }
    using DestroyFn = void (*)(void*, uint8_t);
    DestroyFn* vtbl = *reinterpret_cast<DestroyFn**>(fn);
    vtbl[0](fn, 0);
    if ((fn->storage & 1ULL) != 0) {
        extern void sub_14020B190(void* ptr, const char* tagStr, int32_t line, uint32_t flags);
        sub_14020B190(reinterpret_cast<void*>(fn->storage & ~1ULL), nullptr, -6, 0);
    }
    fn->storage = 1;
}

}  // namespace

extern "C" {
extern uint8_t g_spellNameCache[1];     // 0x142CFC4B0
extern uint8_t g_spellFallbackDb[1];    // 0x142CCC7B0
extern const char g_emptySpellStr[1];   // 0x1425E1A15
extern void* g_spellWrapBaseVtbl;       // 0x1425E4720
extern void* g_spellWrapVtbl;           // 0x1427B6BF0

SpellTargetObj* sub_141484770(const void* guidPtr, uint32_t flags, const char* file, uint32_t line);
bool sub_1408864C0(void* cache, uint32_t id);
void sub_140371970(SpellFnObj* dst, SpellFnObj* src);
void* sub_14020B0A0(uint64_t size, uint32_t align, const char* tag, uint32_t tagHash, int32_t line, uint32_t flags);
void sub_140228850(SpellFnObj* dst, SpellFnObj* src);
void sub_14020B190(void* ptr, const char* tag, int32_t line, uint32_t flags);
int32_t sub_1409AAFC0(void* cache, uint32_t id, SpellFnObj* cb, uint32_t flagA, uint32_t flagB);
void sub_140216A50(SpellFnObj* fn);
const SpellStringRec* sub_1408638B0(void* db, uint32_t id, uint32_t unusedFlag, const char** outPtr);
}

// 0x1410BE010 (778B) - combat_resolve_spell_object_name
const char* combat_resolve_spell_object_name(
    const void* guidPtr,
    uint32_t fallbackSpellId,
    SpellFnObj* onResolved) {
    SpellTargetObj* obj = sub_141484770(guidPtr, 2, kSpellCFile, 0x3CD);
    if (obj != nullptr && sub_1408864C0(g_spellNameCache, obj->data->spellId)) {
        const char* resolvedName = nullptr;
        SpellFnObj movedCb = {};
        sub_140371970(&movedCb, onResolved);

        const char** outSlot = &resolvedName;
        SpellFnObj tempInner = {};
        sub_140371970(&tempInner, &movedCb);

        SpellFnObj wrapped = {};
        wrapped.storage = 1;
        SpellWrapClosure* closure = static_cast<SpellWrapClosure*>(
            sub_14020B0A0(sizeof(SpellWrapClosure), 0x0B, nullptr, 0, -6, 0));
        if (closure != reinterpret_cast<SpellWrapClosure*>(&wrapped)) {
            wrapped.storage = reinterpret_cast<uint64_t>(closure) | 1ULL;
        }
        if (closure != nullptr) {
            closure->vtable = g_spellWrapBaseVtbl;
            sub_140228850(&closure->inner, &tempInner);
            closure->outResultPtr = outSlot;
            closure->vtable = g_spellWrapVtbl;
        }
        DestroySpellFn(&tempInner);

        const int32_t status = sub_1409AAFC0(g_spellNameCache, obj->data->spellId, &wrapped, 0, 0);
        if (status != 0) {
            DestroySpellFn(&movedCb);
            sub_140216A50(onResolved);
            return nullptr;
        }
        if (resolvedName != nullptr) {
            DestroySpellFn(&movedCb);
            sub_140216A50(onResolved);
            return resolvedName;
        }
        DestroySpellFn(&movedCb);
    }

    const char* handle = nullptr;
    const SpellStringRec* rec = sub_1408638B0(g_spellFallbackDb, fallbackSpellId, 0, &handle);
    if (rec != nullptr) {
        const char* text = (rec->textOffset != 0)
            ? (reinterpret_cast<const char*>(rec) + rec->textOffset)
            : g_emptySpellStr;
        DestroySpellFn(onResolved);
        return text;
    }

    DestroySpellFn(onResolved);
    return nullptr;
}
