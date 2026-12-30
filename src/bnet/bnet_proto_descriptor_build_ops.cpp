// Tier 1 bnet module: Protobuf DescriptorProto::MergePartial, DescriptorBuilder::BuildMessageOption,
// FieldDescriptor::CopyTo, and Descriptor::CopyTo.
// Uses include/wow/bnet.h and include/wow/stub.h (exact 1-to-1 ABI, zero raw offset casts).
#include "wow/bnet.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

struct BnetDescStr {
    char* ptr;     // +0x00
    u64   len;     // +0x08
    u64   capBits; // +0x10
    char  sso[16]; // +0x18
};
static_assert(sizeof(BnetDescStr) == 40, "BnetDescStr size mismatch");

struct BnetDescPbIn {
    u8        pad00[8];       // +0x00
    const u8* buf;            // +0x08
    const u8* bufEnd;         // +0x10
    u32       totalBytesRead; // +0x18
    u32       pad1C;          // +0x1C
    u32       lastTag;        // +0x20
    bool      legitEnd;       // +0x24
    u8        pad25[3];       // +0x25
    i32       curLimit;       // +0x28
    i32       afterLimit;     // +0x2C
    i32       totalLimit;     // +0x30
    i32       pad34;          // +0x34
    i32       recDepth;       // +0x38
    i32       recLimit;       // +0x3C
};
static_assert(sizeof(BnetDescPbIn) == 0x40, "BnetDescPbIn size mismatch");

struct BnetDescRepI32 {
    i32* data; // +0x00
    i32  size; // +0x08
    i32  cap;  // +0x0C
};

struct BnetDescRepPtr {
    void** data; // +0x00
    i32    size; // +0x08
    i32    cap;  // +0x0C
};

struct BnetFileDescProto {
    u8             pad00[8];          // +0x00
    u8             unknownFields[8];  // +0x08
    u32            hasBits;           // +0x10
    u32            pad14;             // +0x14
    BnetDescStr*   name;              // +0x18
    BnetDescStr*   packageName;       // +0x20
    BnetDescRepPtr dependencies;      // +0x28
    u8             pad38[8];          // +0x38
    BnetDescRepI32 publicDeps;        // +0x40
    BnetDescRepI32 weakDeps;          // +0x50
    BnetDescRepPtr messageTypes;      // +0x60
    u8             pad70[8];          // +0x70
    BnetDescRepPtr enumTypes;         // +0x78
    u8             pad88[8];          // +0x88
    BnetDescRepPtr services;          // +0x90
    u8             padA0[8];          // +0xA0
    BnetDescRepPtr extensions;        // +0xA8
};
static_assert(offsetof(BnetFileDescProto, publicDeps) == 0x40, "publicDeps offset");
static_assert(offsetof(BnetFileDescProto, weakDeps) == 0x50, "weakDeps offset");
static_assert(offsetof(BnetFileDescProto, messageTypes) == 0x60, "messageTypes offset");
static_assert(offsetof(BnetFileDescProto, enumTypes) == 0x78, "enumTypes offset");
static_assert(offsetof(BnetFileDescProto, services) == 0x90, "services offset");
static_assert(offsetof(BnetFileDescProto, extensions) == 0xA8, "extensions offset");

struct BnetDescTypeRef {
    u8           pad00[8];   // +0x00
    BnetDescStr* fullName;   // +0x08
    u8           pad10[24];  // +0x10
    u8           isNested;   // +0x28
    u8           isTopLevel; // +0x29
};

struct BnetDescOneof {
    u8    pad00[16];     // +0x00
    void* containingMsg; // +0x10
};

struct BnetDescFieldSrc {
    BnetDescStr*     name;          // +0x00
    u8               pad08[32];     // +0x08
    i32              number;        // +0x28
    i32              type;          // +0x2C
    i32              label;         // +0x30
    u8               isExtension;   // +0x34
    u8               pad35[11];     // +0x35
    BnetDescTypeRef* extendee;      // +0x40
    BnetDescOneof*   oneof;         // +0x48
    u8               pad50[8];      // +0x50
    BnetDescTypeRef* messageType;   // +0x58
    BnetDescTypeRef* enumType;      // +0x60
    u8               pad68[8];      // +0x68
    void*            options;       // +0x70
    u8               hasDefault;    // +0x78
    u8               pad79[15];     // +0x79
};
static_assert(sizeof(BnetDescFieldSrc) == 136, "BnetDescFieldSrc size mismatch");

struct BnetDescFieldProto {
    u8           pad00[16];    // +0x00
    u32          hasBits;      // +0x10
    u32          pad14;        // +0x14
    BnetDescStr* name;         // +0x18
    i32          number;       // +0x20
    i32          label;        // +0x24
    BnetDescStr* typeName;     // +0x28
    BnetDescStr* extendee;     // +0x30
    i32          type;         // +0x38
    i32          oneofIndex;   // +0x3C
    BnetDescStr* defaultValue; // +0x40
    void*        options;      // +0x48
};
static_assert(offsetof(BnetDescFieldProto, defaultValue) == 0x40, "defaultValue offset");
static_assert(offsetof(BnetDescFieldProto, options) == 0x48, "options offset");

struct BnetDescMsgSrc {
    BnetDescStr* name;         // +0x00
    u8           pad08[24];    // +0x08
    void*        options;      // +0x20
    u8           pad28[4];     // +0x28
    i32          fieldCount;   // +0x2C
    u8*          fields;       // +0x30
    i32          oneofCount;   // +0x38
    u8           pad3C[4];     // +0x3C
    BnetDescStr** oneofs;      // +0x40
    i32          nestedCount;  // +0x48
    u8           pad4C[4];     // +0x4C
    u8*          nestedTypes;  // +0x50
    i32          enumCount;    // +0x58
    u8           pad5C[4];     // +0x5C
    u8*          enumTypes;    // +0x60
    i32          extRangeCnt;  // +0x68
    u8           pad6C[4];     // +0x6C
    i32*         extRanges;    // +0x70
    i32          extCount;     // +0x78
    u8           pad7C[4];     // +0x7C
    u8*          extensions;   // +0x80
};
static_assert(sizeof(BnetDescMsgSrc) == 136, "BnetDescMsgSrc size mismatch");

struct BnetDescMsgProto {
    u8             pad00[16];     // +0x00
    u32            hasBits;       // +0x10
    u32            pad14;         // +0x14
    BnetDescStr*   name;          // +0x18
    u8             fields[24];    // +0x20
    u8             extensions[24];// +0x38
    u8             nested[24];    // +0x50
    u8             enums[24];     // +0x68
    BnetDescRepPtr extRanges;     // +0x80
    u8             pad90[8];      // +0x90
    BnetDescRepPtr oneofs;        // +0x98
    u8             padA8[8];      // +0xA8
    void*          options;       // +0xB0
};
static_assert(offsetof(BnetDescMsgProto, extRanges) == 0x80, "extRanges offset");
static_assert(offsetof(BnetDescMsgProto, oneofs) == 0x98, "oneofs offset");
static_assert(offsetof(BnetDescMsgProto, options) == 0xB0, "options offset");

struct BnetOneofProto {
    u8           pad00[16]; // +0x00
    u32          hasBits;   // +0x10
    u32          pad14;     // +0x14
    BnetDescStr* name;      // +0x18
};

struct BnetExtRangeProto {
    u8  pad00[16]; // +0x00
    u32 hasBits;   // +0x10
    u32 pad14;     // +0x14
    i32 start;     // +0x18
    i32 end;       // +0x1C
};

struct BnetOptCtx {
    void* builder;    // +0x00
    u8*   fileProto;  // +0x08
    u8*   optProto;   // +0x10
    void* factoryVtbl;// +0x18
};

struct BnetOptProtoFlags {
    u8          pad00[16]; // +0x00
    u32         hasBits;   // +0x10
    u8          pad14[68]; // +0x14
    BnetDescStr aggValue;  // +0x58
};
static_assert(offsetof(BnetOptProtoFlags, aggValue) == 0x58, "aggValue offset");

struct BnetErrCollector {
    void*       vftable; // +0x00
    BnetDescStr msg;     // +0x08
};

struct BnetErrBridge {
    void* vftable; // +0x00
    void* builder; // +0x08
};

struct BnetTextParser {
    void*          errCollector; // +0x00
    u8             pad08[8];     // +0x08
    BnetErrBridge* bridge;       // +0x10
    u8             pad18[120];   // +0x18
};

struct BnetFmtArg {
    const char* ptr;
    i32         len;
    i32         pad;
};

struct BnetDynMsgVtbl {
    void (*dtor)(void* self, u64 flags);
    void* pad08[1];
    void* (*newFn)(void* self);
};

struct BnetFactoryVtbl {
    void* pad00;
    void* (*getPrototype)(void* factory, const void* type);
};

struct BnetContainingMsg {
    u8  pad00[64];  // +0x00
    u8* oneofsBase; // +0x40
};

static __forceinline u32 w59g_fnv1a_tail(const char* srcFilePath) noexcept {
    u32 h = 0x811c9dc5u;
    const char* p = srcFilePath + 1;
    u32 c = static_cast<u8>(srcFilePath[0]);
    do {
        ++p;
        h = 16777619u * (h ^ c);
        c = static_cast<u8>(*(p - 1));
    } while (*(p - 1));
    return h;
}

extern "C" {
    void* w59g_smem_alloc(size_t sz, u32 tag, const char* file, u32 hash, int line) noexcept;            // 0x14020ACE0
    void  w59g_smem_free(void* p, const char* tag, u32 lineTag) noexcept;                                // 0x14020BD90
    void  w59g_str_reserve(BnetDescStr* s, u64 len) noexcept;                                            // 0x1401FF710
    BnetDescStr* w59g_str_append(BnetDescStr* s, const char* src, u64 len) noexcept;                     // 0x140200E90
    void  w59g_str_assign(BnetDescStr* dst, const char* src, u64 len) noexcept;                          // 0x140200F20
    void  w59g_memcpy(void* dst, const void* src, u64 len) noexcept;                                     // 0x1404FFE30
    void* w59g_log_ctor(void* buf, int level, const char* file, int line) noexcept;                      // 0x1403CD540
    void* w59g_log_stream(void* msg, const char* text) noexcept;                                         // 0x1403CDD70
    void* w59g_log_stream_str(void* msg, const BnetDescStr* s) noexcept;                                 // 0x1403CD7F0
    void  w59g_log_finish(int* flag, void* msg) noexcept;                                                // 0x1403CD730
    void  w59g_log_dtor(void* buf) noexcept;                                                             // 0x1403CD670
    void  w59g_log_cleanup(void* buf) noexcept;                                                          // 0x1403CD660
    void  w59g_pb_serialize_to_str(void* msg, BnetDescStr* out) noexcept;                                // 0x1403CFAB0
    void  w59g_rep_reserve_noop(void* rep) noexcept;                                                     // 0x1403CEBB0
    void* w59g_rep_str_new() noexcept;                                                                   // 0x1403CEB30
    void  w59g_rep_i32_reserve(BnetDescRepI32* rep, i32 sz) noexcept;                                    // 0x1403D1C20

    u32   w59g_read_tag_fb(BnetDescPbIn* in) noexcept;                                                   // 0x1403D0700
    bool  w59g_read_v32_fb(BnetDescPbIn* in, u32* out) noexcept;                                         // 0x1403D0940
    bool  w59g_read_str(BnetDescPbIn* in, BnetDescStr* out) noexcept;                                    // 0x1403D1BA0
    i32   w59g_push_limit(BnetDescPbIn* in, i32 n) noexcept;                                             // 0x1403D0130
    void  w59g_pop_limit(BnetDescPbIn* in, i32 limit) noexcept;                                          // 0x1403D0070
    bool  w59g_read_rep_i32(i32 wireType, u32 tag, BnetDescPbIn* in, BnetDescRepI32* rep) noexcept;      // 0x142235390
    bool  w59g_read_packed_i32(BnetDescPbIn* in, BnetDescRepI32* rep) noexcept;                          // 0x142235290
    bool  w59g_skip_unknown(BnetDescPbIn* in, u32 tag, void* uf) noexcept;                               // 0x14221DEB0

    void* w59g_add_msg_type(void* rep) noexcept;                                                         // 0x1421EA6E0
    bool  w59g_merge_msg_type(void* m, BnetDescPbIn* in) noexcept;                                       // 0x14223FE50
    void* w59g_add_enum_type(void* rep) noexcept;                                                        // 0x1421EA840
    bool  w59g_merge_enum_type(void* m, BnetDescPbIn* in) noexcept;                                      // 0x142240840
    void* w59g_add_service(void* rep) noexcept;                                                          // 0x1421EABB0
    bool  w59g_merge_service(void* m, BnetDescPbIn* in) noexcept;                                        // 0x142243DF0
    void* w59g_add_ext(void* rep) noexcept;                                                              // 0x1421EA9A0
    bool  w59g_merge_ext(void* m, BnetDescPbIn* in) noexcept;                                            // 0x142241300
    void* w59g_mut_file_opts(BnetFileDescProto* self) noexcept;                                          // 0x14224AC90
    bool  w59g_merge_file_opts(void* m, BnetDescPbIn* in) noexcept;                                      // 0x142242A70
    void* w59g_mut_src_code(BnetFileDescProto* self) noexcept;                                           // 0x14224AEE0
    bool  w59g_merge_src_code(void* m, BnetDescPbIn* in) noexcept;                                       // 0x142244350

    void  w59g_add_error(void* builder, const void* fileName, const void* proto, int loc, const BnetDescStr* msg) noexcept; // 0x1421EE700
    void  w59g_fmt_str(BnetDescStr* out, const char* fmt,
                       const BnetFmtArg* a0, const BnetFmtArg* a1, const BnetFmtArg* a2,
                       const BnetFmtArg* a3, const BnetFmtArg* a4, const BnetFmtArg* a5,
                       const BnetFmtArg* a6, const BnetFmtArg* a7, const BnetFmtArg* a8,
                       const BnetFmtArg* a9) noexcept;                                                   // 0x14225C800
    void  w59g_field_debug_str(const BnetDescFieldSrc* f, u64 indent, u64 unused, BnetDescStr* out) noexcept; // 0x1421FB530
    void  w59g_parser_ctor(BnetTextParser* p) noexcept;                                                  // 0x142228470
    void  w59g_parser_dtor(void* vtblPtr) noexcept;                                                      // 0x142255160
    bool  w59g_parser_merge_str(BnetTextParser* p, const BnetDescStr* text, void* msg) noexcept;         // 0x14222D760
    BnetDescStr* w59g_uf_add_length_delim(void* uf, u32 fieldNum) noexcept;                              // 0x142210960
    void* w59g_uf_add_group(void* uf, u32 fieldNum) noexcept;                                            // 0x1422107F0
    void  w59g_uf_parse_group(void* group, const char* data, u32 len) noexcept;                          // 0x142211370

    BnetDescStr* w59g_mut_type_name(BnetDescFieldProto* proto) noexcept;                                 // 0x14220C9D0
    BnetDescStr* w59g_fmt_default_val(const BnetDescFieldSrc* f, BnetDescStr* out, u64 unused) noexcept; // 0x1421FD6A0
    void* w59g_default_field_opts() noexcept;                                                            // 0x142249EF0
    void* w59g_field_opts_ctor(void* mem) noexcept;                                                      // 0x142235D50
    void  w59g_field_opts_copy(void* dst, const void* src) noexcept;                                     // 0x14223B6E0

    void* w59g_add_field_proto(void* rep) noexcept;                                                      // 0x1421EE370
    void* w59g_oneof_proto_ctor(void* mem) noexcept;                                                     // 0x142236250
    void* w59g_add_nested_proto(void* rep) noexcept;                                                     // 0x1421EE210
    void* w59g_add_enum_proto(void* rep) noexcept;                                                       // 0x1421EE2C0
    void  w59g_enum_copy_to(const void* src, void* dst) noexcept;                                        // 0x1421F6870
    void* w59g_ext_range_proto_ctor(void* mem) noexcept;                                                 // 0x1422359B0
    void* w59g_default_msg_opts() noexcept;                                                              // 0x142249FB0
    void* w59g_msg_opts_ctor(void* mem) noexcept;                                                        // 0x142236080
    void  w59g_msg_opts_copy(void* dst, const void* src) noexcept;                                       // 0x14223B7E0

    extern BnetDescStr* const w59g_empty_str;       // 0x142CB1008
    extern void*              w59g_err_col_vtbl;    // 0x14291E310
    extern void*              w59g_err_bridge_vtbl; // 0x14291E300
    extern const i32          w59g_cpp_type_map[];  // 0x14291C4A0
    extern const char         w59g_tag_d[];         // 0x142BE55A0
    extern const char         w59g_dot[];           // 0x1425E4CFC
}

static __forceinline void w59g_str_init_sso(BnetDescStr* s) noexcept {
    s->ptr = s->sso;
    s->len = 0;
    s->capBits = 0x800000000000000FuLL;
    s->sso[0] = 0;
}

static __forceinline void w59g_str_free(BnetDescStr* s) noexcept {
    if (static_cast<std::int64_t>(s->capBits) >= 0) {
        w59g_smem_free(s->ptr, w59g_tag_d, 0xFFFFFFFAu);
    }
}

static __forceinline BnetDescStr* w59g_alloc_str(const char* file, int line) noexcept {
    void* mem = w59g_smem_alloc(40, 11, file, w59g_fnv1a_tail(file), line);
    if (!mem) return nullptr;
    BnetDescStr* s = static_cast<BnetDescStr*>(mem);
    w59g_str_init_sso(s);
    return s;
}

static __forceinline void w59g_str_append_lit(BnetDescStr* s, const char* lit, u64 n) noexcept {
    u64 oldLen = s->len;
    u64 newLen = oldLen + n;
    u64 rel = static_cast<u64>(lit - s->ptr);
    w59g_str_reserve(s, newLen);
    if (rel < oldLen) {
        w59g_memcpy(s->ptr + oldLen, s->ptr + rel, n);
    } else {
        std::memcpy(s->ptr + oldLen, lit, static_cast<size_t>(n));
    }
    s->ptr[newLen] = 0;
    s->len = newLen;
}

static __forceinline bool w59g_merge_submsg(
    BnetDescPbIn* in, void* subMsg, bool (*mergeFn)(void*, BnetDescPbIn*)) noexcept {
    u32 len = 0;
    if (in->buf < in->bufEnd && *in->buf < 0x80u) {
        len = *in->buf++;
    } else if (!w59g_read_v32_fb(in, &len)) {
        return false;
    }
    if (++in->recDepth > in->recLimit) return false;
    i32 lim = w59g_push_limit(in, static_cast<i32>(len));
    if (!mergeFn(subMsg, in) || !in->legitEnd) return false;
    w59g_pop_limit(in, lim);
    if (in->recDepth > 0) --in->recDepth;
    return true;
}

static __forceinline bool w59g_expect_byte(BnetDescPbIn* in, u8 b) noexcept {
    if (in->buf < in->bufEnd && *in->buf == b) {
        ++in->buf;
        return true;
    }
    return false;
}

// 0x142241F30 (2496B)
bool BnetFileDescriptorProtoMergePartial(BnetFileDescProto* self, BnetDescPbIn* in) noexcept {
    static const char* const kHdr =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\include\\google\\protobuf\\descriptor.pb.h";

    for (;;) {
        u32 tag;
        if (in->buf < in->bufEnd && static_cast<std::int8_t>(*in->buf) > 0) {
            tag = *in->buf++;
            in->lastTag = tag;
        } else {
            tag = w59g_read_tag_fb(in);
            in->lastTag = tag;
            if (tag - 1u >= 0x7Fu) {
                if (!tag || (tag & 7u) == 4u) return true;
                if (!w59g_skip_unknown(in, tag, self->unknownFields)) return false;
                continue;
            }
        }

        switch (tag >> 3) {
        case 1:
            if (tag != 10) goto handle_unknown;
            self->hasBits |= 1u;
            if (self->name == w59g_empty_str) self->name = w59g_alloc_str(kHdr, 2972);
            if (!w59g_read_str(in, self->name)) return false;
            if (!w59g_expect_byte(in, 18)) continue;
            [[fallthrough]];
        case 2:
            if (tag != 18) goto handle_unknown;
            self->hasBits |= 2u;
            if (self->packageName == w59g_empty_str) self->packageName = w59g_alloc_str(kHdr, 3048);
            if (!w59g_read_str(in, self->packageName)) return false;
            if (!w59g_expect_byte(in, 26)) continue;
            [[fallthrough]];
        case 3:
            if (tag != 26) goto handle_unknown;
            do {
                BnetDescStr* s = nullptr;
                if (self->dependencies.size >= self->dependencies.cap) {
                    if (self->dependencies.cap == 0) w59g_rep_reserve_noop(&self->dependencies);
                    s = static_cast<BnetDescStr*>(w59g_rep_str_new());
                    self->dependencies.data[self->dependencies.size] = s;
                    ++self->dependencies.cap;
                } else {
                    s = static_cast<BnetDescStr*>(self->dependencies.data[self->dependencies.size]);
                }
                ++self->dependencies.size;
                if (!w59g_read_str(in, s)) return false;
            } while (w59g_expect_byte(in, 26));
            if (!w59g_expect_byte(in, 34)) continue;
            [[fallthrough]];
        case 4:
            if (tag != 34) goto handle_unknown;
            do {
                if (!w59g_merge_submsg(in, w59g_add_msg_type(&self->messageTypes), w59g_merge_msg_type)) return false;
            } while (w59g_expect_byte(in, 34));
            if (!w59g_expect_byte(in, 42)) continue;
            [[fallthrough]];
        case 5:
            if (tag != 42) goto handle_unknown;
            do {
                if (!w59g_merge_submsg(in, w59g_add_enum_type(&self->enumTypes), w59g_merge_enum_type)) return false;
            } while (w59g_expect_byte(in, 42));
            if (!w59g_expect_byte(in, 50)) continue;
            [[fallthrough]];
        case 6:
            if (tag != 50) goto handle_unknown;
            do {
                if (!w59g_merge_submsg(in, w59g_add_service(&self->services), w59g_merge_service)) return false;
            } while (w59g_expect_byte(in, 50));
            if (!w59g_expect_byte(in, 58)) continue;
            [[fallthrough]];
        case 7:
            if (tag != 58) goto handle_unknown;
            do {
                if (!w59g_merge_submsg(in, w59g_add_ext(&self->extensions), w59g_merge_ext)) return false;
            } while (w59g_expect_byte(in, 58));
            if (!w59g_expect_byte(in, 66)) continue;
            [[fallthrough]];
        case 8:
            if (tag != 66) goto handle_unknown;
            if (!w59g_merge_submsg(in, w59g_mut_file_opts(self), w59g_merge_file_opts)) return false;
            if (!w59g_expect_byte(in, 74)) continue;
            [[fallthrough]];
        case 9:
            if (tag != 74) goto handle_unknown;
            if (!w59g_merge_submsg(in, w59g_mut_src_code(self), w59g_merge_src_code)) return false;
            if (!w59g_expect_byte(in, 80)) continue;
            [[fallthrough]];
        case 10:
            if (tag == 82) {
                if (!w59g_read_packed_i32(in, &self->publicDeps)) return false;
            } else if (tag == 80) {
                do {
                    if (!w59g_read_rep_i32(1, 80, in, &self->publicDeps)) return false;
                } while (w59g_expect_byte(in, 80));
            } else {
                goto handle_unknown;
            }
            if (!w59g_expect_byte(in, 88)) continue;
            [[fallthrough]];
        case 11:
            if (tag == 90) {
                if (!w59g_read_packed_i32(in, &self->weakDeps)) return false;
            } else if (tag == 88) {
                do {
                    u32 v = 0;
                    if (in->buf < in->bufEnd && *in->buf < 0x80u) {
                        v = *in->buf++;
                    } else if (!w59g_read_v32_fb(in, &v)) {
                        return false;
                    }
                    if (self->weakDeps.size == self->weakDeps.cap) {
                        w59g_rep_i32_reserve(&self->weakDeps, self->weakDeps.cap + 1);
                    }
                    self->weakDeps.data[self->weakDeps.size++] = static_cast<i32>(v);
                    while (self->weakDeps.size < self->weakDeps.cap && w59g_expect_byte(in, 88)) {
                        u32 v2 = 0;
                        if (in->buf < in->bufEnd && *in->buf < 0x80u) {
                            v2 = *in->buf++;
                        } else if (!w59g_read_v32_fb(in, &v2)) {
                            return false;
                        }
                        self->weakDeps.data[self->weakDeps.size++] = static_cast<i32>(v2);
                    }
                } while (w59g_expect_byte(in, 88));
            } else {
                goto handle_unknown;
            }
            if (in->buf == in->bufEnd && (in->totalLimit || in->totalBytesRead == static_cast<u32>(in->afterLimit))) {
                in->lastTag = 0;
                in->legitEnd = true;
                return true;
            }
            continue;
        default:
        handle_unknown:
            if (!tag || (tag & 7u) == 4u) return true;
            if (!w59g_skip_unknown(in, tag, self->unknownFields)) return false;
            continue;
        }
    }
}

// 0x142206960 (2258B)
bool BnetDescriptorBuilderBuildMessageOption(BnetOptCtx* ctx, const BnetDescFieldSrc* field, void* unknownFields) noexcept {
    static const char* const kSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\src\\google\\protobuf\\descriptor.cc";

    auto* optProto = reinterpret_cast<BnetOptProtoFlags*>(ctx->optProto);
    if ((optProto->hasBits & 0x40u) == 0) {
        const BnetDescStr* name = field->name;
        const BnetDescStr* full = *reinterpret_cast<BnetDescStr* const*>(
            reinterpret_cast<const u8*>(field) + 8);
        BnetDescStr err;
        w59g_str_init_sso(&err);
        w59g_str_append_lit(&err, "Option \"", 8);
        w59g_str_append(&err, full->ptr, full->len);
        w59g_str_append_lit(&err, "\" is a message. To set the entire message, use syntax like \"", 60);
        w59g_str_append(&err, name->ptr, name->len);
        w59g_str_append_lit(&err, " = { <proto text format> }\". To set fields within it, use syntax like \"", 71);
        w59g_str_append(&err, name->ptr, name->len);
        w59g_str_append_lit(&err, ".foo = value\".", 14);
        w59g_add_error(ctx->builder, ctx->fileProto + 40, ctx->optProto, 8, &err);
        w59g_str_free(&err);
        return false;
    }

    auto* factory = reinterpret_cast<BnetFactoryVtbl*>(ctx->factoryVtbl);
    void* proto = factory->getPrototype(&ctx->factoryVtbl, field->messageType);
    auto* protoVtbl = *static_cast<BnetDynMsgVtbl**>(proto);
    void* dynamic = protoVtbl->newFn(proto);

    int logFlag = 0;
    if (!dynamic) {
        u8 logBuf[120];
        void* l1 = w59g_log_ctor(logBuf, 3, kSrc, 5302);
        void* l2 = w59g_log_stream(l1, "CHECK failed: dynamic.get() != NULL: ");
        void* l3 = w59g_log_stream(l2, "Could not create an instance of ");
        BnetDescStr dbg;
        w59g_str_init_sso(&dbg);
        u64 indent = 0;
        if (field->isExtension) {
            BnetFmtArg empty{ nullptr, -1, 0 };
            BnetDescStr* extName = field->extendee->fullName;
            BnetFmtArg first{ extName->ptr, static_cast<i32>(extName->len), 0 };
            w59g_fmt_str(&dbg, "extend .$0 {\n", &first, &empty, &empty, &empty, &empty, &empty, &empty, &empty, &empty, &empty);
            indent = 1;
        }
        w59g_field_debug_str(field, indent, 0, &dbg);
        if (field->isExtension) w59g_str_append_lit(&dbg, "}\n", 2);
        void* l4 = w59g_log_stream_str(l3, &dbg);
        w59g_log_finish(&logFlag, l4);
        w59g_str_free(&dbg);
        w59g_log_dtor(logBuf);
    }

    BnetErrCollector errCol;
    errCol.vftable = w59g_err_col_vtbl;
    w59g_str_init_sso(&errCol.msg);

    BnetErrBridge errBridge;
    errBridge.vftable = w59g_err_bridge_vtbl;
    errBridge.builder = ctx->builder;

    BnetTextParser parser;
    w59g_parser_ctor(&parser);
    parser.errCollector = &errCol;
    parser.bridge = &errBridge;

    bool ok = false;
    if (w59g_parser_merge_str(&parser, &optProto->aggValue, dynamic)) {
        BnetDescStr ser;
        w59g_str_init_sso(&ser);
        w59g_pb_serialize_to_str(dynamic, &ser);
        if (field->type == 11) {
            BnetDescStr* slot = w59g_uf_add_length_delim(unknownFields, static_cast<u32>(field->number));
            if (slot != &ser) {
                w59g_str_assign(slot, ser.ptr, ser.len);
            }
        } else {
            if (field->type != 10) {
                u8 logBuf[120];
                void* l1 = w59g_log_ctor(logBuf, 3, kSrc, 5322);
                void* l2 = w59g_log_stream(l1, "CHECK failed: (option_field->type()) == (FieldDescriptor::TYPE_GROUP): ");
                w59g_log_finish(&logFlag, l2);
                w59g_log_dtor(logBuf);
            }
            void* grp = w59g_uf_add_group(unknownFields, static_cast<u32>(field->number));
            w59g_uf_parse_group(grp, ser.ptr, static_cast<u32>(ser.len));
        }
        w59g_str_free(&ser);
        ok = true;
    } else {
        BnetDescStr err;
        w59g_str_init_sso(&err);
        w59g_str_append_lit(&err, "Error while parsing option value for \"", 38);
        w59g_str_append(&err, field->name->ptr, field->name->len);
        w59g_str_append_lit(&err, "\": ", 3);
        w59g_str_append(&err, errCol.msg.ptr, errCol.msg.len);
        w59g_add_error(ctx->builder, ctx->fileProto + 40, ctx->optProto, 8, &err);
        w59g_str_free(&err);
    }

    w59g_log_cleanup(&errBridge);
    w59g_str_free(&errCol.msg);
    w59g_parser_dtor(&errCol);
    if (dynamic) {
        (*static_cast<BnetDynMsgVtbl**>(dynamic))->dtor(dynamic, 1);
    }
    return ok;
}

// 0x1421F6D20 (1493B)
void* BnetFieldDescriptorCopyTo(const BnetDescFieldSrc* self, BnetDescFieldProto* proto) noexcept {
    static const char* const kHdr =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\include\\google\\protobuf\\descriptor.pb.h";

    proto->hasBits |= 1u;
    if (proto->name == w59g_empty_str) proto->name = w59g_alloc_str(kHdr, 3773);
    if (proto->name != self->name) w59g_str_assign(proto->name, self->name->ptr, self->name->len);

    proto->number = self->number;
    proto->label = self->label;
    proto->type = self->type;
    proto->hasBits |= (2u | 4u | 8u);

    if (self->isExtension) {
        proto->hasBits |= 0x20u;
        if (!self->extendee->isTopLevel) {
            if (proto->extendee == w59g_empty_str) proto->extendee = w59g_alloc_str(kHdr, 4007);
            w59g_str_assign(proto->extendee, w59g_dot, 1);
        }
        if (proto->extendee == w59g_empty_str) proto->extendee = w59g_alloc_str(kHdr, 4023);
        BnetDescStr* extFull = self->extendee->fullName;
        w59g_str_append(proto->extendee, extFull->ptr, extFull->len);
    }

    i32 cppType = w59g_cpp_type_map[self->type];
    if (cppType == 10) {
        if (self->messageType->isNested) {
            proto->hasBits &= ~8u;
            proto->type = 1;
        }
        if (!self->messageType->isTopLevel) {
            proto->hasBits |= 0x10u;
            if (proto->typeName == w59g_empty_str) proto->typeName = w59g_alloc_str(kHdr, 3931);
            w59g_str_assign(proto->typeName, w59g_dot, 1);
        }
        BnetDescStr* dst = w59g_mut_type_name(proto);
        BnetDescStr* src = self->messageType->fullName;
        w59g_str_append(dst, src->ptr, src->len);
    } else if (cppType == 8) {
        if (!self->enumType->isTopLevel) {
            proto->hasBits |= 0x10u;
            if (proto->typeName == w59g_empty_str) proto->typeName = w59g_alloc_str(kHdr, 3931);
            w59g_str_assign(proto->typeName, w59g_dot, 1);
        }
        BnetDescStr* dst = w59g_mut_type_name(proto);
        BnetDescStr* src = self->enumType->fullName;
        w59g_str_append(dst, src->ptr, src->len);
    }

    if (self->hasDefault) {
        BnetDescStr defStr;
        w59g_fmt_default_val(self, &defStr, 0);
        proto->hasBits |= 0x40u;
        if (proto->defaultValue == w59g_empty_str) proto->defaultValue = w59g_alloc_str(kHdr, 4075);
        if (proto->defaultValue != &defStr) w59g_str_assign(proto->defaultValue, defStr.ptr, defStr.len);
        w59g_str_free(&defStr);
    }

    if (self->oneof && !self->isExtension) {
        auto* parent = static_cast<BnetContainingMsg*>(self->oneof->containingMsg);
        u64 diff = static_cast<u64>(reinterpret_cast<const u8*>(self->oneof) - parent->oneofsBase);
        proto->hasBits |= 0x80u;
        proto->oneofIndex = static_cast<i32>(diff / 40);
    }

    void* defOpts = w59g_default_field_opts();
    if (self->options != defOpts) {
        proto->hasBits |= 0x100u;
        if (!proto->options) {
            void* mem = w59g_smem_alloc(104, 11, kHdr, w59g_fnv1a_tail(kHdr), 4172);
            proto->options = mem ? w59g_field_opts_ctor(mem) : nullptr;
        }
        w59g_field_opts_copy(proto->options, self->options);
    }
    return proto->options;
}

// 0x1421F6390 (1235B)
void* BnetDescriptorCopyTo(const BnetDescMsgSrc* self, BnetDescMsgProto* proto) noexcept {
    static const char* const kHdr =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\include\\google\\protobuf\\descriptor.pb.h";
    static const char* const kRepHdr =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\include\\google\\protobuf\\repeated_field.h";

    proto->hasBits |= 1u;
    if (proto->name == w59g_empty_str) proto->name = w59g_alloc_str(kHdr, 3472);
    if (proto->name != self->name) w59g_str_assign(proto->name, self->name->ptr, self->name->len);

    for (i32 i = 0; i < self->fieldCount; ++i) {
        auto* f = reinterpret_cast<const BnetDescFieldSrc*>(self->fields + 136LL * i);
        auto* fp = static_cast<BnetDescFieldProto*>(w59g_add_field_proto(proto->fields));
        BnetFieldDescriptorCopyTo(f, fp);
    }

    for (i32 i = 0; i < self->oneofCount; ++i) {
        BnetOneofProto* op = nullptr;
        if (proto->oneofs.size >= proto->oneofs.cap) {
            if (proto->oneofs.cap == 0) w59g_rep_reserve_noop(&proto->oneofs);
            void* mem = w59g_smem_alloc(32, 11, kRepHdr, w59g_fnv1a_tail(kRepHdr), 364);
            op = mem ? static_cast<BnetOneofProto*>(w59g_oneof_proto_ctor(mem)) : nullptr;
            proto->oneofs.data[proto->oneofs.size] = op;
            ++proto->oneofs.cap;
        } else {
            op = static_cast<BnetOneofProto*>(proto->oneofs.data[proto->oneofs.size]);
        }
        ++proto->oneofs.size;
        const BnetDescStr* srcName = self->oneofs[5 * i];
        op->hasBits |= 1u;
        if (op->name == w59g_empty_str) op->name = w59g_alloc_str(kHdr, 4220);
        if (op->name != srcName) w59g_str_assign(op->name, srcName->ptr, srcName->len);
    }

    for (i32 i = 0; i < self->nestedCount; ++i) {
        auto* n = reinterpret_cast<const BnetDescMsgSrc*>(self->nestedTypes + 136LL * i);
        auto* np = static_cast<BnetDescMsgProto*>(w59g_add_nested_proto(proto->nested));
        BnetDescriptorCopyTo(n, np);
    }

    for (i32 i = 0; i < self->enumCount; ++i) {
        w59g_enum_copy_to(self->enumTypes + 56LL * i, w59g_add_enum_proto(proto->enums));
    }

    for (i32 i = 0; i < self->extRangeCnt; ++i) {
        BnetExtRangeProto* rp = nullptr;
        if (proto->extRanges.size >= proto->extRanges.cap) {
            if (proto->extRanges.cap == 0) w59g_rep_reserve_noop(&proto->extRanges);
            void* mem = w59g_smem_alloc(32, 11, kRepHdr, w59g_fnv1a_tail(kRepHdr), 364);
            rp = mem ? static_cast<BnetExtRangeProto*>(w59g_ext_range_proto_ctor(mem)) : nullptr;
            proto->extRanges.data[proto->extRanges.size] = rp;
            ++proto->extRanges.cap;
        } else {
            rp = static_cast<BnetExtRangeProto*>(proto->extRanges.data[proto->extRanges.size]);
        }
        ++proto->extRanges.size;
        rp->start = self->extRanges[2 * i];
        rp->end = self->extRanges[2 * i + 1];
        rp->hasBits |= 3u;
    }

    for (i32 i = 0; i < self->extCount; ++i) {
        auto* e = reinterpret_cast<const BnetDescFieldSrc*>(self->extensions + 136LL * i);
        auto* ep = static_cast<BnetDescFieldProto*>(w59g_add_field_proto(proto->extensions));
        BnetFieldDescriptorCopyTo(e, ep);
    }

    void* defOpts = w59g_default_msg_opts();
    if (self->options != defOpts) {
        proto->hasBits |= 0x80u;
        if (!proto->options) {
            void* mem = w59g_smem_alloc(96, 11, kHdr, w59g_fnv1a_tail(kHdr), 3725);
            proto->options = mem ? w59g_msg_opts_ctor(mem) : nullptr;
        }
        w59g_msg_opts_copy(proto->options, self->options);
    }
    return proto->options;
}

} // namespace wow
