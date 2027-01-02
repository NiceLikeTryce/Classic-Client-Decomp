// Wave 69 Tier 1 core CAS, SMemNew GxDevice/Shader init, Positioner & TransXML rebuilds.
// 6 clean zero-overlap functions verified 1-to-1 against live IDA Pro (bc395bb0).
// Uses typed structs with static_assert; clean field access throughout.
#include "wow/core.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

struct CoreGxDev69 {
    void* vtable;
    u8    flag8;
    u8    pad09[23];
    u32   version;
    u8    pad24[4];
    u8*   namePtr;
    u8    pad30[8];
    u64   nameCap;
    u8    nameBuf[256];
    u64   init320;
    u8    pad148[4];
    u32   flag332;
    u32   flag336;
    u8    pad154[20];
    u8    stateBuf[656];
    u64   mapCap;
    void* mapBuckets;
    u8    pad408[16];
    u32   loadFactor;
    u8    pad41C[28];
    u8    lock[8];
    u32   ready;
};
static_assert(offsetof(CoreGxDev69, version) == 32, "version mismatch");
static_assert(offsetof(CoreGxDev69, namePtr) == 40, "namePtr mismatch");
static_assert(offsetof(CoreGxDev69, nameCap) == 56, "nameCap mismatch");
static_assert(offsetof(CoreGxDev69, init320) == 320, "init320 mismatch");
static_assert(offsetof(CoreGxDev69, stateBuf) == 360, "stateBuf mismatch");
static_assert(offsetof(CoreGxDev69, mapCap) == 1016, "mapCap mismatch");
static_assert(offsetof(CoreGxDev69, mapBuckets) == 1024, "mapBuckets mismatch");
static_assert(offsetof(CoreGxDev69, loadFactor) == 1048, "loadFactor mismatch");
static_assert(offsetof(CoreGxDev69, lock) == 1080, "lock mismatch");
static_assert(offsetof(CoreGxDev69, ready) == 1088, "ready mismatch");

struct CoreVbfDesc69 {
    const u8* elems;
    u32       count;
    u32       pad0C;
    u64       zero;
    u64       slots[13];
    u32       maskAll;
    u32       maskSpecial;
    u64       tailPad;
};
static_assert(sizeof(CoreVbfDesc69) == 144, "CoreVbfDesc69 size mismatch");

struct CoreShaderBucket69 {
    i32   key;
    i32   pad04;
    void* val;
};
static_assert(sizeof(CoreShaderBucket69) == 16, "CoreShaderBucket69 size mismatch");

struct CoreCasTls69 {
    u8  pad00[568];
    u32 state;
    u32 error;
};
static_assert(offsetof(CoreCasTls69, state) == 568, "state mismatch");
static_assert(offsetof(CoreCasTls69, error) == 572, "error mismatch");

struct CoreBuildInfoEntry69 {
    u8          pad00[416];
    const char* tag;
    u64         tagLen;
};
static_assert(offsetof(CoreBuildInfoEntry69, tag) == 416, "tag mismatch");
static_assert(offsetof(CoreBuildInfoEntry69, tagLen) == 424, "tagLen mismatch");

struct CoreBuildInfo69 {
    void* vtbl;
    u8    base[248];
    u8    extra[64];
};

struct CorePositioner69 {
    u8  pad00[304];
    u8* targetData;
};
static_assert(offsetof(CorePositioner69, targetData) == 304, "targetData mismatch");

struct CoreRangedTarget69 {
    u8  kind;
    u8  pad01[51];
    u32 selfPlusOff;
    u8  pad38[16];
};
static_assert(sizeof(CoreRangedTarget69) == 72, "CoreRangedTarget69 size mismatch");

struct CoreJsonSinkVtbl69 {
    void (__fastcall* flush)(void*, u64, u32);
};

struct CoreJsonSink69 {
    CoreJsonSinkVtbl69* vtbl;
};

struct CoreJsonBuf69 {
    u8              pad00[16];
    u64             begin;
    u8*             cur;
    u8*             end;
    u8              pad28[8];
    CoreJsonSink69* sink;
};
static_assert(offsetof(CoreJsonBuf69, begin) == 16, "begin mismatch");
static_assert(offsetof(CoreJsonBuf69, cur) == 24, "cur mismatch");
static_assert(offsetof(CoreJsonBuf69, end) == 32, "end mismatch");
static_assert(offsetof(CoreJsonBuf69, sink) == 48, "sink mismatch");

struct CoreJsonOut69 {
    CoreJsonBuf69* buf;
    u8             pad08[16];
    u64            depthA;
    u64            depthB;
    u8             pad28[16];
    u32            prec;
};
static_assert(offsetof(CoreJsonOut69, depthA) == 24, "depthA mismatch");
static_assert(offsetof(CoreJsonOut69, depthB) == 32, "depthB mismatch");
static_assert(offsetof(CoreJsonOut69, prec) == 56, "prec mismatch");

struct CoreTransVtbl69 {
    u8  flags[144];
    u8  (__fastcall* getStr)(u64, u64, void*);
    u64 pad98[2];
    u8  (__fastcall* getI64)(u64, u64, std::int64_t*);
    u8  (__fastcall* getDbl)(u64, u64, double*);
    u8  (__fastcall* getFlt)(u64, u64, float*);
    u8  (__fastcall* getBool)(u64, u64, u8*);
};
static_assert(offsetof(CoreTransVtbl69, getStr) == 144, "getStr mismatch");
static_assert(offsetof(CoreTransVtbl69, getI64) == 168, "getI64 mismatch");
static_assert(offsetof(CoreTransVtbl69, getDbl) == 176, "getDbl mismatch");
static_assert(offsetof(CoreTransVtbl69, getFlt) == 184, "getFlt mismatch");
static_assert(offsetof(CoreTransVtbl69, getBool) == 192, "getBool mismatch");

struct CoreTransVal69 {
    CoreTransVtbl69* vtbl;
    u64              obj;
    u64              field;
};

struct CoreCbVtbl69 {
    u64 slot0;
    void (__fastcall* onResult)(void*, u64, i32*);
};

struct CoreCasCb69 {
    CoreCbVtbl69* vtbl;
};

extern "C" {
    extern u32 TlsIndex;
    extern u8  off_1426B28B0;
    extern u64 unk_142B81560[];
    extern const char aAuPairCbKvUniq[];
    extern i32 dword_142B82C90;
    extern u64 qword_142B82C98;
    extern CoreShaderBucket69* qword_142B82CA0;
    extern u64 qword_142B82CA8;
    extern u64 qword_142B82CB0;
    extern float dword_142B82CB8;
    extern u64 qword_142B82CC0;
    extern u64** qword_142B82CC8;
    extern u64 qword_142B82CD0;
    extern const i32* off_142B82D38[];
    extern const i32* off_142B82D58[];
    extern const i32* off_142B82D78[];
    extern const i32* off_142B82D98[];
    extern const i32* qword_142B82DB8[];
    extern const char aAuChainedHashN_24[];
    extern void* qword_142CBCFD8;
    extern u8    byte_142CBCFFA;
    extern void* qword_142CBD0C8;
    extern void* qword_142CBD0D0;
    extern u64   qword_142B8C1B8;
    extern u8    off_1426E88D0;
    extern u8    unk_142D24848;
    extern const char aAupositionerpo[];
    extern u8    off_142850D20;
    extern u8    off_1425F3A68;

    void* sub_14020B0A0(std::uint64_t size, std::int32_t flags0, const char* typeName, std::uint32_t tag, std::int32_t line, std::int32_t flags); // 0x14020B0A0
    void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190
    void  sub_1404FFA10(void* dst, i32 val, u64 size);
    void  sub_1404E0D20(void* ptr);
    void  sub_1403EF060(void* map, u64 arg);
    void  sub_1403EEAD0(void* slot, u32 id, u32 api);

    u64   sub_1405B6830();
    u64   sub_1405BD8E0(void* cache, u64 key, i32* out);
    u8    sub_1411CAFB0(u64 entry, void* dst, i32* outSize, u32 flag, i32 prio);
    u64   sub_1405BD750(void* tbl, u64 key, u64 req, u8 flag);
    u8    sub_1405B3B80(void* mgr, u64 rec, u64 sz, void* dst, i32* outSize, u32 flags, i32 prio);

    void  sub_14213D110(CoreBuildInfo69* info, const char* dir);
    CoreBuildInfoEntry69* sub_14213DAA0(CoreBuildInfo69* info, u64 idx);
    void  sub_1405B78E0(u64 log, u32 lvl, const char* msg);
    void  sub_140221700(char* dst, const char* fmt, const char* a, const char* b);
    u8    sub_1405AC750(i32 a1, i32 a3, CoreBuildInfo69* info, i32 mode, i32 zero, i32 a4, u64 a5, u64 a6, u8 a7, u8 a8);
    void  sub_1405A9F40(void* a);
    void  sub_1405A9C30(void* a);

    void  sub_1409CC020();
    CoreRangedTarget69* sub_142362A20(void* alloc, u32 z, const char* name, i32 line, i32 flags);
    u64   sub_1402133E0();
    void  sub_141A4D9B0(i32* out, u64 val);

    void  sub_141C00C60(CoreJsonOut69* out, u32 kind);
    void  sub_141C50820(CoreJsonOut69* out, u8 val);
    void  sub_141C509C0(CoreJsonOut69* out, const char* s, u32 len);
    void  sub_141C50710(CoreJsonOut69* out);
    u64   sub_141C01DE0(u64 val, char* buf);
    void  sub_140287390(CoreJsonBuf69* stream, u64 need);
    void  sub_1402547A0(void* a, void* b, void* c, void* d);
    void  sub_1405B8F00(void* a, const char** out);
    void  sub_140254330(void* a, void* b, void* c, void* d);
    void  sub_1405B8F60(void* a, void* b, void* c, void* d);
    void  sub_14028F310(u64 mask, char* buf, u32* expOut, double* d, char sign);
    u64   sub_140291A70(char* buf, u32 exp, u32 low, u32 prec);
}

static inline u32 CoreFnv1a69b(const char* s) {
    u32 h = 2166136261u;
    for (const char* p = s; *p; ++p) h = 16777619u * (h ^ static_cast<u8>(*p));
    return h;
}

static inline void CoreJsonWriteBytes69(CoreJsonOut69* out, const char* begin, const char* end) {
    CoreJsonBuf69* s = out->buf;
    for (const char* p = begin; p != end; ++p) {
        if (s->end - s->cur < 1) sub_140287390(s, 1);
        *s->cur++ = static_cast<u8>(*p);
    }
}

static inline void CoreJsonFlushIfFull69(CoreJsonOut69* out) {
    if (out->depthB == out->depthA) {
        CoreJsonBuf69* s = out->buf;
        s->sink->vtbl->flush(s->sink, s->begin, static_cast<u32>(reinterpret_cast<uintptr_t>(s->cur) - s->begin));
        s->cur = reinterpret_cast<u8*>(s->begin);
    }
}

// 0x1403EB6A2 (324B) SMemNew.h GxDevice constructor
CoreGxDev69* CoreGxDeviceCtor69(CoreGxDev69* self, u8 flag) {
    std::memset(self, 0, sizeof(*self));
    self->vtable = &off_1426B28B0;
    self->flag8 = flag;
    self->version = 196609;
    self->namePtr = self->nameBuf;
    self->nameCap = 0x800000000000003FULL;
    self->init320 = 1;
    self->flag332 = 1;
    self->flag336 = 0x1000000;
    sub_1404FFA10(self->stateBuf, 0, sizeof(self->stateBuf));
    self->mapCap = 8;
    self->mapBuckets = sub_14020B0A0(128, 11, aAuPairCbKvUniq, CoreFnv1a69b(aAuPairCbKvUniq), -6, 0);
    std::memset(self->mapBuckets, 0, 128);
    self->loadFactor = 1056964608u;
    sub_1404E0D20(self->lock);
    self->ready = 1;

    auto* desc = reinterpret_cast<CoreVbfDesc69*>(reinterpret_cast<u8*>(unk_142B81560) - 24);
    for (u32 i = 0; i < 41; ++i, ++desc) {
        desc->zero = 0;
        std::memset(desc->slots, 0, sizeof(desc->slots));
        desc->maskAll = 0;
        desc->maskSpecial = 0;
        for (u32 j = 0; j < desc->count; ++j) {
            const u8* raw = desc->elems + 16 * j;
            u32 idx = *reinterpret_cast<const u32*>(raw);
            desc->slots[idx - 1] = reinterpret_cast<u64>(raw);
            desc->maskAll |= (1u << idx);
            if (raw[12] == 1) desc->maskSpecial |= (1u << idx);
        }
    }
    return self;
}

// 0x1405AEDC0 (323B) CAS.cpp open file handle
bool CoreCasOpenFile69(u64 req, u64* dst, i32* outSize, u32 flags, i32 prio) {
    u64 key = sub_1405B6830();
    auto** tlsArr = reinterpret_cast<CoreCasTls69**>(__readgsqword(0x58));
    CoreCasTls69* tls = tlsArr[TlsIndex];
    tls->state = 2;
    i32 tmpErr = 0;
    if ((flags & 1u) && qword_142CBCFD8) {
        u64 entry = sub_1405BD8E0(qword_142CBCFD8, key, &tmpErr);
        if (entry) return sub_1411CAFB0(entry, dst, outSize, (flags >> 1) & 1u, prio) != 0;
    }
    tls->state = 1;
    if (byte_142CBCFFA) {
        tls->error = 3;
        return false;
    }
    u64 rec = sub_1405BD750(qword_142CBD0C8, key, req, (flags & 0x20u) ? 1 : 0);
    if (!rec) {
        tls->error = 2;
        return false;
    }
    tls->state = 0;
    i32* szPtr = outSize ? outSize : &tmpErr;
    bool ok = sub_1405B3B80(qword_142CBD0D0, rec + 16, 16, dst, szPtr, flags, prio) != 0;
    auto* cb = (qword_142B8C1B8 & 1u) ? reinterpret_cast<CoreCasCb69*>(qword_142B8C1B8 & ~1ULL)
                                      : reinterpret_cast<CoreCasCb69*>(&qword_142B8C1B8);
    if (cb) {
        tmpErr = *szPtr;
        cb->vtbl->onResult(cb, rec + 16, &tmpErr);
    }
    return ok;
}

// 0x1403EED40 (309B) SMemNew.h rebuild shader hash map
void CoreShaderTableSetApi69(i32 api) {
    bool changed = dword_142B82C90 != api;
    if (changed && dword_142B82C90 != 4) {
        CoreShaderBucket69* buckets = qword_142B82CA0;
        for (u64 i = 0; i < qword_142B82C98; ++i) {
            if (static_cast<u32>(buckets[i].key + 1) > 1 && buckets[i].val) {
                sub_14020B190(buckets[i].val, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Storm\\H\\SMemNew.h", static_cast<std::int32_t>(168), 0);
            }
            buckets[i].key = 0;
        }
        qword_142B82CA8 = 0;
        qword_142B82CB0 = 0;
        if (qword_142B82CC8) {
            for (u64 i = 0; i < qword_142B82CC0; ++i) {
                u64* node = qword_142B82CC8[i];
                while (node) {
                    auto* next = reinterpret_cast<u64*>(node[0]);
                    if (node[2]) sub_14020B190(reinterpret_cast<void*>(node[2]), "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Storm\\H\\SMemNew.h", static_cast<std::int32_t>(168), 0);
                    sub_14020B190(node, aAuChainedHashN_24, -6, 0);
                    node = next;
                }
                qword_142B82CC8[i] = nullptr;
            }
        }
        qword_142B82CD0 = 0;
    }
    dword_142B82CB8 = 0.5f;
    dword_142B82C90 = api;
    if (!changed) return;

    auto loadList = [](const i32* tbl, u32 count) {
        if (!tbl) return;
        for (u32 i = 0; i < count; ++i) {
            i32 id = tbl[i + 1];
            if (static_cast<float>(qword_142B82CA8 + 1) / static_cast<float>(qword_142B82C98) > dword_142B82CB8) {
                sub_1403EF060(&qword_142B82C98, 0);
            }
            CoreShaderBucket69* buckets = qword_142B82CA0;
            u64 idx = (qword_142B82C98 - 1) & static_cast<u64>(id);
            CoreShaderBucket69* tomb = nullptr;
            CoreShaderBucket69* slot = nullptr;
            for (u64 step = 0; ; ++step) {
                slot = &buckets[(idx + step) & (qword_142B82C98 - 1)];
                if (!slot->key) break;
                if (slot->key == -1 && !tomb) tomb = slot;
                else if (slot->key == id) { tomb = slot; break; }
            }
            if (!slot->key) {
                if (tomb) slot = tomb;
                slot->key = id;
                slot->val = nullptr;
                ++qword_142B82CA8;
            }
            sub_1403EEAD0(&slot->val, static_cast<u32>(id), static_cast<u32>(dword_142B82C90));
        }
    };
    loadList(off_142B82D78[api], 169);
    loadList(off_142B82D98[api], 275);
    loadList(off_142B82D38[api], 32);
    loadList(off_142B82D58[api], 6);
    loadList(qword_142B82DB8[api], 2);
}

// 0x1409C9FAC (297B) Positioner.cpp allocate ranged target data
u8* CorePositionerAllocRangedTarget69(CorePositioner69* self, u8 kind) {
    u8* cur = self->targetData;
    if (cur) {
        if (cur[0] == kind) return cur;
        sub_1409CC020();
    }
    if (kind == 12) {
        CoreRangedTarget69* data = sub_142362A20(&unk_142D24848, 0, aAupositionerpo, -2, 1);
        std::memset(data, 0, sizeof(*data));
        data->kind = 12;
        i32 off = 0;
        sub_141A4D9B0(&off, sub_1402133E0());
        data->selfPlusOff = static_cast<u32>(reinterpret_cast<uintptr_t>(data) + off);
        self->targetData = reinterpret_cast<u8*>(data);
        return self->targetData;
    }
    return cur;
}

// 0x1405ADC20 (290B) CAS.cpp initialize from .build.info
bool CoreCasInitFromBuildInfo69(i32 a1, const char* version, i32 a3, i32 a4, u64 a5, u64 a6, u8 a7, u8 a8) {
    CoreBuildInfo69 info = {};
    sub_14213D110(&info, ".");
    CoreBuildInfoEntry69* entry = sub_14213DAA0(&info, 0);
    bool ok = false;
    if (!entry) {
        sub_1405B78E0(a6, 2, "Unable to initialize CAS from build info file. No active install info entries.\n");
    } else {
        u64 verLen = std::strlen(version);
        bool match = (verLen == entry->tagLen && (!verLen || std::memcmp(entry->tag, version, verLen) == 0));
        if (!match) {
            char buf[64];
            std::strncpy(buf, version, 63);
            buf[63] = 0;
            char* dot = std::strrchr(buf, '.');
            if (dot && dot[1]) {
                *dot = 0;
                const char* patch = dot + 1;
                static const char* kFmts[] = {
                    "WOW-%spatch%s_Retail", "WOW-%spatch%s_ClassicRetail",
                    "WOW-%spatch%s_Beta", "WOW-%spatch%s_ClassicBeta",
                    "WOW-%spatch%s_PTR", "WOW-%spatch%s_ClassicPTR"
                };
                char cand[64];
                for (const char* fmt : kFmts) {
                    sub_140221700(cand, fmt, patch, buf);
                    if (_stricmp(entry->tag, cand) == 0) { match = true; break; }
                }
            }
        }
        if (!match) {
            sub_1405B78E0(a6, 2, "Unable to initialize CAS from build info file. Code version does not match .build.info.\n");
        } else {
            ok = sub_1405AC750(a1, a3, &info, 5, 0, a4, a5, a6, a7, a8) != 0;
        }
    }
    info.vtbl = &off_1426E88D0;
    sub_1405A9F40(info.extra);
    sub_1405A9C30(info.base);
    return ok;
}

// 0x141C52252 (344B) TransXML.h serialize variant value to JSON
void CoreTransXmlSerializeJson69(const CoreTransVal69* self, CoreJsonOut69* out) {
    CoreTransVtbl69* vt = self->vtbl;
    u8 bVal = 0;
    if (vt->getBool(self->obj, self->field, &bVal)) {
        sub_141C00C60(out, bVal ? 2u : 1u);
        sub_141C50820(out, bVal);
        CoreJsonFlushIfFull69(out);
        return;
    }
    float fVal = 0.0f;
    if (vt->getFlt(self->obj, self->field, &fVal)) {
        sub_141C00C60(out, 6);
        double d = static_cast<double>(fVal);
        u64 bits = 0;
        std::memcpy(&bits, &d, 8);
        if ((bits & 0x7FF0000000000000ULL) != 0x7FF0000000000000ULL) {
            char buf[32];
            char* p = buf;
            char* end = buf;
            if ((bits & 0x7FFFFFFFFFFFFFFFULL) == 0) {
                if (bits & 0x8000000000000000ULL) *p++ = '-';
                std::memcpy(p, "0.0", 3);
                end = p + 3;
            } else {
                if (d < 0.0) *p++ = '-';
                u32 exp = 0;
                sub_14028F310(0x7FFFFFFFFFFFFFFFULL, p, &exp, &d, buf[0]);
                end = reinterpret_cast<char*>(sub_140291A70(p, exp, static_cast<u32>(bits), out->prec));
            }
            CoreJsonWriteBytes69(out, buf, end);
        }
        CoreJsonFlushIfFull69(out);
        return;
    }
    double dVal = 0.0;
    if ((vt->flags[2] & 2u) && vt->getDbl(self->obj, self->field, &dVal)) {
        sub_141C00C60(out, 6);
        u64 bits = 0;
        std::memcpy(&bits, &dVal, 8);
        char buf[32];
        char* end = reinterpret_cast<char*>(sub_141C01DE0(bits, buf));
        CoreJsonWriteBytes69(out, buf, end);
        CoreJsonFlushIfFull69(out);
        return;
    }
    std::int64_t iVal = 0;
    if (vt->getI64(self->obj, self->field, &iVal)) {
        sub_141C00C60(out, 6);
        char buf[32];
        char* p = buf;
        if (iVal < 0) { *p++ = '-'; iVal = -iVal; }
        char* end = reinterpret_cast<char*>(sub_141C01DE0(static_cast<u64>(iVal), p));
        CoreJsonWriteBytes69(out, buf, end);
        CoreJsonFlushIfFull69(out);
        return;
    }
    struct StrStream { void* vtbl; u64 a, b; i32 c, flag; char* ptr; u64 cap; char buf[4096]; } ss = {};
    ss.vtbl = &off_142850D20;
    ss.flag = -1;
    ss.ptr = ss.buf;
    ss.cap = 4096;
    sub_1402547A0(&ss.vtbl, &ss.a, &ss.b, &ss.c);
    if (vt->getStr(self->obj, self->field, &ss.vtbl)) {
        const char* s = nullptr;
        sub_1405B8F00(&ss.vtbl, &s);
        sub_141C00C60(out, 5);
        sub_141C509C0(out, s, static_cast<u32>(std::strlen(s)));
        CoreJsonFlushIfFull69(out);
    } else {
        sub_141C50710(out);
    }
    ss.vtbl = &off_142850D20;
    if (ss.flag != -1) sub_140254330(&ss.vtbl, &ss.a, &ss.b, &ss.c);
    ss.vtbl = &off_1425F3A68;
    if (ss.flag != -1) sub_1405B8F60(&ss.vtbl, &ss.a, &ss.b, &ss.c);
}

} // namespace wow
