#include "wow/bnet.h"

#include <cstddef>
#include <cstdint>

namespace {

using i32 = std::int32_t;
using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

static u32 HashPbTag(const char* s) {
    u32 h = 0x811C9DC5u;
    for (const auto* p = reinterpret_cast<const u8*>(s); *p != 0; ++p) {
        h ^= *p;
        h *= 0x01000193u;
    }
    return h;
}

struct PbSmallStr {
    char* ptr;
    u64 size;
    u64 cap;
    char inlineBuf[16];
};

struct PbRepeatedPtr {
    void** data;
    i32 size;
    i32 allocated;
    i32 capacity;
};

struct PbExtensionSlot {
    PbRepeatedPtr* repeated;
    u8 type;
    u8 isRepeated;
};

struct PbFieldDesc {
    u8 pad0[0x28];
    i32 number;
    u8 type;
    u8 pad2D[0x2B];
    void* prototypeKey;
};

struct PbProtoVtbl {
    void (*destroy)(void* self, i32 freeSelf);
    void* (*getPrototype)(void* self, void* key);
    void* (*cloneNew)(void* self);
};

struct PbDescFile {
    u8 pad0[0x90];
    void** groups;
    u64 groupCount;
    u64 groupCap;
};

struct PbDescBuilder {
    void* pad0;
    PbDescFile* file;
    void* pad10;
    u8 symtab[64];
};

struct PbDescGroup {
    u8 pad0[0x48];
    i32 valueCount;
};

struct PbSymTabEntry {
    PbSmallStr scope;
    PbSmallStr name;
    const PbSmallStr* fullName;
    PbDescGroup* group;
};

struct ClubCallCtx {
    void* pad0[3];
    void* rpcChannel;
};

struct ClubReqMsg {
    u8 pad0[0x10];
    u32 hasBits;
    u32 pad14;
    void* clubId;
    const void* argA;
    const void* argB;
    void* options;
};

} // namespace

extern void pb_str_ctor_len_140200210(PbSmallStr* dst, const char* s, std::size_t n);                                     // 0x140200E10
extern void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
extern void w57a_SMemFree(void* ptr, const char* file, i32 line);                                                         // 0x14020BD90
extern void* pb_log_begin_1403cc940(void* buf, std::int32_t sev, const char* file, std::int32_t line);                    // 0x1403CD540
extern void pb_log_dtor_1403cca70(void* buf);                                                                             // 0x1403CD670
extern void pb_log_finish_1403ccb30(std::int32_t* sentinel, void* stream);                                                // 0x1403CD730
extern void* pb_log_append_1403cd170(void* s, const char* msg);                                                           // 0x1403CDD70
extern void pb_rep_reserve_1403cdfb0(void* rep);                                                                          // 0x1403CEBB0
struct W96aSmallStr;
struct W94mEnvProg;
struct BnetDescPtrVec;
struct W97bCbSlot;
extern u8 w96a_prof_parse_1403cf5f0(void*, const W96aSmallStr*);                                                          // 0x1403CF5F0
extern void w94m_env_copy_1403cf8a0(W94mEnvProg* msg, void* out);                                                         // 0x1403CF8A0
extern void* club_id_ctor_141d8fdc0(void* mem);                                                                           // 0x141D909C0
extern void club_id_copy_141d8ffa0(void* dst, const void* src);                                                           // 0x141D90BA0
extern void desc_symtab_insert_14220cc10(void* symtab, const void* entry);                                                // 0x14220CC10
extern void ReserveDescGroupVec(BnetDescPtrVec* vec, std::size_t minCap);                                                 // 0x14220E120
extern void* w96h_cc_eo_ctor_142235020(void*);                                                                            // 0x142235C20

extern bool PbExtFindOrCreateSlot(void* extSet, i32 fieldNum, const PbFieldDesc* desc, PbExtensionSlot** outSlot);        // 0x142221D80
extern void* ClubOptsCtor(void* mem);                                                                                     // 0x141DC7960
extern void ClubOptsCopy(void* dst, const void* src);                                                                     // 0x141DCB0A0
extern void ClubReqCtor(ClubReqMsg* msg);                                                                                 // 0x141E044E0
extern void ClubReqDtor(ClubReqMsg* msg);                                                                                 // 0x141E06300
extern std::uint32_t w96f_cr_send_141bc97b0(void* tbl, std::uint64_t method, void* req, W97bCbSlot* cb);                  // 0x141BCA3B0

static const char kExtSetTag[] = "extension_set_heavy.cc";
static const char kDescTag[] = "descriptor.cc";
static const char kClubReqTag[] = "club_request.pb.h";
static void* gClubCbVtbl = nullptr;

// 0x1422310E0 (507B) - Append a new repeated message element inside a protobuf ExtensionSet slot
void* ProtobufExtSetAddRepeatedMessage(void* extSet, const PbFieldDesc* field, void* factory) {
    PbExtensionSlot* slot = nullptr;
    if (PbExtFindOrCreateSlot(extSet, field->number, field, &slot)) {
        slot->type = field->type;
        slot->isRepeated = 1;
        const u32 hash = HashPbTag(kExtSetTag);
        auto* rep = reinterpret_cast<PbRepeatedPtr*>(
            blz_alloc_tagged_14020a0e0(sizeof(PbRepeatedPtr), 0x0B, kExtSetTag, hash, 0xD8));
        if (rep != nullptr) {
            rep->data = nullptr;
            rep->size = 0;
            rep->allocated = 0;
            rep->capacity = 0;
        }
        slot->repeated = rep;
    }

    PbRepeatedPtr* rep = slot->repeated;
    if (rep->size < rep->allocated) {
        void* existing = rep->data[rep->size++];
        if (existing != nullptr) {
            return existing;
        }
    }

    void* proto = nullptr;
    if (rep->size == 0) {
        auto* fVtbl = *reinterpret_cast<PbProtoVtbl**>(factory);
        proto = fVtbl->getPrototype(factory, field->prototypeKey);
        if (proto == nullptr) {
            u8 logBuf[64]{};
            i32 sentinel = 0;
            void* s = pb_log_begin_1403cc940(logBuf, 3, kExtSetTag, 0xE5);
            pb_log_finish_1403ccb30(&sentinel, pb_log_append_1403cd170(s, "CHECK failed: prototype != NULL"));
            pb_log_dtor_1403cca70(logBuf);
        }
    } else {
        proto = rep->data[0];
    }

    auto* pVtbl = *reinterpret_cast<PbProtoVtbl**>(proto);
    void* msg = pVtbl->cloneNew(proto);
    if (rep->size == rep->capacity) {
        pb_rep_reserve_1403cdfb0(rep);
        ++rep->allocated;
    } else if (rep->allocated == rep->capacity) {
        void* stale = rep->data[rep->size];
        if (stale != nullptr) {
            auto* sVtbl = *reinterpret_cast<PbProtoVtbl**>(stale);
            sVtbl->destroy(stale, 1);
        }
    } else if (rep->size < rep->allocated) {
        rep->data[rep->allocated++] = rep->data[rep->size];
    } else {
        ++rep->allocated;
    }
    rep->data[rep->size++] = msg;
    return msg;
}

// 0x1421EB8F0 (489B) - Build a protobuf EnumDescriptor/Group entry and register it in the symbol table
void ProtobufDescBuildGroup(
    PbDescBuilder* builder,
    const PbSmallStr* scope,
    const PbSmallStr* name,
    const PbSmallStr* fullName,
    void** outOwner) {
    PbDescFile* file = builder->file;
    const u32 hash = HashPbTag(kDescTag);
    void* mem = blz_alloc_tagged_14020a0e0(0x60, 0x0B, kDescTag, hash, 0x36B);
    auto* group = reinterpret_cast<PbDescGroup*>((mem != nullptr) ? w96h_cc_eo_ctor_142235020(mem) : nullptr);

    const u64 cap = file->groupCap & 0x7FFFFFFFFFFFFFFFULL;
    if (file->groupCount == cap) {
        ReserveDescGroupVec(reinterpret_cast<BnetDescPtrVec*>(&file->groups), cap + 1);
    }
    file->groups[file->groupCount++] = group;

    PbSmallStr envCopy{};
    w94m_env_copy_1403cf8a0(reinterpret_cast<W94mEnvProg*>(const_cast<PbSmallStr*>(fullName)), &envCopy);
    w96a_prof_parse_1403cf5f0(group, reinterpret_cast<const W96aSmallStr*>(&envCopy));
    if ((envCopy.cap & 0x8000000000000000ULL) == 0 && envCopy.ptr != nullptr) {
        w57a_SMemFree(envCopy.ptr, kDescTag, -6);
    }

    outOwner[4] = group;
    if (group->valueCount > 0) {
        PbSymTabEntry entry{};
        pb_str_ctor_len_140200210(&entry.scope, scope->ptr, scope->size);
        pb_str_ctor_len_140200210(&entry.name, name->ptr, name->size);
        entry.fullName = fullName;
        entry.group = group;
        desc_symtab_insert_14220cc10(builder->symtab, &entry);
        if ((entry.name.cap & 0x8000000000000000ULL) == 0 && entry.name.ptr != nullptr) {
            w57a_SMemFree(entry.name.ptr, kDescTag, -6);
        }
        if ((entry.scope.cap & 0x8000000000000000ULL) == 0 && entry.scope.ptr != nullptr) {
            w57a_SMemFree(entry.scope.ptr, kDescTag, -6);
        }
    }
}

// 0x141BE55F0 (446B) - Assemble and dispatch a Battle.net Club RPC request
bool BnetClubSendRequest(
    ClubCallCtx* ctx,
    const void* clubId,
    const void* argA,
    const void* argB,
    u8 cbFlag,
    const void* options) {
    ClubReqMsg req{};
    ClubReqCtor(&req);
    req.hasBits |= 1u;
    if (req.clubId == nullptr) {
        const u32 hash = HashPbTag(kClubReqTag);
        void* mem = blz_alloc_tagged_14020a0e0(0x28, 0x0B, kClubReqTag, hash, 0x355A);
        req.clubId = (mem != nullptr) ? club_id_ctor_141d8fdc0(mem) : nullptr;
    }
    club_id_copy_141d8ffa0(req.clubId, clubId);

    req.hasBits |= 0x0Eu;
    req.argA = argA;
    req.argB = argB;
    if (req.options == nullptr) {
        const u32 hash = HashPbTag(kClubReqTag);
        void* mem = blz_alloc_tagged_14020a0e0(0x50, 0x0B, kClubReqTag, hash, 0x35B3);
        req.options = (mem != nullptr) ? ClubOptsCtor(mem) : nullptr;
    }
    ClubOptsCopy(req.options, options);

    struct CbSlot {
        void* vtbl;
        u8 flag;
    } cb{ &gClubCbVtbl, cbFlag };

    const bool ok = w96f_cr_send_141bc97b0(
        ctx->rpcChannel,
        0xE273DE0E4000006AULL,
        &req,
        reinterpret_cast<W97bCbSlot*>(&cb)) != 0;

    if ((reinterpret_cast<uintptr_t>(cb.vtbl) & 1u) != 0) {
        auto* heapCb = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(cb.vtbl) & ~uintptr_t(1));
        if (heapCb != nullptr) {
            using Fn = void (*)(void*, i32);
            (*reinterpret_cast<Fn**>(heapCb))[0](heapCb, 0);
            w57a_SMemFree(heapCb, kClubReqTag, -6);
        }
    } else {
        using Fn = void (*)(void*, i32);
        (*reinterpret_cast<Fn**>(&cb))[0](&cb, 0);
    }

    ClubReqDtor(&req);
    return ok;
}
