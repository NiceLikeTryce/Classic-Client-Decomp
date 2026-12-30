// Wave 69 Tier 1 bnet protobuf descriptor, repeated_field, club_request, presence_types & AuroraRichPresence rebuilds.
// 13 clean zero-overlap functions verified 1-to-1 against live IDA Pro (bc395bb0).
// Uses typed structs with static_assert; clean field access throughout.
#include "wow/bnet.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

struct BnetSmallStr69 {
    char*        ptr;
    u64          len;
    std::int64_t capBits;
    char         sso[16];
};
static_assert(sizeof(BnetSmallStr69) == 40, "BnetSmallStr69 size mismatch");

struct BnetVec69 {
    void*        data;
    u64          len;
    std::int64_t capBits;
};
static_assert(sizeof(BnetVec69) == 24, "BnetVec69 size mismatch");

struct BnetRepeatedPtr69 {
    void** data;
    i32    currentSize;
    i32    totalSize;
};
static_assert(sizeof(BnetRepeatedPtr69) == 16, "BnetRepeatedPtr69 size mismatch");

struct BnetDescPool69 {
    u8        pad00[8];
    void*     tables;
    u8        pad10[128];
    BnetVec69 ownedMsgs;
};
static_assert(offsetof(BnetDescPool69, ownedMsgs) == 144, "ownedMsgs mismatch");

struct BnetFieldDesc69 {
    u8          pad00[40];
    i32         number;
    i32         type;
    i32         label;
    u8          isExtension;
    u8          pad35[11];
    const void* containingType;
    u8          pad48[40];
    const u8*   options;
};
static_assert(offsetof(BnetFieldDesc69, number) == 40, "number mismatch");
static_assert(offsetof(BnetFieldDesc69, containingType) == 64, "containingType mismatch");
static_assert(offsetof(BnetFieldDesc69, options) == 112, "options mismatch");

struct BnetDescMsgBuilder69 {
    u64 name;
    u64 fullName;
    u64 file;
    u64 fields;
    u64 reserved1;
    u64 nested;
};
static_assert(offsetof(BnetDescMsgBuilder69, nested) == 40, "nested mismatch");

struct BnetDescProto69 {
    u8  pad00[16];
    u32 hasBits;
    u32 pad14;
    u64 name;
    u8  pad20[16];
    u64 options;
};
static_assert(offsetof(BnetDescProto69, hasBits) == 16, "hasBits mismatch");
static_assert(offsetof(BnetDescProto69, options) == 48, "options mismatch");

struct BnetDescSingleton69 {
    void* vtbl;
    u8    unknown[16];
    void* fieldA;
    void* fieldB;
    u8    pad28[24];
};
static_assert(offsetof(BnetDescSingleton69, fieldA) == 24, "fieldA mismatch");
static_assert(offsetof(BnetDescSingleton69, fieldB) == 32, "fieldB mismatch");

struct BnetExtSlot69 {
    u32   id;
    u32   pad04;
    void* target;
};
static_assert(sizeof(BnetExtSlot69) == 16, "BnetExtSlot69 size mismatch");

struct BnetVariantField69 {
    u8              pad00[24];
    BnetSmallStr69* blob;
    i32             kind;
};
static_assert(offsetof(BnetVariantField69, blob) == 24, "blob mismatch");
static_assert(offsetof(BnetVariantField69, kind) == 32, "kind mismatch");

struct BnetAccountIdRec69 {
    u8  pad00[24];
    u32 lowId;
};
static_assert(offsetof(BnetAccountIdRec69, lowId) == 24, "lowId mismatch");

struct BnetAccountEntry69 {
    u8                  pad00[24];
    BnetAccountIdRec69* acct;
    u64                 hiId;
};
static_assert(offsetof(BnetAccountEntry69, acct) == 24, "acct mismatch");
static_assert(offsetof(BnetAccountEntry69, hiId) == 32, "hiId mismatch");

struct BnetFoundAccount69 {
    u8 pad00[232];
    u8 flags;
};
static_assert(offsetof(BnetFoundAccount69, flags) == 232, "flags mismatch");

struct BnetPresenceVal69 {
    u8  pad00[16];
    u32 hasBits;
    u8  pad14[68];
    u8  boolVal;
};
static_assert(offsetof(BnetPresenceVal69, hasBits) == 16, "hasBits mismatch");
static_assert(offsetof(BnetPresenceVal69, boolVal) == 88, "boolVal mismatch");

struct BnetPresenceReq69 {
    u8    pad00[16];
    u32   hasBits;
    u32   pad14;
    void* entity;
    u8    pad20[96];
};
static_assert(offsetof(BnetPresenceReq69, hasBits) == 16, "hasBits mismatch");
static_assert(offsetof(BnetPresenceReq69, entity) == 24, "entity mismatch");

struct BnetPresenceState69 {
    u8    pad00[16];
    u32   hasBits;
    u32   pad14;
    void* fieldPtr;
};

struct BnetRpcReq69 {
    u8  pad00[24];
    u64 rpcCtx;
};

struct BnetRpcSvcRef69 {
    u8  pad00[16];
    u64 svc;
};
static_assert(offsetof(BnetRpcSvcRef69, svc) == 16, "svc mismatch");

struct BnetClientCtx69 {
    u8  pad00[884];
    u32 state;
    u8  pad378[1017];
    u8  connected;
};
static_assert(offsetof(BnetClientCtx69, state) == 884, "state mismatch");
static_assert(offsetof(BnetClientCtx69, connected) == 1905, "connected mismatch");

struct BnetAccountIdNode69 {
    BnetAccountIdNode69* next;
    u64                  key;
};

struct BnetContentHandle69 {
    void*          vtable;
    volatile long  refCount;
    u32            pad0C;
    u8             bytes[56];
    const char*    begin;
    const char*    end;
    u8             pad58[8];
    BnetSmallStr69 body;
    u8             pad88[32];
    u8             keyTail[40];
    u32            program;
    u32            region;
};
static_assert(offsetof(BnetContentHandle69, begin) == 72, "begin mismatch");
static_assert(offsetof(BnetContentHandle69, end) == 80, "end mismatch");
static_assert(offsetof(BnetContentHandle69, body) == 96, "body mismatch");
static_assert(offsetof(BnetContentHandle69, keyTail) == 168, "keyTail mismatch");
static_assert(offsetof(BnetContentHandle69, program) == 208, "program mismatch");
static_assert(offsetof(BnetContentHandle69, region) == 212, "region mismatch");

struct BnetLogRec69 {
    u8  hdr[24];
    u8  rich[148];
    u8  simple[148];
    i32 useRich;
    u8  tail[36];
};
static_assert(offsetof(BnetLogRec69, rich) == 24, "rich mismatch");
static_assert(offsetof(BnetLogRec69, simple) == 172, "simple mismatch");
static_assert(offsetof(BnetLogRec69, useRich) == 320, "useRich mismatch");

struct BnetRichPresMgr69 {
    u8 pad00[16];
    u8 cache[24];
    u8 mgr[16];
};
static_assert(offsetof(BnetRichPresMgr69, cache) == 16, "cache mismatch");
static_assert(offsetof(BnetRichPresMgr69, mgr) == 40, "mgr mismatch");

struct BnetRefl69 {
    void*       vtbl;
    const void* desc;
    u8          pad10[36];
    i32         extOff;
};
static_assert(offsetof(BnetRefl69, desc) == 8, "desc mismatch");
static_assert(offsetof(BnetRefl69, extOff) == 52, "extOff mismatch");

struct BnetMsgVtbl69 {
    u64 slots[8];
    i32 (__fastcall* byteSize)(const void*);
};

struct BnetClubIdMap69 {
    u8  pad00[32];
    u8  tree[64];
    u8  list[32];
    u32 nextId;
};
static_assert(offsetof(BnetClubIdMap69, nextId) == 128, "nextId mismatch");

struct BnetClubIdEntry69 {
    u8  pad00[20];
    u32 id;
};
static_assert(offsetof(BnetClubIdEntry69, id) == 20, "id mismatch");

struct BnetPresenceProto69 {
    void*              vtable;
    u8                 pad08[8];
    u32                hasBits;
    u32                pad14;
    void*              fieldKey;
    BnetPresenceVal69* fieldVal;
};

struct BnetDefaultFileRef69 {
    u8  pad00[48];
    u64 options;
};
static_assert(offsetof(BnetDefaultFileRef69, options) == 48, "options mismatch");

extern "C" {
    extern u8 byte_14329B358;
    extern BnetDescSingleton69* qword_14329B298;
    extern BnetDescSingleton69* qword_14329B2A0;
    extern BnetDescSingleton69* qword_14329B2A8;
    extern BnetDescSingleton69* qword_14329B2B0;
    extern BnetDescSingleton69* qword_14329B2B8;
    extern BnetExtSlot69*       qword_14329B2C0;
    extern BnetDescSingleton69* qword_14329B2C8;
    extern BnetDefaultFileRef69* qword_1432F7E18;
    extern BnetAccountEntry69*  qword_143299BA0;
    extern BnetRpcSvcRef69*     qword_143254460;
    extern u8 unk_142897390;
    extern u8 off_142896F18;
    extern u8 off_142896FB0;
    extern u8 off_142897048;
    extern u8 off_1428970E0;
    extern u8 off_142897178;
    extern u8 off_142897210;
    extern u8 off_142834F18;
    extern u8 unk_142B8E238;
    extern u8 unk_143254A18;
    extern u8 unk_143254390;
    extern i32 dword_14291B8A0[];
    extern const char aD_9[];
    extern const char aE_2[];
    extern const char aAujambnetaccou[];

    void* sub_14020A0E0(u32 size, u32 tag, const char* file, u32 hash, i32 line);
    void  sub_14020A400(void* ptr);
    void  sub_14020B190(void* ptr, const char* tag, u32 flags);
    void  sub_1401FEB10(void* str, u64 len);
    void  sub_140200290(void* dst, const void* src, u64 len);
    void  sub_140200320(void* dst, const void* src, u64 len);
    void  sub_140200210(void* dst, const char* ptr, u64 len);
    void  sub_1403EF2E0(void* vec, i32 size);
    void  sub_1403CECF0(const void* msg, void* data, i32 size);
    u8    sub_1403CD550(u64 a1, u64 a2);
    u8    sub_1403CD540();
    void* sub_1403CC940(void* buf, i32 sev, const char* file, i32 line);
    void* sub_1403CD170(void* stream, const char* msg);
    void  sub_1403CCB30(i32* finisher, void* stream);
    void  sub_1403CCA70(void* finisher);
    void  sub_1403CD950(i32 v1, i32 v2, const char* file);
    i32   sub_1403CD570(void (*fn)());
    void  sub_140210770(void* obj);

    void  sub_141E55AB0();
    void  sub_141E3CE30();
    void  sub_141F42050();
    void  sub_142200B70(const void* data, i32 size);
    void  sub_14220E950(const char* name, void (*fn)());
    void  sub_141E5ABA0();
    void  sub_141E5ACA0();
    void  sub_141E5A0B0();
    void* sub_141E55960();
    void* sub_141E3CBB0();
    void* sub_141F41570();
    void  sub_142223EE0(void* proto, i32 num, i32 type, i32 isRep, i32 isPacked, void* val);

    u64   sub_1421F0370(void* tables, u64 src);
    void  sub_142209FB0(void* builder, u64 name, void* fullName, const void* proto);
    void  sub_1421EB2C0(void* builder, void* scope1, void* scope2, u64 opts, void* out);
    void* sub_1421EF430(void* builder, u64 fullName, void* file, u64 name, const void* proto, void* sym);
    void* sub_142235480(void* ptr);
    void* sub_142234EF0(void* ptr);
    void  sub_14220D520(void* vec, u64 cap);

    void* sub_141F745A0();
    void* sub_141F76330(void* attr);
    BnetVariantField69* sub_1419316B0(void* attr);
    void  sub_141DC35F0(void* variant);

    void  sub_140A3CE50(void* out);
    BnetAccountEntry69* sub_141BC5F00(void* entry);
    void  sub_1406FE2A0(const void* map, BnetFoundAccount69** out, const void* key);
    void* sub_141BCC9E0(void* vec);
    void  sub_1409BC2D0(void* out);

    void  sub_141E02DE0(void* req);
    void  sub_141E05030(void* req);
    void* sub_141D8FDC0(void* ptr);
    void  sub_141D8FFA0(void* dst, const void* src);
    u32   sub_141BC97B0(u64 ctx, u64 methodId, void* req, void* cb);

    void  sub_142215C30(const void* desc, const void* field, const char* fn, const char* msg);
    void  sub_142215D10(const void* desc, const void* field, const char* fn, i32 cppType);
    void  sub_14221E330(void* ext, i32 num, u8 type, u8 packed, u8 val, const void* field);
    BnetRepeatedPtr69* sub_1422112C0(const void* refl, void* msg, const void* field);

    u8    sub_141C5AB10(const void* log, u64 a, u64 b);
    void  sub_141C48630(void* rec, const void* log, i32 a, i32 b, const char* file, i32 line, i32 c);
    void  sub_1402B0160(void* dst, const char* msg, u64 len);
    void* sub_141F70670(void* out, u32 program);
    void  sub_141BAB9D0(void* rec, void* kv);
    void  sub_140A035B0(void* rec, void* kv);
    void  sub_141C5A6F0(void* rec);
    u8    sub_141F77120(void* bytes, i32 mode, void* out);
    u8    sub_141C361C0(void* mgr, u32 program, u32 region, void* body);
    void  sub_141C31E00(void* cache, void* key);

    BnetClientCtx69* sub_1402BABB0(u64 a1, u64 a2);
    u8    sub_141C193A0();
    void  sub_141E5BB70(void* req);
    void* sub_141E3BBC0(void* ptr);
    void  sub_141E3BF70(void* dst, const void* src);
    BnetPresenceState69* sub_141BBCA20(void* req);
    BnetPresenceProto69* sub_141E56620(void* ptr);
    void* sub_141E566B0(void* ptr);
    void* sub_141F732C0(void* out, i32 fieldId);
    void  sub_141E576C0(void* dst, void* src);
    void  sub_141E569A0(void* tmp);
    BnetPresenceVal69* sub_141E52D40(void* ptr);
    void* sub_141BBCCC0(void* field);
    void* sub_141BBCD50(void* key);
    BnetPresenceVal69* sub_141BBCDE0(void* val);
    void  sub_141C0D5B0(u64 svc, void* req, void* cb);
    void  sub_141E5C050(void* req);

    void  sub_141938340(void* tree, BnetClubIdEntry69** out, const void* key);
    void  sub_141C15460(void* list, void* out, const void* node);
    u32*  sub_141C15860(void* tree, const void* key);
}

static inline u32 BnetFnv1a69(const char* s) {
    u32 h = 2166136261u;
    for (const char* p = s; *p; ++p) h = 16777619u * (h ^ static_cast<u8>(*p));
    return h;
}

static inline BnetDescSingleton69* BnetAllocDesc69(u32 size, const char* file, u32 hash, i32 line, void* vtbl) {
    auto* p = static_cast<BnetDescSingleton69*>(sub_14020A0E0(size, 11, file, hash, line));
    if (p) {
        std::memset(p, 0, size);
        p->vtbl = vtbl;
        sub_140210770(p->unknown);
    }
    return p;
}

static inline void BnetStrAssignCopy69(BnetSmallStr69* dst, const char* src, u64 len) {
    sub_1401FEB10(dst, len);
    if (len) std::memcpy(dst->ptr, src, static_cast<size_t>(len));
    dst->ptr[len] = 0;
    dst->len = len;
}

static inline void BnetStrMoveOrCopy69(BnetSmallStr69* dst, BnetSmallStr69* src) {
    if (src->capBits < 0) {
        BnetStrAssignCopy69(dst, src->ptr, src->len);
    } else {
        if (dst->capBits >= 0) sub_14020B190(dst->ptr, aD_9, 4294967290u);
        dst->ptr = src->ptr;
        dst->len = src->len;
        dst->capBits = src->capBits & 0x7FFFFFFFFFFFFFFFLL;
        src->ptr = src->sso;
        src->len = 0;
        src->capBits = static_cast<std::int64_t>(0x800000000000000FULL);
        src->sso[0] = 0;
    }
    if (src->capBits >= 0) sub_14020B190(src->ptr, aD_9, 4294967290u);
}

// 0x141E5AE80 (870B) presence_types.pb.cc
void BnetPresenceTypesInitStaticDesc(u64 a1, u64 a2) {
    if (byte_14329B358) return;
    byte_14329B358 = 1;

    static const char* kFile = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\pb\\client\\presence_types.pb.cc";
    i32 finisher = 0;
    u8 buf[64];
    if (!sub_1403CD550(a1, a2)) {
        void* s = sub_1403CC940(buf, 3, kFile, 210);
        sub_1403CCB30(&finisher, sub_1403CD170(s, "CHECK failed: ::google::protobuf::internal::IsStartupProtobufLibraryStarted(): "));
        sub_1403CCA70(buf);
    }
    if (sub_1403CD540()) {
        void* s = sub_1403CC940(buf, 3, kFile, 211);
        sub_1403CCB30(&finisher, sub_1403CD170(s, "CHECK failed: !::google::protobuf::internal::IsStartupProtobufLibraryComplete(): "));
        sub_1403CCA70(buf);
    }
    sub_1403CD950(2006001, 2006000, kFile);
    sub_141E55AB0();
    sub_141E3CE30();
    sub_141F42050();
    sub_142200B70(&unk_142897390, 999);
    sub_14220E950("bgs/low/pb/client/presence_types.proto", sub_141E5ABA0);

    u32 h = BnetFnv1a69(kFile);
    qword_14329B298 = BnetAllocDesc69(40, kFile, h, 245, &off_142896F18);
    qword_14329B2A0 = BnetAllocDesc69(48, kFile, h, 246, &off_142896FB0);
    qword_14329B2A8 = BnetAllocDesc69(40, kFile, h, 247, &off_142897048);
    qword_14329B2B0 = BnetAllocDesc69(40, kFile, h, 248, &off_1428970E0);
    qword_14329B2B8 = BnetAllocDesc69(56, kFile, h, 249, &off_142897178);
    qword_14329B2C8 = BnetAllocDesc69(64, kFile, h, 250, &off_142897210);

    auto* ext = static_cast<BnetExtSlot69*>(sub_14020A0E0(16, 11, kFile, h, 251));
    if (ext) {
        if (!qword_14329B2C8) sub_141E5A0B0();
        ext->id = 101;
        ext->target = qword_14329B2C8;
    }
    qword_14329B2C0 = ext;

    if (!qword_14329B2A0) sub_141E5A0B0();
    qword_14329B2A8->fieldA = qword_14329B2A0;
    qword_14329B2A8->fieldB = sub_141E55960();
    if (!qword_14329B2A8) sub_141E5A0B0();
    qword_14329B2B0->fieldA = qword_14329B2A8;
    qword_14329B2B8->fieldA = sub_141E3CBB0();
    qword_14329B2C8->fieldA = sub_141E3CBB0();
    if (!qword_14329B2C8) sub_141E5A0B0();
    sub_142223EE0(sub_141F41570(), 101, 11, 0, 0, qword_14329B2C8);
    sub_1403CD570(sub_141E5ACA0);
}

// 0x1421F5D4A (494B) descriptor builder add message
void* BnetDescBuilderAddMessage(BnetDescPool69* builder, const BnetDescProto69* proto,
                                const BnetDescMsgBuilder69* file, BnetDescMsgBuilder69* out) {
    out->name = sub_1421F0370(builder->tables, proto->name);
    out->file = reinterpret_cast<u64>(file);
    auto* fn = reinterpret_cast<BnetSmallStr69*>(sub_1421F0370(builder->tables, file->fullName));
    u64 newLen = fn->len + 1;
    sub_1401FEB10(fn, newLen);
    fn->ptr[fn->len] = '.';
    fn->ptr[newLen] = 0;
    fn->len = newLen;
    auto* nameStr = reinterpret_cast<BnetSmallStr69*>(out->name);
    sub_140200290(fn, nameStr->ptr, nameStr->len);
    out->fullName = reinterpret_cast<u64>(fn);
    sub_142209FB0(builder, proto->name, fn, proto);
    out->fields = 0;
    out->reserved1 = 0;
    if (proto->hasBits & 8u) {
        u64 opts = proto->options ? proto->options : qword_1432F7E18->options;
        sub_1421EB2C0(builder, fn, fn, opts, out);
    } else {
        out->nested = 0;
    }
    struct SymRef { i32 kind; void* ptr; } sym = { 7, out };
    return sub_1421EF430(builder, out->fullName, const_cast<BnetDescMsgBuilder69*>(file), out->name, proto, &sym);
}

// 0x1421EB0D0 (492B) descriptor.cc alloc message slot A
void* BnetDescAllocMsgSlotA(BnetDescPool69* pool) {
    static const char* kFile = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\src\\google\\protobuf\\descriptor.cc";
    void* raw = sub_14020A0E0(96, 11, kFile, BnetFnv1a69(kFile), 875);
    void* obj = raw ? sub_142235480(raw) : nullptr;
    BnetVec69& vec = pool->ownedMsgs;
    u64 cap = static_cast<u64>(vec.capBits) & 0x7FFFFFFFFFFFFFFFULL;
    if (vec.len == cap) sub_14220D520(&vec, cap + 1);
    static_cast<void**>(vec.data)[vec.len++] = obj;
    return obj;
}

// 0x1421EACF0 (460B) descriptor.cc alloc message slot B
void* BnetDescAllocMsgSlotB(BnetDescPool69* pool) {
    static const char* kFile = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\src\\google\\protobuf\\descriptor.cc";
    void* raw = sub_14020A0E0(96, 11, kFile, BnetFnv1a69(kFile), 875);
    void* obj = raw ? sub_142234EF0(raw) : nullptr;
    BnetVec69& vec = pool->ownedMsgs;
    u64 cap = static_cast<u64>(vec.capBits) & 0x7FFFFFFFFFFFFFFFULL;
    if (vec.len == cap) sub_14220D520(&vec, cap + 1);
    static_cast<void**>(vec.data)[vec.len++] = obj;
    return obj;
}

// 0x141F76280 (478B) attribute_types.pb.h set serialized blob
void BnetAttributeSetSerializedBlob(u64 /*unused*/, const BnetSmallStr69* name, const void* msg) {
    void* attr = sub_141F745A0();
    void* attrName = sub_141F76330(attr);
    if (attrName != name) sub_140200320(attrName, name->ptr, name->len);

    BnetVec69 buf = {};
    auto* vtbl = *static_cast<BnetMsgVtbl69* const*>(msg);
    sub_1403EF2E0(&buf, vtbl->byteSize(msg));
    sub_1403CECF0(msg, buf.data, static_cast<i32>(buf.len));

    BnetVariantField69* var = sub_1419316B0(attr);
    BnetSmallStr69* blob = nullptr;
    if (var->kind == 5) {
        blob = var->blob;
    } else {
        sub_141DC35F0(var);
        var->kind = 5;
        static const char* kFile = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\api\\client\\v2\\attribute_types.pb.h";
        blob = static_cast<BnetSmallStr69*>(sub_14020A0E0(40, 11, kFile, BnetFnv1a69(kFile), 632));
        if (blob) {
            blob->len = 0;
            blob->capBits = static_cast<std::int64_t>(0x800000000000000FULL);
            blob->ptr = blob->sso;
            blob->sso[0] = 0;
        }
        var->blob = blob;
    }
    sub_140200320(blob, buf.data, buf.len);
    if (buf.capBits >= 0) sub_14020B190(buf.data, aE_2, 4294967290u);
}

// 0x141BDFBA0 (472B) club_request.pb.h collect missing accounts
void BnetClubCollectMissingAccounts(u64 /*unused*/, const u64* req) {
    u8 out[32];
    sub_140A3CE50(out);
    auto** buckets = reinterpret_cast<BnetAccountIdNode69**>(req[69]);
    BnetVec69 missing = {};
    if (buckets) {
        auto** end = buckets + req[68];
        for (auto** b = buckets; b < end; ++b) {
            for (BnetAccountIdNode69* node = *b; node; node = node->next) {
                BnetAccountEntry69* entry = sub_141BC5F00(&node->key);
                BnetAccountIdRec69* acct = entry->acct ? entry->acct : qword_143299BA0->acct;
                if (acct->lowId && entry->hiId) {
                    u64 key[3] = { acct->lowId, 0x7800000000000000ULL, entry->hiId };
                    BnetFoundAccount69* found[3] = {};
                    sub_1406FE2A0(&unk_142B8E238, found, key);
                    if (!found[0] || !(found[0]->flags & 1u)) {
                        auto* dst = static_cast<u64*>(sub_141BCC9E0(&missing));
                        dst[0] = acct->lowId;
                        dst[1] = 0x7800000000000000ULL;
                        dst[2] = entry->hiId;
                    }
                }
            }
        }
    }
    if (missing.len) sub_1409BC2D0(out);
    if (missing.capBits >= 0) sub_14020B190(missing.data, aAujambnetaccou, 4294967290u);
}

// 0x141BDFD80 (463B) repeated_field.h Reserve
void** BnetRepeatedPtrReserve(BnetRepeatedPtr69* rf, i32 newSize) {
    if (rf->totalSize >= newSize) return rf->data;
    i32 cap = rf->totalSize * 2;
    if (cap < newSize) cap = newSize;
    if (cap < 4) cap = 4;
    void** oldData = rf->data;
    rf->totalSize = cap;
    static const char* kFile = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\include\\google\\protobuf\\repeated_field.h";
    u32 allocSize = (static_cast<u64>(cap) > 0x1FFFFFFFULL) ? 0xFFFFFFFFu : static_cast<u32>(cap * 8);
    void** next = static_cast<void**>(sub_14020A0E0(allocSize, 11, kFile, BnetFnv1a69(kFile), 816));
    rf->data = next;
    if (oldData) {
        std::memcpy(next, oldData, static_cast<size_t>(rf->currentSize) * 8);
        sub_14020A400(oldData);
    }
    return next;
}

// 0x141BE3900 (446B) club_request.pb.h send club membership RPC
bool BnetClubMembershipSendRpc(BnetRpcReq69* svc, const void* idA, u64 clubId, u64 streamId, const void* idB, u8 flag) {
    static const char* kFile = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\club_request.pb.h";
    u32 h = BnetFnv1a69(kFile);
    struct ReqBuf {
        u8    pad00[16];
        u32   hasBits;
        u32   pad14;
        void* pIdA;
        u64   clubId;
        u64   streamId;
        void* pIdB;
    } req = {};
    sub_141E02DE0(&req);
    req.hasBits |= 1u;
    if (!req.pIdA) {
        void* m = sub_14020A0E0(40, 11, kFile, h, 15730);
        req.pIdA = m ? sub_141D8FDC0(m) : nullptr;
    }
    sub_141D8FFA0(req.pIdA, idA);
    req.hasBits |= 0xEu;
    req.clubId = clubId;
    req.streamId = streamId;
    if (!req.pIdB) {
        void* m = sub_14020A0E0(40, 11, kFile, h, 15819);
        req.pIdB = m ? sub_141D8FDC0(m) : nullptr;
    }
    sub_141D8FFA0(req.pIdB, idB);

    struct Cb { u64 vtbl; u8 flag; } cb = { reinterpret_cast<u64>(&off_142834F18), flag };
    bool ok = sub_141BC97B0(svc->rpcCtx, 0xE273DE0E4000006DULL, &req, &cb) != 0;
    u64* obj = (cb.vtbl & 1u) ? reinterpret_cast<u64*>(cb.vtbl & ~1ULL) : &cb.vtbl;
    if (obj) {
        using DtorFn = void(__fastcall*)(void*, u64);
        reinterpret_cast<DtorFn>(*reinterpret_cast<u64*>(*obj))(obj, 0);
        if (cb.vtbl & 1u) sub_14020B190(obj, nullptr, 4294967290u);
    }
    sub_141E05030(&req);
    return ok;
}

// 0x142212E80 (434B) repeated_field.h AddBool
void* BnetReflectionAddBool(const BnetRefl69* refl, u8* msg, const BnetFieldDesc69* field, u8 val) {
    if (field->containingType != refl->desc) {
        sub_142215C30(refl->desc, field, "AddBool", "Field does not match message type.");
    }
    if (field->label != 3) {
        sub_142215C30(refl->desc, field, "AddBool", "Field is singular; the method requires a repeated field.");
    }
    if (dword_14291B8A0[field->type] != 7) {
        sub_142215D10(refl->desc, field, "AddBool", 7);
    }
    if (field->isExtension) {
        sub_14221E330(msg + refl->extOff, field->number, static_cast<u8>(field->type), field->options[68], val, field);
        return nullptr;
    }
    BnetRepeatedPtr69* rf = sub_1422112C0(refl, msg, field);
    if (rf->currentSize == rf->totalSize && rf->totalSize < 0x7FFFFFFF) {
        i32 cap = rf->totalSize * 2;
        if (cap < rf->totalSize + 1) cap = rf->totalSize + 1;
        if (cap < 4) cap = 4;
        void* old = rf->data;
        rf->totalSize = cap;
        static const char* kFile = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\include\\google\\protobuf\\repeated_field.h";
        rf->data = static_cast<void**>(sub_14020A0E0(static_cast<u32>(cap), 11, kFile, BnetFnv1a69(kFile), 816));
        if (old) {
            std::memcpy(rf->data, old, static_cast<size_t>(rf->currentSize));
            sub_14020A400(old);
        }
    }
    u8* bytes = reinterpret_cast<u8*>(rf->data);
    bytes[rf->currentSize++] = val;
    return bytes;
}

// 0x141C31830 (428B) AuroraRichPresence.cpp content handle callback
void BnetRichPresenceDownloadCb(BnetRichPresMgr69* self, BnetContentHandle69** handlePtr, i32 status) {
    BnetContentHandle69* h = *handlePtr;
    if (status) {
        if (sub_141C5AB10(&unk_143254A18, 0, 0)) {
            BnetLogRec69 rec = {};
            sub_141C48630(&rec, &unk_143254A18, 0, 0,
                          "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowBattleNet\\AuroraRichPresence.cpp",
                          299, 0);
            sub_1402B0160(rec.simple, "Error downloading content handle.", 33);
            BnetSmallStr69 progStr;
            sub_141F70670(&progStr, h->program);
            void* target = rec.useRich ? rec.rich : rec.simple;
            const void* kv1[2] = { "program", &progStr };
            sub_141BAB9D0(target, kv1);
            const void* kv2[2] = { "status", &status };
            sub_140A035B0(target, kv2);
            if (progStr.capBits >= 0) sub_14020B190(progStr.ptr, aD_9, 4294967290u);
            sub_141C5A6F0(&rec);
        }
    } else {
        BnetSmallStr69 body = { nullptr, 0, static_cast<std::int64_t>(0x800000000000000FULL), {} };
        body.ptr = body.sso;
        if (!sub_141F77120(h->bytes, 1, &body)) {
            u64 rawLen = static_cast<u64>(h->end - h->begin);
            if (rawLen > h->body.len) {
                h->body.ptr[rawLen] = 0;
                h->body.len = rawLen;
            }
            BnetSmallStr69 tmp = { nullptr, 0, static_cast<std::int64_t>(0x800000000000000FULL), {} };
            tmp.ptr = tmp.sso;
            BnetStrAssignCopy69(&tmp, h->body.ptr, h->body.len);
            BnetStrMoveOrCopy69(&body, &tmp);
        }
        if (sub_141C361C0(self->mgr, h->program, h->region, &body)) {
            sub_141C31E00(self->cache, h->keyTail);
        }
        if (body.capBits >= 0) sub_14020B190(body.ptr, aD_9, 4294967290u);
    }
    if (h && _InterlockedExchangeAdd(&h->refCount, -1) == 1) {
        using DtorFn = void(__fastcall*)(void*, u64);
        reinterpret_cast<DtorFn>(*static_cast<u64*>(h->vtable))(h, 1);
    }
}

// 0x141BBB31F (426B) presence_types.pb.h send presence update
void BnetPresenceSendBoolUpdate(u8 flag, u64 arg2) {
    BnetClientCtx69* ctx = sub_1402BABB0(flag, arg2);
    if (!ctx || !ctx->connected || !qword_143254460 || !sub_141C193A0()) return;
    BnetClientCtx69* ctx2 = sub_1402BABB0(flag, arg2);
    if (ctx2 && ctx2->state == 5) return;

    static const char* kSvcFile = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\presence_service.pb.h";
    static const char* kTypFile = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\presence_types.pb.h";
    u32 hSvc = BnetFnv1a69(kSvcFile);
    u32 hTyp = BnetFnv1a69(kTypFile);

    BnetPresenceReq69 req = {};
    sub_141E5BB70(&req);
    req.hasBits |= 1u;
    if (!req.entity) {
        void* m = sub_14020A0E0(40, 11, kSvcFile, hSvc, 1307);
        req.entity = m ? sub_141E3BBC0(m) : nullptr;
    }
    sub_141E3BF70(req.entity, &unk_143254390);

    BnetPresenceState69* op = sub_141BBCA20(&req);
    op->hasBits |= 1u;
    auto* f = static_cast<BnetPresenceProto69*>(op->fieldPtr);
    if (!f) {
        void* m = sub_14020A0E0(40, 11, kTypFile, hTyp, 981);
        f = m ? sub_141E56620(m) : nullptr;
        op->fieldPtr = f;
    }
    f->hasBits |= 1u;
    if (!f->fieldKey) {
        void* m = sub_14020A0E0(48, 11, kTypFile, hTyp, 895);
        f->fieldKey = m ? sub_141E566B0(m) : nullptr;
    }
    u8 keyTmp[48];
    sub_141E576C0(f->fieldKey, sub_141F732C0(keyTmp, 7));
    sub_141E569A0(keyTmp);

    f->hasBits |= 2u;
    if (!f->fieldVal) {
        void* m = sub_14020A0E0(96, 11, kTypFile, hTyp, 936);
        f->fieldVal = m ? sub_141E52D40(m) : nullptr;
    }
    f->fieldVal->hasBits |= 1u;
    f->fieldVal->boolVal = flag;

    if (flag) {
        BnetPresenceState69* op2 = sub_141BBCA20(&req);
        void* f2 = sub_141BBCCC0(op2);
        void* k2 = sub_141BBCD50(f2);
        u8 keyTmp2[48];
        sub_141E576C0(k2, sub_141F732C0(keyTmp2, 11));
        sub_141E569A0(keyTmp2);
        BnetPresenceVal69* v2 = sub_141BBCDE0(f2);
        v2->hasBits |= 1u;
        v2->boolVal = 0;
    }

    u64 cb[5] = { 1, 0, 0, 0, 0 };
    sub_141C0D5B0(qword_143254460->svc, &req, cb);
    u64* obj = (cb[0] & 1u) ? reinterpret_cast<u64*>(cb[0] & ~1ULL) : cb;
    if (obj) {
        using DtorFn = void(__fastcall*)(void*, u64);
        reinterpret_cast<DtorFn>(*reinterpret_cast<u64*>(*obj))(obj, 0);
        if (cb[0] & 1u) sub_14020B190(obj, nullptr, 4294967290u);
    }
    sub_141E5C050(&req);
}

// 0x141C16BB0 (413B) report_types.pb.h intern 12-byte key to id
u32 BnetClubInternKeyId(BnetClubIdMap69* map, const u32* key) {
    BnetClubIdEntry69* entryPtr = nullptr;
    sub_141938340(map->tree, &entryPtr, key);
    if (entryPtr) return entryPtr->id;
    u32 id = ++map->nextId;
    u32 entry[4] = { id, key[0], key[1], key[2] };
    u8 node[48];
    sub_141C15460(map->list, node, entry);
    *sub_141C15860(map->tree, key) = id;
    return id;
}

// 0x14192F160 (413B) club_invitation.pb.h strip URL to basename
BnetSmallStr69* BnetExtractUrlBasename(BnetSmallStr69* out, const BnetSmallStr69* url) {
    bool isHttp = (url->len == 7 && std::memcmp(url->ptr, "http://", 7) == 0);
    bool isHttps = (url->len == 8 && std::memcmp(url->ptr, "https://", 8) == 0);
    if (!isHttp && !isHttps) {
        sub_140200210(out, url->ptr, url->len);
        return out;
    }
    u64 end = url->len;
    for (u64 i = 0; i < url->len; ++i) {
        if (url->ptr[i] == '?') { end = i; break; }
    }
    u64 start = 0;
    for (u64 i = end; i > 0; --i) {
        if (url->ptr[i - 1] == '/') { start = i; break; }
    }
    sub_140200210(out, url->ptr + start, end - start);
    return out;
}

} // namespace wow
