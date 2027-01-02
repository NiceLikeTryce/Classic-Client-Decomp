// Tier 3 Unit rebuild batch: group target cache, Anima lifecycle, tinted mesh draw,
// item link dispatch, spell/unit state updates, track interpolation, and object cleanup.

#include "wow/unit.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

extern "C" {
void sub_1401FE520(const void* guid);
uint8_t sub_1401FEC20();
void sub_1401FFF90(char* outPath, uint64_t capacity, const char* src, const char* ext);
void sub_14020A260(void* ptr, uint64_t size);
uint8_t sub_14020A9A0();
void* sub_14020B0A0(int32_t size, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t flags);
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);
void sub_140213490(const char* msg);
int32_t sub_14026BE40(void* pool, void* target);
void sub_14026D360(void* obj, uint32_t flag);
void sub_140270180(void* table);
void sub_1403E8200(void* fn, uint32_t flag);
void sub_1403E8220(void* fn, uint32_t flag);
void* sub_1404B87E0(void* model);
void sub_1404E0D10(void* lock);
void sub_1404E0D40(void* lock);
void sub_1404F1760(void* obj);
void sub_1404FFA10(void* dst, int32_t val, uint64_t size);
const char* sub_1404FFE60(const char* haystack, const char* needle);
int32_t sub_14058E890(void* L, int32_t needed);
int32_t sub_14058F530(void* L, int32_t idx);
const char* sub_140590920(void* L, int32_t idx, uint64_t* len);
void sub_14058FC10(void* L, const char* str);
const char* sub_1405AC210(char* outBuf, uint32_t size);
uint8_t sub_1405AE040(const char* path, void** outData, uint32_t* outSize, uint8_t localOverride, uint32_t tag);
void sub_1405B78E0(void* log, uint32_t level, const char* fmt, ...);
int32_t sub_1405CD170(const void* rec);
void sub_14071DDC0(void* obj);
void sub_14071DF90(void* obj);
uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle);
uint8_t sub_1408864C0(void* db, uint32_t itemId);
void sub_14095DE90(const char* str, const char** outStr, uint32_t flag);
void sub_141098D70();
void sub_141098D80();
void sub_1410E75F0(void* target, void* ctx, void* extra, uint32_t a4, void* a5, uint32_t a6, uint8_t a7, uint8_t a8, uint8_t a9);
uint8_t* sub_141106BE0(uint32_t spellId, uint32_t* outCount);
void sub_1411A5E20(void* queue, uint32_t eventId, float val);
void* sub_141268AF0();
void sub_141274950(void* node, uint32_t flag);
void sub_141275690(void* node, void* arg);
void* sub_1412770A0(uint32_t type, void* owner, const void* guid, uint32_t itemId, uint8_t flag);
uint8_t sub_141278F10(void* node);
void sub_1412793F0(void* node, char* outBuf, uint32_t bufSize);
void sub_141293450(void* owner, uint8_t bitIndex, uint8_t flagA, uint8_t flagB);
void* sub_141295540(void* impl);
uint32_t sub_1412B05A0(void* field);
void sub_1412BDCF0(void* obj, uint32_t a, uint8_t b);
void* sub_1412C8EC0(void* unit);
uint64_t sub_1412CD160(void* unit);
uint64_t sub_1412D0560(void* unit);
uint8_t sub_1412D5DF0(void* obj);
void sub_1412F12E0(void* mgr, uint32_t a, uint32_t b, uint32_t c, void* d, uint8_t e);
uint8_t sub_141313C30(void* anim);
uint32_t sub_14132B1A0(void* unit);
void sub_141327300(void* sub);
void sub_1413488F0(void* owner, void* outPos, void* target);
void* sub_141358A10(void* obj);
uint32_t sub_141365A60(void* obj);
uint8_t sub_141392480(void* model);
void sub_141394430(void* owner);
void* sub_1413BDF20(void* obj);
uint8_t sub_1413BE0C0(void* owner);
int32_t sub_1413BE170(void* obj);
int32_t sub_1413CA7A0(void* meta);
void* sub_1413CE920(void* owner, void (*handler)(), const void* linkArg, void* paramA, void* paramB, uint32_t paramC, uint8_t flag);
void sub_1413CF080();
void sub_1413CF2D0();
void sub_14147DC10(void* mgr);
void sub_14147FF70(void* mgr);
void* sub_141484700(const void* guid, int32_t kind, const char* file, uint32_t line);
void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line);
float sub_1414971B0(const void* track, float time, uint32_t* outIdx0, uint32_t* outIdx1);
void sub_1414AC3F0(void* owner, void* params);
uint32_t sub_1414BF3D0(void* data, uint32_t size);
void sub_1414C8840(void* sub);
void sub_1414CD680(void* anima);
void sub_1414CD750(void* anima);
void sub_1414CF850(void* anima);
void sub_1414EAD60(void* begin, void* end, uint8_t flag);
void sub_1414EBBA0();
void sub_1414EBEA0();
void sub_1414EC8C0();
void sub_1414EE050(void* cb, void* ctx);
void sub_1415326A0(uint32_t handle, uint32_t flag);
void sub_141607EB0(const char* text);
uint32_t sub_14160FE10(uint32_t flag);
void* sub_1416B4470(void* mgr, const void* guid, uint32_t flags);
void* sub_1416B4720();
uint8_t sub_1416B5420(void* mgr, const void* guid);
void sub_14195F1F0(void* mgr, uint64_t val);
void sub_141A1F5B0(void* buf, const char* linkText);
void sub_141A4D0B0(void* obj);
void* sub_141A4E3B0(void* outGuid);
void sub_141A55910(void* model, bool flag);
uint8_t sub_141A568E0(void* model);
void sub_141A56A30(void* model);
void sub_141A57510(void* dst, const void* pos);
void* sub_141BA0AD0();
uint8_t sub_142375980(void* rec, uint32_t a, uint32_t b);
void* sub_1423759E0(uint32_t id);
uint64_t sub_1423C42A0(uint16_t meshId, const void* params);
void sub_1423D3ED0(void* renderer, const void* params, float depthBias);
void sub_1423DE160(uint64_t handle, float val);
void sub_1423DE1E0(uint64_t handle, float val);
void sub_140E8C040(void* buf);
void sub_140E8C1D0(void* buf);

extern float g_1425E76E0[4];           // 0x1425e76e0
extern float g_1425E76F0[4];           // 0x1425e76f0
extern float g_1425E7710[4];           // 0x1425e7710
extern float g_1425E7720[4];           // 0x1425e7720
extern const char g_1427C2B20[];       // 0x1427c2b20
extern const char g_1427C3170[];       // 0x1427c3170
extern const char g_1427C35A0[];       // 0x1427c35a0
extern const void* g_1427C57B0;        // 0x1427c57b0
extern const char g_1427C6930[];       // 0x1427c6930
extern const void* g_1427CA230;        // 0x1427ca230
extern const void* g_1427CDBF8;        // 0x1427cdbf8
extern const char g_1427D14C0[];       // 0x1427d14c0
extern uint64_t g_1427D6168;           // 0x1427d6168
extern const void* g_1427D7358;        // 0x1427d7358
extern float g_142926DB0[4];           // 0x142926db0
extern float g_142926DC0[4];           // 0x142926dc0
extern uint8_t g_142B78DE0[];          // 0x142b78de0
extern uint8_t g_142BA7410[];          // 0x142ba7410
extern void* g_142BA9FF8;              // 0x142ba9ff8
extern uint8_t g_142BAA000[];          // 0x142baa000
extern uint8_t g_142BABB90[];          // 0x142babb90
extern void* g_142BABB98;              // 0x142babb98
extern uint64_t g_142BABD98;           // 0x142babd98
extern void** g_142BABDA0;             // 0x142babda0
extern uint64_t g_142BABDA8;           // 0x142babda8
extern const char g_142BE6DF0[];       // 0x142be6df0
extern const char g_142C29840[];       // 0x142c29840
extern const char g_142C2BBE0[];       // 0x142c2bbe0
extern const char g_142C2BE18[];       // 0x142c2be18
extern const char g_142C2BE40[];       // 0x142c2be40
extern const char g_142C2BE68[];       // 0x142c2be68
extern uint8_t g_142CCC420[];          // 0x142ccc420
extern uint8_t g_142CD0D70[];          // 0x142cd0d70
extern uint8_t g_142CE2A40[];          // 0x142ce2a40
extern uint8_t g_142CE9E80[];          // 0x142ce9e80
extern void* g_142F88338;              // 0x142f88338
extern void* g_142F88340;              // 0x142f88340
extern uint32_t g_142F9007C;           // 0x142f9007c
extern void* g_142FD36A8;              // 0x142fd36a8
extern uint8_t g_14311DF58;            // 0x14311df58
extern uint8_t g_14316B008[];          // 0x14316b008
extern uint8_t g_14316B015;            // 0x14316b015
extern uint8_t* g_14316B470;           // 0x14316b470
extern uint64_t g_14316B478;           // 0x14316b478
}

namespace {

struct UnitGuid {
    uint64_t lo;
    uint64_t hi;
};

struct TargetListNode {
    TargetListNode* prev;
    uint64_t nextTagged;
    UnitGuid ownerGuid;
    uint32_t count;
    uint32_t pad24;
    UnitGuid* data;
    uint32_t capacity;
    uint32_t pad34;
    uint32_t step;
    uint32_t pad3C;
};
static_assert(sizeof(TargetListNode) == 0x40, "TargetListNode size");

struct TargetListReq {
    uint8_t pad00[0x20];
    UnitGuid ownerGuid;
    const UnitGuid* items;
    uint32_t count;
};

struct AnimaHashNode {
    AnimaHashNode* next;
    int32_t id;
};

struct AnimaVec {
    void* data;
    uint64_t size;
    int64_t cap;
    uint8_t pad18[0x120];
};
static_assert(sizeof(AnimaVec) == 0x138, "AnimaVec size");

struct AnimaObject {
    void* nodeData;
    uint64_t nodeSize;
    int64_t nodeCap;
    uint8_t pad18[0x14];
    uint8_t active;
    uint8_t pad2D[7];
    int32_t hashId;
    uint8_t pad38[0x118];
    AnimaVec channels[6];
    void* segData;
    uint64_t segSize;
    int64_t segCap;
};
static_assert(offsetof(AnimaObject, hashId) == 0x34, "hashId");
static_assert(offsetof(AnimaObject, channels) == 0x150, "channels");
static_assert(offsetof(AnimaObject, segData) == 0x8A0, "segData");
static_assert(offsetof(AnimaObject, segCap) == 0x8B0, "segCap");

struct TintVec4 {
    float x;
    float y;
    float z;
    float w;
};

struct TintedMeshOwner {
    uint8_t pad00[0x10];
    TintVec4 colorA;
    TintVec4 colorB;
    TintVec4 colorC;
    TintVec4 colorD;
    float fadeStart;
    float fadeEnd;
    float param58;
    float param5C;
    float param60;
    float param64;
    float param68;
    uint8_t flag6C;
};

struct TintedMeshParams {
    uint8_t kind;
    uint8_t pad01[7];
    uint64_t keyA;
    uint64_t keyB;
    uint64_t extra18;
    uint16_t extra20;
    uint8_t pad22[0x0E];
    TintVec4 colorA;
    TintVec4 colorB;
    TintVec4 colorC;
    TintVec4 colorD;
    float fadeStart;
    float fadeEnd;
    uint8_t hasFade;
    uint8_t flag6C;
    uint8_t pad7A[2];
    float param5C;
    float param64;
    float param68;
};
static_assert(offsetof(TintedMeshParams, colorA) == 0x30, "colorA");
static_assert(offsetof(TintedMeshParams, fadeStart) == 0x70, "fadeStart");
static_assert(offsetof(TintedMeshParams, hasFade) == 0x78, "hasFade");
static_assert(offsetof(TintedMeshParams, param68) == 0x84, "param68");

struct UnitAuraNode {
    uint8_t pad00[0xC4];
    uint32_t flags;
    uint8_t padC8[0x90];
    uint64_t ownerVal;
    uint32_t slotId;
    uint8_t stateFlags;
};

struct UnitDescFlags {
    uint8_t pad00[0x168];
    uint32_t flags168;
    uint32_t flags16C;
};

struct UnitObjWithDesc {
    uint8_t pad00[0x188];
    const UnitDescFlags* desc;
};

struct ChatPendingNode {
    uint8_t pad00[8];
    uint64_t nextTagged;
    uint8_t pad10[4];
    uint32_t kind;
    uint32_t done;
};

struct UnitOwnerMeta {
    uint8_t pad00[0x38];
    UnitGuid ownerGuid;
};

struct UnitOwnerHolder {
    UnitOwnerHolder* selfOrFirst;
    uint8_t pad08[0xE808];
    void* cachedTarget;
    void* meta;
};

struct UnitRefObj {
    uint8_t pad00[0x10];
    const void* guidPtr;
};

struct SpellDispatchNode {
    uint8_t pad00[8];
    UnitGuid guidA;
    UnitGuid guidB;
    uint8_t pad28[0x10];
    uint32_t spellId;
    uint8_t pad3C[0x28];
    uint32_t flags64;
    uint32_t flags68;
    uint8_t pad6C[0x1C];
    uint8_t extra88[0x60];
    void* contextE8;
};

struct UnitEqSlot {
    uint32_t itemId;
    uint8_t pad04[8];
};

struct UnitEqDesc {
    uint8_t pad00[0x60];
    UnitEqSlot slots[13];
};

struct UnitWithEq {
    uint8_t pad00[0x188];
    const UnitEqDesc* desc;
};

struct AsyncListLink {
    AsyncListLink* next;
    AsyncListLink* prev;
};

struct AsyncListNode {
    uint8_t pad00[8];
    uint8_t guid[8];
    uint8_t sub[0x10];
    AsyncListLink link;
};

struct AsyncListHead {
    AsyncListLink* first;
    AsyncListLink* last;
};

struct UnitAnimNode {
    UnitAnimNode* parent;
    uint8_t pad08[0x18];
    void* ptr20;
    void* ptr28;
    void* ptr30;
};

struct UnitAnimSub {
    uint8_t pad00[8];
    void* owner;
    uint8_t pad10[0x13C];
    uint32_t flags;
};

struct UnitAnimObj {
    uint8_t pad00[8];
    UnitAnimSub* sub;
    uint8_t pad10[0x10];
    void* ptr20;
    void* ptr28;
    void* ptr30;
};

struct UnitModelHolder {
    const void* vtable;
    uint8_t pad08[0x10];
    uint32_t soundHandle;
    uint8_t pad1C[4];
    void* model;
};

struct UnitCastCtx {
    uint8_t pad00[8];
    void* target;
    uint32_t arg10;
    uint32_t arg14;
};

struct UnitSpellTable {
    uint8_t pad00[8];
    void** entries;
};

struct Track16Desc {
    uint8_t pad00[8];
    uint16_t count;
    uint16_t ptrHi;
    uint32_t ptrLo;
};

struct TsNodeLink {
    TsNodeLink* next;
    uintptr_t prevTagged;
};

struct TsUnlinkObj {
    const void* vtable;
    uint8_t pad08[8];
    TsNodeLink link;
    uint8_t pad20[8];
    uint8_t sub28[8];
};

static void unlinkTsLink(TsNodeLink* link) {
    TsNodeLink* next = link->next;
    if (next == nullptr) {
        return;
    }
    const uintptr_t prevTagged = link->prevTagged;
    TsNodeLink** prevSlot = nullptr;
    if ((prevTagged & 1u) == 0 && prevTagged != 0) {
        const auto* nextWords = reinterpret_cast<const int32_t*>(next);
        const int64_t diff = static_cast<int32_t>(reinterpret_cast<uintptr_t>(link)) - nextWords[2];
        prevSlot = reinterpret_cast<TsNodeLink**>(prevTagged + diff);
    } else {
        prevSlot = reinterpret_cast<TsNodeLink**>(prevTagged & ~uintptr_t(1));
    }
    *prevSlot = next;
    next->prevTagged = prevTagged;
    link->next = nullptr;
    link->prevTagged = 0;
}

struct UnitColorSrc {
    uint8_t pad00[0x150];
    float b0;
    float g0;
    float r0;
    float b1;
    float g1;
    float r1;
    float b2;
    float g2;
    float r2;
};

struct UnitLinkNode {
    uint8_t pad00[8];
    uint64_t nextTagged;
};

struct UnitOwnerNode {
    uint8_t pad00[0x98];
    UnitGuid targetGuid;
};

} // namespace

// 0x1413759c0 (573B) - sub_1413759C0
extern "C" void sub_1413759C0(const TargetListReq* req) {
    uint64_t curTagged = *reinterpret_cast<uint64_t*>(g_142BAA000);
    TargetListNode* node = nullptr;
    while ((curTagged & 1u) == 0 && curTagged != 0) {
        TargetListNode* cand = reinterpret_cast<TargetListNode*>(curTagged);
        if (cand->ownerGuid.lo == req->ownerGuid.lo && cand->ownerGuid.hi == req->ownerGuid.hi) {
            node = cand;
            break;
        }
        curTagged = cand->nextTagged;
    }

    if (node == nullptr) {
        node = static_cast<TargetListNode*>(sub_14020B0A0(0x40, 8, g_142C29840, 0, -2, 8));
        std::memset(node, 0, sizeof(*node));
        TargetListNode* head = static_cast<TargetListNode*>(g_142BA9FF8);
        node->prev = head;
        node->nextTagged = head->nextTagged;
        head->nextTagged = reinterpret_cast<uintptr_t>(node);
        g_142BA9FF8 = node;
        node->ownerGuid = req->ownerGuid;
    }

    const uint32_t newCount = req->count;
    if (newCount > node->count && newCount > node->capacity) {
        uint32_t step = node->step;
        if (step == 0) {
            if (newCount < 0x10u) {
                step = newCount;
                uint32_t tmp = newCount & (newCount - 1u);
                while (tmp != 0) {
                    step = tmp;
                    tmp &= tmp - 1u;
                }
                if (step < 1u) {
                    step = 1u;
                }
            } else {
                step = 0x10u;
                node->step = step;
            }
        }
        const uint32_t rem = newCount % step;
        const uint32_t newCap = (rem != 0) ? (newCount + step - rem) : newCount;
        UnitGuid* oldData = node->data;
        node->data = nullptr;
        node->capacity = newCap;
        if (newCap != 0) {
            node->data = static_cast<UnitGuid*>(sub_14020B0A0(static_cast<int32_t>(newCap * sizeof(UnitGuid)), 8, nullptr, 0, -7, 0));
        }
        if (oldData != nullptr) {
            const uint32_t copyCount = (newCap < node->count) ? newCap : node->count;
            for (uint32_t i = 0; i < copyCount; ++i) {
                node->data[i] = oldData[i];
            }
            sub_14020B190(oldData, g_142BE6DF0, -2, 0);
        }
    }

    node->count = newCount;
    sub_1404FFA10(node->data, 0, static_cast<uint64_t>(newCount) * sizeof(UnitGuid));
    void* mgr = sub_1416B4720();
    for (uint32_t i = 0; i < newCount; ++i) {
        UnitGuid g = req->items[i];
        if (mgr == nullptr || sub_1416B4470(mgr, &g, 0) != nullptr) {
            node->data[i] = g;
        }
    }
}

// 0x1414cb3b0 (386B) - sub_1414CB3B0
extern "C" void sub_1414CB3B0(AnimaObject* anima) {
    sub_1414CD750(anima);
    sub_1414CD680(anima);
    if (g_142BABDA0 != nullptr) {
        uint64_t h = static_cast<uint64_t>(static_cast<int64_t>(anima->hashId));
        h ^= h >> 33;
        h *= 0xFF51AFD7ED558CCDULL;
        h ^= h >> 33;
        h *= 0xC4CEB9FE1A85EC53ULL;
        h ^= h >> 33;
        const uint64_t idx = h & (g_142BABD98 - 1u);
        AnimaHashNode** slot = reinterpret_cast<AnimaHashNode**>(&g_142BABDA0[idx]);
        while (*slot != nullptr && (*slot)->id != anima->hashId) {
            slot = &(*slot)->next;
        }
        AnimaHashNode* found = *slot;
        if (found != nullptr) {
            AnimaHashNode* next = found->next;
            sub_14020B190(found, g_142C2BBE0, -6, 0);
            *slot = next;
            --g_142BABDA8;
        }
    }

    sub_1414CF850(anima);
    anima->hashId = -1;
    anima->active = 0;
    if (anima->segCap >= 0) {
        sub_14020B190(anima->segData, g_142C2BE40, -6, 0);
        anima->segData = nullptr;
    }
    for (int i = 5; i >= 0; --i) {
        if (anima->channels[i].cap >= 0) {
            sub_14020B190(anima->channels[i].data, g_142C2BE68, -6, 0);
            anima->channels[i].data = nullptr;
        }
    }
    if (anima->nodeCap >= 0) {
        sub_14020B190(anima->nodeData, g_142C2BE18, -6, 0);
        anima->nodeData = nullptr;
    }
}

// 0x1414acc70 (365B) - sub_1414ACC70
extern "C" void sub_1414ACC70(TintedMeshOwner* owner, const uint16_t* meshId, const TintVec4* scale, void* renderer, float depthBias) {
    TintedMeshParams params;
    std::memset(&params, 0, sizeof(params));
    params.kind = 5;
    params.keyA = g_1427D6168;
    params.keyB = g_1427D6168;
    std::memcpy(&params.colorA, g_142926DB0, sizeof(params.colorA));
    std::memcpy(&params.colorB, g_142926DC0, sizeof(params.colorB));
    std::memcpy(&params.colorC, g_142926DB0, sizeof(params.colorC));
    std::memcpy(&params.colorD, g_142926DC0, sizeof(params.colorD));
    params.param64 = 1.0f;
    params.param68 = 0.7f;

    sub_1414AC3F0(owner, &params);
    params.colorA = { owner->colorA.x * scale->x, owner->colorA.y * scale->y, owner->colorA.z * scale->z, owner->colorA.w * scale->w };
    params.colorB = owner->colorB;
    params.colorC = { owner->colorC.x * scale->x, owner->colorC.y * scale->y, owner->colorC.z * scale->z, owner->colorC.w * scale->w };
    params.colorD = owner->colorD;
    params.fadeStart = owner->fadeStart;
    params.fadeEnd = owner->fadeEnd;
    params.hasFade = (owner->fadeEnd > owner->fadeStart) ? 1 : 0;
    params.flag6C = owner->flag6C;
    params.param5C = owner->param5C;
    params.param64 = owner->param64;
    params.param68 = owner->param68;

    if (renderer != nullptr) {
        sub_1423D3ED0(renderer, &params, depthBias);
        return;
    }
    const uint64_t handle = sub_1423C42A0(*meshId, &params);
    if (handle != 0xFFFF0000FFFFFFFFULL) {
        sub_1423DE160(handle, owner->param58);
        sub_1423DE1E0(handle, owner->param60);
    }
}

// 0x141283170 (236B) - sub_141283170
extern "C" void sub_141283170(void* owner, const UnitGuid* guid, uint32_t itemId) {
    if (sub_1408864C0(g_142CCC420, itemId) == 0) {
        return;
    }
    void* item = sub_1423759E0(itemId);
    if (sub_142375980(item, 0, 0x180) != 0) {
        return;
    }
    UnitAuraNode* node = static_cast<UnitAuraNode*>(sub_1412770A0(0x0E, owner, guid, itemId, 0));
    UnitObjWithDesc* unit = static_cast<UnitObjWithDesc*>(sub_141484770(guid, 8, g_1427C2B20, 0x14D7));
    const uint8_t bit = (unit != nullptr) ? static_cast<uint8_t>((unit->desc->flags16C >> 1) & 1u) : 0;
    node->stateFlags = static_cast<uint8_t>((node->stateFlags & 0xFEu) | bit);
    node->flags |= 0x80000u;
    node->slotId = 0xFFFFFFFFu;
    node->ownerVal = (unit != nullptr) ? sub_1412CD160(unit) : 0;
    sub_141274950(node, 0);
}

// 0x1413ceee0 (223B) - sub_1413CEEE0
extern "C" void* sub_1413CEEE0(void* owner, const char* linkText, uint32_t paramC, void* paramB) {
    if (linkText == nullptr || linkText[0] == '\0') {
        return nullptr;
    }
    uint8_t paramA[16];
    if (sub_1404FFE60(linkText, "item:") != nullptr) {
        uint8_t buf[0x280];
        sub_140E8C040(buf);
        sub_141A1F5B0(buf, linkText);
        void* res = sub_1413CE920(owner, &sub_1413CF080, buf, paramA, paramB, paramC, 1);
        sub_140E8C1D0(buf);
        return res;
    }
    return sub_1413CE920(owner, &sub_1413CF2D0, linkText, paramA, paramB, paramC, 1);
}

// 0x14127eee0 (218B) - sub_14127EEE0
extern "C" void sub_14127EEE0() {
    const bool logEnabled = (sub_14160FE10(1) != 0);
    char buf[0x1000];
    ChatPendingNode* cur = static_cast<ChatPendingNode*>(g_142F88338);
    while (cur != nullptr) {
        const uint32_t kind = cur->kind;
        if (logEnabled) {
            sub_1412793F0(cur, buf, sizeof(buf));
            cur = static_cast<ChatPendingNode*>(g_142F88338);
        }
        if (kind != 0x32u) {
            if (sub_141278F10(cur) != 0) {
                sub_141098D70();
            }
            sub_141098D80();
            cur = static_cast<ChatPendingNode*>(g_142F88338);
        }
        if (logEnabled) {
            sub_141607EB0(buf);
            cur = static_cast<ChatPendingNode*>(g_142F88338);
        }
        if (cur == nullptr) {
            g_142F88338 = nullptr;
            return;
        }
        const uint64_t nextTagged = cur->nextTagged;
        if ((nextTagged & 1u) != 0 || nextTagged == 0) {
            g_142F88338 = nullptr;
            return;
        }
        cur = reinterpret_cast<ChatPendingNode*>(nextTagged);
        g_142F88338 = cur;
        if (cur->done != 0) {
            return;
        }
    }
}

// 0x1413c1de0 (205B) - sub_1413C1DE0
extern "C" void* sub_1413C1DE0(UnitOwnerHolder* self, int32_t checkField, uint8_t* fieldObj, UnitOwnerHolder* owner) {
    UnitOwnerHolder* cur = nullptr;
    if (checkField != 0 && fieldObj != nullptr && (sub_1412B05A0(fieldObj + 0x18) & (1u << 29)) != 0) {
        if (owner == nullptr || sub_1413BE0C0(owner) == 0) {
            return nullptr;
        }
        cur = static_cast<UnitOwnerHolder*>(sub_1413BDF20(owner));
        if (cur == nullptr) {
            return nullptr;
        }
    } else {
        cur = self->selfOrFirst;
    }

    while (cur->meta != nullptr && sub_1413CA7A0(cur->meta) != 0) {
        UnitOwnerMeta* meta = static_cast<UnitOwnerMeta*>(cur->meta);
        UnitGuid guid = meta->ownerGuid;
        UnitOwnerHolder* next = static_cast<UnitOwnerHolder*>(sub_141484770(&guid, 8, g_1427D14C0, 0x1BE));
        if (next == nullptr) {
            break;
        }
        cur = next;
    }
    return (cur->cachedTarget != nullptr) ? cur->cachedTarget : self;
}

// 0x1412d7bb0 (194B) - sub_1412D7BB0
extern "C" uint8_t sub_1412D7BB0(void* src, UnitObjWithDesc* dst) {
    if (dst == src || ((dst->desc->flags168 >> 20) & 1u) != 0) {
        return 1;
    }
    void* player = sub_141268AF0();
    if (player == nullptr || sub_1412C8EC0(src) != player) {
        return 0;
    }
    if (sub_1412C8EC0(dst) == player) {
        return 1;
    }
    void* mgr = sub_1416B4720();
    if (mgr == nullptr) {
        return 0;
    }
    UnitRefObj* owner = static_cast<UnitRefObj*>(sub_1412C8EC0(dst));
    if (owner == nullptr) {
        return 0;
    }
    if (sub_1416B5420(mgr, owner->guidPtr) != 0) {
        return 1;
    }
    return (sub_1416B4470(mgr, owner->guidPtr, 0) != nullptr) ? 1 : 0;
}

// 0x141345bc0 (192B) - sub_141345BC0
extern "C" uint8_t sub_141345BC0(SpellDispatchNode* node) {
    void* target = sub_141484700(&node->guidB, sub_14020A9A0(), g_1427C6930, 0x8A3);
    if ((node->flags64 & 0x1000u) != 0) {
        void* caster = sub_141484700(&node->guidA, sub_14020A9A0(), g_1427C6930, 0x8A7);
        if (target == nullptr || caster == nullptr) {
            node->flags68 |= 0x4000u;
            return 0;
        }
    }
    node->flags68 &= ~0x4000u;
    sub_1410E75F0(target, node, node->contextE8, node->spellId, node->extra88, 0x0C, 0, 0, 0);
    return 1;
}

// 0x1414c4db0 (191B) - sub_1414C4DB0
extern "C" void* sub_1414C4DB0(const char* name, uint32_t* outType, uint32_t* outSize, uint8_t localOverride, void* log) {
    char path[0x104];
    sub_1401FFF90(path, sizeof(path), name, ".blp");
    void* data = nullptr;
    if (sub_1405AE040(path, &data, outSize, localOverride, 0x17) != 0) {
        *outType = sub_1414BF3D0(data, *outSize);
        return data;
    }
    if (log != nullptr) {
        char errBuf[0x200];
        const char* err = sub_1405AC210(errBuf, sizeof(errBuf));
        sub_1405B78E0(log, 3, "Failed to load %s: %s", path, err);
    }
    return nullptr;
}

// 0x14132bd70 (186B) - sub_14132BD70
extern "C" uint16_t sub_14132BD70(UnitWithEq* unit) {
    uint8_t handleBuf[16];
    const uint8_t* rec = sub_1408638B0(g_142CD0D70, static_cast<int32_t>(sub_14132B1A0(unit)), 0, handleBuf);
    if (rec == nullptr) {
        return 0;
    }
    if (sub_1408638B0(g_142CE9E80, sub_1405CD170(rec), 0, handleBuf) != nullptr) {
        return 0xFFFFu;
    }
    for (int i = 0; i < 13; ++i) {
        const uint8_t* itemRec = sub_1408638B0(g_142CE2A40, static_cast<int32_t>(unit->desc->slots[i].itemId), 0, handleBuf);
        if (itemRec != nullptr) {
            uint16_t val = 0;
            std::memcpy(&val, itemRec + 0x32, sizeof(val));
            if (val != 0) {
                return val;
            }
        }
    }
    return 0;
}

// 0x1414bbff0 (178B) - sub_1414BBFF0
extern "C" void sub_1414BBFF0(AsyncListNode* node) {
    if (node == nullptr) {
        return;
    }
    sub_1404E0D10(g_14316B008);
    if (g_14316B015 != 0) {
        AsyncListLink* head = reinterpret_cast<AsyncListLink*>(g_142BABB90);
        AsyncListLink* tail = static_cast<AsyncListLink*>(g_142BABB98);
        node->link.prev = tail;
        node->link.next = head;
        g_142BABB98 = &node->link;
        tail->next = &node->link;
    } else {
        if (node->link.next != nullptr) {
            node->link.prev->next = node->link.next;
            node->link.next->prev = node->link.prev;
        }
        node->link.next = nullptr;
        node->link.prev = nullptr;
        sub_1404F1760(node->sub);
        sub_1401FE520(node->guid);
        sub_14020A260(node, sizeof(AsyncListNode));
    }
    sub_1404E0D40(g_14316B008);
}

// 0x1412864a0 (152B) - sub_1412864A0
extern "C" void sub_1412864A0(const UnitGuid* guid, uint64_t* outVal) {
    void* obj = sub_141484770(guid, 8, g_1427C3170, 0x64);
    if (obj != nullptr && sub_1413BE170(obj) != 0) {
        *outVal = sub_1412D0560(obj);
    }
    const uint64_t* target = reinterpret_cast<const uint64_t*>(*outVal);
    const uint32_t kind = static_cast<uint32_t>(target[1] >> 58);
    if (kind == 9 || kind == 2) {
        return;
    }
    UnitOwnerNode* mgr = static_cast<UnitOwnerNode*>(sub_141BA0AD0());
    if (guid->lo == mgr->targetGuid.lo && guid->hi == mgr->targetGuid.hi) {
        sub_14195F1F0(mgr, *outVal);
    }
}

// 0x141354660 (150B) - sub_141354660
extern "C" uint32_t sub_141354660(UnitAnimObj* obj) {
    UnitAnimSub* sub = obj->sub;
    if ((sub->flags & 0x100000u) == 0 || sub->owner == nullptr) {
        return 1;
    }
    void* model = sub_141295540(sub->owner);
    if (model == nullptr || sub_141A568E0(model) == 0 || sub_141392480(model) != 0) {
        return 1;
    }
    if (sub_141313C30(sub_141358A10(obj)) != 0 ||
        (obj->ptr20 != nullptr && obj->ptr28 == nullptr && obj->ptr30 == nullptr)) {
        return sub_141365A60(obj);
    }
    return 1;
}

// 0x141449b80 (142B) - sub_141449B80
extern "C" void sub_141449B80(uint8_t* dst) {
    struct InitBlock {
        uint64_t header;
        uint16_t flags;
        uint8_t pad0A[2];
        float vec0[4];
        float vec1[4];
        float vec2[4];
        float vec3[4];
        float tail0;
        float tail1;
    };
    InitBlock blk;
    std::memset(&blk, 0, sizeof(blk));
    blk.header = 0xFFFFFFFFFFFFFFFFULL;
    std::memcpy(blk.vec0, g_1425E76E0, sizeof(blk.vec0));
    std::memcpy(blk.vec1, g_1425E76F0, sizeof(blk.vec1));
    std::memcpy(blk.vec2, g_1425E7710, sizeof(blk.vec2));
    std::memcpy(blk.vec3, g_1425E7720, sizeof(blk.vec3));
    uint64_t zero[2] = { 0, 0 };
    std::memcpy(dst, zero, 16);
    std::memcpy(dst + 0x10, &blk.flags, 0x40);
    std::memcpy(dst + 0x50, &blk.tail0, 8);
}

// 0x141296490 (127B) - sub_141296490
extern "C" void sub_141296490(uint8_t* obj, uint8_t bitIndex) {
    const UnitGuid* objGuid = reinterpret_cast<const UnitGuid*>(obj + 8);
    if (sub_141484700(objGuid, 1, g_1427C35A0, 0x7C4) == nullptr) {
        return;
    }
    UnitGuid activeGuid;
    const UnitGuid* cur = static_cast<const UnitGuid*>(sub_141A4E3B0(&activeGuid));
    if (objGuid->lo == cur->lo && objGuid->hi == cur->hi) {
        sub_141A4D0B0(obj);
    }
    sub_141293450(obj, bitIndex, sub_1401FEC20(), 0);
}

// 0x1414ebe20 (127B) - sub_1414EBE20
extern "C" void sub_1414EBE20(uint8_t flag) {
    sub_1403E8200(reinterpret_cast<void*>(&sub_1414EBBA0), 0);
    sub_1403E8220(reinterpret_cast<void*>(&sub_1414EBEA0), 0);
    sub_1414EE050(reinterpret_cast<void*>(&sub_1414EC8C0), nullptr);
    sub_1414EAD60(g_14316B470, g_14316B470 + g_14316B478 * 0x28, flag);
    g_14316B478 = 0;
    sub_1414EAD60(g_14316B470, g_14316B470, flag);
    g_14316B478 = 0;
}

// 0x141353610 (125B) - sub_141353610
extern "C" UnitModelHolder* sub_141353610(UnitModelHolder* self, uint32_t flags) {
    self->vtable = &g_1427CDBF8;
    sub_1415326A0(self->soundHandle, 0);
    if (self->model != nullptr) {
        if (sub_1404B87E0(self->model) != nullptr) {
            sub_141A55910(self->model, true);
        }
        sub_141A56A30(self->model);
        self->model = nullptr;
    }
    self->vtable = &g_1427CA230;
    if ((flags & 1u) != 0) {
        sub_14020A260(self, 0x30);
    }
    return self;
}

// 0x1412b6df0 (124B) - sub_1412B6DF0
extern "C" void sub_1412B6DF0(UnitCastCtx* ctx, const uint32_t* spellIdPtr, void** lockPtr) {
    void* lock = *lockPtr;
    if (lock != nullptr) {
        sub_14071DDC0(lock);
    }
    const uint32_t spellId = *spellIdPtr;
    uint32_t outCount = 0;
    UnitSpellTable* table = reinterpret_cast<UnitSpellTable*>(sub_141106BE0(spellId, &outCount));
    const uint32_t idx = ctx->arg10;
    sub_1412F12E0(ctx->target, ctx->arg14, spellId, idx, table->entries[idx], 0);
    if (lock != nullptr) {
        sub_14071DF90(lock);
    }
}

// 0x1414986c0 (124B) - sub_1414986C0
extern "C" uint16_t sub_1414986C0(void*, const Track16Desc* track, float time) {
    const uint64_t addr = (static_cast<uint64_t>(track->ptrHi) << 32) | track->ptrLo;
    const uint16_t* vals = reinterpret_cast<const uint16_t*>(addr);
    if (track->count == 1) {
        return vals[0];
    }
    uint32_t idx0 = 0;
    uint32_t idx1 = 0;
    const float t = sub_1414971B0(track, time, &idx0, &idx1);
    const float v0 = static_cast<float>(vals[idx0]);
    const float diff = static_cast<float>(static_cast<int32_t>(vals[idx1]) - static_cast<int32_t>(vals[idx0]));
    return static_cast<uint16_t>(static_cast<int32_t>(v0 + diff * t));
}

// 0x1412f0f10 (123B) - sub_1412F0F10
extern "C" void sub_1412F0F10(uint8_t* unit, uint32_t eventId, float val) {
    if (sub_14026BE40(g_142B78DE0, unit) == 0) {
        return;
    }
    g_142F9007C |= 1u;
    if (sub_1412D5DF0(unit) != 0 && (g_142F9007C & 1u) == 0) {
        sub_1412BDCF0(unit, 0, 1);
    }
    sub_1411A5E20(unit + 0x15E0, eventId, val);
    g_142F9007C &= ~1u;
}

// 0x1413273d0 (123B) - sub_1413273D0
extern "C" void sub_1413273D0(TsUnlinkObj* obj) {
    obj->vtable = &g_1427C57B0;
    sub_14026D360(obj, 1);
    sub_141327300(obj->sub28);
    sub_140270180(&obj->vtable);
    unlinkTsLink(&obj->link);
}

// 0x1414c8910 (123B) - sub_1414C8910
extern "C" void sub_1414C8910(TsUnlinkObj* obj) {
    obj->vtable = &g_1427D7358;
    sub_14026D360(obj, 1);
    sub_1414C8840(obj->sub28);
    sub_140270180(&obj->vtable);
    unlinkTsLink(&obj->link);
}

// 0x14147b4d0 (121B) - sub_14147B4D0
extern "C" int32_t sub_14147B4D0(void* L) {
    if (sub_14058F530(L, 1) == 0) {
        return 0;
    }
    const char* str = sub_140590920(L, 1, nullptr);
    const char* resolved = nullptr;
    if (str == nullptr) {
        return 0;
    }
    sub_14095DE90(str, &resolved, 0);
    if (resolved == nullptr) {
        return 0;
    }
    sub_14058E890(L, 1);
    sub_14058FC10(L, resolved);
    return 1;
}

// 0x141480650 (121B) - sub_141480650
extern "C" void sub_141480650() {
    void* mgr = g_142FD36A8;
    if (mgr == nullptr) {
        return;
    }
    if (g_14311DF58 != 0) {
        sub_140213490("Stop waiting for active player");
        mgr = g_142FD36A8;
        g_14311DF58 = 0;
    }
    g_142FD36A8 = nullptr;
    sub_14147FF70(mgr);
    if (mgr != nullptr) {
        sub_14147DC10(mgr);
        sub_14020A260(mgr, 0x200);
    }
    sub_140213490("Client Object Manager Destroyed");
}

// 0x141276aa0 (120B) - sub_141276AA0
extern "C" void sub_141276AA0(void*, void* arg) {
    if (g_142F88338 != nullptr) {
        sub_141275690(g_142F88338, arg);
    }
    if (g_142F88340 != nullptr) {
        sub_141275690(g_142F88340, arg);
    }
    uint64_t curTagged = *reinterpret_cast<uint64_t*>(g_142BA7410);
    while ((curTagged & 1u) == 0 && curTagged != 0) {
        UnitLinkNode* node = reinterpret_cast<UnitLinkNode*>(curTagged);
        const uint64_t nextTagged = node->nextTagged;
        sub_141275690(node, arg);
        curTagged = nextTagged;
    }
}

// 0x141349ad0 (120B) - sub_141349AD0
extern "C" void sub_141349AD0(UnitAnimNode* node) {
    void* obj = sub_141484700(&node->pad08, sub_14020A9A0(), g_1427C6930, 0xDC5);
    UnitAnimNode* parent = node->parent;
    if (parent == nullptr) {
        return;
    }
    if (parent->ptr30 == nullptr) {
        uint8_t posBuf[0x30];
        sub_1413488F0(node, posBuf, obj);
        sub_141A57510(node->parent->pad08 + 0x10, posBuf);
        parent = node->parent;
    }
    if (parent->ptr20 != nullptr && parent->ptr30 == nullptr) {
        sub_141394430(node);
    }
}

// 0x141497500 (120B) - sub_141497500
extern "C" void sub_141497500(const UnitColorSrc* src, uint8_t* out0, uint8_t* out1, uint8_t* out2) {
    out0[0] = static_cast<uint8_t>(static_cast<int32_t>(src->r0));
    out0[1] = static_cast<uint8_t>(static_cast<int32_t>(src->g0));
    out0[2] = static_cast<uint8_t>(static_cast<int32_t>(src->b0));
    out1[0] = static_cast<uint8_t>(static_cast<int32_t>(src->r1));
    out1[1] = static_cast<uint8_t>(static_cast<int32_t>(src->g1));
    out1[2] = static_cast<uint8_t>(static_cast<int32_t>(src->b1));
    out2[0] = static_cast<uint8_t>(static_cast<int32_t>(src->r2));
    out2[1] = static_cast<uint8_t>(static_cast<int32_t>(src->g2));
    out2[2] = static_cast<uint8_t>(static_cast<int32_t>(src->b2));
}

// 0x141282650 (119B) - sub_141282650
extern "C" void sub_141282650(void* owner, const UnitGuid* guid, uint32_t itemId) {
    if (sub_1408864C0(g_142CCC420, itemId) == 0) {
        return;
    }
    void* item = sub_1423759E0(itemId);
    if (sub_142375980(item, 0, 0x180) != 0) {
        return;
    }
    sub_141274950(sub_1412770A0(0x14, owner, guid, itemId, 0), 0);
}
