#include "wow/sound.h"

#include <cstdint>
#include <cstddef>

// Tier 5 (sound): FMOD codec list init, flag toggle, Vorbis error map, and WAV codec registration.

namespace wow {

using u8  = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using i32 = std::int32_t;

namespace {

template <typename T>
inline T& va_ref(char& sym) { return *reinterpret_cast<T*>(&sym); }

template <typename T>
inline T* va_ptr(char& sym) { return reinterpret_cast<T*>(&sym); }

struct FmodTagList {
    FmodTagList* next;
    FmodTagList* prev;
    u64 namePtr;
    u64 valuePtr;
    u64 typePtr;
    u64 metaPtr;
    u64 extraPtr;
    u32 dataLen;
    u16 version;
    u16 pad3E;
    u32 flagsTag;
    u32 pad44;
};

struct FmodCodecOwner {
    u8 pad00[0x1D8];
    FmodTagList* tags;
};

struct FmodMemSys {
    u8 pad00[0x08];
    void* pool;
};

struct FmodToggleObj {
    void** vtbl;
    u8 enabled;
};

struct FmodWavDesc {
    const char* name;
    u32 version;
    u32 numChannels;
    u8 pad10[0x08];
    void* openFn;
    void* closeFn;
    void* readFn;
    u8 pad30[0x08];
    void* getLengthFn;
    u8 pad40[0x08];
    void* setPosFn;
    u8 pad50[0x28];
    u32 soundType;
    u32 dataSize;
    u8 pad80[0x20];
    void* getPosFn;
    u8 padA8[0x50];
};

} // namespace

extern "C" {

extern char g_va_142bcd7b0; // 0x142bcd7b0
extern char g_va_142859bc0; // 0x142859bc0
extern char g_va_142bce170; // 0x142bce170
extern char g_va_14285a700; // 0x14285a700
extern char g_va_141cadd00; // 0x141cadd00
extern char g_va_141cad960; // 0x141cad960
extern char g_va_141cae5a0; // 0x141cae5a0
extern char g_va_141caead0; // 0x141caead0
extern char g_va_141caee70; // 0x141caee70
extern char g_va_141cad840; // 0x141cad840

extern void* sub_141C97500(void*, uint32_t, const char*, uint32_t, uint32_t, uint8_t); // 0x141c97500
extern i32 sub_141CA16D0(void* self, i32 a, void* b, void* c, u8 d); // 0x141ca16d0
extern i32 sub_141D563A0(void* obj, void* sub, u32 val); // 0x141d563a0
extern void sub_1404FFA10(void*, int32_t, size_t); // 0x1404ffa10

} // extern "C"

// 0x141ca41e0 (1259B) - sub_141CA41E0
i32 sub_141CA41E0(void* self, i32 a, void* b, void* c, u8 d) {
    auto* codec = static_cast<FmodCodecOwner*>(self);
    if (codec->tags == nullptr) {
        auto* mem = va_ref<FmodMemSys*>(g_va_142bcd7b0);
        auto* node = static_cast<FmodTagList*>(sub_141C97500(mem->pool, 0x48, va_ptr<const char>(g_va_142859bc0), 0x1CB, 0, 0));
        node->namePtr = 0;
        node->valuePtr = 0;
        node->typePtr = 0;
        node->extraPtr = 0;
        node->metaPtr = 0;
        node->dataLen = 0;
        node->flagsTag = 0;
        node->next = node;
        node->prev = node;
        node->version = 1;
        codec->tags = node;
    }
    return sub_141CA16D0(codec, a, b, c, d);
}

// 0x141c82910 (1243B) - sub_141C82910
i32 sub_141C82910(void* self, void* enable) {
    auto* obj = static_cast<FmodToggleObj*>(self);
    using SetFn = i32 (*)(FmodToggleObj*, void*);
    if (enable != nullptr) {
        if (obj->enabled != 0) return 0;
        i32 err = reinterpret_cast<SetFn>(obj->vtbl[0])(obj, enable);
        if (err == 0) obj->enabled = 1;
        return err;
    }
    i32 err = reinterpret_cast<SetFn>(obj->vtbl[0])(obj, nullptr);
    if (err == 0) obj->enabled = 0;
    return err;
}

// 0x141d05580 (864B) - sub_141D05580
i32 sub_141D05580(void* self, u32 a, u32 val) {
    (void)a;
    u8* base = self != nullptr ? (static_cast<u8*>(self) - 0x38) : nullptr;
    i32 err = sub_141D563A0(base, base + 0x1F8, val);
    if (err < 0) return (err == -139) ? 0x2B : 0x14;
    return 0;
}

// 0x141cadc50 (720B) - sub_141CADC50
FmodWavDesc* sub_141CADC50(void) {
    auto* desc = va_ptr<FmodWavDesc>(g_va_142bce170);
    sub_1404FFA10(desc, 0, 0xF8u);
    desc->name = va_ptr<const char>(g_va_14285a700);
    desc->version = 0x10100u;
    desc->numChannels = 0x0Au;
    desc->openFn = &g_va_141cadd00;
    desc->closeFn = &g_va_141cad960;
    desc->readFn = &g_va_141cae5a0;
    desc->getLengthFn = &g_va_141caead0;
    desc->setPosFn = &g_va_141caee70;
    desc->getPosFn = &g_va_141cad840;
    desc->soundType = 0x13u;
    desc->dataSize = 0x268u;
    return desc;
}

} // namespace wow