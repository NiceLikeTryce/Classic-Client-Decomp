// Auto-verified 100.00% exact Blizzard range-loop functions (Wave 1)
// 145 functions, 19,848 bytes exact (MSVC 14.28 /O2 /Oi /Gy /GS- /std:c++17)
#include <cstdint>
#include <cstddef>
#include <cstring>
#include <new>
#include <intrin.h>

extern "C" void blz_free(void* p, const char* file, int line, int flags);
extern const char kFileVec[];
extern "C" void ext_dtor0(void*) noexcept;
extern "C" void ext_dtor1(void*) noexcept;
extern "C" void ext_dtor2(void*) noexcept;
extern "C" void ext_dtor3(void*) noexcept;
extern "C" void ext_dtor4(void*) noexcept;
extern "C" void ext_dtor5(void*) noexcept;
extern "C" void ext_dtor6(void*) noexcept;
extern "C" void ext_dtor7(void*) noexcept;
extern "C" void ext_dtor8(void*) noexcept;
extern "C" void ext_dtor9(void*) noexcept;
extern "C" void ext_dtor10(void*) noexcept;
extern "C" void ext_dtor11(void*) noexcept;

extern "C" void ext_copy0(void*, const void*) noexcept;
extern "C" void ext_copy1(void*, const void*) noexcept;
extern "C" void ext_copy2(void*, const void*) noexcept;
extern "C" void ext_copy3(void*, const void*) noexcept;
extern "C" void ext_copy4(void*, const void*) noexcept;
extern "C" void ext_copy5(void*, const void*) noexcept;
extern "C" void ext_copy6(void*, const void*) noexcept;
extern "C" void ext_copy7(void*, const void*) noexcept;
extern "C" void ext_str_assign(void*, const void*, size_t) noexcept;

struct RTag {};
template<typename T>
struct MoveIt {
    T* p;
    bool operator!=(MoveIt o) const noexcept { return p != o.p; }
    MoveIt& operator++() noexcept { ++p; return *this; }
    T&& operator*() const noexcept { return static_cast<T&&>(*p); }
};

struct WowGuidPod { uint64_t lo, hi; };
extern "C" void wg_san_pod(WowGuidPod* out, const WowGuidPod* zero) noexcept;
struct WowGuid {
    WowGuidPod v;
    WowGuid() noexcept = default;
    WowGuid(const WowGuid& o) noexcept : v(o.v) {
        uint8_t t = static_cast<uint8_t>(v.hi >> 58);
        if (t != 0 && t != 2) { WowGuidPod z{0, 0}; WowGuidPod out; wg_san_pod(&out, &z); v = out; }
    }
    WowGuid& operator=(const WowGuid& o) noexcept {
        v = o.v;
        uint8_t t = static_cast<uint8_t>(v.hi >> 58);
        if (t != 0 && t != 2) { WowGuidPod z{0, 0}; WowGuidPod out; wg_san_pod(&out, &z); v = out; }
        return *this;
    }
};

struct BlzSV {
    void* data; size_t sz; int64_t cap;
    ~BlzSV() noexcept { if (cap >= 0) blz_free(data, kFileVec, -6, 0); }
};
struct BlzSVNull {
    void* data; size_t sz; int64_t cap;
    ~BlzSVNull() noexcept { if (cap >= 0) { blz_free(data, kFileVec, -6, 0); data = nullptr; } }
};
struct BlzSV255 {
    void* data; size_t sz; int64_t cap;
    ~BlzSV255() noexcept { if (cap >= 0) blz_free(data, kFileVec, 255, 0); }
};
template<int Id>
struct ExtM {
    uint8_t dummy;
    ~ExtM() noexcept {
        if constexpr (Id == 0) ext_dtor0(this);
        else if constexpr (Id == 1) ext_dtor1(this);
        else if constexpr (Id == 2) ext_dtor2(this);
        else if constexpr (Id == 3) ext_dtor3(this);
        else if constexpr (Id == 4) ext_dtor4(this);
        else if constexpr (Id == 5) ext_dtor5(this);
        else if constexpr (Id == 6) ext_dtor6(this);
        else if constexpr (Id == 7) ext_dtor7(this);
        else if constexpr (Id == 8) ext_dtor8(this);
        else if constexpr (Id == 9) ext_dtor9(this);
        else if constexpr (Id == 10) ext_dtor10(this);
        else ext_dtor11(this);
    }
};
template<size_t N>
struct NoCopyPad {
    uint8_t b[N];
    NoCopyPad() noexcept = default;
    NoCopyPad(const NoCopyPad&) noexcept {}
    NoCopyPad& operator=(const NoCopyPad&) noexcept { return *this; }
};
template<size_t N>
struct CopyBytes { uint8_t b[N]; };
template<int Id, size_t Sz>
struct ExtCP {
    uint8_t b[Sz];
    ExtCP() noexcept = default;
    ExtCP(const ExtCP& o) noexcept {
        if constexpr (Id == 0) ext_copy0(this, &o);
        else if constexpr (Id == 1) ext_copy1(this, &o);
        else if constexpr (Id == 2) ext_copy2(this, &o);
        else if constexpr (Id == 3) ext_copy3(this, &o);
        else if constexpr (Id == 4) ext_copy4(this, &o);
        else if constexpr (Id == 5) ext_copy5(this, &o);
        else if constexpr (Id == 6) ext_copy6(this, &o);
        else ext_copy7(this, &o);
    }
    ExtCP& operator=(const ExtCP& o) noexcept {
        if constexpr (Id == 0) ext_copy0(this, &o);
        else if constexpr (Id == 1) ext_copy1(this, &o);
        else if constexpr (Id == 2) ext_copy2(this, &o);
        else if constexpr (Id == 3) ext_copy3(this, &o);
        else if constexpr (Id == 4) ext_copy4(this, &o);
        else if constexpr (Id == 5) ext_copy5(this, &o);
        else if constexpr (Id == 6) ext_copy6(this, &o);
        else ext_copy7(this, &o);
        return *this;
    }
};
template<size_t Sz>
struct ExtSelfAssign {
    uint8_t b[Sz];
    ExtSelfAssign() noexcept = default;
    ExtSelfAssign& operator=(const ExtSelfAssign& o) noexcept {
        if (this != &o) { ext_dtor0(this); ext_copy0(this, &o); }
        return *this;
    }
};
template<size_t Sz>
struct BlzTaggedAnyCP {
    uint64_t tag;
    uint8_t rest[Sz > 8 ? Sz - 8 : 1];
    BlzTaggedAnyCP() noexcept = default;
    BlzTaggedAnyCP(const BlzTaggedAnyCP& o) noexcept : tag(1) { ext_copy0(this, &o); }
    BlzTaggedAnyCP& operator=(const BlzTaggedAnyCP& o) noexcept { tag = 1; ext_copy0(this, &o); return *this; }
};
template<size_t Sz>
struct BlzStrCP {
    const void* ptr;
    size_t len;
    uint8_t rest[Sz > 16 ? Sz - 16 : 1];
    BlzStrCP() noexcept = default;
    BlzStrCP(const BlzStrCP& o) noexcept { ext_str_assign(this, o.ptr, o.len); }
    BlzStrCP& operator=(const BlzStrCP& o) noexcept { ext_str_assign(this, o.ptr, o.len); return *this; }
};
#pragma pack(push, 1)
template<typename T, int PadBytes, int Mode>
struct BlzOpt {
    union { T val; };
    uint8_t pad[PadBytes > 0 ? PadBytes : 1];
    uint8_t has;
    BlzOpt() noexcept {}
    ~BlzOpt() noexcept {
        if (has) { val.~T(); if constexpr (Mode == 1) has = 0; }
        if constexpr (Mode == 2) has = 0;
    }
};
template<typename T, int Mode>
struct BlzOpt0 {
    union { T val; };
    uint8_t has;
    BlzOpt0() noexcept {}
    ~BlzOpt0() noexcept {
        if (has) { val.~T(); if constexpr (Mode == 1) has = 0; }
        if constexpr (Mode == 2) has = 0;
    }
};
struct P16 { uint64_t a, b; };
#pragma pack(pop)
struct P16A { uint64_t a, b; };
struct BlzOptPod { uint8_t has; ~BlzOptPod() noexcept { has = 0; } };
struct RefCtrl {
    void** vtbl; volatile long uses; volatile long weaks;
    void dec() noexcept {
        if (_InterlockedExchangeAdd(&uses, -1) == 1) {
            reinterpret_cast<void(*)(RefCtrl*)>(vtbl[2])(this);
            if (_InterlockedExchangeAdd(&weaks, -1) == 1) reinterpret_cast<void(*)(RefCtrl*)>(vtbl[3])(this);
        }
    }
    void dec_weak() noexcept {
        if (_InterlockedExchangeAdd(&weaks, -1) == 1) reinterpret_cast<void(*)(RefCtrl*)>(vtbl[3])(this);
    }
};
struct BlzSP { void* ptr; RefCtrl* ctrl; ~BlzSP() noexcept { if (ctrl) ctrl->dec(); } };
struct BlzWP { void* ptr; RefCtrl* ctrl; ~BlzWP() noexcept { if (ctrl) ctrl->dec_weak(); } };
struct Ref1_8 {
    void** vtbl; volatile long refs;
    void dec() noexcept { if (_InterlockedExchangeAdd(&refs, -1) == 1) reinterpret_cast<void(*)(Ref1_8*, int)>(vtbl[0])(this, 1); }
};
struct Ref1_C {
    void** vtbl; uint32_t pad8; volatile long refs;
    void dec() noexcept { if (_InterlockedExchangeAdd(&refs, -1) == 1) reinterpret_cast<void(*)(Ref1_C*, int)>(vtbl[0])(this, 1); }
};
struct BlzRef1_8 { Ref1_8* p; ~BlzRef1_8() noexcept { if (p) p->dec(); } };
struct BlzRef1_C { Ref1_C* p; ~BlzRef1_C() noexcept { if (p) p->dec(); } };
struct BlzTaggedAny {
    uintptr_t raw;
    ~BlzTaggedAny() noexcept {
        void* p = (raw & 1) ? reinterpret_cast<void*>(raw & ~uintptr_t(1)) : reinterpret_cast<void*>(this);
        if (p) { void** vt = *reinterpret_cast<void***>(p); reinterpret_cast<void(*)(void*, int)>(vt[0])(p, 0); }
        if (raw & 1) blz_free(reinterpret_cast<void*>(raw & ~uintptr_t(1)), nullptr, -6, 0);
        raw = 1;
    }
};
struct BlzVPtrDel {
    void* ptr;
    ~BlzVPtrDel() noexcept { if (ptr) { void** vt = *reinterpret_cast<void***>(ptr); reinterpret_cast<void(*)(void*, int)>(vt[0])(ptr, 1); } }
};
struct BlzFreePtr {
    void* ptr;
    ~BlzFreePtr() noexcept { if (ptr) blz_free(ptr, kFileVec, -6, 0); }
};

#pragma pack(push, 1)
struct SC_140217870_rmP {
    BlzTaggedAnyCP<40> f_0;
    uint64_t f_40;
};
#pragma pack(pop)
static_assert(sizeof(SC_140217870_rmP) == 48);
extern "C" SC_140217870_rmP* rng_ucopy_140217870_rmP(MoveIt<SC_140217870_rmP> first, MoveIt<SC_140217870_rmP> last, SC_140217870_rmP* dst) noexcept { for (; first != last; ++first, ++dst) { if (dst) ::new (static_cast<void*>(dst)) SC_140217870_rmP(*first); } return dst; }

#pragma pack(push, 1)
struct SC_140217900_rbP {
    BlzTaggedAnyCP<40> f_0;
    uint64_t f_40;
};
#pragma pack(pop)
static_assert(sizeof(SC_140217900_rbP) == 48);
extern "C" SC_140217900_rbP* rng_ucopy_140217900_rbP(const SC_140217900_rbP* first, const SC_140217900_rbP* last, SC_140217900_rbP* dst) noexcept { for (; first != last; ++dst, ++first) { if (dst) ::new (static_cast<void*>(dst)) SC_140217900_rbP(*first); } return dst; }

#pragma pack(push, 1)
struct SC_140273140_rbP {
    BlzStrCP<40> f_0;
};
#pragma pack(pop)
static_assert(sizeof(SC_140273140_rbP) == 40);
extern "C" SC_140273140_rbP* rng_ucopy_140273140_rbP(const SC_140273140_rbP* first, const SC_140273140_rbP* last, SC_140273140_rbP* dst) noexcept { for (; first != last; ++dst, ++first) { if (dst) ::new (static_cast<void*>(dst)) SC_140273140_rbP(*first); } return dst; }

#pragma pack(push, 1)
struct SD_140294df0 {
    BlzSV f_0;
    uint8_t _p24[20];
    BlzOptPod f_44;
    uint8_t _p45[7];
    BlzOptPod f_52;
    uint8_t _p53[7];
    BlzOptPod f_60;
    uint8_t _p61[7];
    BlzOptPod f_68;
    uint8_t _p69[3];
    BlzOpt<BlzSV, 16, 2> f_72;
    uint8_t _p113[7];
    BlzOpt<BlzSV, 16, 2> f_120;
    uint8_t _p161[7];
    BlzOpt<BlzSV, 16, 2> f_168;
    uint8_t _tail[7];
};
#pragma pack(pop)
static_assert(sizeof(SD_140294df0) == 216);
extern "C" void rng_destroy_140294df0(SD_140294df0* first, SD_140294df0* last) noexcept {
    for (SD_140294df0* p = first; p != last; ++p) p->~SD_140294df0();
}

#pragma pack(push, 1)
struct SD_140294f20 {
    uint8_t _p0[8];
    BlzOpt<BlzSV, 16, 2> f_8;
    uint8_t _p49[7];
    BlzOpt<BlzSV, 16, 2> f_56;
    uint8_t _tail[7];
};
#pragma pack(pop)
static_assert(sizeof(SD_140294f20) == 104);
extern "C" void rng_destroy_140294f20(SD_140294f20* first, SD_140294f20* last) noexcept {
    for (SD_140294f20* p = first; p != last; ++p) p->~SD_140294f20();
}

#pragma pack(push, 1)
struct SD_140294fa0 {
    uint8_t _p0[8];
    BlzOpt<BlzSV, 16, 2> f_8;
    uint8_t _p49[7];
    BlzOpt<BlzSV, 16, 2> f_56;
    uint8_t _p97[11];
    BlzOptPod f_108;
    uint8_t _p109[3];
    BlzOpt<BlzSV, 16, 2> f_112;
    uint8_t _tail[7];
};
#pragma pack(pop)
static_assert(sizeof(SD_140294fa0) == 160);
extern "C" void rng_destroy_140294fa0(SD_140294fa0* first, SD_140294fa0* last) noexcept {
    for (SD_140294fa0* p = first; p != last; ++p) p->~SD_140294fa0();
}

#pragma pack(push, 1)
struct SD_140295060 {
    BlzSV f_0;
    uint8_t _p24[16];
    BlzOpt<BlzSV, 16, 2> f_40;
    uint8_t _p81[7];
    BlzOpt<BlzSV, 16, 2> f_88;
    uint8_t _p129[11];
    BlzOptPod f_140;
    uint8_t _p141[7];
    BlzOptPod f_148;
    uint8_t _p149[7];
    BlzOptPod f_156;
    uint8_t _p157[3];
    BlzOpt<BlzSV, 16, 2> f_160;
    uint8_t _tail[7];
};
#pragma pack(pop)
static_assert(sizeof(SD_140295060) == 208);
extern "C" void rng_destroy_140295060(SD_140295060* first, SD_140295060* last) noexcept {
    for (SD_140295060* p = first; p != last; ++p) p->~SD_140295060();
}

struct SC_1402953c0_rmA {
    uint32_t f_0;
    NoCopyPad<4> _p4;
    ExtCP<0, 48> f_8;
    ExtCP<1, 48> f_56;
};
static_assert(sizeof(SC_1402953c0_rmA) == 104);
extern "C" SC_1402953c0_rmA* rng_ucopy_1402953c0_rmA(MoveIt<SC_1402953c0_rmA> first, MoveIt<SC_1402953c0_rmA> last, SC_1402953c0_rmA* dst) noexcept { for (; first != last; ++first, ++dst) { if (dst) ::new (static_cast<void*>(dst)) SC_1402953c0_rmA(*first); } return dst; }

struct SC_140295840_rbA {
    uint32_t f_0;
    NoCopyPad<4> _p4;
    ExtCP<0, 48> f_8;
    ExtCP<1, 48> f_56;
};
static_assert(sizeof(SC_140295840_rbA) == 104);
extern "C" SC_140295840_rbA* rng_ucopy_140295840_rbA(const SC_140295840_rbA* first, const SC_140295840_rbA* last, SC_140295840_rbA* dst) noexcept { for (; first != last; ++dst, ++first) { if (dst) ::new (static_cast<void*>(dst)) SC_140295840_rbA(*first); } return dst; }

#pragma pack(push, 1)
struct SD_140299fc0 {
    uint8_t _p0[80];
    BlzSP f_80;
    BlzSP f_96;
};
#pragma pack(pop)
static_assert(sizeof(SD_140299fc0) == 112);
extern "C" void rng_destroy_140299fc0(SD_140299fc0* first, SD_140299fc0* last) noexcept {
    for (SD_140299fc0* p = first; p != last; ++p) p->~SD_140299fc0();
}

struct SC_1402b9900_rbA {
    CopyBytes<256> f_0;
    uint8_t f_256;
};
static_assert(sizeof(SC_1402b9900_rbA) == 257);
extern "C" SC_1402b9900_rbA* rng_assign_1402b9900_rbA(const SC_1402b9900_rbA* first, const SC_1402b9900_rbA* last, SC_1402b9900_rbA* dst) noexcept { for (; first != last; ++dst, ++first) *dst = *first; return dst; }

#pragma pack(push, 1)
struct SC_1403f30d0_rbP {
    ExtSelfAssign<24> f_0;
};
#pragma pack(pop)
static_assert(sizeof(SC_1403f30d0_rbP) == 24);
extern "C" SC_1403f30d0_rbP* rng_assign_1403f30d0_rbP(const SC_1403f30d0_rbP* first, const SC_1403f30d0_rbP* last, SC_1403f30d0_rbP* dst) noexcept { for (; first != last; ++dst, ++first) *dst = *first; return dst; }

struct SC_1405c35e0_rbA {
    CopyBytes<512> f_0;
    P16A f_512;
    P16A f_528;
    P16A f_544;
    P16A f_560;
    P16A f_576;
    uint64_t f_592;
};
static_assert(sizeof(SC_1405c35e0_rbA) == 600);
extern "C" SC_1405c35e0_rbA* rng_ucopy_1405c35e0_rbA(const SC_1405c35e0_rbA* first, const SC_1405c35e0_rbA* last, SC_1405c35e0_rbA* dst) noexcept { for (; first != last; ++dst, ++first) { if (dst) ::new (static_cast<void*>(dst)) SC_1405c35e0_rbA(*first); } return dst; }

#pragma pack(push, 1)
struct SC_140a7f8b0_mbP {
    CopyBytes<166> f_0;
};
#pragma pack(pop)
static_assert(sizeof(SC_140a7f8b0_mbP) == 166);
extern "C" SC_140a7f8b0_mbP* rng_assign_140a7f8b0_mbP(const SC_140a7f8b0_mbP* first, const SC_140a7f8b0_mbP* last, SC_140a7f8b0_mbP* dst) noexcept { for (; first != last; ++dst, ++first) *dst = *first; return dst; }

#pragma pack(push, 1)
struct SC_140a7f9f0_rbP {
    uint32_t f_0;
    uint32_t f_4;
    ExtCP<0, 24> f_8;
};
#pragma pack(pop)
static_assert(sizeof(SC_140a7f9f0_rbP) == 32);
extern "C" SC_140a7f9f0_rbP* rng_assign_140a7f9f0_rbP(const SC_140a7f9f0_rbP* first, const SC_140a7f9f0_rbP* last, SC_140a7f9f0_rbP* dst) noexcept { for (; first != last; ++dst, ++first) *dst = *first; return dst; }

#pragma pack(push, 1)
struct SC_140aa8aa0_rbP {
    ExtCP<0, 24> f_0;
    uint16_t f_24;
    NoCopyPad<6> _tail;
};
#pragma pack(pop)
static_assert(sizeof(SC_140aa8aa0_rbP) == 32);
extern "C" SC_140aa8aa0_rbP* rng_assign_140aa8aa0_rbP(const SC_140aa8aa0_rbP* first, const SC_140aa8aa0_rbP* last, SC_140aa8aa0_rbP* dst) noexcept { for (; first != last; ++dst, ++first) *dst = *first; return dst; }

#pragma pack(push, 1)
struct SC_140aa8b00_rbP {
    uint8_t f_0;
    NoCopyPad<7> _p1;
    ExtCP<0, 24> f_8;
};
#pragma pack(pop)
static_assert(sizeof(SC_140aa8b00_rbP) == 32);
extern "C" SC_140aa8b00_rbP* rng_assign_140aa8b00_rbP(const SC_140aa8b00_rbP* first, const SC_140aa8b00_rbP* last, SC_140aa8b00_rbP* dst) noexcept { for (; first != last; ++dst, ++first) *dst = *first; return dst; }

#pragma pack(push, 1)
struct SC_140aa8c00_rbP {
    ExtCP<0, 24> f_0;
    uint16_t f_24;
    NoCopyPad<6> _tail;
};
#pragma pack(pop)
static_assert(sizeof(SC_140aa8c00_rbP) == 32);
extern "C" SC_140aa8c00_rbP* rng_assign_140aa8c00_rbP(const SC_140aa8c00_rbP* first, const SC_140aa8c00_rbP* last, SC_140aa8c00_rbP* dst) noexcept { for (; first != last; ++dst, ++first) *dst = *first; return dst; }

#pragma pack(push, 1)
struct SC_140ab2cc0_rbP {
    uint32_t f_0;
    uint32_t f_4;
    ExtCP<0, 120> f_8;
    uint32_t f_128;
    NoCopyPad<4> _p132;
    uint64_t f_136;
    uint64_t f_144;
    uint64_t f_152;
    uint32_t f_160;
    uint8_t f_164;
    NoCopyPad<3> _p165;
    uint32_t f_168;
    NoCopyPad<4> _tail;
};
#pragma pack(pop)
static_assert(sizeof(SC_140ab2cc0_rbP) == 176);
extern "C" SC_140ab2cc0_rbP* rng_ucopy_140ab2cc0_rbP(const SC_140ab2cc0_rbP* first, const SC_140ab2cc0_rbP* last, SC_140ab2cc0_rbP* dst) noexcept { for (; first != last; ++dst, ++first) { if (dst) ::new (static_cast<void*>(dst)) SC_140ab2cc0_rbP(*first); } return dst; }

struct SC_140ab30a0_pb1 { uint8_t b[512]; };
static_assert(sizeof(SC_140ab30a0_pb1) == 512);
extern "C" SC_140ab30a0_pb1* rng_assign_140ab30a0_pb1(const SC_140ab30a0_pb1* first, const SC_140ab30a0_pb1* last, SC_140ab30a0_pb1* dst) noexcept { for (; first != last; ++dst, ++first) *dst = *first; return dst; }

#pragma pack(push, 1)
struct SC_140ab40b0_raP {
    uint32_t f_0;
    uint8_t f_4;
    NoCopyPad<3> _p5;
    uint32_t f_8;
    uint32_t f_12;
    uint32_t f_16;
    uint32_t f_20;
    uint8_t f_24;
    NoCopyPad<3> _p25;
    uint64_t f_28;
    NoCopyPad<4> _p36;
    ExtCP<0, 21512> f_40;
};
#pragma pack(pop)
static_assert(sizeof(SC_140ab40b0_raP) == 21552);
extern "C" SC_140ab40b0_raP* rng_ucopy_140ab40b0_raP(const SC_140ab40b0_raP* first, const SC_140ab40b0_raP* last, SC_140ab40b0_raP* dst) noexcept { for (; first != last; ++first, ++dst) { if (dst) ::new (static_cast<void*>(dst)) SC_140ab40b0_raP(*first); } return dst; }

struct SC_140ab4280_raA {
    uint32_t f_0;
    NoCopyPad<4> _p4;
    uint64_t f_8;
    uint64_t f_16;
    ExtCP<0, 24> f_24;
    uint8_t f_48;
    NoCopyPad<3> _p49;
    uint32_t f_52;
    uint32_t f_56;
    NoCopyPad<4> _p60;
    ExtCP<1, 21512> f_64;
    ExtCP<2, 24> f_21576;
    uint32_t f_21600;
    NoCopyPad<4> _tail;
};
static_assert(sizeof(SC_140ab4280_raA) == 21608);
extern "C" SC_140ab4280_raA* rng_ucopy_140ab4280_raA(const SC_140ab4280_raA* first, const SC_140ab4280_raA* last, SC_140ab4280_raA* dst) noexcept { for (; first != last; ++first, ++dst) { if (dst) ::new (static_cast<void*>(dst)) SC_140ab4280_raA(*first); } return dst; }

struct SC_140ab4570_raA {
    uint32_t f_0;
    uint32_t f_4;
    uint32_t f_8;
    uint32_t f_12;
    uint32_t f_16;
    uint8_t f_20;
    NoCopyPad<3> _p21;
    ExtCP<0, 21512> f_24;
};
static_assert(sizeof(SC_140ab4570_raA) == 21536);
extern "C" SC_140ab4570_raA* rng_ucopy_140ab4570_raA(const SC_140ab4570_raA* first, const SC_140ab4570_raA* last, SC_140ab4570_raA* dst) noexcept { for (; first != last; ++first, ++dst) { if (dst) ::new (static_cast<void*>(dst)) SC_140ab4570_raA(*first); } return dst; }

struct SC_140ab4870_raA {
    P16A f_0;
    uint16_t f_16;
    uint16_t f_18;
    uint16_t f_20;
    NoCopyPad<2> _p22;
    uint64_t f_24;
    uint32_t f_32;
    uint32_t f_36;
    uint8_t f_40;
    NoCopyPad<7> _p41;
    uint64_t f_48;
    uint8_t f_56;
    NoCopyPad<7> _p57;
    ExtCP<0, 24> f_64;
};
static_assert(sizeof(SC_140ab4870_raA) == 88);
extern "C" SC_140ab4870_raA* rng_ucopy_140ab4870_raA(const SC_140ab4870_raA* first, const SC_140ab4870_raA* last, SC_140ab4870_raA* dst) noexcept { for (; first != last; ++first, ++dst) { if (dst) ::new (static_cast<void*>(dst)) SC_140ab4870_raA(*first); } return dst; }

#pragma pack(push, 1)
struct SC_140ab58d0_rbP {
    CopyBytes<256> f_0;
};
#pragma pack(pop)
static_assert(sizeof(SC_140ab58d0_rbP) == 256);
extern "C" SC_140ab58d0_rbP* rng_assign_140ab58d0_rbP(const SC_140ab58d0_rbP* first, const SC_140ab58d0_rbP* last, SC_140ab58d0_rbP* dst) noexcept { for (; first != last; ++dst, ++first) *dst = *first; return dst; }

#pragma pack(push, 1)
struct SC_140ab5c30_rbP {
    uint32_t f_0;
    uint32_t f_4;
    uint32_t f_8;
    uint32_t f_12;
    ExtCP<0, 24> f_16;
};
#pragma pack(pop)
static_assert(sizeof(SC_140ab5c30_rbP) == 40);
extern "C" SC_140ab5c30_rbP* rng_ucopy_140ab5c30_rbP(const SC_140ab5c30_rbP* first, const SC_140ab5c30_rbP* last, SC_140ab5c30_rbP* dst) noexcept { for (; first != last; ++dst, ++first) { if (dst) ::new (static_cast<void*>(dst)) SC_140ab5c30_rbP(*first); } return dst; }

struct SC_140ab5f30_pb1 { uint8_t b[264]; };
static_assert(sizeof(SC_140ab5f30_pb1) == 264);
extern "C" SC_140ab5f30_pb1* rng_assign_140ab5f30_pb1(const SC_140ab5f30_pb1* first, const SC_140ab5f30_pb1* last, SC_140ab5f30_pb1* dst) noexcept { for (; first != last; ++dst, ++first) *dst = *first; return dst; }

struct SC_140ab6990_raA {
    uint32_t f_0;
    NoCopyPad<4> _p4;
    ExtCP<0, 24> f_8;
    uint32_t f_32;
    uint32_t f_36;
    uint32_t f_40;
    uint32_t f_44;
    uint8_t f_48;
    NoCopyPad<7> _tail;
};
static_assert(sizeof(SC_140ab6990_raA) == 56);
extern "C" SC_140ab6990_raA* rng_ucopy_140ab6990_raA(const SC_140ab6990_raA* first, const SC_140ab6990_raA* last, SC_140ab6990_raA* dst) noexcept { for (; first != last; ++first, ++dst) { if (dst) ::new (static_cast<void*>(dst)) SC_140ab6990_raA(*first); } return dst; }

struct SC_140ab6a10_maA {
    uint64_t f_0;
    uint32_t f_8;
    uint32_t f_12;
    uint32_t f_16;
    uint32_t f_20;
    uint32_t f_24;
    uint32_t f_28;
    uint32_t f_32;
    uint32_t f_36;
    uint32_t f_40;
    NoCopyPad<4> _p44;
    ExtCP<0, 24> f_48;
    uint32_t f_72;
    uint32_t f_76;
    CopyBytes<97> f_80;
    NoCopyPad<3> _p177;
    uint32_t f_180;
    uint8_t f_184;
    NoCopyPad<7> _p185;
    uint64_t f_192;
};
static_assert(sizeof(SC_140ab6a10_maA) == 200);
extern "C" SC_140ab6a10_maA* rng_ucopy_140ab6a10_maA(const SC_140ab6a10_maA* first, const SC_140ab6a10_maA* last, SC_140ab6a10_maA* dst) noexcept { for (; first != last; ++first, ++dst) { if (dst) ::new (static_cast<void*>(dst)) SC_140ab6a10_maA(*first); } return dst; }

struct SC_140ab6e90_raA {
    uint8_t f_0;
    NoCopyPad<7> _p1;
    ExtCP<0, 120> f_8;
};
static_assert(sizeof(SC_140ab6e90_raA) == 128);
extern "C" SC_140ab6e90_raA* rng_ucopy_140ab6e90_raA(const SC_140ab6e90_raA* first, const SC_140ab6e90_raA* last, SC_140ab6e90_raA* dst) noexcept { for (; first != last; ++first, ++dst) { if (dst) ::new (static_cast<void*>(dst)) SC_140ab6e90_raA(*first); } return dst; }

struct SC_140ab6ef0_raA {
    uint32_t f_0;
    uint32_t f_4;
    ExtCP<0, 24> f_8;
    ExtCP<1, 24> f_32;
    ExtCP<2, 24> f_56;
};
static_assert(sizeof(SC_140ab6ef0_raA) == 80);
extern "C" SC_140ab6ef0_raA* rng_ucopy_140ab6ef0_raA(const SC_140ab6ef0_raA* first, const SC_140ab6ef0_raA* last, SC_140ab6ef0_raA* dst) noexcept { for (; first != last; ++first, ++dst) { if (dst) ::new (static_cast<void*>(dst)) SC_140ab6ef0_raA(*first); } return dst; }

struct SC_140ab7050_raA {
    uint32_t f_0;
    uint32_t f_4;
    uint32_t f_8;
    uint8_t f_12;
    uint8_t f_13;
    uint8_t f_14;
    NoCopyPad<1> _p15;
    ExtCP<0, 120> f_16;
};
static_assert(sizeof(SC_140ab7050_raA) == 136);
extern "C" SC_140ab7050_raA* rng_ucopy_140ab7050_raA(const SC_140ab7050_raA* first, const SC_140ab7050_raA* last, SC_140ab7050_raA* dst) noexcept { for (; first != last; ++first, ++dst) { if (dst) ::new (static_cast<void*>(dst)) SC_140ab7050_raA(*first); } return dst; }

#pragma pack(push, 1)
struct SC_140ab70e0_maP {
    uint32_t f_0;
    uint32_t f_4;
    uint32_t f_8;
    CopyBytes<192> f_12;
    NoCopyPad<4> _p204;
    uint64_t f_208;
    uint32_t f_216;
    NoCopyPad<4> _p220;
    ExtCP<0, 24> f_224;
};
#pragma pack(pop)
static_assert(sizeof(SC_140ab70e0_maP) == 248);
extern "C" SC_140ab70e0_maP* rng_ucopy_140ab70e0_maP(const SC_140ab70e0_maP* first, const SC_140ab70e0_maP* last, SC_140ab70e0_maP* dst) noexcept { for (; first != last; ++first, ++dst) { if (dst) ::new (static_cast<void*>(dst)) SC_140ab70e0_maP(*first); } return dst; }

#pragma pack(push, 1)
struct SC_140ab77c0_raP {
    uint32_t f_0;
    uint8_t f_4;
    NoCopyPad<3> _p5;
    uint32_t f_8;
    uint32_t f_12;
    uint32_t f_16;
    uint32_t f_20;
    uint32_t f_24;
    uint32_t f_28;
    uint32_t f_32;
    uint32_t f_36;
    uint32_t f_40;
    uint32_t f_44;
    uint32_t f_48;
    uint32_t f_52;
    uint32_t f_56;
    NoCopyPad<4> _p60;
    ExtCP<0, 200> f_64;
    uint32_t f_264;
    uint32_t f_268;
};
#pragma pack(pop)
static_assert(sizeof(SC_140ab77c0_raP) == 272);
extern "C" SC_140ab77c0_raP* rng_ucopy_140ab77c0_raP(const SC_140ab77c0_raP* first, const SC_140ab77c0_raP* last, SC_140ab77c0_raP* dst) noexcept { for (; first != last; ++first, ++dst) { if (dst) ::new (static_cast<void*>(dst)) SC_140ab77c0_raP(*first); } return dst; }

struct SC_140ab89b0_rbA {
    CopyBytes<512> f_0;
    uint64_t f_512;
};
static_assert(sizeof(SC_140ab89b0_rbA) == 520);
extern "C" SC_140ab89b0_rbA* rng_assign_140ab89b0_rbA(const SC_140ab89b0_rbA* first, const SC_140ab89b0_rbA* last, SC_140ab89b0_rbA* dst) noexcept { for (; first != last; ++dst, ++first) *dst = *first; return dst; }

#pragma pack(push, 1)
struct SC_140ab92a0_rbP {
    uint32_t f_0;
    uint32_t f_4;
    uint32_t f_8;
    uint32_t f_12;
    uint64_t f_16;
    uint64_t f_24;
    uint32_t f_32;
    uint32_t f_36;
    ExtCP<0, 24> f_40;
    ExtCP<1, 24> f_64;
    ExtCP<2, 24> f_88;
};
#pragma pack(pop)
static_assert(sizeof(SC_140ab92a0_rbP) == 112);
extern "C" SC_140ab92a0_rbP* rng_ucopy_140ab92a0_rbP(const SC_140ab92a0_rbP* first, const SC_140ab92a0_rbP* last, SC_140ab92a0_rbP* dst) noexcept { for (; first != last; ++dst, ++first) { if (dst) ::new (static_cast<void*>(dst)) SC_140ab92a0_rbP(*first); } return dst; }

#pragma pack(push, 1)
struct SC_140ab9a90_rmP {
    uint32_t f_0;
    uint32_t f_4;
    ExtCP<0, 120> f_8;
    uint32_t f_128;
    NoCopyPad<4> _p132;
    uint64_t f_136;
    uint64_t f_144;
    uint64_t f_152;
    uint32_t f_160;
    uint8_t f_164;
    NoCopyPad<3> _p165;
    uint32_t f_168;
    NoCopyPad<4> _tail;
};
#pragma pack(pop)
static_assert(sizeof(SC_140ab9a90_rmP) == 176);
extern "C" SC_140ab9a90_rmP* rng_ucopy_140ab9a90_rmP(MoveIt<SC_140ab9a90_rmP> first, MoveIt<SC_140ab9a90_rmP> last, SC_140ab9a90_rmP* dst) noexcept { for (; first != last; ++first, ++dst) { if (dst) ::new (static_cast<void*>(dst)) SC_140ab9a90_rmP(*first); } return dst; }

#pragma pack(push, 1)
struct SC_140aba5c0_rmP {
    uint32_t f_0;
    uint8_t f_4;
    NoCopyPad<3> _p5;
    uint32_t f_8;
    uint32_t f_12;
    uint32_t f_16;
    uint32_t f_20;
    uint8_t f_24;
    NoCopyPad<3> _p25;
    uint64_t f_28;
    NoCopyPad<4> _p36;
    ExtCP<0, 21512> f_40;
};
#pragma pack(pop)
static_assert(sizeof(SC_140aba5c0_rmP) == 21552);
extern "C" SC_140aba5c0_rmP* rng_ucopy_140aba5c0_rmP(MoveIt<SC_140aba5c0_rmP> first, MoveIt<SC_140aba5c0_rmP> last, SC_140aba5c0_rmP* dst) noexcept { for (; first != last; ++first, ++dst) { if (dst) ::new (static_cast<void*>(dst)) SC_140aba5c0_rmP(*first); } return dst; }

struct SC_140aba9e0_rmA {
    uint32_t f_0;
    uint32_t f_4;
    uint32_t f_8;
    uint32_t f_12;
    uint32_t f_16;
    uint8_t f_20;
    NoCopyPad<3> _p21;
    ExtCP<0, 21512> f_24;
};
static_assert(sizeof(SC_140aba9e0_rmA) == 21536);
extern "C" SC_140aba9e0_rmA* rng_ucopy_140aba9e0_rmA(MoveIt<SC_140aba9e0_rmA> first, MoveIt<SC_140aba9e0_rmA> last, SC_140aba9e0_rmA* dst) noexcept { for (; first != last; ++first, ++dst) { if (dst) ::new (static_cast<void*>(dst)) SC_140aba9e0_rmA(*first); } return dst; }

struct SC_140abb5c0_rmA {
    uint32_t f_0;
    uint32_t f_4;
    ExtCP<0, 120> f_8;
    uint32_t f_128;
    NoCopyPad<4> _p132;
    uint64_t f_136;
    uint32_t f_144;
    uint32_t f_148;
    uint32_t f_152;
    uint32_t f_156;
    uint8_t f_160;
    uint8_t f_161;
    uint8_t f_162;
    NoCopyPad<5> _tail;
};
static_assert(sizeof(SC_140abb5c0_rmA) == 168);
extern "C" SC_140abb5c0_rmA* rng_ucopy_140abb5c0_rmA(MoveIt<SC_140abb5c0_rmA> first, MoveIt<SC_140abb5c0_rmA> last, SC_140abb5c0_rmA* dst) noexcept { for (; first != last; ++first, ++dst) { if (dst) ::new (static_cast<void*>(dst)) SC_140abb5c0_rmA(*first); } return dst; }

#pragma pack(push, 1)
struct SC_140abc660_rmP {
    uint8_t f_0;
    NoCopyPad<7> _p1;
    ExtCP<0, 120> f_8;
};
#pragma pack(pop)
static_assert(sizeof(SC_140abc660_rmP) == 128);
extern "C" SC_140abc660_rmP* rng_ucopy_140abc660_rmP(MoveIt<SC_140abc660_rmP> first, MoveIt<SC_140abc660_rmP> last, SC_140abc660_rmP* dst) noexcept { for (; first != last; ++first, ++dst) { if (dst) ::new (static_cast<void*>(dst)) SC_140abc660_rmP(*first); } return dst; }

#pragma pack(push, 1)
struct SC_140abc870_rmP {
    uint32_t f_0;
    uint32_t f_4;
    uint32_t f_8;
    uint8_t f_12;
    uint8_t f_13;
    uint8_t f_14;
    NoCopyPad<1> _p15;
    ExtCP<0, 120> f_16;
};
#pragma pack(pop)
static_assert(sizeof(SC_140abc870_rmP) == 136);
extern "C" SC_140abc870_rmP* rng_ucopy_140abc870_rmP(MoveIt<SC_140abc870_rmP> first, MoveIt<SC_140abc870_rmP> last, SC_140abc870_rmP* dst) noexcept { for (; first != last; ++first, ++dst) { if (dst) ::new (static_cast<void*>(dst)) SC_140abc870_rmP(*first); } return dst; }

#pragma pack(push, 1)
struct SC_140abdfb0_rbP {
    uint32_t f_0;
    uint32_t f_4;
    ExtCP<0, 120> f_8;
    uint32_t f_128;
    NoCopyPad<4> _p132;
    uint64_t f_136;
    uint64_t f_144;
    uint64_t f_152;
    uint32_t f_160;
    uint8_t f_164;
    NoCopyPad<3> _p165;
    uint32_t f_168;
    NoCopyPad<4> _tail;
};
#pragma pack(pop)
static_assert(sizeof(SC_140abdfb0_rbP) == 176);
extern "C" SC_140abdfb0_rbP* rng_ucopy_140abdfb0_rbP(const SC_140abdfb0_rbP* first, const SC_140abdfb0_rbP* last, SC_140abdfb0_rbP* dst) noexcept { for (; first != last; ++dst, ++first) { if (dst) ::new (static_cast<void*>(dst)) SC_140abdfb0_rbP(*first); } return dst; }

#pragma pack(push, 1)
struct SC_140abeba0_rbP {
    uint32_t f_0;
    uint32_t f_4;
    uint32_t f_8;
    uint32_t f_12;
    uint32_t f_16;
    uint8_t f_20;
    NoCopyPad<3> _p21;
    ExtCP<0, 21512> f_24;
};
#pragma pack(pop)
static_assert(sizeof(SC_140abeba0_rbP) == 21536);
extern "C" SC_140abeba0_rbP* rng_ucopy_140abeba0_rbP(const SC_140abeba0_rbP* first, const SC_140abeba0_rbP* last, SC_140abeba0_rbP* dst) noexcept { for (; first != last; ++dst, ++first) { if (dst) ::new (static_cast<void*>(dst)) SC_140abeba0_rbP(*first); } return dst; }

struct SC_140abfcf0_rbA {
    uint8_t f_0;
    NoCopyPad<7> _p1;
    ExtCP<0, 120> f_8;
};
static_assert(sizeof(SC_140abfcf0_rbA) == 128);
extern "C" SC_140abfcf0_rbA* rng_ucopy_140abfcf0_rbA(const SC_140abfcf0_rbA* first, const SC_140abfcf0_rbA* last, SC_140abfcf0_rbA* dst) noexcept { for (; first != last; ++dst, ++first) { if (dst) ::new (static_cast<void*>(dst)) SC_140abfcf0_rbA(*first); } return dst; }

struct SC_140abfe40_rbA {
    uint32_t f_0;
    uint32_t f_4;
    uint32_t f_8;
    uint8_t f_12;
    uint8_t f_13;
    uint8_t f_14;
    NoCopyPad<1> _p15;
    ExtCP<0, 120> f_16;
};
static_assert(sizeof(SC_140abfe40_rbA) == 136);
extern "C" SC_140abfe40_rbA* rng_ucopy_140abfe40_rbA(const SC_140abfe40_rbA* first, const SC_140abfe40_rbA* last, SC_140abfe40_rbA* dst) noexcept { for (; first != last; ++dst, ++first) { if (dst) ::new (static_cast<void*>(dst)) SC_140abfe40_rbA(*first); } return dst; }

struct SC_140ac0f00_rbA {
    uint32_t f_0;
    uint32_t f_4;
    ExtCP<0, 120> f_8;
    uint32_t f_128;
    NoCopyPad<4> _p132;
    uint64_t f_136;
    uint64_t f_144;
    uint64_t f_152;
    uint32_t f_160;
    uint8_t f_164;
    NoCopyPad<3> _p165;
    uint32_t f_168;
    NoCopyPad<4> _tail;
};
static_assert(sizeof(SC_140ac0f00_rbA) == 176);
extern "C" SC_140ac0f00_rbA* rng_assign_140ac0f00_rbA(const SC_140ac0f00_rbA* first, const SC_140ac0f00_rbA* last, SC_140ac0f00_rbA* dst) noexcept { for (; first != last; ++dst, ++first) *dst = *first; return dst; }

#pragma pack(push, 1)
struct SC_140ac11a0_rbP {
    P16 f_0;
    uint8_t f_16;
    NoCopyPad<3> _p17;
    uint32_t f_20;
    uint16_t f_24;
    uint16_t f_26;
    uint32_t f_28;
    uint32_t f_32;
    uint32_t f_36;
    uint32_t f_40;
    NoCopyPad<4> _p44;
    ExtCP<0, 24> f_48;
    ExtCP<1, 24> f_72;
    ExtCP<2, 24> f_96;
};
#pragma pack(pop)
static_assert(sizeof(SC_140ac11a0_rbP) == 120);
extern "C" SC_140ac11a0_rbP* rng_assign_140ac11a0_rbP(const SC_140ac11a0_rbP* first, const SC_140ac11a0_rbP* last, SC_140ac11a0_rbP* dst) noexcept { for (; first != last; ++dst, ++first) *dst = *first; return dst; }

#pragma pack(push, 1)
struct SC_140ac14b0_rbP {
    uint32_t f_0;
    uint8_t f_4;
    NoCopyPad<3> _p5;
    uint32_t f_8;
    uint32_t f_12;
    uint32_t f_16;
    uint32_t f_20;
    uint8_t f_24;
    NoCopyPad<3> _p25;
    uint64_t f_28;
    NoCopyPad<4> _p36;
    ExtCP<0, 21512> f_40;
};
#pragma pack(pop)
static_assert(sizeof(SC_140ac14b0_rbP) == 21552);
extern "C" SC_140ac14b0_rbP* rng_assign_140ac14b0_rbP(const SC_140ac14b0_rbP* first, const SC_140ac14b0_rbP* last, SC_140ac14b0_rbP* dst) noexcept { for (; first != last; ++dst, ++first) *dst = *first; return dst; }

struct SC_140ac1600_rbA {
    uint32_t f_0;
    NoCopyPad<4> _p4;
    uint64_t f_8;
    uint64_t f_16;
    ExtCP<0, 24> f_24;
    uint8_t f_48;
    NoCopyPad<3> _p49;
    uint32_t f_52;
    uint32_t f_56;
    NoCopyPad<4> _p60;
    ExtCP<1, 21512> f_64;
    ExtCP<2, 24> f_21576;
    uint32_t f_21600;
    NoCopyPad<4> _tail;
};
static_assert(sizeof(SC_140ac1600_rbA) == 21608);
extern "C" SC_140ac1600_rbA* rng_assign_140ac1600_rbA(const SC_140ac1600_rbA* first, const SC_140ac1600_rbA* last, SC_140ac1600_rbA* dst) noexcept { for (; first != last; ++dst, ++first) *dst = *first; return dst; }

struct SC_140ac17b0_rbA {
    uint32_t f_0;
    uint32_t f_4;
    uint32_t f_8;
    uint32_t f_12;
    uint32_t f_16;
    uint8_t f_20;
    NoCopyPad<3> _p21;
    ExtCP<0, 21512> f_24;
};
static_assert(sizeof(SC_140ac17b0_rbA) == 21536);
extern "C" SC_140ac17b0_rbA* rng_assign_140ac17b0_rbA(const SC_140ac17b0_rbA* first, const SC_140ac17b0_rbA* last, SC_140ac17b0_rbA* dst) noexcept { for (; first != last; ++dst, ++first) *dst = *first; return dst; }

struct SC_140ac19f0_rbA {
    P16A f_0;
    uint16_t f_16;
    uint16_t f_18;
    uint16_t f_20;
    NoCopyPad<2> _p22;
    uint64_t f_24;
    uint32_t f_32;
    uint32_t f_36;
    uint8_t f_40;
    NoCopyPad<7> _p41;
    uint64_t f_48;
    uint8_t f_56;
    NoCopyPad<7> _p57;
    ExtCP<0, 24> f_64;
};
static_assert(sizeof(SC_140ac19f0_rbA) == 88);
extern "C" SC_140ac19f0_rbA* rng_assign_140ac19f0_rbA(const SC_140ac19f0_rbA* first, const SC_140ac19f0_rbA* last, SC_140ac19f0_rbA* dst) noexcept { for (; first != last; ++dst, ++first) *dst = *first; return dst; }

struct SC_140ac1a90_rbA {
    P16A f_0;
    ExtCP<0, 120> f_16;
    uint8_t f_136;
    uint8_t f_137;
    NoCopyPad<6> _p138;
    ExtCP<1, 24> f_144;
    ExtCP<2, 24> f_168;
    ExtCP<3, 24> f_192;
    ExtCP<4, 24> f_216;
};
static_assert(sizeof(SC_140ac1a90_rbA) == 240);
extern "C" SC_140ac1a90_rbA* rng_assign_140ac1a90_rbA(const SC_140ac1a90_rbA* first, const SC_140ac1a90_rbA* last, SC_140ac1a90_rbA* dst) noexcept { for (; first != last; ++dst, ++first) *dst = *first; return dst; }

struct SC_140ac1b60_rbA {
    uint8_t f_0;
    NoCopyPad<3> _p1;
    uint32_t f_4;
    ExtCP<0, 120> f_8;
    ExtCP<1, 24> f_128;
    ExtCP<2, 24> f_152;
    uint32_t f_176;
    uint32_t f_180;
    uint32_t f_184;
    uint32_t f_188;
    uint8_t f_192;
    NoCopyPad<7> _tail;
};
static_assert(sizeof(SC_140ac1b60_rbA) == 200);
extern "C" SC_140ac1b60_rbA* rng_assign_140ac1b60_rbA(const SC_140ac1b60_rbA* first, const SC_140ac1b60_rbA* last, SC_140ac1b60_rbA* dst) noexcept { for (; first != last; ++dst, ++first) *dst = *first; return dst; }

struct SC_140ac2110_rbA {
    uint32_t f_0;
    uint32_t f_4;
    ExtCP<0, 120> f_8;
    uint32_t f_128;
    NoCopyPad<4> _p132;
    uint64_t f_136;
    uint32_t f_144;
    uint32_t f_148;
    uint32_t f_152;
    uint32_t f_156;
    uint8_t f_160;
    uint8_t f_161;
    uint8_t f_162;
    NoCopyPad<5> _tail;
};
static_assert(sizeof(SC_140ac2110_rbA) == 168);
extern "C" SC_140ac2110_rbA* rng_assign_140ac2110_rbA(const SC_140ac2110_rbA* first, const SC_140ac2110_rbA* last, SC_140ac2110_rbA* dst) noexcept { for (; first != last; ++dst, ++first) *dst = *first; return dst; }

struct SC_140ac25b0_rbA {
    uint32_t f_0;
    uint32_t f_4;
    uint32_t f_8;
    uint32_t f_12;
    ExtCP<0, 24> f_16;
};
static_assert(sizeof(SC_140ac25b0_rbA) == 40);
extern "C" SC_140ac25b0_rbA* rng_assign_140ac25b0_rbA(const SC_140ac25b0_rbA* first, const SC_140ac25b0_rbA* last, SC_140ac25b0_rbA* dst) noexcept { for (; first != last; ++dst, ++first) *dst = *first; return dst; }

struct SC_140ac26e0_rbA {
    uint32_t f_0;
    uint32_t f_4;
    uint32_t f_8;
    uint32_t f_12;
    ExtCP<0, 24> f_16;
};
static_assert(sizeof(SC_140ac26e0_rbA) == 40);
extern "C" SC_140ac26e0_rbA* rng_assign_140ac26e0_rbA(const SC_140ac26e0_rbA* first, const SC_140ac26e0_rbA* last, SC_140ac26e0_rbA* dst) noexcept { for (; first != last; ++dst, ++first) *dst = *first; return dst; }

struct SC_140ac2900_rbA {
    uint32_t f_0;
    uint32_t f_4;
    uint32_t f_8;
    uint8_t f_12;
    NoCopyPad<3> _p13;
    uint32_t f_16;
    uint8_t f_20;
    NoCopyPad<3> _p21;
    ExtCP<0, 24> f_24;
};
static_assert(sizeof(SC_140ac2900_rbA) == 48);
extern "C" SC_140ac2900_rbA* rng_assign_140ac2900_rbA(const SC_140ac2900_rbA* first, const SC_140ac2900_rbA* last, SC_140ac2900_rbA* dst) noexcept { for (; first != last; ++dst, ++first) *dst = *first; return dst; }

struct SC_140ac2b40_rbA {
    uint64_t f_0;
    uint32_t f_8;
    NoCopyPad<4> _p12;
    uint64_t f_16;
    uint64_t f_24;
    uint64_t f_32;
    uint64_t f_40;
    uint64_t f_48;
    uint32_t f_56;
    uint32_t f_60;
    uint32_t f_64;
    NoCopyPad<4> _p68;
    ExtCP<0, 24> f_72;
    ExtCP<1, 24> f_96;
    ExtCP<2, 24> f_120;
};
static_assert(sizeof(SC_140ac2b40_rbA) == 144);
extern "C" SC_140ac2b40_rbA* rng_assign_140ac2b40_rbA(const SC_140ac2b40_rbA* first, const SC_140ac2b40_rbA* last, SC_140ac2b40_rbA* dst) noexcept { for (; first != last; ++dst, ++first) *dst = *first; return dst; }

struct SC_140ac2c10_rbA {
    uint8_t f_0;
    NoCopyPad<7> _p1;
    ExtCP<0, 120> f_8;
};
static_assert(sizeof(SC_140ac2c10_rbA) == 128);
extern "C" SC_140ac2c10_rbA* rng_assign_140ac2c10_rbA(const SC_140ac2c10_rbA* first, const SC_140ac2c10_rbA* last, SC_140ac2c10_rbA* dst) noexcept { for (; first != last; ++dst, ++first) *dst = *first; return dst; }

struct SC_140ac2c70_rbA {
    uint32_t f_0;
    uint32_t f_4;
    ExtCP<0, 24> f_8;
    ExtCP<1, 24> f_32;
    ExtCP<2, 24> f_56;
};
static_assert(sizeof(SC_140ac2c70_rbA) == 80);
extern "C" SC_140ac2c70_rbA* rng_assign_140ac2c70_rbA(const SC_140ac2c70_rbA* first, const SC_140ac2c70_rbA* last, SC_140ac2c70_rbA* dst) noexcept { for (; first != last; ++dst, ++first) *dst = *first; return dst; }

struct SC_140ac2db0_rbA {
    uint32_t f_0;
    uint32_t f_4;
    uint32_t f_8;
    uint8_t f_12;
    uint8_t f_13;
    uint8_t f_14;
    NoCopyPad<1> _p15;
    ExtCP<0, 120> f_16;
};
static_assert(sizeof(SC_140ac2db0_rbA) == 136);
extern "C" SC_140ac2db0_rbA* rng_assign_140ac2db0_rbA(const SC_140ac2db0_rbA* first, const SC_140ac2db0_rbA* last, SC_140ac2db0_rbA* dst) noexcept { for (; first != last; ++dst, ++first) *dst = *first; return dst; }

#pragma pack(push, 1)
struct SC_140ac2f90_rbP {
    uint32_t f_0;
    uint16_t f_4;
    NoCopyPad<2> _p6;
    uint32_t f_8;
    NoCopyPad<4> _p12;
    ExtCP<0, 24> f_16;
};
#pragma pack(pop)
static_assert(sizeof(SC_140ac2f90_rbP) == 40);
extern "C" SC_140ac2f90_rbP* rng_assign_140ac2f90_rbP(const SC_140ac2f90_rbP* first, const SC_140ac2f90_rbP* last, SC_140ac2f90_rbP* dst) noexcept { for (; first != last; ++dst, ++first) *dst = *first; return dst; }

#pragma pack(push, 1)
struct SC_140ac3000_rbP {
    uint32_t f_0;
    uint16_t f_4;
    uint16_t f_6;
    uint16_t f_8;
    uint8_t f_10;
    uint8_t f_11;
    uint8_t f_12;
    NoCopyPad<3> _p13;
    ExtCP<0, 24> f_16;
};
#pragma pack(pop)
static_assert(sizeof(SC_140ac3000_rbP) == 40);
extern "C" SC_140ac3000_rbP* rng_assign_140ac3000_rbP(const SC_140ac3000_rbP* first, const SC_140ac3000_rbP* last, SC_140ac3000_rbP* dst) noexcept { for (; first != last; ++dst, ++first) *dst = *first; return dst; }

#pragma pack(push, 1)
struct SC_140ac3160_rbP {
    P16 f_0;
    uint32_t f_16;
    uint32_t f_20;
    uint32_t f_24;
    uint16_t f_28;
    uint16_t f_30;
    uint32_t f_32;
    uint32_t f_36;
    uint32_t f_40;
    uint32_t f_44;
    uint32_t f_48;
    uint16_t f_52;
    uint16_t f_54;
    uint8_t f_56;
    uint8_t f_57;
    uint8_t f_58;
    uint8_t f_59;
    uint8_t f_60;
    uint8_t f_61;
    uint8_t f_62;
    uint8_t f_63;
    uint8_t f_64;
    uint8_t f_65;
    uint8_t f_66;
    uint8_t f_67;
    uint8_t f_68;
    uint8_t f_69;
    uint8_t f_70;
    uint8_t f_71;
    uint8_t f_72;
    uint8_t f_73;
    uint8_t f_74;
    uint8_t f_75;
    uint8_t f_76;
    uint8_t f_77;
    uint8_t f_78;
    uint8_t f_79;
    uint8_t f_80;
    uint8_t f_81;
    uint8_t f_82;
    uint8_t f_83;
    uint8_t f_84;
    uint8_t f_85;
    uint8_t f_86;
    uint8_t f_87;
    uint8_t f_88;
    uint8_t f_89;
    uint8_t f_90;
    uint8_t f_91;
    uint8_t f_92;
    uint8_t f_93;
    uint8_t f_94;
    uint8_t f_95;
    uint8_t f_96;
    uint8_t f_97;
    uint8_t f_98;
    uint8_t f_99;
    uint8_t f_100;
    uint8_t f_101;
    uint8_t f_102;
    uint8_t f_103;
    uint8_t f_104;
    uint8_t f_105;
    uint8_t f_106;
    uint8_t f_107;
    uint8_t f_108;
    uint8_t f_109;
    uint8_t f_110;
    uint8_t f_111;
    uint8_t f_112;
    uint8_t f_113;
    uint8_t f_114;
    uint8_t f_115;
    uint8_t f_116;
    uint8_t f_117;
    uint8_t f_118;
    uint8_t f_119;
    uint8_t f_120;
    uint8_t f_121;
    NoCopyPad<6> _p122;
    ExtCP<0, 24> f_128;
    ExtCP<1, 24> f_152;
    ExtCP<2, 24> f_176;
};
#pragma pack(pop)
static_assert(sizeof(SC_140ac3160_rbP) == 200);
extern "C" SC_140ac3160_rbP* rng_assign_140ac3160_rbP(const SC_140ac3160_rbP* first, const SC_140ac3160_rbP* last, SC_140ac3160_rbP* dst) noexcept { for (; first != last; ++dst, ++first) *dst = *first; return dst; }

#pragma pack(push, 1)
struct SC_140ac3420_rbP {
    P16 f_0;
    uint32_t f_16;
    NoCopyPad<4> _p20;
    ExtCP<0, 80> f_24;
    ExtCP<1, 24> f_104;
};
#pragma pack(pop)
static_assert(sizeof(SC_140ac3420_rbP) == 128);
extern "C" SC_140ac3420_rbP* rng_assign_140ac3420_rbP(const SC_140ac3420_rbP* first, const SC_140ac3420_rbP* last, SC_140ac3420_rbP* dst) noexcept { for (; first != last; ++dst, ++first) *dst = *first; return dst; }

#pragma pack(push, 1)
struct SC_140ac35a0_rbP {
    uint8_t f_0;
    NoCopyPad<7> _p1;
    ExtCP<0, 72> f_8;
};
#pragma pack(pop)
static_assert(sizeof(SC_140ac35a0_rbP) == 80);
extern "C" SC_140ac35a0_rbP* rng_assign_140ac35a0_rbP(const SC_140ac35a0_rbP* first, const SC_140ac35a0_rbP* last, SC_140ac35a0_rbP* dst) noexcept { for (; first != last; ++dst, ++first) *dst = *first; return dst; }

#pragma pack(push, 1)
struct SC_140ac3c80_rbP {
    uint32_t f_0;
    NoCopyPad<4> _p4;
    ExtCP<0, 24> f_8;
    ExtCP<1, 24> f_32;
};
#pragma pack(pop)
static_assert(sizeof(SC_140ac3c80_rbP) == 56);
extern "C" SC_140ac3c80_rbP* rng_assign_140ac3c80_rbP(const SC_140ac3c80_rbP* first, const SC_140ac3c80_rbP* last, SC_140ac3c80_rbP* dst) noexcept { for (; first != last; ++dst, ++first) *dst = *first; return dst; }

#pragma pack(push, 1)
struct SC_140ac41a0_rbP {
    uint32_t f_0;
    uint32_t f_4;
    uint32_t f_8;
    uint32_t f_12;
    uint64_t f_16;
    uint64_t f_24;
    uint32_t f_32;
    uint32_t f_36;
    ExtCP<0, 24> f_40;
    ExtCP<1, 24> f_64;
    ExtCP<2, 24> f_88;
};
#pragma pack(pop)
static_assert(sizeof(SC_140ac41a0_rbP) == 112);
extern "C" SC_140ac41a0_rbP* rng_assign_140ac41a0_rbP(const SC_140ac41a0_rbP* first, const SC_140ac41a0_rbP* last, SC_140ac41a0_rbP* dst) noexcept { for (; first != last; ++dst, ++first) *dst = *first; return dst; }

#pragma pack(push, 1)
struct SC_140ac42c0_rbP {
    uint32_t f_0;
    uint32_t f_4;
    uint32_t f_8;
    uint32_t f_12;
    uint32_t f_16;
    uint32_t f_20;
    uint32_t f_24;
    uint32_t f_28;
    ExtCP<0, 24> f_32;
};
#pragma pack(pop)
static_assert(sizeof(SC_140ac42c0_rbP) == 56);
extern "C" SC_140ac42c0_rbP* rng_assign_140ac42c0_rbP(const SC_140ac42c0_rbP* first, const SC_140ac42c0_rbP* last, SC_140ac42c0_rbP* dst) noexcept { for (; first != last; ++dst, ++first) *dst = *first; return dst; }

#pragma pack(push, 1)
struct SC_140ac44c0_rbP {
    P16 f_0;
    uint32_t f_16;
    NoCopyPad<4> _p20;
    ExtCP<0, 24> f_24;
    uint32_t f_48;
    NoCopyPad<4> _p52;
    uint64_t f_56;
};
#pragma pack(pop)
static_assert(sizeof(SC_140ac44c0_rbP) == 64);
extern "C" SC_140ac44c0_rbP* rng_assign_140ac44c0_rbP(const SC_140ac44c0_rbP* first, const SC_140ac44c0_rbP* last, SC_140ac44c0_rbP* dst) noexcept { for (; first != last; ++dst, ++first) *dst = *first; return dst; }

#pragma pack(push, 1)
struct SC_140ac5160_rbP {
    uint32_t f_0;
    uint32_t f_4;
    ExtCP<0, 120> f_8;
    uint32_t f_128;
    NoCopyPad<4> _p132;
    uint64_t f_136;
    uint64_t f_144;
    uint64_t f_152;
    uint32_t f_160;
    uint8_t f_164;
    NoCopyPad<3> _p165;
    uint32_t f_168;
    NoCopyPad<4> _tail;
};
#pragma pack(pop)
static_assert(sizeof(SC_140ac5160_rbP) == 176);
extern "C" SC_140ac5160_rbP* rng_assign_140ac5160_rbP(const SC_140ac5160_rbP* first, const SC_140ac5160_rbP* last, SC_140ac5160_rbP* dst) noexcept { for (; first != last; ++dst, ++first) *dst = *first; return dst; }

#pragma pack(push, 1)
struct SC_140ac6010_rbP {
    uint32_t f_0;
    uint32_t f_4;
    uint32_t f_8;
    uint32_t f_12;
    uint32_t f_16;
    uint8_t f_20;
    NoCopyPad<3> _p21;
    ExtCP<0, 21512> f_24;
};
#pragma pack(pop)
static_assert(sizeof(SC_140ac6010_rbP) == 21536);
extern "C" SC_140ac6010_rbP* rng_assign_140ac6010_rbP(const SC_140ac6010_rbP* first, const SC_140ac6010_rbP* last, SC_140ac6010_rbP* dst) noexcept { for (; first != last; ++dst, ++first) *dst = *first; return dst; }

#pragma pack(push, 1)
struct SC_140ac68d0_rbP {
    uint32_t f_0;
    uint32_t f_4;
    ExtCP<0, 120> f_8;
    uint32_t f_128;
    NoCopyPad<4> _p132;
    uint64_t f_136;
    uint32_t f_144;
    uint32_t f_148;
    uint32_t f_152;
    uint32_t f_156;
    uint8_t f_160;
    uint8_t f_161;
    uint8_t f_162;
    NoCopyPad<5> _tail;
};
#pragma pack(pop)
static_assert(sizeof(SC_140ac68d0_rbP) == 168);
extern "C" SC_140ac68d0_rbP* rng_assign_140ac68d0_rbP(const SC_140ac68d0_rbP* first, const SC_140ac68d0_rbP* last, SC_140ac68d0_rbP* dst) noexcept { for (; first != last; ++dst, ++first) *dst = *first; return dst; }

#pragma pack(push, 1)
struct SC_140ac6c20_rbP {
    uint32_t f_0;
    uint32_t f_4;
    uint32_t f_8;
    uint32_t f_12;
    ExtCP<0, 24> f_16;
};
#pragma pack(pop)
static_assert(sizeof(SC_140ac6c20_rbP) == 40);
extern "C" SC_140ac6c20_rbP* rng_assign_140ac6c20_rbP(const SC_140ac6c20_rbP* first, const SC_140ac6c20_rbP* last, SC_140ac6c20_rbP* dst) noexcept { for (; first != last; ++dst, ++first) *dst = *first; return dst; }

#pragma pack(push, 1)
struct SC_140ac6de0_rbP {
    ExtSelfAssign<24> f_0;
};
#pragma pack(pop)
static_assert(sizeof(SC_140ac6de0_rbP) == 24);
extern "C" SC_140ac6de0_rbP* rng_assign_140ac6de0_rbP(const SC_140ac6de0_rbP* first, const SC_140ac6de0_rbP* last, SC_140ac6de0_rbP* dst) noexcept { for (; first != last; ++dst, ++first) *dst = *first; return dst; }

#pragma pack(push, 1)
struct SC_140ac6fb0_rbP {
    uint8_t f_0;
    NoCopyPad<7> _p1;
    ExtCP<0, 120> f_8;
};
#pragma pack(pop)
static_assert(sizeof(SC_140ac6fb0_rbP) == 128);
extern "C" SC_140ac6fb0_rbP* rng_assign_140ac6fb0_rbP(const SC_140ac6fb0_rbP* first, const SC_140ac6fb0_rbP* last, SC_140ac6fb0_rbP* dst) noexcept { for (; first != last; ++dst, ++first) *dst = *first; return dst; }

#pragma pack(push, 1)
struct SC_140ac7100_rbP {
    uint32_t f_0;
    uint32_t f_4;
    uint32_t f_8;
    uint8_t f_12;
    uint8_t f_13;
    uint8_t f_14;
    NoCopyPad<1> _p15;
    ExtCP<0, 120> f_16;
};
#pragma pack(pop)
static_assert(sizeof(SC_140ac7100_rbP) == 136);
extern "C" SC_140ac7100_rbP* rng_assign_140ac7100_rbP(const SC_140ac7100_rbP* first, const SC_140ac7100_rbP* last, SC_140ac7100_rbP* dst) noexcept { for (; first != last; ++dst, ++first) *dst = *first; return dst; }

#pragma pack(push, 1)
struct SC_140ac7ce0_rbP {
    uint8_t f_0;
    NoCopyPad<7> _p1;
    ExtCP<0, 120> f_8;
    uint32_t f_128;
    NoCopyPad<4> _p132;
    P16 f_136;
    ExtCP<1, 72> f_152;
};
#pragma pack(pop)
static_assert(sizeof(SC_140ac7ce0_rbP) == 224);
extern "C" SC_140ac7ce0_rbP* rng_assign_140ac7ce0_rbP(const SC_140ac7ce0_rbP* first, const SC_140ac7ce0_rbP* last, SC_140ac7ce0_rbP* dst) noexcept { for (; first != last; ++dst, ++first) *dst = *first; return dst; }

#pragma pack(push, 1)
struct SC_140b82170_rbP {
    ExtCP<0, 120> f_0;
    uint32_t f_120;
    NoCopyPad<4> _tail;
};
#pragma pack(pop)
static_assert(sizeof(SC_140b82170_rbP) == 128);
extern "C" SC_140b82170_rbP* rng_ucopy_140b82170_rbP(const SC_140b82170_rbP* first, const SC_140b82170_rbP* last, SC_140b82170_rbP* dst) noexcept { for (; first != last; ++dst, ++first) { if (dst) ::new (static_cast<void*>(dst)) SC_140b82170_rbP(*first); } return dst; }

#pragma pack(push, 1)
struct SC_140b821d0_rbP {
    P16 f_0;
    ExtCP<0, 24> f_16;
};
#pragma pack(pop)
static_assert(sizeof(SC_140b821d0_rbP) == 40);
extern "C" SC_140b821d0_rbP* rng_ucopy_140b821d0_rbP(const SC_140b821d0_rbP* first, const SC_140b821d0_rbP* last, SC_140b821d0_rbP* dst) noexcept { for (; first != last; ++dst, ++first) { if (dst) ::new (static_cast<void*>(dst)) SC_140b821d0_rbP(*first); } return dst; }

#pragma pack(push, 1)
struct SC_140b82dc0_rmP {
    uint32_t f_0;
    NoCopyPad<4> _p4;
    ExtCP<0, 112> f_8;
};
#pragma pack(pop)
static_assert(sizeof(SC_140b82dc0_rmP) == 120);
extern "C" SC_140b82dc0_rmP* rng_ucopy_140b82dc0_rmP(MoveIt<SC_140b82dc0_rmP> first, MoveIt<SC_140b82dc0_rmP> last, SC_140b82dc0_rmP* dst) noexcept { for (; first != last; ++first, ++dst) { if (dst) ::new (static_cast<void*>(dst)) SC_140b82dc0_rmP(*first); } return dst; }

#pragma pack(push, 1)
struct SC_140b82e20_rmP {
    ExtCP<0, 120> f_0;
    uint32_t f_120;
    NoCopyPad<4> _tail;
};
#pragma pack(pop)
static_assert(sizeof(SC_140b82e20_rmP) == 128);
extern "C" SC_140b82e20_rmP* rng_ucopy_140b82e20_rmP(MoveIt<SC_140b82e20_rmP> first, MoveIt<SC_140b82e20_rmP> last, SC_140b82e20_rmP* dst) noexcept { for (; first != last; ++first, ++dst) { if (dst) ::new (static_cast<void*>(dst)) SC_140b82e20_rmP(*first); } return dst; }

#pragma pack(push, 1)
struct SC_140b84090_rbP {
    ExtCP<0, 120> f_0;
    uint32_t f_120;
    NoCopyPad<4> _tail;
};
#pragma pack(pop)
static_assert(sizeof(SC_140b84090_rbP) == 128);
extern "C" SC_140b84090_rbP* rng_ucopy_140b84090_rbP(const SC_140b84090_rbP* first, const SC_140b84090_rbP* last, SC_140b84090_rbP* dst) noexcept { for (; first != last; ++dst, ++first) { if (dst) ::new (static_cast<void*>(dst)) SC_140b84090_rbP(*first); } return dst; }

#pragma pack(push, 1)
struct SC_140b84700_rbP {
    uint32_t f_0;
    uint8_t f_4;
    NoCopyPad<3> _p5;
    uint32_t f_8;
    uint32_t f_12;
    uint32_t f_16;
    uint32_t f_20;
    uint8_t f_24;
    NoCopyPad<3> _p25;
    uint64_t f_28;
    NoCopyPad<4> _p36;
    ExtCP<0, 21512> f_40;
};
#pragma pack(pop)
static_assert(sizeof(SC_140b84700_rbP) == 21552);
extern "C" SC_140b84700_rbP* rng_assign_140b84700_rbP(const SC_140b84700_rbP* first, const SC_140b84700_rbP* last, SC_140b84700_rbP* dst) noexcept { for (; first != last; ++dst, ++first) *dst = *first; return dst; }

struct SC_140b84b70_rbA {
    ExtCP<0, 120> f_0;
    uint32_t f_120;
    NoCopyPad<4> _tail;
};
static_assert(sizeof(SC_140b84b70_rbA) == 128);
extern "C" SC_140b84b70_rbA* rng_assign_140b84b70_rbA(const SC_140b84b70_rbA* first, const SC_140b84b70_rbA* last, SC_140b84b70_rbA* dst) noexcept { for (; first != last; ++dst, ++first) *dst = *first; return dst; }

#pragma pack(push, 1)
struct SC_140bda550_raP {
    uint32_t f_0;
    uint32_t f_4;
    uint32_t f_8;
    uint64_t f_12;
    uint64_t f_20;
    NoCopyPad<4> _p28;
    P16 f_32;
    uint64_t f_48;
    ExtCP<0, 24> f_56;
    ExtCP<1, 24> f_80;
    ExtCP<2, 24> f_104;
};
#pragma pack(pop)
static_assert(sizeof(SC_140bda550_raP) == 128);
extern "C" SC_140bda550_raP* rng_assign_140bda550_raP(const SC_140bda550_raP* first, const SC_140bda550_raP* last, SC_140bda550_raP* dst) noexcept { for (; first != last; ++first, ++dst) *dst = *first; return dst; }

#pragma pack(push, 1)
struct SC_140bda5f0_rbP {
    uint32_t f_0;
    uint32_t f_4;
    uint32_t f_8;
    uint32_t f_12;
    uint32_t f_16;
    uint32_t f_20;
    uint32_t f_24;
    uint32_t f_28;
    uint32_t f_32;
    uint32_t f_36;
    uint32_t f_40;
    uint32_t f_44;
    ExtCP<0, 24> f_48;
    uint8_t f_72;
    NoCopyPad<7> _tail;
};
#pragma pack(pop)
static_assert(sizeof(SC_140bda5f0_rbP) == 80);
extern "C" SC_140bda5f0_rbP* rng_assign_140bda5f0_rbP(const SC_140bda5f0_rbP* first, const SC_140bda5f0_rbP* last, SC_140bda5f0_rbP* dst) noexcept { for (; first != last; ++dst, ++first) *dst = *first; return dst; }

#pragma pack(push, 1)
struct SC_140c30f00_rbP {
    uint32_t f_0;
    uint32_t f_4;
    ExtCP<0, 24> f_8;
    uint64_t f_32;
    uint32_t f_40;
    uint32_t f_44;
    uint64_t f_48;
};
#pragma pack(pop)
static_assert(sizeof(SC_140c30f00_rbP) == 56);
extern "C" SC_140c30f00_rbP* rng_assign_140c30f00_rbP(const SC_140c30f00_rbP* first, const SC_140c30f00_rbP* last, SC_140c30f00_rbP* dst) noexcept { for (; first != last; ++dst, ++first) *dst = *first; return dst; }

#pragma pack(push, 1)
struct SC_140c4df00_rmP {
    uint32_t f_0;
    uint8_t f_4;
    NoCopyPad<3> _p5;
    uint32_t f_8;
    uint32_t f_12;
    uint32_t f_16;
    uint32_t f_20;
    uint32_t f_24;
    uint32_t f_28;
    uint32_t f_32;
    uint32_t f_36;
    uint32_t f_40;
    uint32_t f_44;
    uint32_t f_48;
    uint32_t f_52;
    uint32_t f_56;
    NoCopyPad<4> _p60;
    ExtCP<0, 200> f_64;
    uint32_t f_264;
    uint32_t f_268;
};
#pragma pack(pop)
static_assert(sizeof(SC_140c4df00_rmP) == 272);
extern "C" SC_140c4df00_rmP* rng_ucopy_140c4df00_rmP(MoveIt<SC_140c4df00_rmP> first, MoveIt<SC_140c4df00_rmP> last, SC_140c4df00_rmP* dst) noexcept { for (; first != last; ++first, ++dst) { if (dst) ::new (static_cast<void*>(dst)) SC_140c4df00_rmP(*first); } return dst; }

#pragma pack(push, 1)
struct SC_140c7d540_rmP {
    ExtCP<0, 3216> f_0;
};
#pragma pack(pop)
static_assert(sizeof(SC_140c7d540_rmP) == 3216);
extern "C" SC_140c7d540_rmP* rng_ucopy_140c7d540_rmP(MoveIt<SC_140c7d540_rmP> first, MoveIt<SC_140c7d540_rmP> last, SC_140c7d540_rmP* dst) noexcept { for (; first != last; ++first, ++dst) { if (dst) ::new (static_cast<void*>(dst)) SC_140c7d540_rmP(*first); } return dst; }

#pragma pack(push, 1)
struct SC_140fb1fd0_rmP {
    uint32_t f_0;
    NoCopyPad<4> _p4;
    ExtCP<0, 40> f_8;
    ExtCP<1, 40> f_48;
    ExtCP<2, 40> f_88;
    uint8_t f_128;
    NoCopyPad<7> _tail;
};
#pragma pack(pop)
static_assert(sizeof(SC_140fb1fd0_rmP) == 136);
extern "C" SC_140fb1fd0_rmP* rng_ucopy_140fb1fd0_rmP(MoveIt<SC_140fb1fd0_rmP> first, MoveIt<SC_140fb1fd0_rmP> last, SC_140fb1fd0_rmP* dst) noexcept { for (; first != last; ++first, ++dst) { if (dst) ::new (static_cast<void*>(dst)) SC_140fb1fd0_rmP(*first); } return dst; }

#pragma pack(push, 1)
struct SC_140fb2060_rbP {
    uint32_t f_0;
    NoCopyPad<4> _p4;
    ExtCP<0, 40> f_8;
    ExtCP<1, 40> f_48;
    ExtCP<2, 40> f_88;
    uint8_t f_128;
    NoCopyPad<7> _tail;
};
#pragma pack(pop)
static_assert(sizeof(SC_140fb2060_rbP) == 136);
extern "C" SC_140fb2060_rbP* rng_ucopy_140fb2060_rbP(const SC_140fb2060_rbP* first, const SC_140fb2060_rbP* last, SC_140fb2060_rbP* dst) noexcept { for (; first != last; ++dst, ++first) { if (dst) ::new (static_cast<void*>(dst)) SC_140fb2060_rbP(*first); } return dst; }

#pragma pack(push, 1)
struct SD_140fff790 {
    BlzSV f_0;
    uint8_t _p24[16];
    BlzSV f_40;
    uint8_t _tail[24];
};
#pragma pack(pop)
static_assert(sizeof(SD_140fff790) == 88);
extern "C" void rng_destroy_140fff790(SD_140fff790* first, SD_140fff790* last) noexcept {
    for (SD_140fff790* p = first; p != last; ++p) p->~SD_140fff790();
}

#pragma pack(push, 1)
struct SC_140fff980_rmP {
    ExtCP<0, 40> f_0;
    ExtCP<1, 40> f_40;
    uint8_t f_80;
    uint8_t f_81;
    uint8_t f_82;
    NoCopyPad<5> _tail;
};
#pragma pack(pop)
static_assert(sizeof(SC_140fff980_rmP) == 88);
extern "C" SC_140fff980_rmP* rng_ucopy_140fff980_rmP(MoveIt<SC_140fff980_rmP> first, MoveIt<SC_140fff980_rmP> last, SC_140fff980_rmP* dst) noexcept { for (; first != last; ++first, ++dst) { if (dst) ::new (static_cast<void*>(dst)) SC_140fff980_rmP(*first); } return dst; }

#pragma pack(push, 1)
struct SC_140fffa00_rmP {
    uint32_t f_0;
    NoCopyPad<4> _p4;
    ExtCP<0, 40> f_8;
};
#pragma pack(pop)
static_assert(sizeof(SC_140fffa00_rmP) == 48);
extern "C" SC_140fffa00_rmP* rng_ucopy_140fffa00_rmP(MoveIt<SC_140fffa00_rmP> first, MoveIt<SC_140fffa00_rmP> last, SC_140fffa00_rmP* dst) noexcept { for (; first != last; ++first, ++dst) { if (dst) ::new (static_cast<void*>(dst)) SC_140fffa00_rmP(*first); } return dst; }

#pragma pack(push, 1)
struct SC_140fffa60_rbP {
    ExtCP<0, 40> f_0;
    ExtCP<1, 40> f_40;
    uint8_t f_80;
    uint8_t f_81;
    uint8_t f_82;
    NoCopyPad<5> _tail;
};
#pragma pack(pop)
static_assert(sizeof(SC_140fffa60_rbP) == 88);
extern "C" SC_140fffa60_rbP* rng_ucopy_140fffa60_rbP(const SC_140fffa60_rbP* first, const SC_140fffa60_rbP* last, SC_140fffa60_rbP* dst) noexcept { for (; first != last; ++dst, ++first) { if (dst) ::new (static_cast<void*>(dst)) SC_140fffa60_rbP(*first); } return dst; }

#pragma pack(push, 1)
struct SC_1411e7d50_rbP {
    BlzStrCP<40> f_0;
};
#pragma pack(pop)
static_assert(sizeof(SC_1411e7d50_rbP) == 40);
extern "C" SC_1411e7d50_rbP* rng_assign_1411e7d50_rbP(const SC_1411e7d50_rbP* first, const SC_1411e7d50_rbP* last, SC_1411e7d50_rbP* dst) noexcept { for (; first != last; ++dst, ++first) *dst = *first; return dst; }

struct SC_141630a30_rmA {
    uint32_t f_0;
    NoCopyPad<4> _p4;
    ExtCP<0, 40> f_8;
    uint32_t f_48;
    NoCopyPad<4> _tail;
};
static_assert(sizeof(SC_141630a30_rmA) == 56);
extern "C" SC_141630a30_rmA* rng_ucopy_141630a30_rmA(MoveIt<SC_141630a30_rmA> first, MoveIt<SC_141630a30_rmA> last, SC_141630a30_rmA* dst) noexcept { for (; first != last; ++first, ++dst) { if (dst) ::new (static_cast<void*>(dst)) SC_141630a30_rmA(*first); } return dst; }

struct SC_141630a90_rbA {
    uint32_t f_0;
    NoCopyPad<4> _p4;
    ExtCP<0, 40> f_8;
    uint32_t f_48;
    NoCopyPad<4> _tail;
};
static_assert(sizeof(SC_141630a90_rbA) == 56);
extern "C" SC_141630a90_rbA* rng_ucopy_141630a90_rbA(const SC_141630a90_rbA* first, const SC_141630a90_rbA* last, SC_141630a90_rbA* dst) noexcept { for (; first != last; ++dst, ++first) { if (dst) ::new (static_cast<void*>(dst)) SC_141630a90_rbA(*first); } return dst; }

struct SC_14166d450_rbA {
    uint32_t f_0;
    NoCopyPad<4> _p4;
    BlzStrCP<40> f_8;
};
static_assert(sizeof(SC_14166d450_rbA) == 48);
extern "C" SC_14166d450_rbA* rng_ucopy_14166d450_rbA(const SC_14166d450_rbA* first, const SC_14166d450_rbA* last, SC_14166d450_rbA* dst) noexcept { for (; first != last; ++dst, ++first) { if (dst) ::new (static_cast<void*>(dst)) SC_14166d450_rbA(*first); } return dst; }

struct SC_14166da90_rbA {
    uint32_t f_0;
    NoCopyPad<4> _p4;
    BlzStrCP<40> f_8;
};
static_assert(sizeof(SC_14166da90_rbA) == 48);
extern "C" SC_14166da90_rbA* rng_assign_14166da90_rbA(const SC_14166da90_rbA* first, const SC_14166da90_rbA* last, SC_14166da90_rbA* dst) noexcept { for (; first != last; ++dst, ++first) *dst = *first; return dst; }

struct SC_14167bc70_rbA {
    ExtCP<0, 120> f_0;
    uint32_t f_120;
    uint32_t f_124;
    ExtCP<1, 184> f_128;
    ExtCP<2, 120> f_312;
};
static_assert(sizeof(SC_14167bc70_rbA) == 432);
extern "C" SC_14167bc70_rbA* rng_ucopy_14167bc70_rbA(const SC_14167bc70_rbA* first, const SC_14167bc70_rbA* last, SC_14167bc70_rbA* dst) noexcept { for (; first != last; ++dst, ++first) { if (dst) ::new (static_cast<void*>(dst)) SC_14167bc70_rbA(*first); } return dst; }

struct SC_1416a09c0_rbA {
    ExtCP<0, 40> f_0;
    uint64_t f_40;
    uint64_t f_48;
    uint32_t f_56;
    NoCopyPad<4> _p60;
    uint64_t f_64;
    uint64_t f_72;
    P16A f_80;
    P16A f_96;
    uint32_t f_112;
    uint32_t f_116;
    uint32_t f_120;
    NoCopyPad<4> _tail;
};
static_assert(sizeof(SC_1416a09c0_rbA) == 128);
extern "C" SC_1416a09c0_rbA* rng_ucopy_1416a09c0_rbA(const SC_1416a09c0_rbA* first, const SC_1416a09c0_rbA* last, SC_1416a09c0_rbA* dst) noexcept { for (; first != last; ++dst, ++first) { if (dst) ::new (static_cast<void*>(dst)) SC_1416a09c0_rbA(*first); } return dst; }

#pragma pack(push, 1)
struct SD_1416f2eb0 {
    uint8_t _p0[24];
    BlzOpt<BlzSV, 16, 2> f_24;
    uint8_t _p65[11];
    BlzOptPod f_76;
    uint8_t _tail[3];
};
#pragma pack(pop)
static_assert(sizeof(SD_1416f2eb0) == 80);
extern "C" void rng_destroy_1416f2eb0(SD_1416f2eb0* first, SD_1416f2eb0* last) noexcept {
    for (SD_1416f2eb0* p = first; p != last; ++p) p->~SD_1416f2eb0();
}

#pragma pack(push, 1)
struct SC_1417497b0_rnP {
    ExtCP<0, 24> f_0;
    uint64_t f_24;
    uint32_t f_32;
    NoCopyPad<4> _tail;
};
#pragma pack(pop)
static_assert(sizeof(SC_1417497b0_rnP) == 40);
extern "C" SC_1417497b0_rnP* rng_ucopy_1417497b0_rnP(MoveIt<SC_1417497b0_rnP> first, MoveIt<SC_1417497b0_rnP> last, SC_1417497b0_rnP* dst) noexcept { for (; first != last; ++dst, ++first) { if (dst) ::new (static_cast<void*>(dst)) SC_1417497b0_rnP(*first); } return dst; }

#pragma pack(push, 1)
struct SC_141749810_rnP {
    ExtCP<0, 24> f_0;
    uint64_t f_24;
    uint32_t f_32;
    NoCopyPad<4> _tail;
};
#pragma pack(pop)
static_assert(sizeof(SC_141749810_rnP) == 40);
extern "C" SC_141749810_rnP* rng_ucopy_141749810_rnP(MoveIt<SC_141749810_rnP> first, MoveIt<SC_141749810_rnP> last, SC_141749810_rnP* dst) noexcept { for (; first != last; ++dst, ++first) { if (dst) ::new (static_cast<void*>(dst)) SC_141749810_rnP(*first); } return dst; }

struct SC_14179c7d0_raA {
    uint32_t f_0;
    NoCopyPad<4> _p4;
    uint64_t f_8;
    ExtCP<0, 40> f_16;
};
static_assert(sizeof(SC_14179c7d0_raA) == 56);
extern "C" SC_14179c7d0_raA* rng_ucopy_14179c7d0_raA(const SC_14179c7d0_raA* first, const SC_14179c7d0_raA* last, SC_14179c7d0_raA* dst) noexcept { for (; first != last; ++first, ++dst) { if (dst) ::new (static_cast<void*>(dst)) SC_14179c7d0_raA(*first); } return dst; }

#pragma pack(push, 1)
struct SC_1417b5600_raP {
    ExtCP<0, 40> f_0;
    ExtCP<1, 40> f_40;
    uint8_t f_80;
    NoCopyPad<3> _p81;
    uint32_t f_84;
    uint32_t f_88;
    NoCopyPad<4> _tail;
};
#pragma pack(pop)
static_assert(sizeof(SC_1417b5600_raP) == 96);
extern "C" SC_1417b5600_raP* rng_ucopy_1417b5600_raP(const SC_1417b5600_raP* first, const SC_1417b5600_raP* last, SC_1417b5600_raP* dst) noexcept { for (; first != last; ++first, ++dst) { if (dst) ::new (static_cast<void*>(dst)) SC_1417b5600_raP(*first); } return dst; }

#pragma pack(push, 1)
struct SC_1417dab20_raP {
    uint32_t f_0;
    uint32_t f_4;
    ExtCP<0, 40> f_8;
    uint32_t f_48;
    uint32_t f_52;
    uint8_t f_56;
    NoCopyPad<3> _p57;
    uint32_t f_60;
};
#pragma pack(pop)
static_assert(sizeof(SC_1417dab20_raP) == 64);
extern "C" SC_1417dab20_raP* rng_ucopy_1417dab20_raP(const SC_1417dab20_raP* first, const SC_1417dab20_raP* last, SC_1417dab20_raP* dst) noexcept { for (; first != last; ++first, ++dst) { if (dst) ::new (static_cast<void*>(dst)) SC_1417dab20_raP(*first); } return dst; }

#pragma pack(push, 1)
struct SD_1417ea140 {
    uint8_t _p0[8];
    BlzSV f_8;
    uint8_t _p32[16];
    BlzSV f_48;
    uint8_t _tail[16];
};
#pragma pack(pop)
static_assert(sizeof(SD_1417ea140) == 88);
extern "C" void rng_destroy_1417ea140(SD_1417ea140* first, SD_1417ea140* last) noexcept {
    for (SD_1417ea140* p = first; p != last; ++p) p->~SD_1417ea140();
}

#pragma pack(push, 1)
struct SC_1417ea620_raP {
    BlzStrCP<40> f_0;
    uint32_t f_40;
    uint8_t f_44;
    NoCopyPad<3> _p45;
    uint64_t f_48;
    uint64_t f_56;
    uint32_t f_64;
    uint8_t f_68;
    uint8_t f_69;
    uint8_t f_70;
    uint8_t f_71;
    ExtCP<0, 24> f_72;
};
#pragma pack(pop)
static_assert(sizeof(SC_1417ea620_raP) == 96);
extern "C" SC_1417ea620_raP* rng_assign_1417ea620_raP(const SC_1417ea620_raP* first, const SC_1417ea620_raP* last, SC_1417ea620_raP* dst) noexcept { for (; first != last; ++first, ++dst) *dst = *first; return dst; }

#pragma pack(push, 1)
struct SC_14186d760_raP {
    ExtCP<0, 40> f_0;
    uint32_t f_40;
    uint32_t f_44;
};
#pragma pack(pop)
static_assert(sizeof(SC_14186d760_raP) == 48);
extern "C" SC_14186d760_raP* rng_ucopy_14186d760_raP(const SC_14186d760_raP* first, const SC_14186d760_raP* last, SC_14186d760_raP* dst) noexcept { for (; first != last; ++first, ++dst) { if (dst) ::new (static_cast<void*>(dst)) SC_14186d760_raP(*first); } return dst; }

#pragma pack(push, 1)
struct SC_14186f600_raP {
    uint32_t f_0;
    uint8_t f_4;
    uint8_t f_5;
    uint8_t f_6;
    uint8_t f_7;
    uint8_t f_8;
    NoCopyPad<7> _p9;
    ExtCP<0, 112> f_16;
};
#pragma pack(pop)
static_assert(sizeof(SC_14186f600_raP) == 128);
extern "C" SC_14186f600_raP* rng_ucopy_14186f600_raP(const SC_14186f600_raP* first, const SC_14186f600_raP* last, SC_14186f600_raP* dst) noexcept { for (; first != last; ++first, ++dst) { if (dst) ::new (static_cast<void*>(dst)) SC_14186f600_raP(*first); } return dst; }

#pragma pack(push, 1)
struct SC_1418ea600_raP {
    uint32_t f_0;
    uint32_t f_4;
    ExtCP<0, 40> f_8;
    ExtCP<1, 40> f_48;
};
#pragma pack(pop)
static_assert(sizeof(SC_1418ea600_raP) == 88);
extern "C" SC_1418ea600_raP* rng_ucopy_1418ea600_raP(const SC_1418ea600_raP* first, const SC_1418ea600_raP* last, SC_1418ea600_raP* dst) noexcept { for (; first != last; ++first, ++dst) { if (dst) ::new (static_cast<void*>(dst)) SC_1418ea600_raP(*first); } return dst; }

struct SC_1418f3eb0_rnA {
    ExtCP<0, 80> f_0;
};
static_assert(sizeof(SC_1418f3eb0_rnA) == 80);
extern "C" SC_1418f3eb0_rnA* rng_ucopy_1418f3eb0_rnA(MoveIt<SC_1418f3eb0_rnA> first, MoveIt<SC_1418f3eb0_rnA> last, SC_1418f3eb0_rnA* dst) noexcept { for (; first != last; ++dst, ++first) { if (dst) ::new (static_cast<void*>(dst)) SC_1418f3eb0_rnA(*first); } return dst; }

#pragma pack(push, 1)
struct SD_1418f9db0 {
    BlzSV f_0;
    uint8_t _p24[28];
    BlzOptPod f_52;
    uint8_t _p53[7];
    BlzOptPod f_60;
    uint8_t _p61[4];
    BlzOptPod f_65;
    uint8_t _tail[6];
};
#pragma pack(pop)
static_assert(sizeof(SD_1418f9db0) == 72);
extern "C" void rng_destroy_1418f9db0(SD_1418f9db0* first, SD_1418f9db0* last) noexcept {
    for (SD_1418f9db0* p = first; p != last; ++p) p->~SD_1418f9db0();
}

#pragma pack(push, 1)
struct SC_14191c8e0_raP {
    uint32_t f_0;
    NoCopyPad<4> _p4;
    ExtCP<0, 40> f_8;
    uint32_t f_48;
    uint8_t f_52;
    NoCopyPad<3> _tail;
};
#pragma pack(pop)
static_assert(sizeof(SC_14191c8e0_raP) == 56);
extern "C" SC_14191c8e0_raP* rng_ucopy_14191c8e0_raP(const SC_14191c8e0_raP* first, const SC_14191c8e0_raP* last, SC_14191c8e0_raP* dst) noexcept { for (; first != last; ++first, ++dst) { if (dst) ::new (static_cast<void*>(dst)) SC_14191c8e0_raP(*first); } return dst; }

#pragma pack(push, 1)
struct SC_14191c950_raP {
    uint64_t f_0;
    uint8_t f_8;
    NoCopyPad<7> _p9;
    ExtCP<0, 496> f_16;
};
#pragma pack(pop)
static_assert(sizeof(SC_14191c950_raP) == 512);
extern "C" SC_14191c950_raP* rng_ucopy_14191c950_raP(const SC_14191c950_raP* first, const SC_14191c950_raP* last, SC_14191c950_raP* dst) noexcept { for (; first != last; ++first, ++dst) { if (dst) ::new (static_cast<void*>(dst)) SC_14191c950_raP(*first); } return dst; }

#pragma pack(push, 1)
struct SC_14191cb40_raP {
    uint64_t f_0;
    ExtCP<0, 40> f_8;
    ExtCP<1, 40> f_48;
    uint8_t f_88;
    uint8_t f_89;
    NoCopyPad<6> _p90;
    uint64_t f_96;
};
#pragma pack(pop)
static_assert(sizeof(SC_14191cb40_raP) == 104);
extern "C" SC_14191cb40_raP* rng_ucopy_14191cb40_raP(const SC_14191cb40_raP* first, const SC_14191cb40_raP* last, SC_14191cb40_raP* dst) noexcept { for (; first != last; ++first, ++dst) { if (dst) ::new (static_cast<void*>(dst)) SC_14191cb40_raP(*first); } return dst; }

struct SC_14193c680_rbA {
    uint32_t f_0;
    uint32_t f_4;
    ExtCP<0, 40> f_8;
};
static_assert(sizeof(SC_14193c680_rbA) == 48);
extern "C" SC_14193c680_rbA* rng_ucopy_14193c680_rbA(const SC_14193c680_rbA* first, const SC_14193c680_rbA* last, SC_14193c680_rbA* dst) noexcept { for (; first != last; ++dst, ++first) { if (dst) ::new (static_cast<void*>(dst)) SC_14193c680_rbA(*first); } return dst; }

struct SC_1419fbaa0_rmA {
    BlzTaggedAnyCP<40> f_0;
    P16A f_40;
    P16A f_56;
    P16A f_72;
    uint64_t f_88;
    uint64_t f_96;
    uint64_t f_104;
    uint32_t f_112;
    uint32_t f_116;
    uint32_t f_120;
    uint32_t f_124;
    uint32_t f_128;
    uint32_t f_132;
    uint32_t f_136;
    uint32_t f_140;
    uint32_t f_144;
    uint32_t f_148;
    uint32_t f_152;
    uint8_t f_156;
    uint8_t f_157;
    uint8_t f_158;
    uint8_t f_159;
    uint8_t f_160;
    uint8_t f_161;
    uint8_t f_162;
    uint8_t f_163;
    uint8_t f_164;
    uint8_t f_165;
    uint8_t f_166;
    uint8_t f_167;
    uint8_t f_168;
    NoCopyPad<7> _tail;
};
static_assert(sizeof(SC_1419fbaa0_rmA) == 176);
extern "C" SC_1419fbaa0_rmA* rng_ucopy_1419fbaa0_rmA(MoveIt<SC_1419fbaa0_rmA> first, MoveIt<SC_1419fbaa0_rmA> last, SC_1419fbaa0_rmA* dst) noexcept { for (; first != last; ++first, ++dst) { if (dst) ::new (static_cast<void*>(dst)) SC_1419fbaa0_rmA(*first); } return dst; }

struct SC_1419fbc90_rbA {
    BlzTaggedAnyCP<40> f_0;
    P16A f_40;
    P16A f_56;
    P16A f_72;
    uint64_t f_88;
    uint64_t f_96;
    uint64_t f_104;
    uint32_t f_112;
    uint32_t f_116;
    uint32_t f_120;
    uint32_t f_124;
    uint32_t f_128;
    uint32_t f_132;
    uint32_t f_136;
    uint32_t f_140;
    uint32_t f_144;
    uint32_t f_148;
    uint32_t f_152;
    uint8_t f_156;
    uint8_t f_157;
    uint8_t f_158;
    uint8_t f_159;
    uint8_t f_160;
    uint8_t f_161;
    uint8_t f_162;
    uint8_t f_163;
    uint8_t f_164;
    uint8_t f_165;
    uint8_t f_166;
    uint8_t f_167;
    uint8_t f_168;
    NoCopyPad<7> _tail;
};
static_assert(sizeof(SC_1419fbc90_rbA) == 176);
extern "C" SC_1419fbc90_rbA* rng_ucopy_1419fbc90_rbA(const SC_1419fbc90_rbA* first, const SC_1419fbc90_rbA* last, SC_1419fbc90_rbA* dst) noexcept { for (; first != last; ++dst, ++first) { if (dst) ::new (static_cast<void*>(dst)) SC_1419fbc90_rbA(*first); } return dst; }

struct SC_141bc1d60_rbA {
    uint32_t f_0;
    NoCopyPad<4> _p4;
    ExtCP<0, 208> f_8;
};
static_assert(sizeof(SC_141bc1d60_rbA) == 216);
extern "C" SC_141bc1d60_rbA* rng_ucopy_141bc1d60_rbA(const SC_141bc1d60_rbA* first, const SC_141bc1d60_rbA* last, SC_141bc1d60_rbA* dst) noexcept { for (; first != last; ++dst, ++first) { if (dst) ::new (static_cast<void*>(dst)) SC_141bc1d60_rbA(*first); } return dst; }

struct SC_141bcc670_rmA {
    uint32_t f_0;
    NoCopyPad<4> _p4;
    ExtCP<0, 208> f_8;
};
static_assert(sizeof(SC_141bcc670_rmA) == 216);
extern "C" SC_141bcc670_rmA* rng_ucopy_141bcc670_rmA(MoveIt<SC_141bcc670_rmA> first, MoveIt<SC_141bcc670_rmA> last, SC_141bcc670_rmA* dst) noexcept { for (; first != last; ++first, ++dst) { if (dst) ::new (static_cast<void*>(dst)) SC_141bcc670_rmA(*first); } return dst; }

#pragma pack(push, 1)
struct SD_141bf07a0 {
    uint8_t _p0[16];
    ExtM<0> f_16;
    uint8_t _p17[47];
    BlzSV f_64;
    uint8_t _p88[24];
    ExtM<1> f_112;
    uint8_t _tail[47];
};
#pragma pack(pop)
static_assert(sizeof(SD_141bf07a0) == 160);
extern "C" void rng_destroy_141bf07a0(SD_141bf07a0* first, SD_141bf07a0* last) noexcept {
    for (SD_141bf07a0* p = first; p != last; ++p) p->~SD_141bf07a0();
}

#pragma pack(push, 1)
struct SD_141c03ea0 {
    uint8_t _p0[8];
    BlzSV f_8;
    uint8_t _p32[16];
    BlzSV f_48;
    uint8_t _tail[24];
};
#pragma pack(pop)
static_assert(sizeof(SD_141c03ea0) == 96);
extern "C" void rng_destroy_141c03ea0(SD_141c03ea0* first, SD_141c03ea0* last) noexcept {
    for (SD_141c03ea0* p = first; p != last; ++p) p->~SD_141c03ea0();
}

struct SC_141c03f10_rbA {
    uint32_t f_0;
    NoCopyPad<4> _p4;
    ExtCP<0, 40> f_8;
    ExtCP<1, 40> f_48;
    uint32_t f_88;
    NoCopyPad<4> _tail;
};
static_assert(sizeof(SC_141c03f10_rbA) == 96);
extern "C" SC_141c03f10_rbA* rng_ucopy_141c03f10_rbA(const SC_141c03f10_rbA* first, const SC_141c03f10_rbA* last, SC_141c03f10_rbA* dst) noexcept { for (; first != last; ++dst, ++first) { if (dst) ::new (static_cast<void*>(dst)) SC_141c03f10_rbA(*first); } return dst; }

struct SC_141f487d0_rbA {
    ExtCP<0, 40> f_0;
    ExtCP<1, 40> f_40;
    ExtCP<2, 40> f_80;
};
static_assert(sizeof(SC_141f487d0_rbA) == 120);
extern "C" SC_141f487d0_rbA* rng_ucopy_141f487d0_rbA(const SC_141f487d0_rbA* first, const SC_141f487d0_rbA* last, SC_141f487d0_rbA* dst) noexcept { for (; first != last; ++dst, ++first) { if (dst) ::new (static_cast<void*>(dst)) SC_141f487d0_rbA(*first); } return dst; }

struct SC_141f5c290_rbA {
    uint32_t f_0;
    NoCopyPad<4> _p4;
    ExtCP<0, 208> f_8;
    uint64_t f_216;
};
static_assert(sizeof(SC_141f5c290_rbA) == 224);
extern "C" SC_141f5c290_rbA* rng_ucopy_141f5c290_rbA(const SC_141f5c290_rbA* first, const SC_141f5c290_rbA* last, SC_141f5c290_rbA* dst) noexcept { for (; first != last; ++dst, ++first) { if (dst) ::new (static_cast<void*>(dst)) SC_141f5c290_rbA(*first); } return dst; }

struct SC_141f9a4c0_rbA {
    BlzTaggedAnyCP<40> f_0;
};
static_assert(sizeof(SC_141f9a4c0_rbA) == 40);
extern "C" SC_141f9a4c0_rbA* rng_ucopy_141f9a4c0_rbA(const SC_141f9a4c0_rbA* first, const SC_141f9a4c0_rbA* last, SC_141f9a4c0_rbA* dst) noexcept { for (; first != last; ++dst, ++first) { if (dst) ::new (static_cast<void*>(dst)) SC_141f9a4c0_rbA(*first); } return dst; }

struct SC_141fa6790_rbA {
    ExtCP<0, 40> f_0;
    ExtCP<1, 40> f_40;
    ExtCP<2, 40> f_80;
    ExtCP<3, 40> f_120;
    uint64_t f_160;
    uint8_t f_168;
    uint8_t f_169;
    NoCopyPad<6> _tail;
};
static_assert(sizeof(SC_141fa6790_rbA) == 176);
extern "C" SC_141fa6790_rbA* rng_ucopy_141fa6790_rbA(const SC_141fa6790_rbA* first, const SC_141fa6790_rbA* last, SC_141fa6790_rbA* dst) noexcept { for (; first != last; ++dst, ++first) { if (dst) ::new (static_cast<void*>(dst)) SC_141fa6790_rbA(*first); } return dst; }

struct SC_141fa6830_rbA {
    ExtCP<0, 296> f_0;
    ExtCP<1, 296> f_296;
    BlzStrCP<40> f_592;
    uint64_t f_632;
    uint64_t f_640;
    ExtCP<2, 24> f_648;
};
static_assert(sizeof(SC_141fa6830_rbA) == 672);
extern "C" SC_141fa6830_rbA* rng_assign_141fa6830_rbA(const SC_141fa6830_rbA* first, const SC_141fa6830_rbA* last, SC_141fa6830_rbA* dst) noexcept { for (; first != last; ++dst, ++first) *dst = *first; return dst; }

#pragma pack(push, 1)
struct SD_1421866a0 {
    uint8_t _p0[8];
    BlzRef1_8 f_8;
    BlzWP f_16;
};
#pragma pack(pop)
static_assert(sizeof(SD_1421866a0) == 32);
extern "C" void rng_destroy_1421866a0(SD_1421866a0* first, SD_1421866a0* last) noexcept {
    for (SD_1421866a0* p = first; p != last; ++p) p->~SD_1421866a0();
}

#pragma pack(push, 1)
struct SD_1421ecc00 {
    BlzSV f_0;
    uint8_t _p24[16];
    BlzSV f_40;
    uint8_t _tail[32];
};
#pragma pack(pop)
static_assert(sizeof(SD_1421ecc00) == 96);
extern "C" void rng_destroy_1421ecc00(SD_1421ecc00* first, SD_1421ecc00* last) noexcept {
    for (SD_1421ecc00* p = first; p != last; ++p) p->~SD_1421ecc00();
}

struct SC_14225e380_rbA {
    BlzStrCP<40> f_0;
    BlzStrCP<40> f_40;
};
static_assert(sizeof(SC_14225e380_rbA) == 80);
extern "C" SC_14225e380_rbA* rng_ucopy_14225e380_rbA(const SC_14225e380_rbA* first, const SC_14225e380_rbA* last, SC_14225e380_rbA* dst) noexcept { for (; first != last; ++dst, ++first) { if (dst) ::new (static_cast<void*>(dst)) SC_14225e380_rbA(*first); } return dst; }

struct SC_14225e3f0_rbA {
    BlzStrCP<40> f_0;
    BlzStrCP<40> f_40;
};
static_assert(sizeof(SC_14225e3f0_rbA) == 80);
extern "C" SC_14225e3f0_rbA* rng_assign_14225e3f0_rbA(const SC_14225e3f0_rbA* first, const SC_14225e3f0_rbA* last, SC_14225e3f0_rbA* dst) noexcept { for (; first != last; ++dst, ++first) *dst = *first; return dst; }

#pragma pack(push, 1)
struct SC_1424ac3f0_rbP {
    uint8_t f_0;
    NoCopyPad<7> _p1;
    ExtCP<0, 24> f_8;
};
#pragma pack(pop)
static_assert(sizeof(SC_1424ac3f0_rbP) == 32);
extern "C" SC_1424ac3f0_rbP* rng_assign_1424ac3f0_rbP(const SC_1424ac3f0_rbP* first, const SC_1424ac3f0_rbP* last, SC_1424ac3f0_rbP* dst) noexcept { for (; first != last; ++dst, ++first) *dst = *first; return dst; }

#pragma pack(push, 1)
struct SC_1424ac450_rbP {
    uint32_t f_0;
    NoCopyPad<4> _p4;
    ExtCP<0, 24> f_8;
    ExtCP<1, 24> f_32;
};
#pragma pack(pop)
static_assert(sizeof(SC_1424ac450_rbP) == 56);
extern "C" SC_1424ac450_rbP* rng_assign_1424ac450_rbP(const SC_1424ac450_rbP* first, const SC_1424ac450_rbP* last, SC_1424ac450_rbP* dst) noexcept { for (; first != last; ++dst, ++first) *dst = *first; return dst; }

#pragma pack(push, 1)
struct SC_1424ac4c0_rbP {
    uint8_t f_0;
    NoCopyPad<7> _p1;
    ExtCP<0, 240> f_8;
};
#pragma pack(pop)
static_assert(sizeof(SC_1424ac4c0_rbP) == 248);
extern "C" SC_1424ac4c0_rbP* rng_assign_1424ac4c0_rbP(const SC_1424ac4c0_rbP* first, const SC_1424ac4c0_rbP* last, SC_1424ac4c0_rbP* dst) noexcept { for (; first != last; ++dst, ++first) *dst = *first; return dst; }

#pragma pack(push, 1)
struct SC_1424ac520_raP {
    uint32_t f_0;
    NoCopyPad<4> _p4;
    ExtCP<0, 24> f_8;
    ExtCP<1, 24> f_32;
    ExtCP<2, 24> f_56;
    ExtCP<3, 24> f_80;
    ExtCP<4, 24> f_104;
    ExtCP<5, 24> f_128;
};
#pragma pack(pop)
static_assert(sizeof(SC_1424ac520_raP) == 152);
extern "C" SC_1424ac520_raP* rng_assign_1424ac520_raP(const SC_1424ac520_raP* first, const SC_1424ac520_raP* last, SC_1424ac520_raP* dst) noexcept { for (; first != last; ++first, ++dst) *dst = *first; return dst; }

#pragma pack(push, 1)
struct SC_1424ac770_rbP {
    uint8_t f_0;
    NoCopyPad<7> _p1;
    ExtCP<0, 240> f_8;
};
#pragma pack(pop)
static_assert(sizeof(SC_1424ac770_rbP) == 248);
extern "C" SC_1424ac770_rbP* rng_assign_1424ac770_rbP(const SC_1424ac770_rbP* first, const SC_1424ac770_rbP* last, SC_1424ac770_rbP* dst) noexcept { for (; first != last; ++dst, ++first) *dst = *first; return dst; }

#pragma pack(push, 1)
struct SC_1424f0030_raP {
    P16 f_0;
    P16 f_16;
    uint32_t f_32;
    NoCopyPad<4> _p36;
    ExtCP<0, 120> f_40;
};
#pragma pack(pop)
static_assert(sizeof(SC_1424f0030_raP) == 160);
extern "C" SC_1424f0030_raP* rng_assign_1424f0030_raP(const SC_1424f0030_raP* first, const SC_1424f0030_raP* last, SC_1424f0030_raP* dst) noexcept { for (; first != last; ++first, ++dst) *dst = *first; return dst; }

struct SC_1424f50d0_raA {
    uint32_t f_0;
    uint8_t f_4;
    NoCopyPad<3> _p5;
    uint32_t f_8;
    uint32_t f_12;
    uint32_t f_16;
    uint32_t f_20;
    uint32_t f_24;
    uint32_t f_28;
    uint32_t f_32;
    uint32_t f_36;
    uint32_t f_40;
    uint32_t f_44;
    uint32_t f_48;
    uint32_t f_52;
    uint32_t f_56;
    uint32_t f_60;
    uint8_t f_64;
    NoCopyPad<7> _p65;
    ExtCP<0, 24> f_72;
    ExtCP<1, 128> f_96;
};
static_assert(sizeof(SC_1424f50d0_raA) == 224);
extern "C" SC_1424f50d0_raA* rng_ucopy_1424f50d0_raA(const SC_1424f50d0_raA* first, const SC_1424f50d0_raA* last, SC_1424f50d0_raA* dst) noexcept { for (; first != last; ++first, ++dst) { if (dst) ::new (static_cast<void*>(dst)) SC_1424f50d0_raA(*first); } return dst; }

#pragma pack(push, 1)
struct SC_1424f69b0_raP {
    uint32_t f_0;
    uint8_t f_4;
    NoCopyPad<3> _p5;
    uint32_t f_8;
    uint32_t f_12;
    uint32_t f_16;
    uint32_t f_20;
    uint32_t f_24;
    uint32_t f_28;
    uint32_t f_32;
    uint32_t f_36;
    uint32_t f_40;
    uint32_t f_44;
    uint32_t f_48;
    uint32_t f_52;
    uint32_t f_56;
    uint32_t f_60;
    uint8_t f_64;
    NoCopyPad<7> _p65;
    ExtCP<0, 24> f_72;
    ExtCP<1, 128> f_96;
};
#pragma pack(pop)
static_assert(sizeof(SC_1424f69b0_raP) == 224);
extern "C" SC_1424f69b0_raP* rng_assign_1424f69b0_raP(const SC_1424f69b0_raP* first, const SC_1424f69b0_raP* last, SC_1424f69b0_raP* dst) noexcept { for (; first != last; ++first, ++dst) *dst = *first; return dst; }
