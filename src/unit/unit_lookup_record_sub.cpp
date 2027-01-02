#include "wow/unit.h"

#include <cstdint>

extern "C" {
void* sub_140884F80(void* db, uint32_t id, uint32_t zero, void* outIdx); // 0x140884F80
void sub_1407E4C60(void* rec); // 0x1407E4C60
void sub_1407E4E60(void* rec); // 0x1407E4E60
void* sub_1409AA4E0(void* ownerSub); // 0x1409AA4E0
void sub_14020B190(void* ptr, const char* tag, int32_t alignOrKind, uint32_t flag); // 0x14020B190
extern uint8_t g_unitQueryDb2_142CFC4B0[]; // 0x142CFC4B0
}

namespace {

using DtorFn = void (*)(void*, uint32_t);

struct UnitRecordRef {
    uint8_t pad00[0x10];
    uint32_t id; // +0x10
};

struct UnitQueryObj {
    uint8_t pad00[0x10];
    UnitRecordRef* ref; // +0x10
    uint8_t pad18[0x928];
    uint8_t sub940[1]; // +0x940
};

static inline void release_token(uintptr_t* token) {
    uintptr_t raw = *token;
    if ((raw & 1u) != 0 && (raw & ~uintptr_t(1)) == 0) {
        return;
    }
    auto* vtbl = reinterpret_cast<DtorFn*>(raw & ~uintptr_t(1));
    vtbl[0](token, 0u);
    if ((*token & 1u) != 0) {
        sub_14020B190(reinterpret_cast<void*>(*token & ~uintptr_t(1)), nullptr, -6, 0u);
    }
}

} // namespace

// 0x14132E6C0 (231B) - unit_lookup_record_sub
void* unit_lookup_record_sub(UnitQueryObj* obj) {
    uintptr_t token = 1u;
    uint32_t outIdx = 0;
    void* rec = sub_140884F80(g_unitQueryDb2_142CFC4B0, obj->ref->id, 0u, &outIdx);
    void* res = nullptr;
    if (rec != nullptr) {
        sub_1407E4C60(rec);
        sub_1407E4E60(rec);
        res = sub_1409AA4E0(obj->sub940);
    }
    release_token(&token);
    return res;
}
