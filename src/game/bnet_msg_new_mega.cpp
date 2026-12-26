// Auto-verified 100.00% exact Battle.net Protobuf 2.6.1 Message::New() sweep
// 10 functions, +1,447B net (MSVC 14.28 /O2 /Oi /Gy /GS- /std:c++17)
#include <cstdint>
#include <cstddef>
#include <cstring>

extern "C" void* StormAlloc(size_t size, uint32_t type, const char* file, uint32_t hash, uint32_t line);
extern "C" void UnknownFieldSet_Ctor(void* ufs);
extern "C" void ExtensionSet_Ctor(void* ext);
extern "C" void MsgHelper0(void* self);
extern "C" void MsgHelper1(void* self);
extern "C" void MsgHelper2(void* self);
extern "C" void MsgHelper3(void* self);
extern "C" void MsgHelper4(void* self);
extern "C" void MsgHelper5(void* self);
extern const void* kVtbls[64];
struct Z16 { uint64_t a, b; };
static __forceinline uint32_t fnv_w(const char* s) {
    uint32_t h = 0x811c9dc5u;
    while (uint32_t c = static_cast<uint8_t>(*s++)) { h = (h ^ c) * 0x01000193u; }
    return h;
}
static __forceinline uint32_t fnv_b(const char* s) {
    uint32_t h = 0x811c9dc5u;
    for (uint32_t c = static_cast<uint8_t>(*s++); c != 0; c = static_cast<uint8_t>(*s++)) { h = (c ^ h) * 0x01000193u; }
    return h;
}


extern "C" void* MsgNew_141de2600() {
    void* mem = StormAlloc(168, 11, "D:\\test\\sample.pb.cc", fnv_w("D:\\test\\sample.pb.cc"), 2317);
    if (mem) {
        uint8_t* p = static_cast<uint8_t*>(mem);
        *reinterpret_cast<const void***>(p) = &kVtbls[32];
        UnknownFieldSet_Ctor(p + 8);
        *reinterpret_cast<uint64_t*>(p + 40) = 0;
        *reinterpret_cast<uint64_t*>(p + 48) = 0;
        *reinterpret_cast<uint32_t*>(p + 56) = 0;
        *reinterpret_cast<uint64_t*>(p + 128) = 0;
        *reinterpret_cast<uint64_t*>(p + 136) = 0;
        *reinterpret_cast<uint32_t*>(p + 144) = 0;
        MsgHelper0(p + 0);
        return p;
    }
    return nullptr;
}

extern "C" void* MsgNew_141f402b0() {
    void* mem = StormAlloc(152, 11, "D:\\test\\sample.pb.cc", fnv_w("D:\\test\\sample.pb.cc"), 1855);
    if (mem) {
        uint8_t* p = static_cast<uint8_t*>(mem);
        *reinterpret_cast<const void***>(p) = &kVtbls[43];
        ExtensionSet_Ctor(p + 8);
        UnknownFieldSet_Ctor(p + 48);
        *reinterpret_cast<uint64_t*>(p + 72) = 0;
        *reinterpret_cast<uint64_t*>(p + 80) = 0;
        *reinterpret_cast<uint32_t*>(p + 88) = 0;
        *reinterpret_cast<uint64_t*>(p + 96) = 0;
        *reinterpret_cast<uint64_t*>(p + 104) = 0;
        *reinterpret_cast<uint32_t*>(p + 112) = 0;
        MsgHelper0(p + 0);
        return p;
    }
    return nullptr;
}

extern "C" void* MsgNew_142245030() {
    void* mem = StormAlloc(96, 11, "D:\\test\\sample.pb.cc", fnv_w("D:\\test\\sample.pb.cc"), 6583);
    if (mem) {
        uint8_t* p = static_cast<uint8_t*>(mem);
        *reinterpret_cast<const void***>(p) = &kVtbls[3];
        ExtensionSet_Ctor(p + 8);
        UnknownFieldSet_Ctor(p + 48);
        *reinterpret_cast<uint64_t*>(p + 64) = 0;
        *reinterpret_cast<uint64_t*>(p + 72) = 0;
        *reinterpret_cast<uint32_t*>(p + 80) = 0;
        *reinterpret_cast<uint64_t*>(p + 56) = 0;
        *reinterpret_cast<uint16_t*>(p + 88) = 0;
        return p;
    }
    return nullptr;
}

extern "C" void* MsgNew_1422454d0() {
    void* mem = StormAlloc(96, 11, "D:\\test\\sample.pb.cc", fnv_w("D:\\test\\sample.pb.cc"), 5690);
    if (mem) {
        uint8_t* p = static_cast<uint8_t*>(mem);
        *reinterpret_cast<const void***>(p) = &kVtbls[13];
        ExtensionSet_Ctor(p + 8);
        UnknownFieldSet_Ctor(p + 48);
        *reinterpret_cast<uint64_t*>(p + 64) = 0;
        *reinterpret_cast<uint64_t*>(p + 72) = 0;
        *reinterpret_cast<uint32_t*>(p + 80) = 0;
        *reinterpret_cast<uint64_t*>(p + 56) = 0;
        *reinterpret_cast<uint16_t*>(p + 88) = 0;
        *reinterpret_cast<uint8_t*>(p + 90) = 0;
        return p;
    }
    return nullptr;
}

extern "C" void* MsgNew_141db45a0() {
    void* mem = StormAlloc(32, 11, "D:\\test\\sample.pb.cc", fnv_w("D:\\test\\sample.pb.cc"), 1263);
    if (mem) {
        uint8_t* p = static_cast<uint8_t*>(mem);
        *reinterpret_cast<const void***>(p) = &kVtbls[26];
        UnknownFieldSet_Ctor(p + 8);
        *reinterpret_cast<uint64_t*>(p + 20) = 0;
        std::memset(p + 16, 0, 4);
        return p;
    }
    return nullptr;
}

extern "C" void* MsgNew_141de24e0() {
    void* mem = StormAlloc(32, 11, "D:\\test\\sample.pb.cc", fnv_w("D:\\test\\sample.pb.cc"), 623);
    if (mem) {
        uint8_t* p = static_cast<uint8_t*>(mem);
        *reinterpret_cast<const void***>(p) = &kVtbls[14];
        UnknownFieldSet_Ctor(p + 8);
        *reinterpret_cast<uint64_t*>(p + 20) = 0;
        std::memset(p + 16, 0, 4);
        return p;
    }
    return nullptr;
}

extern "C" void* MsgNew_141e47e10() {
    void* mem = StormAlloc(32, 11, "D:\\test\\sample.pb.cc", fnv_w("D:\\test\\sample.pb.cc"), 3055);
    if (mem) {
        uint8_t* p = static_cast<uint8_t*>(mem);
        *reinterpret_cast<const void***>(p) = &kVtbls[33];
        UnknownFieldSet_Ctor(p + 8);
        *reinterpret_cast<uint64_t*>(p + 20) = 0;
        std::memset(p + 16, 0, 4);
        return p;
    }
    return nullptr;
}

extern "C" void* MsgNew_141e47f30() {
    void* mem = StormAlloc(32, 11, "D:\\test\\sample.pb.cc", fnv_w("D:\\test\\sample.pb.cc"), 6401);
    if (mem) {
        uint8_t* p = static_cast<uint8_t*>(mem);
        *reinterpret_cast<const void***>(p) = &kVtbls[51];
        UnknownFieldSet_Ctor(p + 8);
        *reinterpret_cast<uint64_t*>(p + 20) = 0;
        std::memset(p + 16, 0, 4);
        return p;
    }
    return nullptr;
}

extern "C" void* MsgNew_141e48210() {
    void* mem = StormAlloc(32, 11, "D:\\test\\sample.pb.cc", fnv_w("D:\\test\\sample.pb.cc"), 3555);
    if (mem) {
        uint8_t* p = static_cast<uint8_t*>(mem);
        *reinterpret_cast<const void***>(p) = &kVtbls[33];
        UnknownFieldSet_Ctor(p + 8);
        *reinterpret_cast<uint64_t*>(p + 20) = 0;
        std::memset(p + 16, 0, 4);
        return p;
    }
    return nullptr;
}

extern "C" void* MsgNew_141f264d0() {
    void* mem = StormAlloc(32, 11, "D:\\test\\sample.pb.cc", fnv_w("D:\\test\\sample.pb.cc"), 3113);
    if (mem) {
        uint8_t* p = static_cast<uint8_t*>(mem);
        *reinterpret_cast<const void***>(p) = &kVtbls[13];
        UnknownFieldSet_Ctor(p + 8);
        *reinterpret_cast<uint64_t*>(p + 20) = 0;
        std::memset(p + 16, 0, 4);
        return p;
    }
    return nullptr;
}
