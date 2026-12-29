// Tier 1 bnet module: Battle.net protobuf Message::New() factory instances.
// Exact protoc 2.6.1 member operator new + SharedCtor ABI (zero pseudocode).
#include "wow/bnet.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>

namespace wow {

static const char kPbSourceFile[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\"
    "src\\low\\pb\\client\\bnet_proto.pb.cc";

static __forceinline u32 pb_fnv1a(const char* s) noexcept {
    u32 h = 0x811c9dc5u;
    while (u32 c = static_cast<u8>(*s++)) {
        h = (c ^ h) * 0x01000193u;
    }
    return h;
}

extern "C" {
    void* pb_smem_alloc(size_t sz, u32 tag, const char* file, u32 hash, i32 line) noexcept;
    void  pb_ufs_ctor(void* ufs) noexcept;
    extern void* g_pb_msg_vtable[];
}

struct PbMsgBase {
    void* vtable;
    u64   unknown_fields;
    __forceinline PbMsgBase() noexcept : vtable(g_pb_msg_vtable) {
        pb_ufs_ctor(&unknown_fields);
    }
};

struct PbMsgQ2_141D9A120 : PbMsgBase {
    u64 f10; u64 f18;
    __forceinline PbMsgQ2_141D9A120() noexcept : PbMsgBase(), f10(0) {}
    static void* operator new(size_t sz) noexcept { return pb_smem_alloc(sz, 0xB, kPbSourceFile, pb_fnv1a(kPbSourceFile), 4294); }
};
PbMsgQ2_141D9A120* pb_new_sub_141D9A120() noexcept { PbMsgQ2_141D9A120* p = new PbMsgQ2_141D9A120(); if (p) { p->f18 = 0; } return p; }
struct PbMsgQ2_141DB4460 : PbMsgBase {
    u64 f10; u64 f18;
    __forceinline PbMsgQ2_141DB4460() noexcept : PbMsgBase(), f10(0) {}
    static void* operator new(size_t sz) noexcept { return pb_smem_alloc(sz, 0xB, kPbSourceFile, pb_fnv1a(kPbSourceFile), 4172); }
};
PbMsgQ2_141DB4460* pb_new_sub_141DB4460() noexcept { PbMsgQ2_141DB4460* p = new PbMsgQ2_141DB4460(); if (p) { p->f18 = 0; } return p; }
struct PbMsgQ1D1B1_141DB4A00 : PbMsgBase {
    u64 f10; u32 f18; u8 f1c;
    __forceinline PbMsgQ1D1B1_141DB4A00() noexcept : PbMsgBase(), f10(0) {}
    static void* operator new(size_t sz) noexcept { return pb_smem_alloc(sz, 0xB, kPbSourceFile, pb_fnv1a(kPbSourceFile), 4654); }
};
PbMsgQ1D1B1_141DB4A00* pb_new_sub_141DB4A00() noexcept { PbMsgQ1D1B1_141DB4A00* p = new PbMsgQ1D1B1_141DB4A00(); if (p) { p->f18 = 0; p->f1c = 0; } return p; }
struct PbMsgQ2_141DB4F20 : PbMsgBase {
    u64 f10; u64 f18;
    __forceinline PbMsgQ2_141DB4F20() noexcept : PbMsgBase(), f10(0) {}
    static void* operator new(size_t sz) noexcept { return pb_smem_alloc(sz, 0xB, kPbSourceFile, pb_fnv1a(kPbSourceFile), 9953); }
};
PbMsgQ2_141DB4F20* pb_new_sub_141DB4F20() noexcept { PbMsgQ2_141DB4F20* p = new PbMsgQ2_141DB4F20(); if (p) { p->f18 = 0; } return p; }
struct PbMsgQ1W1Q1B1_141DB5040 : PbMsgBase {
    u64 f10; u64 f18; u8 f20a; u8 f20b; u8 f22;
    __forceinline PbMsgQ1W1Q1B1_141DB5040() noexcept : PbMsgBase(), f10(0) {}
    static void* operator new(size_t sz) noexcept { return pb_smem_alloc(sz, 0xB, kPbSourceFile, pb_fnv1a(kPbSourceFile), 8139); }
};
PbMsgQ1W1Q1B1_141DB5040* pb_new_sub_141DB5040() noexcept { PbMsgQ1W1Q1B1_141DB5040* p = new PbMsgQ1W1Q1B1_141DB5040(); if (p) { p->f20a = 0; p->f20b = 0; p->f18 = 0; p->f22 = 0; } return p; }
struct PbMsgQ1D1One_141DB5420 : PbMsgBase {
    u64 f10; u32 f18; u32 f1c;
    __forceinline PbMsgQ1D1One_141DB5420() noexcept : PbMsgBase(), f10(0) {}
    static void* operator new(size_t sz) noexcept { return pb_smem_alloc(sz, 0xB, kPbSourceFile, pb_fnv1a(kPbSourceFile), 6411); }
};
PbMsgQ1D1One_141DB5420* pb_new_sub_141DB5420() noexcept { PbMsgQ1D1One_141DB5420* p = new PbMsgQ1D1One_141DB5420(); if (p) { p->f18 = 0; p->f1c = 1; } return p; }
struct PbMsgQ1D1B1_141DB5660 : PbMsgBase {
    u64 f10; u32 f18; u8 f1c;
    __forceinline PbMsgQ1D1B1_141DB5660() noexcept : PbMsgBase(), f10(0) {}
    static void* operator new(size_t sz) noexcept { return pb_smem_alloc(sz, 0xB, kPbSourceFile, pb_fnv1a(kPbSourceFile), 11083); }
};
PbMsgQ1D1B1_141DB5660* pb_new_sub_141DB5660() noexcept { PbMsgQ1D1B1_141DB5660* p = new PbMsgQ1D1B1_141DB5660(); if (p) { p->f18 = 0; p->f1c = 0; } return p; }
struct PbMsgQ2_141DF5150 : PbMsgBase {
    u64 f10; u64 f18;
    __forceinline PbMsgQ2_141DF5150() noexcept : PbMsgBase(), f10(0) {}
    static void* operator new(size_t sz) noexcept { return pb_smem_alloc(sz, 0xB, kPbSourceFile, pb_fnv1a(kPbSourceFile), 1993); }
};
PbMsgQ2_141DF5150* pb_new_sub_141DF5150() noexcept { PbMsgQ2_141DF5150* p = new PbMsgQ2_141DF5150(); if (p) { p->f18 = 0; } return p; }
struct PbMsgQ2_141DF51E0 : PbMsgBase {
    u64 f10; u64 f18;
    __forceinline PbMsgQ2_141DF51E0() noexcept : PbMsgBase(), f10(0) {}
    static void* operator new(size_t sz) noexcept { return pb_smem_alloc(sz, 0xB, kPbSourceFile, pb_fnv1a(kPbSourceFile), 2447); }
};
PbMsgQ2_141DF51E0* pb_new_sub_141DF51E0() noexcept { PbMsgQ2_141DF51E0* p = new PbMsgQ2_141DF51E0(); if (p) { p->f18 = 0; } return p; }
struct PbMsgQ2_141DF5270 : PbMsgBase {
    u64 f10; u64 f18;
    __forceinline PbMsgQ2_141DF5270() noexcept : PbMsgBase(), f10(0) {}
    static void* operator new(size_t sz) noexcept { return pb_smem_alloc(sz, 0xB, kPbSourceFile, pb_fnv1a(kPbSourceFile), 2220); }
};
PbMsgQ2_141DF5270* pb_new_sub_141DF5270() noexcept { PbMsgQ2_141DF5270* p = new PbMsgQ2_141DF5270(); if (p) { p->f18 = 0; } return p; }
struct PbMsgQ2_141E23870 : PbMsgBase {
    u64 f10; u64 f18;
    __forceinline PbMsgQ2_141E23870() noexcept : PbMsgBase(), f10(0) {}
    static void* operator new(size_t sz) noexcept { return pb_smem_alloc(sz, 0xB, kPbSourceFile, pb_fnv1a(kPbSourceFile), 21583); }
};
PbMsgQ2_141E23870* pb_new_sub_141E23870() noexcept { PbMsgQ2_141E23870* p = new PbMsgQ2_141E23870(); if (p) { p->f18 = 0; } return p; }
struct PbMsgQ2_141E23990 : PbMsgBase {
    u64 f10; u64 f18;
    __forceinline PbMsgQ2_141E23990() noexcept : PbMsgBase(), f10(0) {}
    static void* operator new(size_t sz) noexcept { return pb_smem_alloc(sz, 0xB, kPbSourceFile, pb_fnv1a(kPbSourceFile), 3347); }
};
PbMsgQ2_141E23990* pb_new_sub_141E23990() noexcept { PbMsgQ2_141E23990* p = new PbMsgQ2_141E23990(); if (p) { p->f18 = 0; } return p; }
struct PbMsgQ2_141E23BD0 : PbMsgBase {
    u64 f10; u64 f18;
    __forceinline PbMsgQ2_141E23BD0() noexcept : PbMsgBase(), f10(0) {}
    static void* operator new(size_t sz) noexcept { return pb_smem_alloc(sz, 0xB, kPbSourceFile, pb_fnv1a(kPbSourceFile), 14068); }
};
PbMsgQ2_141E23BD0* pb_new_sub_141E23BD0() noexcept { PbMsgQ2_141E23BD0* p = new PbMsgQ2_141E23BD0(); if (p) { p->f18 = 0; } return p; }
struct PbMsgQ2_141E23E10 : PbMsgBase {
    u64 f10; u64 f18;
    __forceinline PbMsgQ2_141E23E10() noexcept : PbMsgBase(), f10(0) {}
    static void* operator new(size_t sz) noexcept { return pb_smem_alloc(sz, 0xB, kPbSourceFile, pb_fnv1a(kPbSourceFile), 22180); }
};
PbMsgQ2_141E23E10* pb_new_sub_141E23E10() noexcept { PbMsgQ2_141E23E10* p = new PbMsgQ2_141E23E10(); if (p) { p->f18 = 0; } return p; }
struct PbMsgQ2_141E240F0 : PbMsgBase {
    u64 f10; u64 f18;
    __forceinline PbMsgQ2_141E240F0() noexcept : PbMsgBase(), f10(0) {}
    static void* operator new(size_t sz) noexcept { return pb_smem_alloc(sz, 0xB, kPbSourceFile, pb_fnv1a(kPbSourceFile), 22824); }
};
PbMsgQ2_141E240F0* pb_new_sub_141E240F0() noexcept { PbMsgQ2_141E240F0* p = new PbMsgQ2_141E240F0(); if (p) { p->f18 = 0; } return p; }
struct PbMsgQ2_141E24210 : PbMsgBase {
    u64 f10; u64 f18;
    __forceinline PbMsgQ2_141E24210() noexcept : PbMsgBase(), f10(0) {}
    static void* operator new(size_t sz) noexcept { return pb_smem_alloc(sz, 0xB, kPbSourceFile, pb_fnv1a(kPbSourceFile), 16953); }
};
PbMsgQ2_141E24210* pb_new_sub_141E24210() noexcept { PbMsgQ2_141E24210* p = new PbMsgQ2_141E24210(); if (p) { p->f18 = 0; } return p; }
struct PbMsgQ2_141E24450 : PbMsgBase {
    u64 f10; u64 f18;
    __forceinline PbMsgQ2_141E24450() noexcept : PbMsgBase(), f10(0) {}
    static void* operator new(size_t sz) noexcept { return pb_smem_alloc(sz, 0xB, kPbSourceFile, pb_fnv1a(kPbSourceFile), 26264); }
};
PbMsgQ2_141E24450* pb_new_sub_141E24450() noexcept { PbMsgQ2_141E24450* p = new PbMsgQ2_141E24450(); if (p) { p->f18 = 0; } return p; }
struct PbMsgQ2_141E24690 : PbMsgBase {
    u64 f10; u64 f18;
    __forceinline PbMsgQ2_141E24690() noexcept : PbMsgBase(), f10(0) {}
    static void* operator new(size_t sz) noexcept { return pb_smem_alloc(sz, 0xB, kPbSourceFile, pb_fnv1a(kPbSourceFile), 4113); }
};
PbMsgQ2_141E24690* pb_new_sub_141E24690() noexcept { PbMsgQ2_141E24690* p = new PbMsgQ2_141E24690(); if (p) { p->f18 = 0; } return p; }
struct PbMsgQ2_141E247B0 : PbMsgBase {
    u64 f10; u64 f18;
    __forceinline PbMsgQ2_141E247B0() noexcept : PbMsgBase(), f10(0) {}
    static void* operator new(size_t sz) noexcept { return pb_smem_alloc(sz, 0xB, kPbSourceFile, pb_fnv1a(kPbSourceFile), 10840); }
};
PbMsgQ2_141E247B0* pb_new_sub_141E247B0() noexcept { PbMsgQ2_141E247B0* p = new PbMsgQ2_141E247B0(); if (p) { p->f18 = 0; } return p; }
struct PbMsgQ2_141E249F0 : PbMsgBase {
    u64 f10; u64 f18;
    __forceinline PbMsgQ2_141E249F0() noexcept : PbMsgBase(), f10(0) {}
    static void* operator new(size_t sz) noexcept { return pb_smem_alloc(sz, 0xB, kPbSourceFile, pb_fnv1a(kPbSourceFile), 7109); }
};
PbMsgQ2_141E249F0* pb_new_sub_141E249F0() noexcept { PbMsgQ2_141E249F0* p = new PbMsgQ2_141E249F0(); if (p) { p->f18 = 0; } return p; }
struct PbMsgQ2_141E24D50 : PbMsgBase {
    u64 f10; u64 f18;
    __forceinline PbMsgQ2_141E24D50() noexcept : PbMsgBase(), f10(0) {}
    static void* operator new(size_t sz) noexcept { return pb_smem_alloc(sz, 0xB, kPbSourceFile, pb_fnv1a(kPbSourceFile), 25721); }
};
PbMsgQ2_141E24D50* pb_new_sub_141E24D50() noexcept { PbMsgQ2_141E24D50* p = new PbMsgQ2_141E24D50(); if (p) { p->f18 = 0; } return p; }
struct PbMsgQ2_141E24E70 : PbMsgBase {
    u64 f10; u64 f18;
    __forceinline PbMsgQ2_141E24E70() noexcept : PbMsgBase(), f10(0) {}
    static void* operator new(size_t sz) noexcept { return pb_smem_alloc(sz, 0xB, kPbSourceFile, pb_fnv1a(kPbSourceFile), 19636); }
};
PbMsgQ2_141E24E70* pb_new_sub_141E24E70() noexcept { PbMsgQ2_141E24E70* p = new PbMsgQ2_141E24E70(); if (p) { p->f18 = 0; } return p; }
struct PbMsgQ2_141E251E0 : PbMsgBase {
    u64 f10; u64 f18;
    __forceinline PbMsgQ2_141E251E0() noexcept : PbMsgBase(), f10(0) {}
    static void* operator new(size_t sz) noexcept { return pb_smem_alloc(sz, 0xB, kPbSourceFile, pb_fnv1a(kPbSourceFile), 12937); }
};
PbMsgQ2_141E251E0* pb_new_sub_141E251E0() noexcept { PbMsgQ2_141E251E0* p = new PbMsgQ2_141E251E0(); if (p) { p->f18 = 0; } return p; }
struct PbMsgQ2_141E25420 : PbMsgBase {
    u64 f10; u64 f18;
    __forceinline PbMsgQ2_141E25420() noexcept : PbMsgBase(), f10(0) {}
    static void* operator new(size_t sz) noexcept { return pb_smem_alloc(sz, 0xB, kPbSourceFile, pb_fnv1a(kPbSourceFile), 15183); }
};
PbMsgQ2_141E25420* pb_new_sub_141E25420() noexcept { PbMsgQ2_141E25420* p = new PbMsgQ2_141E25420(); if (p) { p->f18 = 0; } return p; }
struct PbMsgQ2_141E48570 : PbMsgBase {
    u64 f10; u64 f18;
    __forceinline PbMsgQ2_141E48570() noexcept : PbMsgBase(), f10(0) {}
    static void* operator new(size_t sz) noexcept { return pb_smem_alloc(sz, 0xB, kPbSourceFile, pb_fnv1a(kPbSourceFile), 5900); }
};
PbMsgQ2_141E48570* pb_new_sub_141E48570() noexcept { PbMsgQ2_141E48570* p = new PbMsgQ2_141E48570(); if (p) { p->f18 = 0; } return p; }
struct PbMsgQ2_141E487B0 : PbMsgBase {
    u64 f10; u64 f18;
    __forceinline PbMsgQ2_141E487B0() noexcept : PbMsgBase(), f10(0) {}
    static void* operator new(size_t sz) noexcept { return pb_smem_alloc(sz, 0xB, kPbSourceFile, pb_fnv1a(kPbSourceFile), 5113); }
};
PbMsgQ2_141E487B0* pb_new_sub_141E487B0() noexcept { PbMsgQ2_141E487B0* p = new PbMsgQ2_141E487B0(); if (p) { p->f18 = 0; } return p; }
struct PbMsgQ2_141E8F330 : PbMsgBase {
    u64 f10; u64 f18;
    __forceinline PbMsgQ2_141E8F330() noexcept : PbMsgBase(), f10(0) {}
    static void* operator new(size_t sz) noexcept { return pb_smem_alloc(sz, 0xB, kPbSourceFile, pb_fnv1a(kPbSourceFile), 2822); }
};
PbMsgQ2_141E8F330* pb_new_sub_141E8F330() noexcept { PbMsgQ2_141E8F330* p = new PbMsgQ2_141E8F330(); if (p) { p->f18 = 0; } return p; }
struct PbMsgQ2_141E8F450 : PbMsgBase {
    u64 f10; u64 f18;
    __forceinline PbMsgQ2_141E8F450() noexcept : PbMsgBase(), f10(0) {}
    static void* operator new(size_t sz) noexcept { return pb_smem_alloc(sz, 0xB, kPbSourceFile, pb_fnv1a(kPbSourceFile), 1471); }
};
PbMsgQ2_141E8F450* pb_new_sub_141E8F450() noexcept { PbMsgQ2_141E8F450* p = new PbMsgQ2_141E8F450(); if (p) { p->f18 = 0; } return p; }
struct PbMsgQ2_141E8F720 : PbMsgBase {
    u64 f10; u64 f18;
    __forceinline PbMsgQ2_141E8F720() noexcept : PbMsgBase(), f10(0) {}
    static void* operator new(size_t sz) noexcept { return pb_smem_alloc(sz, 0xB, kPbSourceFile, pb_fnv1a(kPbSourceFile), 732); }
};
PbMsgQ2_141E8F720* pb_new_sub_141E8F720() noexcept { PbMsgQ2_141E8F720* p = new PbMsgQ2_141E8F720(); if (p) { p->f18 = 0; } return p; }
struct PbMsgQ2_141E8F7B0 : PbMsgBase {
    u64 f10; u64 f18;
    __forceinline PbMsgQ2_141E8F7B0() noexcept : PbMsgBase(), f10(0) {}
    static void* operator new(size_t sz) noexcept { return pb_smem_alloc(sz, 0xB, kPbSourceFile, pb_fnv1a(kPbSourceFile), 962); }
};
PbMsgQ2_141E8F7B0* pb_new_sub_141E8F7B0() noexcept { PbMsgQ2_141E8F7B0* p = new PbMsgQ2_141E8F7B0(); if (p) { p->f18 = 0; } return p; }
struct PbMsgQ2_141EA25F0 : PbMsgBase {
    u64 f10; u64 f18;
    __forceinline PbMsgQ2_141EA25F0() noexcept : PbMsgBase(), f10(0) {}
    static void* operator new(size_t sz) noexcept { return pb_smem_alloc(sz, 0xB, kPbSourceFile, pb_fnv1a(kPbSourceFile), 1719); }
};
PbMsgQ2_141EA25F0* pb_new_sub_141EA25F0() noexcept { PbMsgQ2_141EA25F0* p = new PbMsgQ2_141EA25F0(); if (p) { p->f18 = 0; } return p; }
struct PbMsgQ2_141EA27A0 : PbMsgBase {
    u64 f10; u64 f18;
    __forceinline PbMsgQ2_141EA27A0() noexcept : PbMsgBase(), f10(0) {}
    static void* operator new(size_t sz) noexcept { return pb_smem_alloc(sz, 0xB, kPbSourceFile, pb_fnv1a(kPbSourceFile), 1946); }
};
PbMsgQ2_141EA27A0* pb_new_sub_141EA27A0() noexcept { PbMsgQ2_141EA27A0* p = new PbMsgQ2_141EA27A0(); if (p) { p->f18 = 0; } return p; }
struct PbMsgQ2_141EA2830 : PbMsgBase {
    u64 f10; u64 f18;
    __forceinline PbMsgQ2_141EA2830() noexcept : PbMsgBase(), f10(0) {}
    static void* operator new(size_t sz) noexcept { return pb_smem_alloc(sz, 0xB, kPbSourceFile, pb_fnv1a(kPbSourceFile), 2173); }
};
PbMsgQ2_141EA2830* pb_new_sub_141EA2830() noexcept { PbMsgQ2_141EA2830* p = new PbMsgQ2_141EA2830(); if (p) { p->f18 = 0; } return p; }
struct PbMsgQ2_141EC1350 : PbMsgBase {
    u64 f10; u64 f18;
    __forceinline PbMsgQ2_141EC1350() noexcept : PbMsgBase(), f10(0) {}
    static void* operator new(size_t sz) noexcept { return pb_smem_alloc(sz, 0xB, kPbSourceFile, pb_fnv1a(kPbSourceFile), 5631); }
};
PbMsgQ2_141EC1350* pb_new_sub_141EC1350() noexcept { PbMsgQ2_141EC1350* p = new PbMsgQ2_141EC1350(); if (p) { p->f18 = 0; } return p; }
struct PbMsgQ2_141EC13E0 : PbMsgBase {
    u64 f10; u64 f18;
    __forceinline PbMsgQ2_141EC13E0() noexcept : PbMsgBase(), f10(0) {}
    static void* operator new(size_t sz) noexcept { return pb_smem_alloc(sz, 0xB, kPbSourceFile, pb_fnv1a(kPbSourceFile), 5861); }
};
PbMsgQ2_141EC13E0* pb_new_sub_141EC13E0() noexcept { PbMsgQ2_141EC13E0* p = new PbMsgQ2_141EC13E0(); if (p) { p->f18 = 0; } return p; }
struct PbMsgQ2_141EC1590 : PbMsgBase {
    u64 f10; u64 f18;
    __forceinline PbMsgQ2_141EC1590() noexcept : PbMsgBase(), f10(0) {}
    static void* operator new(size_t sz) noexcept { return pb_smem_alloc(sz, 0xB, kPbSourceFile, pb_fnv1a(kPbSourceFile), 4615); }
};
PbMsgQ2_141EC1590* pb_new_sub_141EC1590() noexcept { PbMsgQ2_141EC1590* p = new PbMsgQ2_141EC1590(); if (p) { p->f18 = 0; } return p; }
struct PbMsgQ2_141EC1620 : PbMsgBase {
    u64 f10; u64 f18;
    __forceinline PbMsgQ2_141EC1620() noexcept : PbMsgBase(), f10(0) {}
    static void* operator new(size_t sz) noexcept { return pb_smem_alloc(sz, 0xB, kPbSourceFile, pb_fnv1a(kPbSourceFile), 4845); }
};
PbMsgQ2_141EC1620* pb_new_sub_141EC1620() noexcept { PbMsgQ2_141EC1620* p = new PbMsgQ2_141EC1620(); if (p) { p->f18 = 0; } return p; }
struct PbMsgQ2_141EC18F0 : PbMsgBase {
    u64 f10; u64 f18;
    __forceinline PbMsgQ2_141EC18F0() noexcept : PbMsgBase(), f10(0) {}
    static void* operator new(size_t sz) noexcept { return pb_smem_alloc(sz, 0xB, kPbSourceFile, pb_fnv1a(kPbSourceFile), 2862); }
};
PbMsgQ2_141EC18F0* pb_new_sub_141EC18F0() noexcept { PbMsgQ2_141EC18F0* p = new PbMsgQ2_141EC18F0(); if (p) { p->f18 = 0; } return p; }
struct PbMsgQ2B1_141EC1A10 : PbMsgBase {
    u64 f10; u64 f18; u8 f20;
    __forceinline PbMsgQ2B1_141EC1A10() noexcept : PbMsgBase(), f10(0) {}
    static void* operator new(size_t sz) noexcept { return pb_smem_alloc(sz, 0xB, kPbSourceFile, pb_fnv1a(kPbSourceFile), 917); }
};
PbMsgQ2B1_141EC1A10* pb_new_sub_141EC1A10() noexcept { PbMsgQ2B1_141EC1A10* p = new PbMsgQ2B1_141EC1A10(); if (p) { p->f18 = 0; p->f20 = 0; } return p; }
struct PbMsgQ2_141EC1AA0 : PbMsgBase {
    u64 f10; u64 f18;
    __forceinline PbMsgQ2_141EC1AA0() noexcept : PbMsgBase(), f10(0) {}
    static void* operator new(size_t sz) noexcept { return pb_smem_alloc(sz, 0xB, kPbSourceFile, pb_fnv1a(kPbSourceFile), 1184); }
};
PbMsgQ2_141EC1AA0* pb_new_sub_141EC1AA0() noexcept { PbMsgQ2_141EC1AA0* p = new PbMsgQ2_141EC1AA0(); if (p) { p->f18 = 0; } return p; }
struct PbMsgQ2_141ED93A0 : PbMsgBase {
    u64 f10; u64 f18;
    __forceinline PbMsgQ2_141ED93A0() noexcept : PbMsgBase(), f10(0) {}
    static void* operator new(size_t sz) noexcept { return pb_smem_alloc(sz, 0xB, kPbSourceFile, pb_fnv1a(kPbSourceFile), 4098); }
};
PbMsgQ2_141ED93A0* pb_new_sub_141ED93A0() noexcept { PbMsgQ2_141ED93A0* p = new PbMsgQ2_141ED93A0(); if (p) { p->f18 = 0; } return p; }
struct PbMsgQ2_141ED9670 : PbMsgBase {
    u64 f10; u64 f18;
    __forceinline PbMsgQ2_141ED9670() noexcept : PbMsgBase(), f10(0) {}
    static void* operator new(size_t sz) noexcept { return pb_smem_alloc(sz, 0xB, kPbSourceFile, pb_fnv1a(kPbSourceFile), 3048); }
};
PbMsgQ2_141ED9670* pb_new_sub_141ED9670() noexcept { PbMsgQ2_141ED9670* p = new PbMsgQ2_141ED9670(); if (p) { p->f18 = 0; } return p; }
struct PbMsgQ2_141EFB4E0 : PbMsgBase {
    u64 f10; u64 f18;
    __forceinline PbMsgQ2_141EFB4E0() noexcept : PbMsgBase(), f10(0) {}
    static void* operator new(size_t sz) noexcept { return pb_smem_alloc(sz, 0xB, kPbSourceFile, pb_fnv1a(kPbSourceFile), 2726); }
};
PbMsgQ2_141EFB4E0* pb_new_sub_141EFB4E0() noexcept { PbMsgQ2_141EFB4E0* p = new PbMsgQ2_141EFB4E0(); if (p) { p->f18 = 0; } return p; }
struct PbMsgQ2_141EFB600 : PbMsgBase {
    u64 f10; u64 f18;
    __forceinline PbMsgQ2_141EFB600() noexcept : PbMsgBase(), f10(0) {}
    static void* operator new(size_t sz) noexcept { return pb_smem_alloc(sz, 0xB, kPbSourceFile, pb_fnv1a(kPbSourceFile), 2496); }
};
PbMsgQ2_141EFB600* pb_new_sub_141EFB600() noexcept { PbMsgQ2_141EFB600* p = new PbMsgQ2_141EFB600(); if (p) { p->f18 = 0; } return p; }
struct PbMsgQ2One_141EFB960 : PbMsgBase {
    u64 f10; u64 f18; u32 f20;
    __forceinline PbMsgQ2One_141EFB960() noexcept : PbMsgBase(), f10(0) {}
    static void* operator new(size_t sz) noexcept { return pb_smem_alloc(sz, 0xB, kPbSourceFile, pb_fnv1a(kPbSourceFile), 1375); }
};
PbMsgQ2One_141EFB960* pb_new_sub_141EFB960() noexcept { PbMsgQ2One_141EFB960* p = new PbMsgQ2One_141EFB960(); if (p) { p->f18 = 0; p->f20 = 1; } return p; }
struct PbMsgQ2_141F00220 : PbMsgBase {
    u64 f10; u64 f18;
    __forceinline PbMsgQ2_141F00220() noexcept : PbMsgBase(), f10(0) {}
    static void* operator new(size_t sz) noexcept { return pb_smem_alloc(sz, 0xB, kPbSourceFile, pb_fnv1a(kPbSourceFile), 212); }
};
PbMsgQ2_141F00220* pb_new_sub_141F00220() noexcept { PbMsgQ2_141F00220* p = new PbMsgQ2_141F00220(); if (p) { p->f18 = 0; } return p; }
struct PbMsgQ1PadD1_141F03420 : PbMsgBase {
    u64 f10; u64 f18; u32 f20;
    __forceinline PbMsgQ1PadD1_141F03420() noexcept : PbMsgBase(), f10(0) {}
    static void* operator new(size_t sz) noexcept { return pb_smem_alloc(sz, 0xB, kPbSourceFile, pb_fnv1a(kPbSourceFile), 354); }
};
PbMsgQ1PadD1_141F03420* pb_new_sub_141F03420() noexcept { PbMsgQ1PadD1_141F03420* p = new PbMsgQ1PadD1_141F03420(); if (p) { p->f20 = 0; } return p; }
struct PbMsgQ1W1_141F11230 : PbMsgBase {
    u64 f10; u8 f18a; u8 f18b; u8 pad[6];
    __forceinline PbMsgQ1W1_141F11230() noexcept : PbMsgBase(), f10(0) {}
    static void* operator new(size_t sz) noexcept { return pb_smem_alloc(sz, 0xB, kPbSourceFile, pb_fnv1a(kPbSourceFile), 181); }
};
PbMsgQ1W1_141F11230* pb_new_sub_141F11230() noexcept { PbMsgQ1W1_141F11230* p = new PbMsgQ1W1_141F11230(); if (p) { p->f18a = 0; p->f18b = 0; } return p; }
struct PbMsgQ1B1D1_141F18F70 : PbMsgBase {
    u64 f10; u8 f18; u8 pad[3]; u32 f1c;
    __forceinline PbMsgQ1B1D1_141F18F70() noexcept : PbMsgBase(), f10(0) {}
    static void* operator new(size_t sz) noexcept { return pb_smem_alloc(sz, 0xB, kPbSourceFile, pb_fnv1a(kPbSourceFile), 3106); }
};
PbMsgQ1B1D1_141F18F70* pb_new_sub_141F18F70() noexcept { PbMsgQ1B1D1_141F18F70* p = new PbMsgQ1B1D1_141F18F70(); if (p) { p->f18 = 0; p->f1c = 0; } return p; }
struct PbMsgQ1PadD1_141F19000 : PbMsgBase {
    u64 f10; u64 f18; u32 f20;
    __forceinline PbMsgQ1PadD1_141F19000() noexcept : PbMsgBase(), f10(0) {}
    static void* operator new(size_t sz) noexcept { return pb_smem_alloc(sz, 0xB, kPbSourceFile, pb_fnv1a(kPbSourceFile), 911); }
};
PbMsgQ1PadD1_141F19000* pb_new_sub_141F19000() noexcept { PbMsgQ1PadD1_141F19000* p = new PbMsgQ1PadD1_141F19000(); if (p) { p->f20 = 0; } return p; }
struct PbMsgQ1B1_141F19120 : PbMsgBase {
    u64 f10; u8 f18; u8 pad[7];
    __forceinline PbMsgQ1B1_141F19120() noexcept : PbMsgBase(), f10(0) {}
    static void* operator new(size_t sz) noexcept { return pb_smem_alloc(sz, 0xB, kPbSourceFile, pb_fnv1a(kPbSourceFile), 3382); }
};
PbMsgQ1B1_141F19120* pb_new_sub_141F19120() noexcept { PbMsgQ1B1_141F19120* p = new PbMsgQ1B1_141F19120(); if (p) { p->f18 = 0; } return p; }
struct PbMsgQ3B1One_141F26280 : PbMsgBase {
    u64 f10; u64 f18; u64 f20; u8 f28;
    __forceinline PbMsgQ3B1One_141F26280() noexcept : PbMsgBase(), f10(0), f18(0), f20(0) {}
    static void* operator new(size_t sz) noexcept { return pb_smem_alloc(sz, 0xB, kPbSourceFile, pb_fnv1a(kPbSourceFile), 493); }
};
PbMsgQ3B1One_141F26280* pb_new_sub_141F26280() noexcept { PbMsgQ3B1One_141F26280* p = new PbMsgQ3B1One_141F26280(); if (p) { p->f28 = 1; } return p; }
struct PbMsgQ1W1B1_141F4C3E0 : PbMsgBase {
    u64 f10; u8 f18a; u8 f18b; u8 f1a; u8 pad[5];
    __forceinline PbMsgQ1W1B1_141F4C3E0() noexcept : PbMsgBase(), f10(0) {}
    static void* operator new(size_t sz) noexcept { return pb_smem_alloc(sz, 0xB, kPbSourceFile, pb_fnv1a(kPbSourceFile), 721); }
};
PbMsgQ1W1B1_141F4C3E0* pb_new_sub_141F4C3E0() noexcept { PbMsgQ1W1B1_141F4C3E0* p = new PbMsgQ1W1B1_141F4C3E0(); if (p) { p->f18a = 0; p->f18b = 0; p->f1a = 0; } return p; }
struct PbMsg64One_141F5FC10 : PbMsgBase {
    u64 f10; u64 f18; u64 f20; u32 f28; u32 pad2c; u64 f30; u64 f38;
    __forceinline PbMsg64One_141F5FC10() noexcept : PbMsgBase() { f18 = 0; f20 = 0; f28 = 0; f10 = 0; f38 = 0; }
    static void* operator new(size_t sz) noexcept { return pb_smem_alloc(sz, 0xB, kPbSourceFile, pb_fnv1a(kPbSourceFile), 1077); }
};
PbMsg64One_141F5FC10* pb_new_sub_141F5FC10() noexcept { PbMsg64One_141F5FC10* p = new PbMsg64One_141F5FC10(); if (p) { p->f30 = 1; } return p; }

} // namespace wow
