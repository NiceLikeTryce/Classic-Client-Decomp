#include "wow/ui.h"

#include <cstdint>
#include <intrin.h>

extern "C" {

extern uint8_t g_142b8e018[]; // 0x142b8e018
extern void** g_142b8e020; // 0x142b8e020
extern void (*g_142b8e038)(const void* key, void* out); // 0x142b8e038
extern uint8_t g_142b8e1f0[]; // 0x142b8e1f0
extern int32_t g_1431b7008; // 0x1431b7008
extern uint8_t g_1417c6490[]; // 0x1417c6490
extern const float g_142bc4848; // 0x142bc4848
extern uint32_t g_143246874; // 0x143246874
extern uint32_t g_143246878; // 0x143246878
extern uint32_t g_14324687c; // 0x14324687c
extern float g_143246858; // 0x143246858
extern uint64_t g_143246888; // 0x143246888
extern uint64_t g_143246890; // 0x143246890
extern uint64_t g_143246898; // 0x143246898
extern uint64_t g_1432468a0; // 0x1432468a0
extern uint64_t g_1432468a8; // 0x1432468a8
extern uint64_t g_1432468b0; // 0x1432468b0
extern uint8_t g_141a4e6d0[]; // 0x141a4e6d0
extern uint8_t g_141a4f0d0[]; // 0x141a4f0d0
extern uint8_t g_141a4f0f0[]; // 0x141a4f0f0
extern uint8_t g_141a51730[]; // 0x141a51730
extern const char g_1425e6310[]; // 0x1425e6310
extern const char g_1425e6320[]; // 0x1425e6320
extern const char g_1425ec1f8[]; // 0x1425ec1f8
extern const char g_142801420[]; // 0x142801420
extern const char g_142811490[]; // 0x142811490
extern const char g_1428116a8[]; // 0x1428116a8
extern const char g_142811790[]; // 0x142811790
extern const char g_142824e50[]; // 0x142824e50
extern const char g_14282d3c0[]; // 0x14282d3c0
extern const char g_1428c1498[]; // 0x1428c1498
extern const char g_1428c1508[]; // 0x1428c1508
extern const char g_1428c2870[]; // 0x1428c2870
extern const char g_1428c2998[]; // 0x1428c2998
extern const char g_1428c33d0[]; // 0x1428c33d0
extern const char g_1428c3400[]; // 0x1428c3400
extern const char g_1428c3460[]; // 0x1428c3460
extern const char g_1428c3520[]; // 0x1428c3520
extern const char g_1428c3550[]; // 0x1428c3550
extern const char g_142be49a0[]; // 0x142be49a0
extern const char g_142be8428[]; // 0x142be8428
extern const char g_142c4e908[]; // 0x142c4e908
extern const char g_142c4e9e8[]; // 0x142c4e9e8
extern const char g_1425e4720[]; // 0x1425e4720
extern int32_t g_142bc18a0; // 0x142bc18a0
extern int32_t g_142bc18a4; // 0x142bc18a4
extern uint32_t g_142cba4e0; // 0x142cba4e0
extern int32_t g_142d1e878; // 0x142d1e878
extern int32_t g_142d1e87c; // 0x142d1e87c
extern int32_t g_142d20d70; // 0x142d20d70

extern void sub_1401FE520(const void* obj); // 0x1401fe520
extern void sub_140200210(void* dstStr, const char* src, uint64_t len); // 0x140200210
extern void sub_14020A260(void* ptr, size_t size); // 0x14020a260
extern void* sub_14020B0A0(size_t size, uint32_t tag, const char* file,
                           uint32_t hash, uint32_t line, uint32_t flags); // 0x14020b0a0
extern void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags); // 0x14020b190
extern void sub_140213010(void* obj); // 0x140213010
extern void sub_140216A50(void* obj); // 0x140216a50
extern void sub_140228520(void* begin, void* end, uint8_t flag); // 0x140228520
extern void sub_1403A0F70(void* dst, const void* src); // 0x1403a0f70
extern void sub_1404E0D10(void* lock); // 0x1404e0d10
extern void sub_1404E0D40(void* lock); // 0x1404e0d40
extern void sub_1404FDFDC(int32_t* guard); // 0x1404fdfdc
extern void sub_1404FE03C(int32_t* guard); // 0x1404fe03c
extern int32_t sub_14058F500(void* L, int32_t idx); // 0x14058f500
extern void sub_14058FB00(void* L, int32_t val); // 0x14058fb00
extern void lua_pushnum_14058fbf0(void* L, double val); // 0x14058fbf0
extern int32_t sub_1405908A0(void* L, int32_t idx); // 0x1405908a0
extern int32_t sub_140590AD0(void* L, int32_t idx); // 0x140590ad0
extern void sub_140591520(void* L, const char* fmt, ...); // 0x140591520
extern uint32_t sub_140592230(void* L, int32_t idx, uint64_t def); // 0x140592230
extern void sub_1405C1B00(void* taskSlot, void* fn, uint32_t zero); // 0x1405c1b00
extern bool sub_1406CA4B0(void* cvar, void (*callback)()); // 0x1406ca4b0
extern void* sub_1406CCF60(const char* name); // 0x1406ccf60
extern void* sub_1406DBEF0(void* cache, const void* slot); // 0x1406dbef0
extern uint8_t* sub_1406FB3E0(void* cache, const uint32_t* key, void* outPair, void* cb, uint64_t z1, uint64_t z2); // 0x1406fb3e0
extern void sub_1408CAB60(void* obj, uint8_t flag); // 0x1408cab60
extern void sub_1408CAB90(void* obj, uint8_t flag); // 0x1408cab90
extern void sub_1408CB070(void* obj); // 0x1408cb070
struct UiCooldownWidgetCtor;
extern void sub_1408E7D40(UiCooldownWidgetCtor* obj); // 0x1408e7d40
extern void sub_1408EFC00(void* obj, uint8_t flag); // 0x1408efc00
extern void sub_1408EFCE0(void* obj, uint8_t flag); // 0x1408efce0
extern void sub_1408EFD80(void* obj, uint32_t flag, uint32_t zero); // 0x1408efd80
extern void sub_1408F0030(void* obj); // 0x1408f0030
extern void sub_1408F1790(void* obj); // 0x1408f1790
extern void sub_1408F1850(void* obj); // 0x1408f1850
struct UiCooldownWidget;
extern UiCooldownWidget* sub_140963720(const char** outErr, void* L, uint32_t typeId, uint32_t idx, uint8_t a5, uint8_t a6); // 0x140963720
extern void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line); // 0x141484770
extern void sub_141497A10(); // 0x141497a10
extern void sub_14149F1F0(); // 0x14149f1f0
extern void sub_1414CEBD0(); // 0x1414cebd0
extern void sub_1414E6E10(); // 0x1414e6e10
extern void sub_1414FE950(); // 0x1414fe950
extern void sub_1414FF690(); // 0x1414ff690
extern void sub_141505660(); // 0x141505660
extern void sub_141506DB0(); // 0x141506db0
extern void sub_1419FF8C0(void* frame, void* left, void* right); // 0x1419ff8c0
extern uint32_t sub_141A16B30(); // 0x141a16b30
extern void sub_141A56A30(void* model); // 0x141a56a30
extern void sub_141A57250(void* model, void* a2, void* a3); // 0x141a57250
extern void sub_141A57260(void* model, void* a2, void* a3); // 0x141a57260
struct UnitEmptyGuid;
extern void sub_141A57470(void* model, uint32_t cb, const UnitEmptyGuid* guid); // 0x141a57470
extern void sub_141A5E200(); // 0x141a5e200
extern void sub_141A6ED00(); // 0x141a6ed00
extern void sub_141ABB890(void* outObj); // 0x141abb890
extern void sub_141AD3630(); // 0x141ad3630
extern void sub_141AD6450(); // 0x141ad6450
extern void sub_141AD8EA0(); // 0x141ad8ea0
extern void sub_141F7FE50(void* obj); // 0x141f7fe50
extern void sub_141F80890(void* obj); // 0x141f80890
extern void sub_141F83610(void* obj); // 0x141f83610
extern void sub_141F99920(void* queue, void* taskSlot); // 0x141f99920
extern void sub_141F9A7F0(void* obj); // 0x141f9a7f0
extern void sub_141F9A9E0(void* obj); // 0x141f9a9e0
extern void sub_141F9B0E0(void* obj); // 0x141f9b0e0
extern void sub_1425115E0(void* fn); // 0x1425115e0
extern void sub_142511630(void* fn); // 0x142511630
extern void sub_14252E7F0(); // 0x14252e7f0
extern void sub_14252EF30(); // 0x14252ef30

namespace {

static inline uint64_t ui_hash_i32(int32_t v) {
    uint64_t k = static_cast<uint64_t>(static_cast<int64_t>(v));
    k = (k ^ (k >> 33)) * 0xFF51AFD7ED558CCDULL;
    k = (k ^ (k >> 33)) * 0xC4CEB9FE1A85EC53ULL;
    return k ^ (k >> 33);
}

struct UiQNode {
    UiQNode* next;
    int32_t key;
    int32_t pad0C;
};

struct UiQBucket {
    uint64_t bucketCount;
    UiQNode** buckets;
};

struct UiQEntry {
    uint8_t pad0[0x2E40];
    int32_t pickerId;
    uint8_t pad2E44[4];
    uint32_t choiceIds[3];
    uint32_t rewardIds[4];
    uint8_t pad2E64[0xF4];
    int32_t questId;
    uint8_t pad2F5C[0x34];
    uint32_t status;
};

struct UiQPickerKey {
    int32_t questId;
    int32_t pickerId;
};

struct UiQPickerInfo {
    uint64_t pad0;
    int32_t extraCount;
};

struct UiSsoPair {
    const char* data;
    uint64_t len;
};

struct UiSsoBuf {
    char* data;
    uint64_t len;
    int64_t cap;
    char inlineBuf[16];
};

struct UiClosureVtbl {
    void (*destroy)(void* self, uint32_t flags);
};

struct UiClosureObj {
    UiClosureVtbl* vtbl;
};

struct UiClosureTwoStr {
    const char* vtblTag;
    void* owner;
    UiSsoBuf firstStr;
    UiSsoBuf secondStr;
};

struct UiClosureStrBlob {
    const char* vtblTag;
    void* owner;
    UiSsoBuf text;
    uint32_t code;
    uint32_t pad3C;
    uint8_t blob[0x20];
};

struct UiClosureOneStr {
    const char* vtblTag;
    void* owner;
    UiSsoBuf text;
};

struct UiOwnerQueue {
    uint8_t pad0[0xED8];
    uint8_t lock[8];
    uint8_t queue[0x20];
};

struct UiHttpReq {
    const char* vtblTag;
    uint8_t baseObj[0x140];
    uint8_t subObj[0x30];
    void* innerObj;
    uint8_t midObj[0x20];
    char* bufA;
    uint64_t lenA;
    int64_t capA;
    uint8_t pad1B8[8];
    char* bufB;
    uint64_t lenB;
    int64_t capB;
    uintptr_t closureSlot;
    uint8_t pad1E0[0x20];
    char* bufC;
    uint64_t lenC;
    int64_t capC;
    uint8_t tailObj[0x20];
};

struct UiBigPanel {
    const char* vtblTag;
    void* buf8;
    uint64_t len8;
    int64_t cap8;
    void* buf20;
    uint64_t len20;
    int64_t cap20;
    uint8_t sub38[0x648];
    uint8_t sub680[0x828];
    uint8_t subEA8[0x28];
    uint8_t subED0[8];
    uint8_t subED8[8];
    void* vec1;
    uint64_t vec1Count;
    int64_t vec1Cap;
    void* vec2;
    uint64_t vec2Count;
    int64_t vec2Cap;
    uint8_t padF10[8];
    UiClosureObj* callback;
};

struct UiFrameNameVtbl {
    uint8_t pad0[8];
    const char* (*getName)(void* self);
};

struct UiFrameObj {
    UiFrameNameVtbl* vtbl;
};

struct UiCvarPreset {
    uint8_t pad0[0x5C];
    int32_t value;
};

struct UiModelSlotVtbl {
    uint8_t pad0[0x258];
    void (*applyModel)(void* self, void* unit);
};

struct UiModelSlot {
    UiModelSlotVtbl* vtbl;
    uint8_t pad08[0x1C4];
    uint32_t flags;
    uint8_t pad1D0[0x138];
    void* model;
    uint8_t pad310[0x1B8];
    uint32_t active;
    uint32_t pad4CC;
    uint8_t guid[0x10];
    uint32_t param4E4;
    uint32_t pad4E8;
    uint32_t state4EC;
    int32_t state4F0;
    uint32_t pad4F4;
    uint64_t val4F8;
    uint64_t val500;
    uint64_t val508;
    uint32_t val510;
    uint32_t pad514;
    uint64_t zero518;
    uint64_t zero520;
    uint8_t pad528[0x10];
    uint32_t scale538;
    uint8_t flag53C;
    uint8_t pad53D[3];
    uint64_t neg540;
    uint8_t alwaysFlag548;
};

struct UiLocalCooldownWidget {
    const char* vtblTag;
    uint8_t pad08[0x20];
    const char* subVtbl28;
    uint8_t pad30[0x1A8];
    const char* subVtbl1D8;
    uint8_t pad1E0[0x0C];
    uint32_t flags1EC;
    uint8_t pad1F0[0x120];
    int32_t slot310;
    uint32_t val314;
    uint64_t val318;
    uint32_t zero320;
    uint16_t zero324;
    uint8_t zero326;
    uint8_t pad327;
    uint16_t zero328;
    uint16_t pad32A;
    uint64_t zero32C;
    uint32_t pad334;
    uint64_t zero338;
    uint64_t zero340;
    uint64_t zero348;
    uint64_t zero350;
    uint64_t zero358;
};

static inline void free_sso(UiSsoBuf& s) {
    if (s.cap >= 0) {
        sub_14020B190(s.data, g_142be49a0, -6, 0);
    }
}

static inline void dispatch_closure_slot(void* ownerRaw, uintptr_t& slot) {
    auto* owner = static_cast<UiOwnerQueue*>(ownerRaw);
    sub_1404E0D10(owner->lock);
    sub_141F99920(owner->queue, &slot);
    sub_1404E0D40(owner->lock);

    UiClosureObj* obj = (slot & 1ULL)
        ? reinterpret_cast<UiClosureObj*>(slot & ~1ULL)
        : reinterpret_cast<UiClosureObj*>(&slot);
    if (obj != nullptr) {
        obj->vtbl->destroy(obj, 0);
    }
    if (slot & 1ULL) {
        sub_14020B190(reinterpret_cast<void*>(slot & ~1ULL), nullptr, -6, 0);
    }
}

static inline UiQEntry* lookup_quest_cache(int32_t questId) {
    UiQEntry* entry = nullptr;
    auto* bucket = reinterpret_cast<UiQBucket*>(g_142b8e018);
    if (g_142b8e020 != nullptr) {
        uint64_t idx = ui_hash_i32(questId) & (bucket->bucketCount - 1);
        UiQNode* n = reinterpret_cast<UiQNode*>(g_142b8e020[idx]);
        while (n != nullptr && n->key != questId) {
            n = n->next;
        }
        if (n != nullptr) {
            entry = reinterpret_cast<UiQEntry*>(n + 1);
        }
    }
    if (entry == nullptr) {
        entry = static_cast<UiQEntry*>(sub_1406DBEF0(g_142b8e018, &questId));
        entry->questId = questId;
    }
    return entry;
}

static inline void destroy_http_req_body(UiHttpReq* req) {
    req->vtblTag = g_1428c1508;
    if (req->innerObj != nullptr) {
        sub_141F83610(req->innerObj);
        sub_14020A260(req->innerObj, 0x240);
    }
    sub_140216A50(req->tailObj);
    if (req->capC >= 0) {
        sub_14020B190(req->bufC, g_142be49a0, -6, 0);
    }
    UiClosureObj* cb = (req->closureSlot & 1ULL)
        ? reinterpret_cast<UiClosureObj*>(req->closureSlot & ~1ULL)
        : reinterpret_cast<UiClosureObj*>(&req->closureSlot);
    if (cb != nullptr) {
        cb->vtbl->destroy(cb, 0);
        if (req->closureSlot & 1ULL) {
            sub_14020B190(reinterpret_cast<void*>(req->closureSlot & ~1ULL), nullptr, -6, 0);
        }
        req->closureSlot = 1ULL;
    }
    if (req->capB >= 0) {
        sub_14020B190(req->bufB, g_142be49a0, -6, 0);
        req->bufB = nullptr;
    }
    if (req->capA >= 0) {
        sub_14020B190(req->bufA, g_142be49a0, -6, 0);
        req->bufA = nullptr;
    }
    sub_141F80890(req->midObj);
    sub_1401FE520(req->subObj);
    sub_141F7FE50(req->baseObj);
    req->vtblTag = g_1428c1498;
}

static inline void destroy_big_panel_body(UiBigPanel* p, uint8_t flag) {
    p->vtblTag = g_1428c2998;
    if (p->callback != nullptr) {
        p->callback->vtbl->destroy(p->callback, 1);
    }
    uint8_t* v2 = static_cast<uint8_t*>(p->vec2);
    sub_140228520(v2, v2 + p->vec2Count * 0x28, flag);
    if (p->vec2Cap >= 0) {
        sub_14020B190(p->vec2, g_142c4e9e8, -6, 0);
        p->vec2 = nullptr;
    }
    uint8_t* v1 = static_cast<uint8_t*>(p->vec1);
    sub_140228520(v1, v1 + p->vec1Count * 0x28, flag);
    if (p->vec1Cap >= 0) {
        sub_14020B190(p->vec1, g_142c4e9e8, -6, 0);
        p->vec1 = nullptr;
    }
    sub_1401FE520(p->subED8);
    sub_1401FE520(p->subED0);
    sub_141F9A7F0(p->subEA8);
    sub_141F9B0E0(p->sub680);
    sub_141F9A9E0(p->sub38);
    if (p->cap20 >= 0) {
        sub_14020B190(p->buf20, g_142c4e908, -6, 0);
        p->buf20 = nullptr;
    }
    if (p->cap8 >= 0) {
        sub_14020B190(p->buf8, g_142be8428, -6, 0);
        p->buf8 = nullptr;
    }
    p->vtblTag = g_1428c2870;
}

static inline void enqueue_two_str_closure(void* owner, const void* rawA, const void* rawB, const char* tag) {
    auto* a = static_cast<const UiSsoPair*>(rawA);
    auto* b = static_cast<const UiSsoPair*>(rawB);
    UiSsoBuf sa{};
    UiSsoBuf sb{};
    sub_140200210(&sa, a->data, a->len);
    sub_140200210(&sb, b->data, b->len);

    uintptr_t slot = 1ULL;
    auto* mem = static_cast<UiClosureTwoStr*>(sub_14020B0A0(0x60, 0x0B, nullptr, 0, -6, 0));
    if (static_cast<void*>(mem) != static_cast<void*>(&slot)) {
        slot = reinterpret_cast<uintptr_t>(mem) | 1ULL;
    }
    if (mem != nullptr) {
        mem->vtblTag = g_1425e4720;
        mem->owner = owner;
        sub_140200210(&mem->firstStr, sa.data, sa.len);
        sub_140200210(&mem->secondStr, sb.data, sb.len);
        mem->vtblTag = tag;
    }
    free_sso(sb);
    free_sso(sa);
    dispatch_closure_slot(owner, slot);
}

static inline void enqueue_str_blob_closure(void* owner, const void* rawA, uint32_t code,
                                            const void* blob, const char* tag) {
    auto* a = static_cast<const UiSsoPair*>(rawA);
    UiSsoBuf sa{};
    sub_140200210(&sa, a->data, a->len);
    uint8_t localBlob[0x20] = {};
    sub_1403A0F70(localBlob, blob);

    uintptr_t slot = 1ULL;
    auto* mem = static_cast<UiClosureStrBlob*>(sub_14020B0A0(0x58, 0x0B, nullptr, 0, -6, 0));
    if (static_cast<void*>(mem) != static_cast<void*>(&slot)) {
        slot = reinterpret_cast<uintptr_t>(mem) | 1ULL;
    }
    if (mem != nullptr) {
        mem->vtblTag = g_1425e4720;
        mem->owner = owner;
        sub_140200210(&mem->text, sa.data, sa.len);
        mem->code = code;
        sub_1403A0F70(mem->blob, localBlob);
        mem->vtblTag = tag;
    }
    sub_140213010(localBlob);
    free_sso(sa);
    dispatch_closure_slot(owner, slot);
}

} // namespace

// 0x1417B2AC0 (423B) - sub_1417B2AC0
int32_t sub_1417B2AC0(void* luaState) {
    int32_t count = 0;
    int32_t questId = sub_14058F500(luaState, 1) ? sub_1405908A0(luaState, 1) : g_1431b7008;
    if (questId >= 1) {
        UiQEntry* entry = lookup_quest_cache(questId);
        if (entry->status & 1U) {
            for (int32_t i = 0; i < 4; ++i) {
                if (entry->rewardIds[i] == 0) {
                    break;
                }
                ++count;
            }
            if (entry->pickerId != 0) {
                UiQPickerKey pk{ questId, entry->pickerId };
                uint64_t dummy = 0;
                auto* info = reinterpret_cast<UiQPickerInfo*>(
                    sub_1406FB3E0(g_142b8e1f0, reinterpret_cast<const uint32_t*>(&pk), &dummy, g_1417c6490, 0, 0));
                if (info == nullptr) {
                    lua_pushnum_14058fbf0(luaState, 0.0);
                    return 1;
                }
                count += info->extraCount;
            }
        } else if (!(entry->status & 2U)) {
            uint64_t dummy = 0;
            g_142b8e038(&questId, &dummy);
            entry->status |= 2U;
        }
    }
    lua_pushnum_14058fbf0(luaState, static_cast<double>(count));
    return 1;
}

// 0x141A4E900 (407B) - sub_141A4E900
void sub_141A4E900(void* ctx) {
    sub_141A5E200();
    uint8_t tmpObj[0x20] = {};
    sub_141ABB890(tmpObj);
    g_143246874 |= 0x33FFFFU;
    g_143246888 = 0;
    g_143246890 = 0;
    g_143246898 = 0;
    g_143246858 = g_142bc4848 * g_142bc4848;
    g_1432468a0 = 0;
    g_1432468a8 = 0;
    g_1432468b0 = 0;
    g_143246878 = 0x33FFFFU;
    g_14324687c = 4;

    sub_142511630(g_141a4f0d0);
    sub_1425115E0(g_141a4f0f0);
    sub_141AD6450();
    sub_141497A10();
    sub_1414E6E10();
    sub_1401FE520(ctx);
    sub_14149F1F0();
    sub_1414CEBD0();
    sub_141AD3630();

    uintptr_t slot = reinterpret_cast<uintptr_t>(g_14282d3c0);
    sub_1405C1B00(&slot, reinterpret_cast<void*>(sub_141A4E900), 0);
    UiClosureObj* obj = (slot & 1ULL)
        ? reinterpret_cast<UiClosureObj*>(slot & ~1ULL)
        : reinterpret_cast<UiClosureObj*>(&slot);
    if (obj != nullptr) {
        obj->vtbl->destroy(obj, 0);
    }
    if (slot & 1ULL) {
        sub_14020B190(reinterpret_cast<void*>(slot & ~1ULL), nullptr, -6, 0);
    }

    sub_1401FE520(ctx);
    sub_141506DB0();
    sub_1414FE950();
    sub_141505660();
    sub_14252E7F0();
    sub_1414FF690();
    sub_14252EF30();
    sub_141AD8EA0();
    sub_141A6ED00();

    auto* gfx = static_cast<UiCvarPreset*>(sub_1406CCF60(g_1425e6310));
    if (gfx != nullptr) {
        sub_1406CA4B0(gfx, reinterpret_cast<void (*)()>(static_cast<void*>(g_141a4e6d0)));
        g_142bc18a0 = gfx->value;
    }
    auto* raidGfx = static_cast<UiCvarPreset*>(sub_1406CCF60(g_1425e6320));
    if (raidGfx != nullptr) {
        sub_1406CA4B0(raidGfx, reinterpret_cast<void (*)()>(static_cast<void*>(g_141a51730)));
        g_142bc18a4 = raidGfx->value;
    }
}

// 0x1419EE7F0 (402B) - sub_1419EE7F0
int32_t sub_1419EE7F0(void* luaState) {
    const char* err = nullptr;
    auto* frame = reinterpret_cast<UiFrameObj*>(sub_140963720(&err, luaState, sub_141A16B30(), 1, 0, 0));
    if (err != nullptr) {
        sub_140591520(luaState, err);
        frame = nullptr;
    }

    auto* tlsArray = reinterpret_cast<uint8_t**>(__readgsqword(0x58));
    uint8_t* tlsSlot = tlsArray[g_142cba4e0];
    void* fontStrings[2] = {};
    for (int32_t i = 0; i < 2; ++i) {
        int32_t argIdx = i + 2;
        if (sub_140590AD0(luaState, argIdx) == 5) {
            int32_t curGen = *reinterpret_cast<int32_t*>(tlsSlot + 0x110);
            if (g_142d1e87c > curGen) {
                sub_1404FE03C(&g_142d1e87c);
                if (g_142d1e87c == -1) {
                    g_142d1e878 = ++g_142d20d70;
                    sub_1404FDFDC(&g_142d1e87c);
                }
            }
            const char* fsErr = nullptr;
            void* fs = sub_140963720(&fsErr, luaState, static_cast<uint32_t>(g_142d1e878), static_cast<uint32_t>(argIdx), 0, 0);
            if (fsErr != nullptr) {
                sub_140591520(luaState, fsErr);
                fs = nullptr;
            }
            fontStrings[i] = fs;
        } else {
            const char* name = frame->vtbl->getName(frame);
            sub_140591520(luaState, g_142824e50, (name != nullptr) ? name : g_1425ec1f8);
        }
    }
    sub_1419FF8C0(frame, fontStrings[0], fontStrings[1]);
    return 0;
}

// 0x141FA3D30 (393B) - sub_141FA3D30
void sub_141FA3D30(void* owner, const void* rawA, const void* rawB) {
    enqueue_two_str_closure(owner, rawA, rawB, g_1428c3400);
}

// 0x141FA41B0 (393B) - sub_141FA41B0
void sub_141FA41B0(void* owner, const void* rawA, const void* rawB) {
    enqueue_two_str_closure(owner, rawA, rawB, g_1428c33d0);
}

// 0x141FA1D00 (385B) - sub_141FA1D00
void sub_141FA1D00(void* owner, const void* rawA, uint32_t code, const void* blob) {
    enqueue_str_blob_closure(owner, rawA, code, blob, g_1428c3550);
}

// 0x141FA1E90 (385B) - sub_141FA1E90
void sub_141FA1E90(void* owner, const void* rawA, uint32_t code, const void* blob) {
    enqueue_str_blob_closure(owner, rawA, code, blob, g_1428c3520);
}

// 0x141F9C660 (375B) - sub_141F9C660
void* sub_141F9C660(void* rawPanel, uint32_t flags) {
    auto* p = static_cast<UiBigPanel*>(rawPanel);
    destroy_big_panel_body(p, 0);
    if (flags & 1U) {
        sub_14020A260(p, 0xF20);
    }
    return p;
}

// 0x141F80AD0 (347B) - sub_141F80AD0
void* sub_141F80AD0(void* rawReq, uint32_t flags) {
    auto* req = static_cast<UiHttpReq*>(rawReq);
    destroy_http_req_body(req);
    if (flags & 1U) {
        sub_14020A260(req, 0x280);
    }
    return req;
}

// 0x141F9A880 (341B) - sub_141F9A880
void sub_141F9A880(void* rawPanel) {
    destroy_big_panel_body(static_cast<UiBigPanel*>(rawPanel), 0);
}

// 0x1417AE820 (336B) - sub_1417AE820
int32_t sub_1417AE820(void* luaState) {
    int32_t questId = static_cast<int32_t>(sub_140592230(luaState, 1, static_cast<uint64_t>(g_1431b7008)));
    int32_t count = 0;
    if (questId >= 1) {
        UiQEntry* entry = lookup_quest_cache(questId);
        if (entry->status & 1U) {
            for (int32_t i = 0; i < 3; ++i) {
                if (entry->choiceIds[i] != 0) {
                    ++count;
                }
            }
        } else if (!(entry->status & 2U)) {
            uint64_t dummy = 0;
            g_142b8e038(&questId, &dummy);
            entry->status |= 2U;
        }
    }
    sub_14058FB00(luaState, count);
    return 1;
}

// 0x141718B90 (325B) - sub_141718B90
uint8_t sub_141718B90(void* rawSlot, const uint64_t* guid, uint32_t param) {
    auto* slot = static_cast<UiModelSlot*>(rawSlot);
    slot->active = 1;
    slot->guid[0] = 0;
    for (int i = 0; i < 8; ++i) {
        slot->guid[i] = reinterpret_cast<const uint8_t*>(guid)[i];
        slot->guid[i + 8] = reinterpret_cast<const uint8_t*>(guid)[i + 8];
    }
    slot->val4F8 = 0;
    slot->val500 = 0;
    slot->val508 = 0x3F800000ULL;
    slot->val510 = 0;
    slot->scale538 = 0x3F800000U;
    slot->flag53C = 0;
    slot->neg540 = 0xFFFFFFFFFFFFFFFFULL;
    slot->state4EC = 0;
    slot->state4F0 = -1;
    slot->param4E4 = param;
    slot->zero518 = 0;
    slot->zero520 = 0;

    if (((slot->flags >> 1) & 1U) || slot->alwaysFlag548 != 0) {
        void* unit = sub_141484770(slot->guid, 8, g_142801420, 0x2B8);
        if (unit != nullptr) {
            slot->vtbl->applyModel(slot, unit);
            return 1;
        }
        if (slot->model != nullptr) {
            uint64_t zeroGuid[2] = {};
            sub_141A57470(slot->model, 0, reinterpret_cast<const UnitEmptyGuid*>(zeroGuid));
            sub_141A57250(slot->model, nullptr, nullptr);
            sub_141A57260(slot->model, nullptr, nullptr);
            sub_141A56A30(slot->model);
            slot->model = nullptr;
        }
    }
    return 0;
}

// 0x141F80960 (313B) - sub_141F80960
void sub_141F80960(void* rawReq) {
    destroy_http_req_body(static_cast<UiHttpReq*>(rawReq));
}

// 0x141FA38D0 (307B) - sub_141FA38D0
void sub_141FA38D0(void* owner, const void* rawA) {
    auto* a = static_cast<const UiSsoPair*>(rawA);
    UiSsoBuf sa{};
    sub_140200210(&sa, a->data, a->len);

    uintptr_t slot = 1ULL;
    auto* mem = static_cast<UiClosureOneStr*>(sub_14020B0A0(0x38, 0x0B, nullptr, 0, -6, 0));
    if (static_cast<void*>(mem) != static_cast<void*>(&slot)) {
        slot = reinterpret_cast<uintptr_t>(mem) | 1ULL;
    }
    if (mem != nullptr) {
        mem->vtblTag = g_1425e4720;
        mem->owner = owner;
        sub_140200210(&mem->text, sa.data, sa.len);
        mem->vtblTag = g_1428c3460;
    }
    free_sso(sa);
    dispatch_closure_slot(owner, slot);
}

// 0x14189EE20 (299B) - sub_14189EE20
void* sub_14189EE20(void* rawObj) {
    auto* w = static_cast<UiLocalCooldownWidget*>(rawObj);
    sub_1408E7D40(reinterpret_cast<UiCooldownWidgetCtor*>(w));
    w->slot310 = -1;
    w->vtblTag = g_142811490;
    w->val314 = 0x3F800000U;
    w->subVtbl28 = g_1428116a8;
    w->subVtbl1D8 = g_142811790;
    w->zero320 = 0;
    w->zero324 = 0;
    w->zero326 = 0;
    w->zero328 = 0;
    w->zero32C = 0;
    w->zero338 = 0;
    w->zero340 = 0;
    w->zero348 = 0;
    w->zero350 = 0;
    w->zero358 = 0;
    w->val318 = 0x3F800000ULL;

    sub_1408CB070(&w->subVtbl28);
    sub_1408CAB90(&w->subVtbl28, 1);
    sub_1408CAB60(&w->subVtbl28, 1);
    sub_1408EFC00(w, 1);
    sub_1408EFCE0(w, 1);
    sub_1408F0030(w);

    if (w->flags1EC & 0x20000U) {
        sub_1408EFD80(w, 0x20000U, 0);
        sub_1408F1850(w);
    }
    if (w->flags1EC & 0x40000U) {
        sub_1408EFD80(w, 0x40000U, 0);
        sub_1408F1790(w);
    }
    return w;
}

} // extern "C"
