#include "wow/ui.h"

#include <cstdint>
#include <cstring>

extern "C" {
char g_va_1425e7f90; // 0x1425e7f90
char g_va_1431eab00; // 0x1431eab00
char g_va_143171a18; // 0x143171a18
char g_va_1428260f8; // 0x1428260f8
char g_va_142ba4b58; // 0x142ba4b58
char g_va_1431f9120; // 0x1431f9120
char g_va_1425e6d90; // 0x1425e6d90
char g_va_1431b6310; // 0x1431b6310
char g_va_1431b6378; // 0x1431b6378
char g_va_1431b6380; // 0x1431b6380
char g_va_142802880; // 0x142802880
char g_va_1428028b0; // 0x1428028b0
char g_va_142ce7d90; // 0x142ce7d90
char g_va_1431ee4a0; // 0x1431ee4a0
char g_va_1431ee4a8; // 0x1431ee4a8
char g_va_1431ee4ac; // 0x1431ee4ac
char g_va_142c1d848; // 0x142c1d848
char g_va_1431b6480; // 0x1431b6480
char g_va_142bb8820; // 0x142bb8820
char g_va_1431ec27c; // 0x1431ec27c
char g_va_1431ed340; // 0x1431ed340
char g_va_1431ed740; // 0x1431ed740
char g_va_142804a08; // 0x142804a08
char g_va_142bb90a0; // 0x142bb90a0
char g_va_1428093c8; // 0x1428093c8
char g_va_142be6768; // 0x142be6768
char g_va_142c21c88; // 0x142c21c88
char g_va_142828ba0; // 0x142828ba0

void lua_pushnum_14058fbf0(void* L, double val);
uint8_t* sub_1417D40D0(void);
void sub_14058FC10(void* luaState, const char* str);
void sub_14058FBD0(void* luaState);
const void* sub_141268770(void);
void sub_141636C70(const char* src, char* dst, uint32_t maxLen, const void* guid,
                   uint32_t a5, uint32_t a6, const void* a7, uint32_t a8, uint32_t a9, uint32_t a10);
void sub_141795DD0(void);
void sub_1406CEB70(void* view, uint8_t typeTag);
void sub_1406CD0A0(void* view, uint32_t bit, uint8_t val);
void* sub_1406CCFB0(const char* name);
uint8_t sub_140980FC0(const char* str);
void sub_14020A260(void* ptr, uint64_t size);
int32_t sub_14058F500(void* luaState, int32_t idx);
double sub_1405909C0(void* luaState, int32_t idx);
uint32_t sub_1408D6340(int32_t id);
int32_t sub_14058F530(void* luaState, int32_t idx);
const char* sub_140590920(void* luaState, int32_t idx, uint32_t a3);
uint32_t sub_1408D77D0(const char* str);
uint8_t sub_140228D80(uint32_t id);
uint8_t sub_140228D70(void);
void w91b_lua_pushbool_14058f940(void* L, int32_t val);
void sub_141862010(void);
void sub_14020B190(void* ptr, const char* tag, int32_t line, int32_t flags);
uint32_t sub_14159A6C0(const float* vec);
uint32_t sub_14097AA80(void);
void sub_140C497E0(void* sub);
void sub_1416BC8C0(void* owner);
void sub_14177BD10(const void* guid, uint32_t flag);
void sub_14177BA00(uint32_t slot, void* outA, void* outB, uint32_t flag);
void* sub_141268AF0(void);
void sub_141259854(void* player);
void* sub_1401FE590(void* root);
void* sub_140981A90(void* node, const char* childName);
const char* sub_1409819D0(void* node, const char* attrName);
int32_t sub_140529284(const char* text);
uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outRow);
uint8_t sub_14184DF10(void* rowData);
void sub_141782130(void* node, uint32_t flag);
void sub_141A32A60(void);
void* sub_14095DB00(void);
uint32_t sub_1409633D0(void* mgr, void* handler);
void sub_1418DBCD0(void);
uint8_t sub_141938B00(void);
void sub_140591520(void* luaState, const char* msg);
uint8_t sub_140993AF0(void* mgr);
void sub_141BBA350(void* outInfo, int64_t id);
void* sub_141933F30(void);
void sub_14193D4F0(void* mgr, const void* info);
void sub_141A6EA30(void* ctx, const void* args);
void sub_1417DD980(void* obj);
uint8_t sub_140228DA0(int32_t idx, uint32_t flag);
void* sub_141683D60(void);
void sub_140F1DF30(void* dst, void* src);
void sub_140F17990(void* dst, const void* src);
void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line);
uint8_t* sub_14185F810(const void* guid);
void* sub_14185F6A0(const void* guid);
void sub_14027D160(void* dst, const void* src);
void sub_140F89BB0(void* dst, const void* src);
void sub_141726830(void* obj);
}

namespace {

struct CVarRecord {
    uint8_t pad00[0x3c];
    uint32_t flags;
    uint8_t pad40[0x10];
    const char* value;
};

struct CVarView {
    CVarRecord* var;
    uint8_t active;
};

struct AxisObj {
    uint8_t pad00[0xa8];
    uint32_t flags;
    uint8_t padAC[0xa8];
    float vec[3];
    uint8_t pad160[0x184];
    uint32_t stamp;
    float ratio;
    float savedVec[3];
};

struct RadiusCfg {
    uint8_t pad00[0x58];
    float radius;
};

struct Guid16 {
    uint64_t lo;
    uint64_t hi;
};

struct KbArticleRoot {
    uint8_t pad00[0x08];
    int32_t state;
    uint8_t pad0C[0x34];
    void* doc;
};

struct PosTrackObj {
    uint8_t pad00[0x30];
    int32_t mapId;
    uint8_t pad34[0x0c];
    uint64_t xy;
    uint32_t z;
    uint8_t pad4C[0x10];
    uint32_t lastTime;
    uint8_t active;
};

struct HashNodeU32 {
    HashNodeU32* next;
    uint32_t key;
};

struct HashTableU32 {
    uint64_t bucketCount;
    HashNodeU32** buckets;
    uint64_t itemCount;
};

struct BucketList40 {
    uint8_t pad00[0x03];
    uint8_t dirty;
    uint8_t pad04[0x14];
    uintptr_t head;
    uint32_t count;
    uint8_t pad24[0x04];
};

struct RayArgs {
    uint32_t p0[3];
    uint32_t p1[3];
    void* extra;
    void* ctx;
    uint64_t flags;
};

struct PanelInitObj {
    void* vtbl;
    uint64_t slots[15];
    void* owner;
    uint32_t paramA;
    uint32_t paramB;
    uint32_t flag90;
    uint32_t pad94;
    uint64_t one98;
    uint64_t zeroA0[4];
};

struct OwnedOptBuf {
    uint8_t pad00[0x08];
    void* data;
    uint8_t pad10[0x08];
    int64_t cap;
    uint8_t hasBuf;
    uint8_t pad21[0x0b];
    uint8_t flag2c;
    uint8_t pad2D[0x07];
    uint8_t flag34;
    uint8_t pad35[0x0b];
    uint8_t flag40;
    uint8_t pad41[0x0b];
    uint8_t flag4c;
    uint8_t pad4D[0x0b];
    uint8_t flag58;
    uint8_t pad59[0x08];
    uint8_t flag61;
    uint8_t flag62;
    uint8_t flag63;
    uint8_t pad64[0x04];
    uint8_t flag68;
};

struct RewardOptVec {
    void* data;
    uint64_t count;
    int64_t cap;
    uint8_t hasValue;
};

struct ProfileCopyObj {
    uint32_t id;
    uint32_t pad04;
    uint8_t strA[0x28];
    uint8_t strB[0x28];
    uint8_t strC[0x28];
    uint8_t flag80;
    uint8_t pad81[0x03];
    uint32_t optVal;
    uint8_t hasOpt;
    uint8_t pad89[0x03];
    uint32_t extra8c;
    uint8_t flag90;
    uint8_t pad91[0x07];
    uint64_t vecZero[3];
    uint8_t flagB0;
};

static uint64_t mix_u32_hash(uint32_t v) {
    uint64_t x = static_cast<uint64_t>(v) * 0xff51afd7ed558ccdULL;
    x ^= (x >> 33);
    x *= 0xc4ceb9fe1a85ec53ULL;
    x ^= (x >> 33);
    return x;
}

} // namespace

// 0x141644350 (672B) - sub_141644350
int32_t sub_141644350(void* luaState) {
    lua_pushnum_14058fbf0(luaState, *reinterpret_cast<const double*>(&g_va_1425e7f90));
    uint8_t* info = sub_1417D40D0();
    if (info != nullptr) {
        sub_14058FC10(luaState, reinterpret_cast<const char*>(info + 0x10));
    } else {
        sub_14058FBD0(luaState);
    }
    return 2;
}

// 0x14186a930 (668B) - sub_14186A930
void sub_14186A930(const char* src, const void* arg2, uint32_t arg3) {
    char* globalDst = &g_va_1431eab00;
    if (src == nullptr || src[0] == '\0') {
        globalDst[0] = '\0';
        return;
    }
    const void* guid = sub_141268770();
    char buf[0xbb8];
    sub_141636C70(src, buf, sizeof(buf), guid, 0, 0, arg2, arg3, 0, 0);
    size_t i = 0;
    for (; i < 0xbb7 && buf[i] != '\0'; ++i) {
        globalDst[i] = buf[i];
    }
    globalDst[i] = '\0';
}

// 0x141790450 (656B) - sub_141790450
int32_t sub_141790450(void) {
    sub_141795DD0();
    return 0;
}

// 0x14178d010 (634B) - sub_14178D010
void sub_14178D010(uint32_t bit, uint8_t value) {
    auto* cvar = *reinterpret_cast<CVarRecord**>(&g_va_143171a18);
    if (cvar == nullptr) {
        return;
    }
    CVarView view{};
    view.var = cvar;
    view.active = 0;
    uint8_t firstByte = static_cast<uint8_t>(cvar->value[0]);
    if (firstByte != 2) {
        sub_1406CEB70(&view, firstByte);
    }
    sub_1406CD0A0(&view, bit, (value != view.active) ? 1 : 0);
}

// 0x14191a2d0 (624B) - sub_14191A2D0
uint8_t* sub_14191A2D0(uint8_t* outPair, const char* name) {
    auto* cvar = static_cast<const CVarRecord*>(sub_1406CCFB0(name));
    if (cvar != nullptr && ((cvar->flags >> 6) & 1) == 0) {
        outPair[0] = sub_140980FC0(cvar->value);
        outPair[1] = 1;
        return outPair;
    }
    outPair[1] = 0;
    return outPair;
}

// 0x1419fded0 (604B) - sub_1419FDED0
void* sub_1419FDED0(void** objPtr, uint8_t flags) {
    *objPtr = &g_va_1428260f8;
    if ((flags & 1) != 0) {
        sub_14020A260(objPtr, 8);
    }
    return objPtr;
}

// 0x1419ecd10 (578B) - sub_1419ECD10
int32_t sub_1419ECD10(void* luaState) {
    uint8_t result = 0;
    if (sub_14058F500(luaState, 1) != 0) {
        int32_t id = static_cast<int32_t>(sub_1405909C0(luaState, 1));
        result = sub_140228D80(sub_1408D6340(id));
    } else if (sub_14058F530(luaState, 1) != 0) {
        const char* str = sub_140590920(luaState, 1, 0);
        result = sub_140228D80(sub_1408D77D0(str));
    } else {
        result = sub_140228D70();
    }
    w91b_lua_pushbool_14058f940(luaState, result);
    return 1;
}

// 0x141862a40 (576B) - sub_141862A40
void sub_141862A40(void) {
    sub_141862010();
    auto* slot = reinterpret_cast<uintptr_t*>(&g_va_142ba4b58);
    uintptr_t raw = *slot;
    void* target = ((raw & 1) != 0) ? reinterpret_cast<void*>(raw & ~uintptr_t{1}) : static_cast<void*>(slot);
    if (target == nullptr) {
        return;
    }
    using DtorFn = void (*)(void*, int32_t);
    auto vtbl = *reinterpret_cast<DtorFn**>(target);
    vtbl[0](target, 0);
    if ((*slot & 1) != 0) {
        sub_14020B190(reinterpret_cast<void*>(*slot & ~uintptr_t{1}), nullptr, -6, 0);
    }
    *slot = 1;
}

// 0x141963740 (559B) - sub_141963740
void sub_141963740(void* objPtr) {
    auto* obj = static_cast<AxisObj*>(objPtr);
    obj->flags &= ~0x200u;
    uint32_t axis = sub_14159A6C0(obj->vec);
    float val = obj->vec[axis];
    if (val < 0.0f) {
        val = -val;
    }
    auto* radius = *reinterpret_cast<const RadiusCfg* const*>(&g_va_1431f9120);
    obj->ratio = val / radius->radius;
    obj->savedVec[0] = obj->vec[0];
    obj->savedVec[1] = obj->vec[1];
    obj->savedVec[2] = obj->vec[2];
    obj->stamp = sub_14097AA80();
}

// 0x1416bc0f0 (540B) - sub_1416BC0F0
uint8_t* sub_1416BC0F0(uint8_t* objPtr) {
    sub_140C497E0(objPtr + 0x08);
    for (int i = 0; i < 3; ++i) {
        sub_140C497E0(objPtr + 0xd0 + i * 0x78);
    }
    sub_1416BC8C0(objPtr);
    return objPtr;
}

// 0x14177b950 (520B) - sub_14177B950
void sub_14177B950(const void* guidPtr) {
    const auto* guid = static_cast<const Guid16*>(guidPtr);
    uint64_t mainLo = *reinterpret_cast<const uint64_t*>(&g_va_1431b6378);
    uint64_t mainHi = *reinterpret_cast<const uint64_t*>(&g_va_1431b6380);
    if (guid->lo == mainLo && guid->hi == mainHi) {
        Guid16 zero{};
        sub_14177BD10(&zero, 0);
        return;
    }
    const auto* slots = reinterpret_cast<const Guid16*>(&g_va_1431b6310);
    for (uint32_t i = 0; i < 3; ++i) {
        if (slots[i].lo == guid->lo && slots[i].hi == guid->hi) {
            Guid16 a{};
            Guid16 b{};
            sub_14177BA00(i, &b, &a, 0);
            break;
        }
    }
    void* player = sub_141268AF0();
    if (player != nullptr) {
        sub_141259854(player);
    }
}

// 0x14171cf70 (510B) - sub_14171CF70
int32_t sub_14171CF70(void* kbPtr) {
    auto* kb = static_cast<const KbArticleRoot*>(kbPtr);
    if (kb->state != 2 || kb->doc == nullptr) {
        return 0;
    }
    void* root = sub_1401FE590(kb->doc);
    if (root == nullptr) {
        return 0;
    }
    void* headers = sub_140981A90(root, &g_va_142802880);
    if (headers == nullptr) {
        return 0;
    }
    const char* countText = sub_1409819D0(headers, &g_va_1428028b0);
    if (countText == nullptr) {
        return 0;
    }
    return sub_140529284(countText);
}

// 0x141880c50 (508B) - sub_141880C50
void sub_141880C50(void* trackerPtr) {
    auto* tr = static_cast<const PosTrackObj*>(trackerPtr);
    void* outRow = nullptr;
    uint8_t* row = sub_1408638B0(&g_va_142ce7d90, tr->mapId, 0, &outRow);
    if (row == nullptr) {
        return;
    }
    uint8_t f = sub_14184DF10(row + 4);
    if ((f & 4) == 0 || (f & 0x20) != 0) {
        return;
    }
    uint32_t now = sub_14097AA80();
    if (tr->active != 0 && static_cast<int32_t>(now - tr->lastTime - 0x1388u) <= 0) {
        return;
    }
    *reinterpret_cast<uint64_t*>(&g_va_1431ee4a0) = tr->xy;
    *reinterpret_cast<uint32_t*>(&g_va_1431ee4a8) = tr->z;
    *reinterpret_cast<uint8_t*>(&g_va_1431ee4ac) = 1;
}

// 0x1418a03d0 (498B) - sub_1418A03D0
void sub_1418A03D0(uint64_t* heap, int64_t top, int64_t hole, const uint64_t* valPtr,
                   uint8_t (*cmpFn)(const uint64_t*, const uint64_t*)) {
    while (hole > top) {
        int64_t parent = (hole - 1) >> 1;
        if (!cmpFn(&heap[parent], valPtr)) {
            break;
        }
        heap[hole] = heap[parent];
        hole = parent;
    }
    heap[hole] = *valPtr;
}

// 0x141931280 (496B) - sub_141931280
int32_t sub_141931280(void* tablePtr, const uint32_t* keyPtr) {
    auto* tbl = static_cast<HashTableU32*>(tablePtr);
    if (tbl->buckets == nullptr) {
        return 0;
    }
    uint32_t key = *keyPtr;
    uint64_t idx = mix_u32_hash(key) & (tbl->bucketCount - 1);
    HashNodeU32** link = &tbl->buckets[idx];
    while (*link != nullptr && (*link)->key != key) {
        link = &(*link)->next;
    }
    if (*link == nullptr) {
        return 0;
    }
    HashNodeU32* dead = *link;
    HashNodeU32* next = dead->next;
    sub_14020B190(dead, &g_va_142c1d848, -6, 0);
    *link = next;
    --tbl->itemCount;
    return 1;
}

// 0x141782d20 (448B) - sub_141782D20
void sub_141782D20(int32_t index, uint32_t key) {
    auto* buckets = reinterpret_cast<BucketList40*>(&g_va_1431b6480);
    BucketList40& b = buckets[index];
    uintptr_t nodeRaw = b.head;
    if ((nodeRaw & 1) != 0 || nodeRaw == 0) {
        return;
    }
    while ((nodeRaw & 1) == 0 && nodeRaw != 0) {
        auto* bytes = reinterpret_cast<uint8_t*>(nodeRaw);
        uintptr_t nextRaw = *reinterpret_cast<uintptr_t*>(bytes + 0x08);
        if (*reinterpret_cast<uint32_t*>(bytes + 0x10) == key) {
            sub_141782130(bytes, 1);
            --b.count;
            b.dirty = 1;
            return;
        }
        nodeRaw = nextRaw;
    }
}

// 0x1415c6710 (432B) - sub_1415C6710
int32_t sub_1415C6710(void) {
    sub_141A32A60();
    return 0;
}

// 0x14171ecd0 (431B) - sub_14171ECD0
void sub_14171ECD0(void) {
    void* mgr = sub_14095DB00();
    *reinterpret_cast<uint32_t*>(&g_va_142bb8820) =
        sub_1409633D0(mgr, reinterpret_cast<void*>(&sub_1418DBCD0));
}

// 0x141866850 (400B) - sub_141866850
int32_t sub_141866850(void* luaState) {
    int32_t val = *reinterpret_cast<const int32_t*>(&g_va_1431ec27c);
    lua_pushnum_14058fbf0(luaState, static_cast<double>(val));
    sub_14058FC10(luaState, &g_va_1431ed340);
    sub_14058FC10(luaState, &g_va_1431ed740);
    return 3;
}

// 0x141744fc0 (400B) - sub_141744FC0
int32_t sub_141744FC0(void* luaState) {
    if (sub_141938B00() == 0) {
        return 0;
    }
    if (sub_14058F500(luaState, 1) == 0) {
        sub_140591520(luaState, &g_va_142804a08);
        return 0;
    }
    if (sub_140993AF0(&g_va_142bb90a0) != 0) {
        int64_t inviteId = static_cast<int64_t>(sub_1405909C0(luaState, 1));
        uint8_t info[0x10]{};
        sub_141BBA350(info, inviteId);
        if (info[4] != 0) {
            sub_14193D4F0(sub_141933F30(), info);
        }
    }
    return 0;
}

// 0x141a4d330 (399B) - sub_141A4D330
void sub_141A4D330(void* ctx, const uint32_t* p0, const uint32_t* p1, void* extra, void* userCtx) {
    RayArgs args{};
    args.p0[0] = p0[0];
    args.p0[1] = p0[1];
    args.p0[2] = p0[2];
    args.p1[0] = p1[0];
    args.p1[1] = p1[1];
    args.p1[2] = p1[2];
    args.extra = extra;
    args.ctx = userCtx;
    args.flags = 0x200112ULL;
    sub_141A6EA30(ctx, &args);
}

// 0x1417da580 (397B) - sub_1417DA580
void* sub_1417DA580(void* objPtr, void* owner, uint32_t paramA, uint32_t paramB) {
    auto* obj = static_cast<PanelInitObj*>(objPtr);
    std::memset(obj->slots, 0, sizeof(obj->slots));
    obj->vtbl = &g_va_1428093c8;
    obj->owner = owner;
    obj->paramA = paramA;
    obj->paramB = paramB;
    obj->flag90 = 0;
    obj->one98 = 1;
    std::memset(obj->zeroA0, 0, sizeof(obj->zeroA0));
    sub_1417DD980(obj);
    return obj;
}

// 0x14186f1f0 (391B) - sub_14186F1F0
void sub_14186F1F0(void* objPtr) {
    auto* obj = static_cast<OwnedOptBuf*>(objPtr);
    obj->flag68 = 0;
    obj->flag63 = 0;
    obj->flag61 = 0;
    obj->flag58 = 0;
    obj->flag4c = 0;
    obj->flag40 = 0;
    obj->flag34 = 0;
    obj->flag2c = 0;
    if (obj->hasBuf != 0 && obj->cap >= 0) {
        sub_14020B190(obj->data, &g_va_142be6768, -6, 0);
        obj->data = nullptr;
    }
    obj->hasBuf = 0;
}

// 0x141688440 (356B) - sub_141688440
void sub_141688440(void) {
    auto* base = static_cast<uint8_t*>(sub_141683D60());
    for (int i = 0; i < 2; ++i) {
        *reinterpret_cast<uint32_t*>(base + i * 0x30 + 0x28) = 0;
    }
}

// 0x1416deb10 (352B) - sub_1416DEB10
void sub_1416DEB10(void* dstPtr, void* srcPtr) {
    auto* dst = static_cast<RewardOptVec*>(dstPtr);
    auto* src = static_cast<RewardOptVec*>(srcPtr);
    if (dst->hasValue != 0) {
        if (src->hasValue != 0) {
            sub_140F1DF30(dst, src);
            return;
        }
        sub_140F17990(src, dst);
        src->hasValue = 1;
        if (dst->hasValue != 0 && dst->cap >= 0) {
            sub_14020B190(dst->data, &g_va_142c21c88, -6, 0);
            dst->data = nullptr;
        }
        dst->hasValue = 0;
        return;
    }
    if (src->hasValue != 0) {
        sub_140F17990(dst, src);
        dst->hasValue = 1;
        if (src->hasValue != 0 && src->cap >= 0) {
            sub_14020B190(src->data, &g_va_142c21c88, -6, 0);
            src->data = nullptr;
        }
        src->hasValue = 0;
    }
}

// 0x141a31300 (351B) - sub_141A31300
uint8_t sub_141A31300(const void* guidPtr) {
    const auto* guid = static_cast<const Guid16*>(guidPtr);
    if (static_cast<uint8_t>(guid->hi >> 58) == 0x14) {
        return 1;
    }
    if (sub_141484770(guid, 8, &g_va_142828ba0, 0xd3) != nullptr) {
        return 1;
    }
    uint8_t* info = sub_14185F810(guid);
    if (info != nullptr) {
        return (info[0] & 1) != 0 ? 1 : 0;
    }
    return (sub_14185F6A0(guid) != nullptr) ? 1 : 0;
}

// 0x1419ec990 (336B) - sub_1419EC990
int32_t sub_1419EC990(void* luaState) {
    int32_t found = 0;
    for (int32_t i = 0; i <= 7; ++i) {
        if (sub_140228DA0(i, 0) != 0) {
            found = 1;
            break;
        }
    }
    w91b_lua_pushbool_14058f940(luaState, found);
    return 1;
}

// 0x1416cfa50 (336B) - sub_1416CFA50
void* sub_1416CFA50(void* dstPtr, const void* srcPtr) {
    auto* dst = static_cast<ProfileCopyObj*>(dstPtr);
    const auto* src = static_cast<const ProfileCopyObj*>(srcPtr);
    dst->id = src->id;
    sub_14027D160(dst->strA, src->strA);
    sub_14027D160(dst->strB, src->strB);
    sub_14027D160(dst->strC, src->strC);
    dst->flag80 = src->flag80;
    dst->hasOpt = src->hasOpt;
    if (src->hasOpt != 0) {
        dst->optVal = src->optVal;
    }
    dst->extra8c = src->extra8c;
    dst->flag90 = src->flag90;
    dst->vecZero[0] = 0;
    dst->vecZero[1] = 0;
    dst->vecZero[2] = 0;
    sub_140F89BB0(dst->vecZero, src->vecZero);
    dst->flagB0 = src->flagB0;
    return dst;
}

// 0x141726560 (364B) - sub_141726560
void* sub_141726560(uint8_t* objPtr, uint8_t flags) {
    sub_141726830(objPtr + 0x58);
    auto* rawSlot = reinterpret_cast<uintptr_t*>(objPtr + 0x30);
    uintptr_t raw = *rawSlot;
    void* target = ((raw & 1) != 0) ? reinterpret_cast<void*>(raw & ~uintptr_t{1}) : static_cast<void*>(rawSlot);
    if (target != nullptr) {
        using DtorFn = void (*)(void*, int32_t);
        auto vtbl = *reinterpret_cast<DtorFn**>(target);
        vtbl[0](target, 0);
        if ((*rawSlot & 1) != 0) {
            sub_14020B190(reinterpret_cast<void*>(*rawSlot & ~uintptr_t{1}), nullptr, -6, 0);
        }
        *rawSlot = 1;
    }
    if ((flags & 1) != 0) {
        sub_14020A260(objPtr, 0x80);
    }
    return objPtr;
}
