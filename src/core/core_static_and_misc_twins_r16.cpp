#include "wow/core.h"
#include <cstdint>

#include <cstdarg>
#include <cstring>
struct CoreConstRingChunk_Fam020 { void* mapped; void* buffer; std::uint32_t lastOff; std::uint32_t cursor; std::uint32_t capacity; };
struct CoreConstRingDesc_R16 { void* buffer; void* mapped; std::uint32_t offset; };
extern int CoreCrt_AtExit_1404FDD34(void (*func)()); // 0x1404FDD34
extern void CoreNode_ReleasePart_140270180(void* self); // 0x140270180
extern void CoreTableEntry_Release_14095F3C0(void* ptr); // 0x14095F3C0
extern int CoreFormat_Vsnprintf_14020CD70(char* dst, std::size_t cap, const char* fmt, std::va_list args); // 0x14020CD70
extern CoreConstRingChunk_Fam020* CoreGpu_AllocRingChunk1_14044DF60(void* allocBase); // 0x14044DF60
struct DataDirtyObj;
extern void DataObj_MarkDirty_1406DD570(DataDirtyObj* obj); // 0x1406DD570
extern void CoreHash_Rehash_1408C6820(void* ht, std::uint64_t newCap); // 0x1408C6820
extern void CoreHash_Rehash_1408DD2A0(void* ht, std::uint64_t newCap); // 0x1408DD2A0
extern void CoreHash_Rehash_141881530(void* ht, std::uint64_t newCap); // 0x141881530
extern void* g_coreRelTbl_142BB6A50[44]; // 0x142BB6A50
extern void* g_coreRelTbl_142BB6CE0[30]; // 0x142BB6CE0
extern void* g_coreRelTbl_142BB8D80[96]; // 0x142BB8D80
extern void* g_coreRelTbl_142BBA7A0[120]; // 0x142BBA7A0
extern void* g_coreRelTbl_142BBC580[46]; // 0x142BBC580
extern void CoreStatic_Ctor_1404DD3F0(void* obj); // 0x1404DD3F0
extern std::uint8_t g_coreStaticObj_142CB7770[16]; // 0x142CB7770
extern void CoreStatic_Dtor_1425ABB60(); // 0x1425ABB60
extern void BnlMutexInit6(void* obj); // 0x1404E0D20
extern std::uint8_t g_coreStaticObj_142D1E7F8[16]; // 0x142D1E7F8
extern void CoreStatic_Dtor_1425B4780(); // 0x1425B4780
extern std::uint8_t g_coreStaticObj_14316D5A0[16]; // 0x14316D5A0
extern void CoreStatic_Dtor_1425BE470(); // 0x1425BE470
extern std::uint8_t g_coreStaticObj_14316FC40[16]; // 0x14316FC40
extern void CoreStatic_Dtor_1425BF510(); // 0x1425BF510
extern void CoreStatic_Ctor_141675690(void* obj); // 0x141675690
extern std::uint8_t g_coreStaticObj_142BB6638[16]; // 0x142BB6638
extern void CoreStatic_Dtor_1425C18A0(); // 0x1425C18A0
extern void CoreStatic_Ctor_14105A3B0(void* obj); // 0x14105A3B0
extern std::uint8_t g_coreStaticObj_140EC4960[16]; // 0x140EC4960
extern void CoreStatic_Dtor_140EC4A40(); // 0x140EC4A40
extern void CoreStatic_Ctor_14105FE10(void* obj); // 0x14105FE10
extern std::uint8_t g_coreStaticObj_140F4B930[16]; // 0x140F4B930
extern void CoreStatic_Dtor_140F4BA10(); // 0x140F4BA10
extern void CoreStatic_Ctor_141064080(void* obj); // 0x141064080
extern std::uint8_t g_coreStaticObj_140FA4640[16]; // 0x140FA4640
extern void CoreStatic_Dtor_140FA4720(); // 0x140FA4720
extern void CoreDesc_Init_142362950(void* obj, std::uint32_t a, const void* b, std::int32_t c, bool d); // 0x142362950
extern void CoreDesc_Reg_142362900(void* obj); // 0x142362900
extern std::uint8_t g_coreDescObj_142D23F50[16]; // 0x142D23F50
extern const std::uint8_t g_coreDescTag_142C1BC28[16]; // 0x142C1BC28
extern std::uint8_t g_coreDescObj_142D28168[16]; // 0x142D28168
extern const std::uint8_t g_coreDescTag_142C1CB00[16]; // 0x142C1CB00
extern std::uint8_t g_coreDescObj_142D28140[16]; // 0x142D28140
extern const std::uint8_t g_coreDescTag_142C1CB50[16]; // 0x142C1CB50
extern std::uint8_t g_coreDescObj_142F8FD80[16]; // 0x142F8FD80
extern const std::uint8_t g_coreDescTag_142C28108[16]; // 0x142C28108
extern std::uint8_t g_coreDescObj_14316FC18[16]; // 0x14316FC18
extern const std::uint8_t g_coreDescTag_142C2C930[16]; // 0x142C2C930
extern std::uint8_t g_coreDescObj_143247D80[16]; // 0x143247D80
extern const std::uint8_t g_coreDescTag_142C3DD18[16]; // 0x142C3DD18
extern std::uint8_t g_coreStrBuf_142B791D0[16]; // 0x142B791D0
extern std::uint8_t g_coreStrObj_142B791C8[0x20]; // 0x142B791C8
extern void CoreStatic_Dtor_1425AA770(); // 0x1425AA770
extern std::uint8_t g_coreStrBuf_142B9FDD0[16]; // 0x142B9FDD0
extern std::uint8_t g_coreStrObj_142B9FDC8[0x20]; // 0x142B9FDC8
extern void CoreStatic_Dtor_1425B4DB0(); // 0x1425B4DB0
extern std::uint8_t g_coreStrBuf_142BA7B70[16]; // 0x142BA7B70
extern std::uint8_t g_coreStrObj_142BA7B68[0x20]; // 0x142BA7B68
extern void CoreStatic_Dtor_1425BADE0(); // 0x1425BADE0
extern void sub_141317C30(void* ctx, void* arg); // 0x141317C30

struct CoreBitfieldMeta24 { std::uint8_t pad0[0x24]; std::uint32_t bit; std::uint32_t width; };
struct CoreBitfieldMeta3C { std::uint8_t pad0[0x3C]; std::uint32_t bit; std::uint32_t width; };

// 0x1412FB150 (63B)
float CoreBitfield_ExtractFloat_1412FB150(const std::uint8_t* data, const CoreBitfieldMeta24* meta) {
    std::uint32_t bit = meta->bit;
    std::uint32_t width = meta->width;
    std::uint32_t shift = 64u - width;
    std::uint64_t raw = *reinterpret_cast<const std::uint64_t*>(data + (bit >> 3));
    std::uint32_t bits = static_cast<std::uint32_t>((raw << (shift - (bit & 7u))) >> shift);
    float out = 0.0f;
    std::memcpy(&out, &bits, sizeof(out));
    return out;
}

// 0x141425580 (63B)
float CoreBitfield_ExtractFloat_141425580(const std::uint8_t* data, const CoreBitfieldMeta24* meta) {
    std::uint32_t bit = meta->bit;
    std::uint32_t width = meta->width;
    std::uint32_t shift = 64u - width;
    std::uint64_t raw = *reinterpret_cast<const std::uint64_t*>(data + (bit >> 3));
    std::uint32_t bits = static_cast<std::uint32_t>((raw << (shift - (bit & 7u))) >> shift);
    float out = 0.0f;
    std::memcpy(&out, &bits, sizeof(out));
    return out;
}

// 0x1414E86E0 (63B)
float CoreBitfield_ExtractFloat_1414E86E0(const std::uint8_t* data, const CoreBitfieldMeta3C* meta) {
    std::uint32_t bit = meta->bit;
    std::uint32_t width = meta->width;
    std::uint32_t shift = 64u - width;
    std::uint64_t raw = *reinterpret_cast<const std::uint64_t*>(data + (bit >> 3));
    std::uint32_t bits = static_cast<std::uint32_t>((raw << (shift - (bit & 7u))) >> shift);
    float out = 0.0f;
    std::memcpy(&out, &bits, sizeof(out));
    return out;
}

// 0x1417F1800 (63B)
float CoreBitfield_ExtractFloat_1417F1800(const std::uint8_t* data, const CoreBitfieldMeta24* meta) {
    std::uint32_t bit = meta->bit;
    std::uint32_t width = meta->width;
    std::uint32_t shift = 64u - width;
    std::uint64_t raw = *reinterpret_cast<const std::uint64_t*>(data + (bit >> 3));
    std::uint32_t bits = static_cast<std::uint32_t>((raw << (shift - (bit & 7u))) >> shift);
    float out = 0.0f;
    std::memcpy(&out, &bits, sizeof(out));
    return out;
}

// 0x14237C620 (63B)
float CoreBitfield_ExtractFloat_14237C620(const std::uint8_t* data, const CoreBitfieldMeta24* meta) {
    std::uint32_t bit = meta->bit;
    std::uint32_t width = meta->width;
    std::uint32_t shift = 64u - width;
    std::uint64_t raw = *reinterpret_cast<const std::uint64_t*>(data + (bit >> 3));
    std::uint32_t bits = static_cast<std::uint32_t>((raw << (shift - (bit & 7u))) >> shift);
    float out = 0.0f;
    std::memcpy(&out, &bits, sizeof(out));
    return out;
}

// 0x142516810 (63B)
float CoreBitfield_ExtractFloat_142516810(const std::uint8_t* data, const CoreBitfieldMeta24* meta) {
    std::uint32_t bit = meta->bit;
    std::uint32_t width = meta->width;
    std::uint32_t shift = 64u - width;
    std::uint64_t raw = *reinterpret_cast<const std::uint64_t*>(data + (bit >> 3));
    std::uint32_t bits = static_cast<std::uint32_t>((raw << (shift - (bit & 7u))) >> shift);
    float out = 0.0f;
    std::memcpy(&out, &bits, sizeof(out));
    return out;
}

// 0x1408C60D0 (126B)
bool CoreHash_MaybeGrow_1408C60D0(std::uint8_t* raw) {
    struct Ht { std::uint64_t cap; std::uint64_t pad08; std::uint64_t count; float maxLoad; };
    auto* ht = reinterpret_cast<Ht*>(raw);
    float load = static_cast<float>(ht->count) / static_cast<float>(ht->cap);
    if (load > ht->maxLoad) {
        CoreHash_Rehash_1408C6820(ht, ht->cap * 2u);
        return true;
    }
    return false;
}

// 0x1414FD2B0 (126B)
bool CoreHash_MaybeGrow_1414FD2B0(std::uint8_t* raw) {
    struct Ht { std::uint64_t cap; std::uint64_t pad08; std::uint64_t count; float maxLoad; };
    auto* ht = reinterpret_cast<Ht*>(raw);
    float load = static_cast<float>(ht->count) / static_cast<float>(ht->cap);
    if (load > ht->maxLoad) {
        CoreHash_Rehash_1408DD2A0(ht, ht->cap * 2u);
        return true;
    }
    return false;
}

// 0x141881250 (126B)
bool CoreHash_MaybeGrow_141881250(std::uint8_t* raw) {
    struct Ht { std::uint64_t cap; std::uint64_t pad08; std::uint64_t count; float maxLoad; };
    auto* ht = reinterpret_cast<Ht*>(raw);
    float load = static_cast<float>(ht->count) / static_cast<float>(ht->cap);
    if (load > ht->maxLoad) {
        CoreHash_Rehash_141881530(ht, ht->cap * 2u);
        return true;
    }
    return false;
}

// 0x1416981D0 (51B)
void CoreTable_ReleaseAll_1416981D0() {
    for (std::size_t i = 0; i < 22u; ++i) {
        CoreTableEntry_Release_14095F3C0(g_coreRelTbl_142BB6A50[i * 2]);
    }
}

// 0x14169A7F0 (51B)
void CoreTable_ReleaseAll_14169A7F0() {
    for (std::size_t i = 0; i < 15u; ++i) {
        CoreTableEntry_Release_14095F3C0(g_coreRelTbl_142BB6CE0[i * 2]);
    }
}

// 0x141746F30 (51B)
void CoreTable_ReleaseAll_141746F30() {
    for (std::size_t i = 0; i < 48u; ++i) {
        CoreTableEntry_Release_14095F3C0(g_coreRelTbl_142BB8D80[i * 2]);
    }
}

// 0x1417C4560 (51B)
void CoreTable_ReleaseAll_1417C4560() {
    for (std::size_t i = 0; i < 60u; ++i) {
        CoreTableEntry_Release_14095F3C0(g_coreRelTbl_142BBA7A0[i * 2]);
    }
}

// 0x141839C40 (51B)
void CoreTable_ReleaseAll_141839C40() {
    for (std::size_t i = 0; i < 23u; ++i) {
        CoreTableEntry_Release_14095F3C0(g_coreRelTbl_142BBC580[i * 2]);
    }
}

#pragma pack(push, 1)
struct CoreGpu_AllocConst_14044E2E0_Layout {
    std::uint8_t pad_0[0x58];
    CoreConstRingChunk_Fam020* field_58;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x14044E2E0 (109B)
CoreConstRingDesc_R16* CoreGpu_AllocConst_14044E2E0(std::uint8_t* allocBase, CoreConstRingDesc_R16* out, std::uint32_t size, std::uint32_t align) {
    auto* s = reinterpret_cast<CoreGpu_AllocConst_14044E2E0_Layout*>(allocBase);
    auto* chunk = s->field_58;
    if (chunk == nullptr) {
        chunk = CoreGpu_AllocRingChunk1_14044DF60(allocBase);
    } else {
        std::uint32_t aligned = (chunk->cursor + align - 1u) & (0u - align);
        chunk->cursor = aligned;
        if (aligned + size > chunk->capacity) {
            chunk = CoreGpu_AllocRingChunk1_14044DF60(allocBase);
        }
    }
    std::uint32_t off = chunk->cursor;
    out->buffer = chunk->buffer;
    out->offset = off;
    chunk->lastOff = off;
    chunk->cursor = off + size;
    out->mapped = chunk->mapped;
    return out;
}

#pragma pack(push, 1)
struct CoreGpu_AllocConst_14044E350_Layout {
    std::uint8_t pad_0[0x58];
    CoreConstRingChunk_Fam020* field_58;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x14044E350 (109B)
CoreConstRingDesc_R16* CoreGpu_AllocConst_14044E350(std::uint8_t* allocBase, CoreConstRingDesc_R16* out, std::uint32_t size, std::uint32_t align) {
    auto* s = reinterpret_cast<CoreGpu_AllocConst_14044E350_Layout*>(allocBase);
    auto* chunk = s->field_58;
    if (chunk == nullptr) {
        chunk = CoreGpu_AllocRingChunk1_14044DF60(allocBase);
    } else {
        std::uint32_t aligned = (chunk->cursor + align - 1u) & (0u - align);
        chunk->cursor = aligned;
        if (aligned + size > chunk->capacity) {
            chunk = CoreGpu_AllocRingChunk1_14044DF60(allocBase);
        }
    }
    std::uint32_t off = chunk->cursor;
    out->buffer = chunk->buffer;
    out->offset = off;
    chunk->lastOff = off;
    chunk->cursor = off + size;
    out->mapped = chunk->mapped;
    return out;
}

// 0x1406EBE90 (42B)
int CoreStr_Format128_1406EBE90(char* dst, const char* fmt, ...) {
    std::va_list args;
    va_start(args, fmt);
    int r = CoreFormat_Vsnprintf_14020CD70(dst, 0x80u, fmt, args);
    va_end(args);
    return r;
}

// 0x141603D30 (42B)
int CoreStr_Format128_141603D30(char* dst, const char* fmt, ...) {
    std::va_list args;
    va_start(args, fmt);
    int r = CoreFormat_Vsnprintf_14020CD70(dst, 0x80u, fmt, args);
    va_end(args);
    return r;
}

// 0x1416445F0 (42B)
int CoreStr_Format128_1416445F0(char* dst, const char* fmt, ...) {
    std::va_list args;
    va_start(args, fmt);
    int r = CoreFormat_Vsnprintf_14020CD70(dst, 0x80u, fmt, args);
    va_end(args);
    return r;
}

// 0x141956170 (42B)
int CoreStr_Format128_141956170(char* dst, const char* fmt, ...) {
    std::va_list args;
    va_start(args, fmt);
    int r = CoreFormat_Vsnprintf_14020CD70(dst, 0x80u, fmt, args);
    va_end(args);
    return r;
}

// 0x1419FA440 (42B)
int CoreStr_Format128_1419FA440(char* dst, const char* fmt, ...) {
    std::va_list args;
    va_start(args, fmt);
    int r = CoreFormat_Vsnprintf_14020CD70(dst, 0x80u, fmt, args);
    va_end(args);
    return r;
}

// 0x140195F80 (32B)
int CoreStatic_Init_140195F80() {
    CoreStatic_Ctor_1404DD3F0(g_coreStaticObj_142CB7770);
    return CoreCrt_AtExit_1404FDD34(&CoreStatic_Dtor_1425ABB60);
}

// 0x1401AD630 (32B)
int CoreStatic_Init_1401AD630() {
    BnlMutexInit6(g_coreStaticObj_142D1E7F8);
    return CoreCrt_AtExit_1404FDD34(&CoreStatic_Dtor_1425B4780);
}

// 0x1401DC540 (32B)
int CoreStatic_Init_1401DC540() {
    BnlMutexInit6(g_coreStaticObj_14316D5A0);
    return CoreCrt_AtExit_1404FDD34(&CoreStatic_Dtor_1425BE470);
}

// 0x1401DD610 (32B)
int CoreStatic_Init_1401DD610() {
    BnlMutexInit6(g_coreStaticObj_14316FC40);
    return CoreCrt_AtExit_1404FDD34(&CoreStatic_Dtor_1425BF510);
}

// 0x1401E16A0 (32B)
int CoreStatic_Init_1401E16A0() {
    CoreStatic_Ctor_141675690(g_coreStaticObj_142BB6638);
    return CoreCrt_AtExit_1404FDD34(&CoreStatic_Dtor_1425C18A0);
}

// 0x140EC4B20 (32B)
int CoreStatic_Init_140EC4B20() {
    CoreStatic_Ctor_14105A3B0(g_coreStaticObj_140EC4960);
    return CoreCrt_AtExit_1404FDD34(&CoreStatic_Dtor_140EC4A40);
}

// 0x140F4BAF0 (32B)
int CoreStatic_Init_140F4BAF0() {
    CoreStatic_Ctor_14105FE10(g_coreStaticObj_140F4B930);
    return CoreCrt_AtExit_1404FDD34(&CoreStatic_Dtor_140F4BA10);
}

// 0x140FA4800 (32B)
int CoreStatic_Init_140FA4800() {
    CoreStatic_Ctor_141064080(g_coreStaticObj_140FA4640);
    return CoreCrt_AtExit_1404FDD34(&CoreStatic_Dtor_140FA4720);
}

// 0x1425B5A90 (52B)
void CoreDesc_Setup_1425B5A90() {
    CoreDesc_Init_142362950(g_coreDescObj_142D23F50, 0u, g_coreDescTag_142C1BC28, 4294967294, true);
    CoreDesc_Reg_142362900(g_coreDescObj_142D23F50);
}

// 0x1425B6A00 (52B)
void CoreDesc_Setup_1425B6A00() {
    CoreDesc_Init_142362950(g_coreDescObj_142D28168, 0u, g_coreDescTag_142C1CB00, 4294967294, true);
    CoreDesc_Reg_142362900(g_coreDescObj_142D28168);
}

// 0x1425B6A40 (52B)
void CoreDesc_Setup_1425B6A40() {
    CoreDesc_Init_142362950(g_coreDescObj_142D28140, 0u, g_coreDescTag_142C1CB50, 4294967294, true);
    CoreDesc_Reg_142362900(g_coreDescObj_142D28140);
}

// 0x1425BA520 (52B)
void CoreDesc_Setup_1425BA520() {
    CoreDesc_Init_142362950(g_coreDescObj_142F8FD80, 0u, g_coreDescTag_142C28108, 4294967294, true);
    CoreDesc_Reg_142362900(g_coreDescObj_142F8FD80);
}

// 0x1425BF4B0 (52B)
void CoreDesc_Setup_1425BF4B0() {
    CoreDesc_Init_142362950(g_coreDescObj_14316FC18, 0u, g_coreDescTag_142C2C930, 4294967294, true);
    CoreDesc_Reg_142362900(g_coreDescObj_14316FC18);
}

// 0x1425CAD50 (52B)
void CoreDesc_Setup_1425CAD50() {
    CoreDesc_Init_142362950(g_coreDescObj_143247D80, 0u, g_coreDescTag_142C3DD18, 4294967294, true);
    CoreDesc_Reg_142362900(g_coreDescObj_143247D80);
}

// 0x140192880 (109B)
int CoreStatic_InitStr_140192880() {
    struct StaticStr { std::uint64_t ptr; std::uint32_t len; std::uint32_t pad0C; void* data; std::uint64_t capFlags; std::int32_t id; std::uint32_t flags; };
    auto* s = reinterpret_cast<StaticStr*>(g_coreStrObj_142B791C8);
    std::uint64_t tagged = reinterpret_cast<std::uint64_t>(g_coreStrBuf_142B791D0) | 1ULL;
    s->capFlags = tagged;
    CoreNode_ReleasePart_140270180(s);
    s->len = 0x10u;
    s->data = g_coreStrBuf_142B791D0;
    s->ptr = tagged;
    s->id = -1;
    s->flags = 0x80000000u;
    return CoreCrt_AtExit_1404FDD34(&CoreStatic_Dtor_1425AA770);
}

// 0x1401AE6D0 (109B)
int CoreStatic_InitStr_1401AE6D0() {
    struct StaticStr { std::uint64_t ptr; std::uint32_t len; std::uint32_t pad0C; void* data; std::uint64_t capFlags; std::int32_t id; std::uint32_t flags; };
    auto* s = reinterpret_cast<StaticStr*>(g_coreStrObj_142B9FDC8);
    std::uint64_t tagged = reinterpret_cast<std::uint64_t>(g_coreStrBuf_142B9FDD0) | 1ULL;
    s->capFlags = tagged;
    CoreNode_ReleasePart_140270180(s);
    s->len = 0x10u;
    s->data = g_coreStrBuf_142B9FDD0;
    s->ptr = tagged;
    s->id = -1;
    s->flags = 0x80000000u;
    return CoreCrt_AtExit_1404FDD34(&CoreStatic_Dtor_1425B4DB0);
}

// 0x1401CFA20 (109B)
int CoreStatic_InitStr_1401CFA20() {
    struct StaticStr { std::uint64_t ptr; std::uint32_t len; std::uint32_t pad0C; void* data; std::uint64_t capFlags; std::int32_t id; std::uint32_t flags; };
    auto* s = reinterpret_cast<StaticStr*>(g_coreStrObj_142BA7B68);
    std::uint64_t tagged = reinterpret_cast<std::uint64_t>(g_coreStrBuf_142BA7B70) | 1ULL;
    s->capFlags = tagged;
    CoreNode_ReleasePart_140270180(s);
    s->len = 0x10u;
    s->data = g_coreStrBuf_142BA7B70;
    s->ptr = tagged;
    s->id = -1;
    s->flags = 0x80000000u;
    return CoreCrt_AtExit_1404FDD34(&CoreStatic_Dtor_1425BADE0);
}

// 0x1413EFBE0 (34B)
struct CoreClearPtr_2D8 { std::uint8_t pad0[0x2D8]; void* ptr; };
struct CoreClearPtr_1990 { std::uint8_t pad0[0x1990]; void* ptr; };
struct CoreClearPtr_19C0 { std::uint8_t pad0[0x19C0]; void* ptr; };
struct CoreClearPtr_1980 { std::uint8_t pad0[0x1980]; void* ptr; };
struct CoreClearPtr_1978 { std::uint8_t pad0[0x1978]; void* ptr; };
struct CoreClearPtr_19B8 { std::uint8_t pad0[0x19B8]; void* ptr; };
struct CoreClearPtr_1C0 { std::uint8_t pad0[0x1C0]; void* ptr; };

void CorePtr_ClearAfter_1413EFBE0(void* ctx, CoreClearPtr_2D8*** holder) {
    CoreClearPtr_2D8* obj = **holder;
    sub_141317C30(ctx, holder);
    obj->ptr = nullptr;
}

// 0x1413FE7F0 (34B)
void CorePtr_ClearAfter_1413FE7F0(void* ctx, CoreClearPtr_1990*** holder) {
    CoreClearPtr_1990* obj = **holder;
    sub_141317C30(ctx, holder);
    obj->ptr = nullptr;
}

// 0x141400010 (34B)
void CorePtr_ClearAfter_141400010(void* ctx, CoreClearPtr_19C0*** holder) {
    CoreClearPtr_19C0* obj = **holder;
    sub_141317C30(ctx, holder);
    obj->ptr = nullptr;
}

// 0x141400100 (34B)
void CorePtr_ClearAfter_141400100(void* ctx, CoreClearPtr_1980*** holder) {
    CoreClearPtr_1980* obj = **holder;
    sub_141317C30(ctx, holder);
    obj->ptr = nullptr;
}

// 0x141404680 (34B)
void CorePtr_ClearAfter_141404680(void* ctx, CoreClearPtr_1978*** holder) {
    CoreClearPtr_1978* obj = **holder;
    sub_141317C30(ctx, holder);
    obj->ptr = nullptr;
}

// 0x1414046E0 (34B)
void CorePtr_ClearAfter_1414046E0(void* ctx, CoreClearPtr_19B8*** holder) {
    CoreClearPtr_19B8* obj = **holder;
    sub_141317C30(ctx, holder);
    obj->ptr = nullptr;
}

// 0x141428550 (34B)
void CorePtr_ClearAfter_141428550(void* ctx, CoreClearPtr_1C0*** holder) {
    CoreClearPtr_1C0* obj = **holder;
    sub_141317C30(ctx, holder);
    obj->ptr = nullptr;
}
