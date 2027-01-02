#include "wow/bnet.h"
#include <cstdint>

struct BnetDefaultProtoMsg {
    void* vtbl;           // +0x00
    std::uint64_t unkFld; // +0x08
    std::uint64_t slotA;  // +0x10
    std::uint64_t slotB;  // +0x18
    std::uint64_t slotC;  // +0x20
};

struct BnetStreamParser {
    std::uint8_t pad00[0x10];
    std::uint8_t inner[0x48]; // +0x10
    std::uint8_t out[0x20];   // +0x58
    std::uint32_t state;      // +0x78
};

struct BnetSortRecord {
    std::uint8_t pad00[0x08];
    std::uint64_t secondaryKey; // +0x08
    std::uint8_t pad10[0x08];
    std::uint64_t primaryKey;   // +0x18
};

struct BnetSlice16 { std::uint8_t* ptr; std::uint64_t len; };
struct BnetSlice24 { const char* ptr; std::uint64_t len; std::uint64_t cap; };

extern void Proto_InitUnknownFields_140210770(void* fields); // 0x140210770
extern void* g_bnetDefProtoVtbl_1427DEF98; // 0x1427DEF98
extern void* g_bnetDefProtoVtbl_142898840; // 0x142898840
extern void* g_bnetDefProtoVtbl_142899518; // 0x142899518
extern void* g_bnetDefProtoVtbl_14289C110; // 0x14289C110
extern void* g_bnetDefProtoVtbl_14289C2D8; // 0x14289C2D8
extern void* g_bnetDefProtoVtbl_1428AD170; // 0x1428AD170
extern void* g_bnetDefProtoVtbl_1428B6F40; // 0x1428B6F40
extern void* g_bnetDefProtoVtbl_1428B88D0; // 0x1428B88D0
extern bool BnetParser_Step_140C855B0(void* inner, void* out, void* parser); // 0x140C855B0
extern bool BnetParser_Step_140C85AF0(void* inner, void* out, void* parser); // 0x140C85AF0
extern bool BnetParser_Step_140C86060(void* inner, void* out, void* parser); // 0x140C86060

// 0x141583700 (51B)
BnetDefaultProtoMsg* BnetProto_DefaultCtor_141583700(BnetDefaultProtoMsg* self) {
    self->vtbl = &g_bnetDefProtoVtbl_1427DEF98;
    Proto_InitUnknownFields_140210770(&self->unkFld);
    self->slotA = 0; self->slotB = 0; self->slotC = 0;
    return self;
}

// 0x141E65840 (51B)
BnetDefaultProtoMsg* BnetProto_DefaultCtor_141E65840(BnetDefaultProtoMsg* self) {
    self->vtbl = &g_bnetDefProtoVtbl_142898840;
    Proto_InitUnknownFields_140210770(&self->unkFld);
    self->slotA = 0; self->slotB = 0; self->slotC = 0;
    return self;
}

// 0x141E6D870 (51B)
BnetDefaultProtoMsg* BnetProto_DefaultCtor_141E6D870(BnetDefaultProtoMsg* self) {
    self->vtbl = &g_bnetDefProtoVtbl_142899518;
    Proto_InitUnknownFields_140210770(&self->unkFld);
    self->slotA = 0; self->slotB = 0; self->slotC = 0;
    return self;
}

// 0x141E8A510 (51B)
BnetDefaultProtoMsg* BnetProto_DefaultCtor_141E8A510(BnetDefaultProtoMsg* self) {
    self->vtbl = &g_bnetDefProtoVtbl_14289C2D8;
    Proto_InitUnknownFields_140210770(&self->unkFld);
    self->slotA = 0; self->slotB = 0; self->slotC = 0;
    return self;
}

// 0x141E8A7F0 (51B)
BnetDefaultProtoMsg* BnetProto_DefaultCtor_141E8A7F0(BnetDefaultProtoMsg* self) {
    self->vtbl = &g_bnetDefProtoVtbl_14289C110;
    Proto_InitUnknownFields_140210770(&self->unkFld);
    self->slotA = 0; self->slotB = 0; self->slotC = 0;
    return self;
}

// 0x141F204B0 (51B)
BnetDefaultProtoMsg* BnetProto_DefaultCtor_141F204B0(BnetDefaultProtoMsg* self) {
    self->vtbl = &g_bnetDefProtoVtbl_1428AD170;
    Proto_InitUnknownFields_140210770(&self->unkFld);
    self->slotA = 0; self->slotB = 0; self->slotC = 0;
    return self;
}

// 0x141F39B30 (51B)
BnetDefaultProtoMsg* BnetProto_DefaultCtor_141F39B30(BnetDefaultProtoMsg* self) {
    self->vtbl = &g_bnetDefProtoVtbl_1428B6F40;
    Proto_InitUnknownFields_140210770(&self->unkFld);
    self->slotA = 0; self->slotB = 0; self->slotC = 0;
    return self;
}

// 0x141F4EAB0 (51B)
BnetDefaultProtoMsg* BnetProto_DefaultCtor_141F4EAB0(BnetDefaultProtoMsg* self) {
    self->vtbl = &g_bnetDefProtoVtbl_1428B88D0;
    Proto_InitUnknownFields_140210770(&self->unkFld);
    self->slotA = 0; self->slotB = 0; self->slotC = 0;
    return self;
}

// 0x140C898A0 (65B)
bool BnetParser_Consume_140C898A0(BnetStreamParser* parser) {
    if (parser->state != 9u) { parser->state = 1u; return false; }
    if (!BnetParser_Step_140C85AF0(parser->inner, parser->out, parser)) { parser->state = 1u; }
    return true;
}

// 0x140C898F0 (65B)
bool BnetParser_Consume_140C898F0(BnetStreamParser* parser) {
    if (parser->state != 9u) { parser->state = 1u; return false; }
    if (!BnetParser_Step_140C855B0(parser->inner, parser->out, parser)) { parser->state = 1u; }
    return true;
}

// 0x140C89940 (65B)
bool BnetParser_Consume_140C89940(BnetStreamParser* parser) {
    if (parser->state != 9u) { parser->state = 1u; return false; }
    if (!BnetParser_Step_140C86060(parser->inner, parser->out, parser)) { parser->state = 1u; }
    return true;
}

// 0x140C89990 (65B)
bool BnetParser_Consume_140C89990(BnetStreamParser* parser) {
    if (parser->state != 9u) { parser->state = 1u; return false; }
    if (!BnetParser_Step_140C85AF0(parser->inner, parser->out, parser)) { parser->state = 1u; }
    return true;
}

// 0x140C899E0 (65B)
bool BnetParser_Consume_140C899E0(BnetStreamParser* parser) {
    if (parser->state != 9u) { parser->state = 1u; return false; }
    if (!BnetParser_Step_140C855B0(parser->inner, parser->out, parser)) { parser->state = 1u; }
    return true;
}

// 0x140C89A30 (65B)
bool BnetParser_Consume_140C89A30(BnetStreamParser* parser) {
    if (parser->state != 9u) { parser->state = 1u; return false; }
    if (!BnetParser_Step_140C86060(parser->inner, parser->out, parser)) { parser->state = 1u; }
    return true;
}

// 0x141A7D490 (115B)
void BnetSort_InsertionByKeyPair_141A7D490(BnetSortRecord** begin, BnetSortRecord** end) {
    if (begin == end) return;
    for (BnetSortRecord** cur = begin + 1; cur != end; ++cur) {
        BnetSortRecord* val = *cur;
        BnetSortRecord** hole = cur;
        while (hole != begin && val->primaryKey == hole[-1]->primaryKey && val->secondaryKey < hole[-1]->secondaryKey) {
            *hole = hole[-1];
            --hole;
        }
        *hole = val;
    }
}

// 0x141A7D560 (115B)
void BnetSort_InsertionByKeyPair_141A7D560(BnetSortRecord** begin, BnetSortRecord** end) {
    if (begin == end) return;
    for (BnetSortRecord** cur = begin + 1; cur != end; ++cur) {
        BnetSortRecord* val = *cur;
        BnetSortRecord** hole = cur;
        while (hole != begin && val->primaryKey == hole[-1]->primaryKey && val->secondaryKey < hole[-1]->secondaryKey) {
            *hole = hole[-1];
            --hole;
        }
        *hole = val;
    }
}

// 0x141A7D5E0 (115B)
void BnetSort_InsertionByKeyPair_141A7D5E0(BnetSortRecord** begin, BnetSortRecord** end) {
    if (begin == end) return;
    for (BnetSortRecord** cur = begin + 1; cur != end; ++cur) {
        BnetSortRecord* val = *cur;
        BnetSortRecord** hole = cur;
        while (hole != begin && val->primaryKey == hole[-1]->primaryKey && val->secondaryKey < hole[-1]->secondaryKey) {
            *hole = hole[-1];
            --hole;
        }
        *hole = val;
    }
}

// 0x142506A80 (75B)
BnetSlice16* BnetSlice_Advance32_142506A80(const BnetSlice16* src, BnetSlice16* out, std::uint64_t index) {
    if (src->ptr == nullptr) { *out = *src; return out; }
    out->ptr = src->ptr + (index << 5);
    out->len = src->len;
    return out;
}

// 0x142506B10 (75B)
BnetSlice16* BnetSlice_Advance32_142506B10(const BnetSlice16* src, BnetSlice16* out, std::uint64_t index) {
    if (src->ptr == nullptr) { *out = *src; return out; }
    out->ptr = src->ptr + (index << 5);
    out->len = src->len;
    return out;
}

// 0x140C895F0 (72B)
void BnetSlice_TrimLeadingWs_140C895F0(BnetSlice24* view) {
    const char* p = view->ptr;
    while (*p == ' ' || *p == '\t' || *p == '\n') ++p;
    view->ptr = p;
}

// 0x140C89640 (72B)
void BnetSlice_TrimLeadingWs_140C89640(BnetSlice24* view) {
    const char* p = view->ptr;
    while (*p == ' ' || *p == '\t' || *p == '\n') ++p;
    view->ptr = p;
}

// 0x142509980 (68B)
BnetSlice16* BnetSlice_ResetTag_142509980(const BnetSlice16* src, BnetSlice16* out) {
    if (src->ptr != nullptr) {
        std::uint64_t* q = reinterpret_cast<std::uint64_t*>(src->ptr);
        q[0] = 0; q[1] = 0;
        reinterpret_cast<std::uint16_t*>(src->ptr)[7] = 4u;
        out->ptr = src->ptr; out->len = src->len;
    } else {
        out->ptr = nullptr; out->len = 0;
    }
    return out;
}

// 0x142509BA0 (68B)
BnetSlice16* BnetSlice_ResetTag_142509BA0(const BnetSlice16* src, BnetSlice16* out) {
    if (src->ptr != nullptr) {
        std::uint64_t* q = reinterpret_cast<std::uint64_t*>(src->ptr);
        q[0] = 0; q[1] = 0;
        reinterpret_cast<std::uint16_t*>(src->ptr)[7] = 4u;
        out->ptr = src->ptr; out->len = src->len;
    } else {
        out->ptr = nullptr; out->len = 0;
    }
    return out;
}
