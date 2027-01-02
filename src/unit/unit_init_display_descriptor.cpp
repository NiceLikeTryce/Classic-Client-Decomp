// 0x1414ff2e0 (292B) - unit_init_display_descriptor  [real=0x1414ff2e0]
// Matches 0x1414ff2e0: initializes unit display/material descriptors from a source definition and submits the entry to the global display registry.

#include "wow/unit.h"

#include <cstdint>

namespace {

struct UnitDisplayFlags {
    uint8_t primaryByte;
    uint8_t pad01[3];
    uint32_t modeA;
    uint32_t modeB;
    uint8_t flagC;
    uint8_t flagD;
    uint8_t flagE;
    uint8_t flagF;
    uint32_t tailWord;
};
static_assert(sizeof(UnitDisplayFlags) == 0x14, "UnitDisplayFlags size");

struct UnitDisplaySourceMeta {
    uint8_t pad00[0x08];
    uint8_t primaryByte;
    uint8_t pad09[0x0b];
    uint32_t packedBits;
};
static_assert(offsetof(UnitDisplaySourceMeta, packedBits) == 0x14, "packedBits offset");

struct UnitDisplaySource {
    uint8_t pad00[0x40];
    UnitDisplaySourceMeta* meta;
};
static_assert(offsetof(UnitDisplaySource, meta) == 0x40, "meta offset");

struct UnitDisplayNameBuf {
    uint8_t pad00[0x14];
    uint16_t length;
};
static_assert(offsetof(UnitDisplayNameBuf, length) == 0x14, "length offset");

struct UnitDisplayObject {
    uint64_t key;
    UnitDisplayFlags primary;
    uint8_t pad1C[0x3c];
    UnitDisplayFlags secondary;
    uint8_t pad6C[0x14];
    UnitDisplayNameBuf nameBuf;
};
static_assert(offsetof(UnitDisplayObject, primary) == 0x08, "primary offset");
static_assert(offsetof(UnitDisplayObject, secondary) == 0x58, "secondary offset");
static_assert(offsetof(UnitDisplayObject, nameBuf) == 0x80, "nameBuf offset");
static_assert(offsetof(UnitDisplayObject, nameBuf.length) == 0x94, "nameBuf.length offset");

struct UnitDisplayKey {
    uint32_t value;
    uint8_t tag;
    uint8_t pad05[3];
};

struct UnitDisplayMgr {
    void** vtbl;
};

} // namespace

extern "C" const uint32_t* sub_1414FD4C0(uint8_t* outBuf, uint32_t kind);
extern "C" uint64_t* sub_1403E77D0(void* src, void* key);
extern "C" void sub_1403E74B0(UnitDisplayNameBuf* nameBuf, uint32_t flags);
extern "C" void sub_1414EC6D0(void* obj);

extern "C" UnitDisplayMgr* g_unit_display_mgr;

extern "C" void unit_init_display_descriptor(UnitDisplayObject* obj, UnitDisplaySource* src) {
    UnitDisplayFlags desc{};
    desc.flagC = 1u;
    desc.flagD = 0u;
    desc.flagE = 0u;
    desc.flagF = 0u;

    uint8_t tmp[8]{};
    auto* picked = reinterpret_cast<const uint8_t*>(sub_1414FD4C0(tmp, 7u));
    desc.flagE = 1u;
    uint32_t val = *reinterpret_cast<const uint32_t*>(picked);
    UnitDisplayKey key{};
    key.value = val;
    key.tag = picked[4];
    desc.primaryByte = static_cast<uint8_t>(val);

    uint64_t* handle = sub_1403E77D0(src, &key);
    desc.flagC = 1u;
    obj->key = *handle;
    obj->primary = desc;

    UnitDisplaySourceMeta* meta = src->meta;
    uint32_t bits = meta->packedBits;
    desc.flagD = 0u;
    desc.flagE = 0u;
    desc.primaryByte = meta->primaryByte;
    desc.modeA = (bits >> 21) & 7u;
    desc.modeB = (bits >> 24) & 3u;
    desc.flagD = static_cast<uint8_t>((bits >> 20) & 1u);
    desc.flagE = static_cast<uint8_t>((bits >> 19) & 1u);
    obj->secondary = desc;

    sub_1403E74B0(&obj->nameBuf, 0u);
    sub_1414EC6D0(obj);

    using GetReadyFn = void (*)(UnitDisplayMgr*);
    reinterpret_cast<GetReadyFn>(g_unit_display_mgr->vtbl[7])(g_unit_display_mgr);

    using SubmitFn = void (*)(UnitDisplayMgr*, UnitDisplayNameBuf*, uint32_t, uint32_t, float, uint8_t);
    UnitDisplayNameBuf* namePtr = (obj->nameBuf.length == 0) ? nullptr : &obj->nameBuf;
    reinterpret_cast<SubmitFn>(g_unit_display_mgr->vtbl[21])(g_unit_display_mgr, namePtr, 15u, 0u, 1.0f, 0u);
}
