// Tier 4 (ui): panel, widget, dialog, guild, and callback helpers.

#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

namespace wow {

using u8  = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i8  = std::int8_t;
using i16 = std::int16_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

namespace {

template <typename T>
inline T& va_ref(char& sym) {
    return *reinterpret_cast<T*>(&sym);
}

template <typename T>
inline T* va_ptr(char& sym) {
    return reinterpret_cast<T*>(&sym);
}

struct ResetBlock210 {
    u32 count;          // 0x00
    u8 body[0x210];     // 0x04
    u8 pad214[0x04];
    u8 tailObj[0x20];   // 0x218
    u32 state238;       // 0x238
};

struct WidgetHeader {
    u32 first;          // 0x00
    u16 second;         // 0x04
    u16 pad06;
    u8 inner[0x18];     // 0x08
    u32 tail20;         // 0x20
};

struct ChildWrap48 {
    u8 pad00[0x48];
    void* child;        // 0x48
};

struct FlagWord58 {
    u8 pad00[0x58];
    u32 flags;          // 0x58
};

struct XmlNodeState {
    u8 pad00[0x08];
    u32 kind;           // 0x08
    u8 pad0C[0x34];
    void* ptr40;        // 0x40
    const char* text48; // 0x48
    u8 pad50[0x10];
    u32 value60;        // 0x60
    u32 pad64;
    u32 cachedId68;     // 0x68
};

struct OutBufHeader {
    u8 pad00[0x04];
    u8 flag04;          // 0x04
    u8 pad05[0x13];
    u8 flag18;          // 0x18
};

struct DispatchEntry {
    i32 kind;           // 0x00
    u32 pad04;
    u8 payload[0x20];   // 0x08
    u32 invertResult;   // 0x28
};

struct EventBox {
    void* vtbl;
    u32 tag;            // 0x08
    u32 pad0C;
    u8 inner[0x28];     // 0x10
    u64 ptr38;          // 0x38
    u64 ptr40;          // 0x40
    u64 ptr48;          // 0x48
    u32 val50;          // 0x50
};

struct PairI32 {
    i32 width;          // 0x00
    i32 height;         // 0x04
};

struct ComSlot280 {
    u8 pad00[0x280];
    u64 (**childVtbl)(void*, ...); // 0x280 (pointer to object)
};

struct ComObj {
    u64 (**vtbl)(void*, ...);
};

struct CounterGuard {
    u8 pad00[0x57C];
    u32 depth;          // 0x57C
    u8 pad580[0x18];
    u32 enabled;        // 0x598
};

struct NameHashEntry {
    u32 key;
    u32 zeroA;
    u64 zeroB;
    u8 tail[0x10];
};

struct GuidPair {
    u64 lo;
    u64 hi;
};

struct Db2ArrWrap {
    u8 pad00[0x18];
    u8 arr[8];          // 0x18
};

} // namespace

struct UIMapContainer;

extern "C" {

extern char g_va_1425eaa54; // 0x1425eaa54
extern char g_va_142d16350; // 0x142d16350
extern char g_va_1431c0cd8; // 0x1431c0cd8
extern char g_va_142bbafb0; // 0x142bbafb0
extern char g_va_142bbe420; // 0x142bbe420
extern char g_va_142802690; // 0x142802690
extern char g_va_143170a52; // 0x143170a52
extern char g_va_1431af9d0; // 0x1431af9d0
extern char g_va_1425d0f80; // 0x1425d0f80
extern char g_va_1425d0220; // 0x1425d0220
extern char g_va_1431c09e8; // 0x1431c09e8
extern char g_va_1431a6218; // 0x1431a6218
extern char g_va_1431a6220; // 0x1431a6220

extern void sub_1404FFA10(void*, int32_t, size_t); // 0x1404ffa10
extern void sub_140248C30(UIMapContainer*); // 0x140248c30
extern void sub_1417826C0(void* obj); // 0x1417826c0
extern void sub_140255FC0(void* obj); // 0x140255fc0
extern void sub_141A84A60(void* self); // 0x141a84a60
extern void sub_14116A350(void* obj, uint8_t flag); // 0x14116a350
extern void sub_141A87270(void* self); // 0x141a87270
extern void sub_14036D1F0(void* self); // 0x14036d1f0
extern void* sub_14036D060(void* self); // 0x14036d060
extern void sub_14036C0B0(void* child); // 0x14036c0b0
extern void sub_14036CC30(void* self); // 0x14036cc30
extern int32_t sub_14050EC84(const char* lhs, const char* rhs); // 0x14050ec84
extern void sub_141A76650(void* self, u32 a, u32 b, void* d, void* e); // 0x141a76650
extern void sub_141A4EE60(void* self, void* arg); // 0x141a4ee60
extern uint8_t* sub_1408638B0(void*, int32_t, uint32_t, void*); // 0x1408638b0
extern uint32_t sub_141429E40(void* field, uint32_t index); // 0x141429e40
extern void sub_1418E7D90(void* mgr, void* outBuf, void* arg); // 0x1418e7d90
extern void sub_1418E7D40(void* mgr, void* outBuf, void* arg); // 0x1418e7d40
extern void sub_1418E7C40(void* mgr, void* outBuf, void* arg); // 0x1418e7c40
extern void sub_14171DF40(void* self, u32 id); // 0x14171df40
extern void sub_1404E1330(void* part); // 0x1404e1330
extern void sub_14186E220(void* arg); // 0x14186e220
extern void sub_1410422C0(void); // 0x1410422c0
extern void sub_1410422A0(void); // 0x1410422a0
extern void sub_1416945D0(void* self); // 0x1416945d0
extern NameHashEntry* sub_141FE7440(void* table, const char* name); // 0x141fe7440
extern void sub_1415E8670(void* arg); // 0x1415e8670
extern bool sub_14168D600(uint32_t); // 0x14168d600

} // extern "C"

// 0x141a0fb10 (60B) - sub_141A0FB10
void sub_141A0FB10(void* self) {
    auto* blk = static_cast<ResetBlock210*>(self);
    sub_1404FFA10(blk->body, 0, 0x210u);
    blk->count = 0;
    sub_140248C30(reinterpret_cast<UIMapContainer*>(blk->tailObj));
    blk->state238 = 0;
}

// 0x14177f780 (60B) - sub_14177F780
void sub_14177F780(void* self) {
    auto* hdr = static_cast<WidgetHeader*>(self);
    hdr->first = 0;
    hdr->second = 0;
    sub_1417826C0(hdr->inner);
    hdr->tail20 = 0;
    sub_140255FC0(hdr->inner);
}

// 0x141a50090 (59B) - sub_141A50090
void sub_141A50090(void* self, void* child) {
    auto* wrap = static_cast<ChildWrap48*>(self);
    sub_141A84A60(wrap);
    if (child != nullptr) {
        wrap->child = child;
        sub_14116A350(child, 1u);
        sub_141A87270(wrap);
    }
}

// 0x141a42350 (59B) - sub_141A42350
void sub_141A42350(void* self) {
    auto* fw = static_cast<FlagWord58*>(self);
    if (((fw->flags >> 2) & 1u) != 0) return;
    sub_14036D1F0(fw);
    sub_14036C0B0(sub_14036D060(fw));
    sub_14036CC30(fw);
}

// 0x14171d920 (59B) - sub_14171D920
i32 sub_14171D920(void* self, const void* other) {
    auto* a = static_cast<const XmlNodeState*>(self);
    auto* b = static_cast<const XmlNodeState*>(other);
    if (a->kind != 2u || a->ptr40 == nullptr || b->text48 == nullptr) {
        return 0;
    }
    return sub_14050EC84(b->text48, va_ptr<const char>(g_va_1425eaa54)) == 0 ? 1 : 0;
}

// 0x141a54690 (58B) - sub_141A54690
void sub_141A54690(void* self, u32 a, u32 b, void* d, void* e) {
    if (self == nullptr) return;
    sub_141A76650(self, a, b, d, e);
    sub_141A4EE60(self, d);
}

// 0x141a4eb40 (58B) - sub_141A4EB40
u32 sub_141A4EB40(u32 id) {
    u32 outInfo = 0;
    auto* rec = reinterpret_cast<Db2ArrWrap*>(sub_1408638B0(va_ptr<void>(g_va_142d16350), id, 0u, &outInfo));
    if (rec == nullptr) return 0;
    return (sub_141429E40(rec->arr, 0u) >> 26) & 1u;
}

// 0x1417ecab0 (58B) - sub_1417ECAB0
void* sub_1417ECAB0(void* outBuf) {
    void* arg = va_ref<void*>(g_va_1431c0cd8);
    if (arg != nullptr) {
        sub_1418E7D90(va_ptr<void>(g_va_142bbafb0), outBuf, arg);
    } else {
        static_cast<OutBufHeader*>(outBuf)->flag04 = 0;
    }
    return outBuf;
}

// 0x1417ec570 (58B) - sub_1417EC570
void* sub_1417EC570(void* outBuf) {
    void* arg = va_ref<void*>(g_va_1431c0cd8);
    if (arg != nullptr) {
        sub_1418E7D40(va_ptr<void>(g_va_142bbafb0), outBuf, arg);
    } else {
        static_cast<OutBufHeader*>(outBuf)->flag04 = 0;
    }
    return outBuf;
}

// 0x1417ebfb0 (58B) - sub_1417EBFB0
void* sub_1417EBFB0(void* outBuf) {
    void* arg = va_ref<void*>(g_va_1431c0cd8);
    if (arg != nullptr) {
        sub_1418E7C40(va_ptr<void>(g_va_142bbafb0), outBuf, arg);
    } else {
        static_cast<OutBufHeader*>(outBuf)->flag18 = 0;
    }
    return outBuf;
}

// 0x14171ce00 (58B) - sub_14171CE00
u32 sub_14171CE00(void* self, u32 id) {
    auto* node = static_cast<XmlNodeState*>(self);
    if (node->cachedId68 == id) {
        return node->value60;
    }
    if (node->kind == 2u && node->ptr40 != nullptr) {
        sub_14171DF40(node, id);
        return node->value60;
    }
    return 0;
}

// 0x1418d8220 (57B) - sub_1418D8220
i32 sub_1418D8220(void* self, void* ctx) {
    auto* entry = static_cast<DispatchEntry*>(self);
    using HandlerFn = i32 (*)(void*, void*);
    auto* table = va_ptr<HandlerFn>(g_va_142bbe420);
    i32 res = table[entry->kind](ctx, entry->payload);
    if (entry->invertResult != 0) {
        return res == 0 ? 1 : 0;
    }
    return res;
}

// 0x14171b610 (57B) - sub_14171B610
void* sub_14171B610(void* self) {
    auto* box = static_cast<EventBox*>(self);
    box->vtbl = va_ptr<void>(g_va_142802690);
    sub_1404E1330(box->inner);
    box->tag = 0;
    box->ptr38 = 0;
    box->ptr40 = 0;
    box->ptr48 = 0;
    box->val50 = 0;
    return box;
}

// 0x1415de4f0 (57B) - sub_1415DE4F0
void sub_1415DE4F0(u8 enable, void* arg) {
    if (va_ref<u8>(g_va_143170a52) == 0) return;
    if (va_ref<u32>(g_va_1431af9d0) != 0) return;
    if (enable != 0) {
        sub_14186E220(arg);
        sub_1410422C0();
        return;
    }
    sub_1410422A0();
}

// 0x141fc1200 (56B) - sub_141FC1200
void* sub_141FC1200(void* outPair) {
    using MetricFn = i32 (*)(i32);
    i32 h = va_ref<MetricFn>(g_va_1425d0f80)(0x25);
    i32 w = va_ref<MetricFn>(g_va_1425d0f80)(0x24);
    auto* p = static_cast<PairI32*>(outPair);
    p->width = w;
    p->height = h;
    return outPair;
}

// 0x141f91200 (56B) - sub_141F91200
void sub_141F91200(void* self, u32 a, u32 b) {
    struct Holder280 {
        u8 pad00[0x280];
        ComObj* inner;
    };
    auto* h = static_cast<Holder280*>(self);
    auto* next = reinterpret_cast<ComObj*>(h->inner->vtbl[0x110 / 8](h->inner));
    next->vtbl[0x10 / 8](next, a, b);
}

// 0x141695e60 (56B) - sub_141695E60
void sub_141695E60(void* self) {
    auto* g = static_cast<CounterGuard*>(self);
    if (g->enabled != 0 && g->depth == 0) {
        sub_1416945D0(g);
    }
    g->depth += 1u;
}

// 0x142002420 (55B) - sub_142002420
void sub_142002420(void* unused1, void* unused2, void* table, const char* name) {
    (void)unused1; (void)unused2;
    NameHashEntry* entry = sub_141FE7440(table, name);
    u32 savedKey = entry->key;
    NameHashEntry cleared{};
    cleared.tail[12] = 0xFFu;
    cleared.tail[13] = 0xFFu;
    cleared.tail[14] = 0xFFu;
    cleared.tail[15] = 0xFFu;
    *entry = cleared;
    entry->key = savedKey;
    entry->tail[15] = 1u;
}

// 0x141fc1f40 (55B) - sub_141FC1F40
void sub_141FC1F40(void** begin, void** end) {
    using FreeFn = void (*)(void*);
    for (void** it = begin; it != end; ++it) {
        if (*it != nullptr) {
            va_ref<FreeFn>(g_va_1425d0220)(*it);
        }
    }
}

// 0x1417d4a00 (55B) - sub_1417D4A00
void sub_1417D4A00(const void* guidPtr) {
    auto* incoming = static_cast<const GuidPair*>(guidPtr);
    auto* cached = va_ptr<GuidPair>(g_va_1431c09e8);
    if (incoming->lo == cached->lo && incoming->hi == cached->hi) {
        return;
    }
    sub_1415E8670(const_cast<void*>(guidPtr));
    *cached = *incoming;
}

// 0x1416980f0 (55B) - sub_1416980F0
void sub_1416980F0(void* first, void* second) {
    if (sub_14168D600(3u)) {
        va_ref<void*>(g_va_1431a6218) = first;
        va_ref<void*>(g_va_1431a6220) = second;
    }
}

} // namespace wow
