// 0x14127EC10 (720B) - UnitResolveGuidTarget  [real=0x14127F810]
#include "wow/unit.h"
#include <cstddef>
#include <cstdint>

extern "C" {
extern uint8_t* w98c_item_cache_140884f80(void* cache, uint32_t id, int32_t flag, void* outFound); // 0x140885B80
extern void w98c_item_prep1_1407e4c60(void* rec); // 0x1407E5860
extern void w98c_item_prep2_1407e4e60(void* rec); // 0x1407E5A60
extern const char* sub_14070EA90(void*, int); // 0x14070EA90
extern const void* sub_1406F2E50(void*, uint32_t*, const void*, const void*, void*, uint64_t); // 0x1406F2E50
extern void sub_1406F1440(void*, uint32_t*, const void*, const void*, uint64_t, uint64_t); // 0x1406F1440
extern uint8_t* w98a_obj_lookup_141484770(const void* guid, uint32_t mask, const char* file, int32_t line); // 0x141485370
extern uint64_t w98b_unit_title_1412cfb60(void* u, void* out, int32_t a, int32_t b); // 0x1412D0760
extern const char* sw_w_1409c1520(void* mgr, const void* guid, const void* cb, void* ctx); // 0x1409C1520
extern const char* sub_14095E970(); // 0x14095E970
extern void* sub_1409BD090(void*, const void*, uint32_t, uint32_t); // 0x1409BD090
extern const char* sub_1409BC5D0(void*, uint32_t, void*, uint32_t, uint64_t); // 0x1409BC5D0

extern uint8_t g_unitResolveItemCache_142CFD0A0[]; // 0x142CFD0A0
extern uint8_t g_unitResolveMgrA_142B8EB60[]; // 0x142B8EB60
extern uint8_t g_unitResolveMgrB_142B8EB10[]; // 0x142B8EB10
extern uint8_t g_unitResolveMgrC_142B8ECF0[]; // 0x142B8ECF0
extern uint8_t g_unitResolveMgrD_142B8EA80[]; // 0x142B8EA80
extern uint8_t g_unitResolveMgrE_142B8EAE0[]; // 0x142B8EAE0
extern uint8_t g_unitResolveCb1_14127CF10[]; // 0x14127CF10
extern uint8_t g_unitResolveCb2_1412776A0[]; // 0x1412776A0
extern uint8_t g_unitResolveCb3_14127CBA0[]; // 0x14127CBA0
extern char g_unitResolveFile_1427C3718[]; // 0x1427C3718
extern void* g_unitResolveTail_142BA7F60; // 0x142BA7F60
}

namespace {

struct IntrusiveLink {
    IntrusiveLink* next;
    uintptr_t      prevRaw;
};

struct ResolveReq {
    IntrusiveLink link;
    uint8_t       pad10[0x08];
    uint8_t       guid[0x10];
    uint32_t      id;
    uint32_t      kind;
    uint32_t      flagBit;
};
static_assert(offsetof(ResolveReq, guid) == 0x18, "guid");
static_assert(offsetof(ResolveReq, id) == 0x28, "id");
static_assert(offsetof(ResolveReq, kind) == 0x2C, "kind");
static_assert(offsetof(ResolveReq, flagBit) == 0x30, "flagBit");

struct ResolveCtx {
    uint8_t  pad00[0x18];
    uint32_t pendingMask;
};

struct ResolveRecD {
    uint8_t  pad00;
    char     name[0x3F];
    uint32_t realmId;
};

struct ResolveRealmRec {
    uint8_t flag;
    uint8_t pad01[0x107];
    char    name[1];
};

struct ResolveRecB {
    uint8_t     pad00[0xF8];
    const char* name;
    uint32_t    nameLen;
};

struct ResolveRecA {
    uint8_t     pad00[0xE0];
    const char* name;
};

static void UnlinkReq(ResolveReq* req) {
    IntrusiveLink* l = &req->link;
    if (!l->next) {
        return;
    }
    uintptr_t pRaw = l->prevRaw;
    IntrusiveLink* prev = ((pRaw & 1ULL) != 0 || pRaw == 0)
        ? reinterpret_cast<IntrusiveLink*>(pRaw & ~1ULL)
        : reinterpret_cast<IntrusiveLink*>(pRaw + static_cast<int32_t>(reinterpret_cast<uintptr_t>(l) - l->next->prevRaw));
    prev->next = l->next;
    l->next->prevRaw = l->prevRaw;
    l->next = nullptr;
    l->prevRaw = 0;
}

} // namespace

// 0x14127EC10 (720B) - UnitResolveGuidTarget
extern "C" const char* UnitResolveGuidTarget(
    ResolveCtx* ctx,
    ResolveReq* req,
    const char** outRealm,
    uint8_t* outFlag,
    uint8_t allowAsync) {
    const char* result = nullptr;
    switch (req->kind) {
    case 1: {
        void* cb = allowAsync ? g_unitResolveCb3_14127CBA0 : nullptr;
        auto* rec = static_cast<ResolveRecD*>(reinterpret_cast<void* (*)(void*, const void*, const void*, void*)>(&sub_1409BD090)(g_unitResolveMgrD_142B8EA80, req->guid, cb, req));
        if (!rec) {
            break;
        }
        result = rec->name;
        if (outRealm) {
            uint64_t pair[2]{ 0, 0 };
            auto* realmRec = reinterpret_cast<ResolveRealmRec*>(
                reinterpret_cast<uint8_t* (*)(void*, uint32_t, void*, uint32_t, void*)>(&sub_1409BC5D0)(g_unitResolveMgrE_142B8EAE0, rec->realmId, pair, 0, nullptr));
            if (realmRec) {
                *outRealm = realmRec->name;
                if (outFlag) {
                    *outFlag = realmRec->flag;
                }
            }
        }
        return result;
    }
    case 2: {
        void* cb = allowAsync ? g_unitResolveCb1_14127CF10 : nullptr;
        result = sw_w_1409c1520(g_unitResolveMgrC_142B8ECF0, req->guid, cb, req);
        if (result) {
            return result;
        }
        const char* fallback = sub_14095E970();
        if (allowAsync) {
            if ((ctx->pendingMask & req->flagBit) == 0) {
                ctx->pendingMask |= req->flagBit;
                UnlinkReq(req);
                auto* head = static_cast<IntrusiveLink*>(g_unitResolveTail_142BA7F60);
                req->link.next = head;
                req->link.prevRaw = head->prevRaw;
                head->prevRaw = reinterpret_cast<uintptr_t>(&req->link);
                g_unitResolveTail_142BA7F60 = &req->link;
            }
        }
        return fallback;
    }
    case 3: {
        uint8_t* obj = w98a_obj_lookup_141484770(req->guid, 8, g_unitResolveFile_1427C3718, 0xA60);
        if (!obj) {
            return sub_14095E970();
        }
        return reinterpret_cast<const char* (*)(void*, void*, uint32_t, uint32_t)>(&w98b_unit_title_1412cfb60)(obj, const_cast<char**>(outRealm), 1, 0);
    }
    case 4: {
        void* cb = allowAsync ? g_unitResolveCb1_14127CF10 : nullptr;
        auto* rec = reinterpret_cast<ResolveRecB*>(
            reinterpret_cast<uint8_t* (*)(void*, const uint32_t*, const void*, const void*, void*, const void*)>(&sub_1406F1440)(g_unitResolveMgrB_142B8EB10, &req->id, req->guid, cb, req, g_unitResolveCb2_1412776A0));
        if (rec && rec->nameLen != 0) {
            return rec->name;
        }
        break;
    }
    case 5: {
        void* cb = allowAsync ? g_unitResolveCb1_14127CF10 : nullptr;
        auto* rec = reinterpret_cast<ResolveRecA*>(const_cast<void*>(
            sub_1406F2E50(g_unitResolveMgrA_142B8EB60, &req->id, req->guid, cb, req, 0)));
        if (rec) {
            return rec->name;
        }
        break;
    }
    case 6: {
        uint8_t found = 0;
        uint8_t* item = w98c_item_cache_140884f80(g_unitResolveItemCache_142CFD0A0, req->id, 0, &found);
        if (item) {
            w98c_item_prep1_1407e4c60(item);
            result = sub_14070EA90(item, 0);
            w98c_item_prep2_1407e4e60(item);
            return result;
        }
        break;
    }
    default:
        break;
    }
    return nullptr;
}
