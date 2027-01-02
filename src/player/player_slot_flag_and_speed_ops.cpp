#include "wow/player.h"

#include <cstdint>

extern "C" {
char g_va_142f87d08; // 0x142f87d08

uint8_t* sub_1411F6990(void);
void* sub_1411F6C00(uint8_t* slot, uint32_t* outId, uint8_t flag);
void sub_140210A80(void* lockObj);
uint32_t sub_141185260(void* obj, uint32_t mode);
uint8_t sub_1411A94B0(void* obj);
void* sub_1411ACDF0(uint32_t a1, uint32_t code);
void sub_14119DB40(void* subObj);
void sub_1411AC830(void* subObj, void* evt);
void sub_14119A650(void* owner);
}

namespace {

struct SlotTableWrap {
    uint8_t pad00[0x08];
    uint8_t* entries;
};

struct MoveStateOwner {
    uint8_t pad00[0x58];
    uint32_t flags;
    uint8_t pad5C[0x134];
    uint8_t subObj[8];
};

struct MoveFloatEvent {
    uint8_t pad00[0x4c];
    uint8_t flags4c;
    uint8_t pad4D[0x1b];
    float value;
    uint8_t pad6C[0x1c];
    uint32_t param;
    uint32_t mask;
};

} // namespace

// 0x1411f6de0 (628B) - sub_1411F6DE0
void* sub_1411F6DE0(uint32_t index, uint32_t* outId, uint8_t flag) {
    *outId = 0;
    auto* wrap = reinterpret_cast<SlotTableWrap*>(sub_1411F6990());
    uint32_t localId = 0;
    void* res = sub_1411F6C00(wrap->entries + static_cast<size_t>(index) * 0x38, &localId, flag);
    sub_140210A80(&g_va_142f87d08);
    if (res != nullptr) {
        *outId = localId;
    }
    return res;
}

// 0x1412625c0 (389B) - sub_1412625C0
uint8_t sub_1412625C0(void* obj, uint32_t mask) {
    if (obj == nullptr) {
        return 0;
    }
    return ((sub_141185260(obj, 0) & mask) != 0) ? 1 : 0;
}

// 0x1411a9450 (380B) - sub_1411A9450
uint8_t sub_1411A9450(void* ownerPtr) {
    auto* owner = static_cast<MoveStateOwner*>(ownerPtr);
    if ((owner->flags & 0x60080fu) != 0) {
        return 1;
    }
    return sub_1411A94B0(owner);
}

// 0x1411a7160 (368B) - sub_1411A7160
void sub_1411A7160(void* ownerPtr, uint32_t arg1, uint32_t param, float value) {
    auto* owner = static_cast<MoveStateOwner*>(ownerPtr);
    if (((owner->flags >> 30) & 1) != 0) {
        return;
    }
    auto* evt = static_cast<MoveFloatEvent*>(sub_1411ACDF0(arg1, 0x1a));
    evt->flags4c |= 2;
    evt->value = value;
    evt->param = param;
    evt->mask |= 0x80400400u;
    sub_14119DB40(owner->subObj);
    sub_1411AC830(owner->subObj, evt);
    sub_14119A650(owner);
}
