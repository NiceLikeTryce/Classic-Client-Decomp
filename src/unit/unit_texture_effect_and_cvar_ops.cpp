#include "wow/unit.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

using wow::u32;
using wow::u64;

extern "C" {

// External helpers referenced by Run 15 unit wave 2
extern uint32_t g_142cba4e0;          // 0x142cba4e0
extern uint8_t  g_142cc95a0[];        // 0x142cc95a0
extern uint8_t  g_142ccf250[];        // 0x142ccf250
extern uint8_t  g_142cd0d70[];        // 0x142cd0d70
extern uint8_t  g_142ce6e10[];        // 0x142ce6e10
extern uint8_t  g_142d24720[];        // 0x142d24720
extern uint8_t  g_142f8ff80[];        // 0x142f8ff80
extern uint8_t  g_142f8ff88[];        // 0x142f8ff88
extern uint8_t  g_142f8ff90[];        // 0x142f8ff90
extern uint8_t  g_142f8ff98[];        // 0x142f8ff98
extern uint8_t  g_142f8ffa0[];        // 0x142f8ffa0
extern uint8_t  g_142f90018[];        // 0x142f90018
extern void*    g_142f91528;          // 0x142f91528
extern void*    g_142f91548;          // 0x142f91548
extern uint8_t  g_142f91568[];        // 0x142f91568
extern uint8_t  g_142fa5c80[];        // 0x142fa5c80
extern uint8_t  g_142fa5f20[];        // 0x142fa5f20
extern uint8_t  g_142fa5f70[];        // 0x142fa5f70
extern uint8_t  g_142fc0d50[];        // 0x142fc0d50
extern int32_t  g_142fc0f18;          // 0x142fc0f18
extern uint8_t  g_142fc0f44[];        // 0x142fc0f44
extern uint8_t  g_142bac210[];        // 0x142bac210
extern uint8_t  g_142bac230[];        // 0x142bac230
extern uint8_t  g_142baa6d8[];        // 0x142baa6d8
extern uint8_t  g_142baa6e8[];        // 0x142baa6e8
extern uint64_t g_142baa700;          // 0x142baa700
extern uint32_t g_142baa708;          // 0x142baa708
extern uint8_t  g_14316b470[];        // 0x14316b470
extern uint8_t  g_14316b7f0;          // 0x14316b7f0
extern uint8_t  g_14316b800[];        // 0x14316b800
extern uint8_t  g_14316b808[];        // 0x14316b808
extern uint8_t  g_14316b810[];        // 0x14316b810
extern uint8_t  g_14316b818[];        // 0x14316b818
extern uint8_t  g_1425bbed0[];        // 0x1425bbed0
extern uint8_t  g_1425e5640[];        // 0x1425e5640
extern uint8_t  g_1425e56cc[];        // 0x1425e56cc
extern uint8_t  g_1425ec1e8[];        // 0x1425ec1e8
extern const char g_1427c46d0[];      // 0x1427c46d0
extern const char g_1427c4770[];      // 0x1427c4770
extern const char g_1427c47a0[];      // 0x1427c47a0
extern const char g_1427c47b8[];      // 0x1427c47b8
extern const char g_1427c47e0[];      // 0x1427c47e0
extern const char g_1427c47f0[];      // 0x1427c47f0
extern const char g_1427c4828[];      // 0x1427c4828
extern const char g_1427c4840[];      // 0x1427c4840
extern const char g_1427c4850[];      // 0x1427c4850
extern const char g_1427c4898[];      // 0x1427c4898
extern const char g_1427d1170[];      // 0x1427d1170
extern const char g_1427d11b0[];      // 0x1427d11b0
extern const char g_1427d1230[];      // 0x1427d1230
extern const char g_1427d1260[];      // 0x1427d1260
extern uint8_t  g_1427d1e40[];        // 0x1427d1e40
extern const char g_142becce0[];      // 0x142becce0

extern void sub_1401FE520(const void* guid);                                                                 // 0x1401fe520
extern void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);                        // 0x14020b190
extern void* sub_1402133E0();                                                                                // 0x1402133e0
extern int32_t sub_14024E490(void* lockSlot, uint8_t a, uint8_t b, uint32_t c);                              // 0x14024e490
extern const char* sub_1402DA9C0(void* obj);                                                                 // 0x1402da9c0
extern void sub_1403E1B50(void* slot, void* ptr);                                                            // 0x1403e1b50
extern void sub_1403E4B00(void* sub);                                                                        // 0x1403e4b00
extern void** sub_1403E4E20(void** outPtr, uint32_t flag);                                                   // 0x1403e4e20
extern int32_t sub_1404FDD34(void (*cleanup)());                                                             // 0x1404fdd34
extern void sub_1404FDFDC(int32_t* guard);                                                                   // 0x1404fdfdc
extern void sub_1404FE03C(int32_t* guard);                                                                   // 0x1404fe03c
extern int32_t sub_14058E890(void* luaState, int32_t needed);                                                // 0x14058e890
extern void sub_14058EBF0(void* luaState);                                                                   // 0x14058ebf0
extern u32 sub_14058F200(void* luaState);                                                               // 0x14058f200
extern void sub_14058FAB0(void* luaState, const char* fmt, const char* file, const char* fn, const char* t); // 0x14058fab0
extern void sub_1405BA720(void* dst, const void* src);                                                       // 0x1405ba720
extern void sub_1405BA730(void* dst, uint32_t val);                                                          // 0x1405ba730
extern int32_t sub_1405C4B90(void* rec, uint32_t slot);                                                      // 0x1405c4b90
extern int32_t sub_1405CC120(void* rec);                                                                     // 0x1405cc120
extern void sub_1405DC2B0(uint32_t* outChoice, uint32_t modelId, void* info, void* opts);                    // 0x1405dc2b0
extern uint32_t* sub_1405DE940(uint32_t* out, int32_t val, uint32_t a3, uint8_t a4, uint32_t a5, uint32_t a6);// 0x1405de940
extern void sub_1405E74D0(void* dst, const void* rec);                                                       // 0x1405e74d0
extern void sub_1405F58F0(void* opts);                                                                       // 0x1405f58f0
extern void sub_1406017B0(void* opts, void* vec);                                                            // 0x1406017b0
extern void* sub_1406CD240(const char* name, const char* desc, uint32_t flags, const char* defaultVal,
                           void (*callback)(), uint32_t category, uint8_t flag0, void* arg7, uint8_t flag1); // 0x1406cd240
extern void* sub_140709680(int32_t modelId);                                                                 // 0x140709680
extern void* sub_140709910(int32_t choiceId);                                                                // 0x140709910
extern uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle);                     // 0x1408638b0
extern uint8_t sub_140869B00(void* db, uint32_t id);                                                         // 0x140869b00
extern void sub_1408DCFD0(void* table);                                                                      // 0x1408dcfd0
extern void sub_140996490(void* member);                                                                     // 0x140996490
extern void sub_1409C4F40(void* params);                                                                     // 0x1409c4f40
extern void sub_1409C5250(void* table, const void* guid);                                                    // 0x1409c5250
extern void sub_140A0A3F0(void* params);                                                                     // 0x140a0a3f0
extern const void* sub_141268770();                                                                          // 0x141268770
extern void sub_141283910(void* obj, uint8_t flag);                                                          // 0x141283910
extern void sub_141289260(void* obj);                                                                        // 0x141289260
extern void sub_141289270(void* subState);                                                                   // 0x141289270
extern void sub_141294930(void* obj);                                                                        // 0x141294930
extern uint32_t sub_1412AEB60(void* rec);                                                                    // 0x1412aeb60
extern uint32_t sub_1412B28B0(void* rec);                                                                    // 0x1412b28b0
extern uint32_t sub_1412B2AA0(void* rec);                                                                    // 0x1412b2aa0
extern void sub_1412C8E30(void* unit, uint32_t modelId, void* info, uint32_t* outChoice);                    // 0x1412c8e30
extern uint32_t sub_1412CAFD0(void* unit);                                                                   // 0x1412cafd0
extern uint8_t sub_1412DA930(void* unit, uint32_t id);                                                       // 0x1412da930
extern void* sub_141304630();                                                                                // 0x141304630
extern void sub_141306CB0(void* mgr, void* obj);                                                             // 0x141306cb0
extern void sub_14133B030(void* eff, u64 id, void* anchor);                                             // 0x14133b030
extern void sub_14133B2B0(void* effect);                                                                     // 0x14133b2b0
extern void sub_14133B6F0(void* eff);                                                                        // 0x14133b6f0
extern void sub_141341570(void* effect, const int32_t* timePtr);                                             // 0x141341570
extern void sub_1413417F0(void* eff);                                                                        // 0x1413417f0
extern void sub_141343180(void* effect);                                                                     // 0x141343180
extern void sub_141393080(uint32_t key, uint32_t id, uint32_t flag, uint32_t extra);                         // 0x141393080
extern bool sub_1413E75B0(void* subObj, void* dst);                                                       // 0x1413e75b0
extern void sub_1413EABF0(void* subObj, void* opts, const uint8_t* a3, const uint32_t* a4);                  // 0x1413eabf0
extern void sub_14140F4E0(void* obj);                                                                        // 0x14140f4e0
extern void sub_141415940(void* pool, void* node);                                                           // 0x141415940
extern void sub_1414280D0(void* owner, void* effect);                                                        // 0x1414280d0
extern const char* sub_141437350(void* typeDesc);                                                            // 0x141437350
extern uint64_t sub_141437360(void* slot);                                                                   // 0x141437360
extern int32_t sub_141437F90(void* luaState, int32_t index, void* outDesc);                                  // 0x141437f90
extern int32_t sub_14143F3D0(void* luaState, int32_t index, void* outDesc);                                  // 0x14143f3d0
extern void* sub_141471760();                                                                                // 0x141471760
extern void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line);            // 0x141484770
extern void sub_1414E6470(void* emitter, uint32_t flags, uint32_t zero);                                     // 0x1414e6470
extern void sub_1414E6C20(void* emitter, uint8_t flag);                                                      // 0x1414e6c20
extern void sub_1414E6D60(void* emitter, float scale);                                                       // 0x1414e6d60
extern void sub_1414E6D90(void* emitter, uint32_t mode);                                                     // 0x1414e6d90
extern void sub_1414E93F0(void* self, void* a5, void* a4, void* a6);                                         // 0x1414e93f0
extern uint32_t sub_1414EBEE0(const uint8_t* query, uint32_t packedKey);                                     // 0x1414ebee0
extern int32_t sub_14152B290(int32_t soundId, uint32_t a, void* params, uint32_t* outHandle,
                             uint64_t b, uint8_t c, uint64_t d);                                             // 0x14152b290
extern void sub_1415326A0(uint32_t handle, uint32_t flag);                                                   // 0x1415326a0
extern void sub_141589760(void* rng, uint32_t seed);                                                         // 0x141589760
extern void sub_1415F2AC0(void* subObj, uint32_t mode);                                                      // 0x1415f2ac0
extern void sub_1416290A0();                                                                                 // 0x1416290a0
extern void sub_141743CC0(const void* src, void* dst);                                                       // 0x141743cc0
extern void sub_141A4D9B0(int32_t* outTime, void* worldMgr);                                                 // 0x141a4d9b0
extern void sub_141A4FB80(void* obj);                                                                        // 0x141a4fb80
extern uint32_t sub_14234A824();                                                                              // 0x14234a824
extern void sub_142362B20(void* pool, void* node, uint32_t a, uint32_t b);                                   // 0x142362b20
extern double sub_1412F9CC0(void* rng);                                                                      // 0x1412f9cc0
extern uint8_t g_1412e4960[];                                                                                // 0x1412e4960

// ---------------------------------------------------------------------------
// Local typed layouts (avoiding raw offset casts)
// ---------------------------------------------------------------------------
struct UnitTlsBlock {
    uint8_t pad[0x110];
    int32_t epoch;
};

struct UnitCacheSlotEntry {
    uint8_t active;
    uint8_t pad01[7];
    uint64_t keyA;
    uint64_t keyB;
    uint64_t keyC;
    uint32_t count;
    uint32_t pad24;
    uint64_t handle;
};
static_assert(sizeof(UnitCacheSlotEntry) == 0x30, "UnitCacheSlotEntry size");

struct UnitCacheState {
    uint8_t readyFlag;
    uint8_t pad01[3];
    uint32_t headerId;
    uint8_t hasInit;
    uint8_t pad09[7];
    uint64_t optA;
    uint64_t optB;
    uint64_t tokenA;
    uint8_t optFlag;
    uint8_t pad29[7];
    uint64_t optC;
    uint64_t optD;
    uint64_t tokenB;
    UnitCacheSlotEntry entries[8];
};
static_assert(sizeof(UnitCacheState) == 0x1c8, "UnitCacheState size");

struct UnitDisplayEffectNode {
    uint8_t pad00[0x68];
    uint32_t flags68;
    uint32_t state6C;
    uint8_t pad70[0x1c];
    int32_t expireTime;
    uint8_t pad90[0xd0];
    int32_t startTime;
    int32_t endTime;
    uint8_t pad168[0x10];
    int32_t altEndTime;
    uint8_t pad17c[0x3c];
    uint8_t lockSlot[0x38];
    void* owner;
    uint8_t pad1f8[0x8];
    UnitDisplayEffectNode* next;
};

struct UnitTexBucket {
    uint8_t disabled;
    uint8_t pad01[3];
    uint32_t mipTier;
    uint64_t matchAny;
    uint8_t** entries;
    uint64_t entryCount;
    uint64_t pad20;
};
static_assert(sizeof(UnitTexBucket) == 0x28, "UnitTexBucket size");

struct UnitTexBucketList {
    UnitTexBucket* begin;
    uint64_t count;
};

struct UnitTexEntryHeader {
    uint16_t keyLo;
    uint16_t keyHi;
    uint32_t pad04;
    uint8_t kind;
    uint8_t pad09[0xb];
    uint64_t bitFlags;
};

struct UnitTexQuery {
    uint8_t kind;
    uint8_t pad01[3];
    uint32_t groupA;
    uint32_t groupB;
    uint8_t flagC;
    uint8_t flagD;
    uint8_t flagE;
    uint8_t flagF;
    uint8_t flag10;
};

struct UnitActorBase {
    void* vtable;
    uint8_t pad08[0x8];
    uint8_t member[0x40];
    uint8_t guid[0x10];
    uint8_t pad60[0x68];
    uint32_t stateFlags;
    uint8_t padcc[0x34];
    void* listNext;
    void* listPrev;
    uint8_t subState[0x28];
    void* poolNode;
    uint64_t pad140;
    void* actorRes;
    int32_t activeFlag;
    uint32_t pad154;
    void* attachedObj;
    uint32_t soundHandle;
};

struct UnitHashTable {
    uint64_t bucketCount;
    uint8_t** buckets;
};

struct UnitDequeEntry {
    uint32_t word0;
    uint32_t word4;
    uint32_t word8;
    uint32_t wordC;
    void* vtable;
    uint32_t refTag;
    uint32_t pad1c;
    uint64_t payloadA;
    uint64_t payloadB;
    uint32_t tailWord;
    uint32_t pad34;
};
static_assert(sizeof(UnitDequeEntry) == 0x38, "UnitDequeEntry size");

struct UnitDequeOwner {
    uint8_t pad00[0x328];
    UnitDequeEntry** blocks;
    uint64_t blockMaskCap;
    uint64_t headIndex;
    uint64_t itemCount;
};

struct UnitChoiceMsg {
    uint8_t pad00[0x30];
    uint32_t choiceId;
    uint8_t sex;
    uint8_t classOrRace;
    uint8_t subFlag;
    uint8_t pad37;
    uint8_t labelVec[0x18];
    uint8_t extraHeader[0x10];
    const uint32_t* itemIds;
    uint64_t itemCount;
};

struct UnitScriptArgCtx {
    uint8_t pad00[0x8];
    const char* funcName;
    struct {
        uint8_t pad00[0x8];
        const char* fileName;
    }* fileInfo;
};

struct UnitSoundAttachOwner {
    uint8_t pad00[0x20];
    struct {
        uint32_t modelId;
        float posX;
        float posY;
        float posZ;
    }* info;
};

struct UnitDisplayOwner {
    uint8_t pad00[0x8];
    void* appearanceObj;
    uint8_t pad10[0x1850];
    int32_t cachedDisplayId;
    uint32_t pad1864;
    void* cachedDisplayRec;
    uint8_t pad1870[0x80];
    uint32_t mountDisplayId;
};

struct UnitCustomStateObj {
    uint8_t pad00[0x8];
    void* appearanceObj;
    void* notifyObj;
    uint8_t pad18[0x170];
    struct {
        uint8_t pad00[0x38];
        uint64_t ownerGuidFlags;
        uint8_t ownerGuidA[0x10];
        uint8_t ownerGuidB[0x10];
        uint8_t pad60[0x54];
        uint8_t defaultSex;
        uint8_t padb5[0xd3];
        uint32_t raceId;
        uint32_t pad18c;
        uint32_t overrideRaceId;
        uint8_t pad194[0x19];
        uint8_t mountState;
    }* desc;
    uint8_t pad190[0xe628];
    uint8_t customFlags;
    uint8_t padE7B9[0xb7];
    uint32_t overrideSex;
};

struct UnitEmitterObj {
    uint8_t pad00[0x8];
    uint8_t baseData[0x90];
    uint32_t modeFlag;
    uint8_t pad9c[0x84];
    void* randomizeSrc;
    uint8_t pad128[0x28];
    float activeA;
    float activeB;
    float activeC;
    float activeD;
    uint32_t colorWord;
    uint8_t pad164[0x28];
    float savedA;
    float savedB;
    float savedC;
    float savedD;
    uint32_t pad19c;
    uint16_t stateWord;
    uint8_t stateFlags;
    uint8_t pad1a3[0x29];
    float scaleA;
    float scaleB;
};

struct UnitPtrArray5 {
    void* slots[5];
};

// ---------------------------------------------------------------------------
// 0x14146B620 (433B) - sub_14146B620
// ---------------------------------------------------------------------------
void* sub_14146B620() {
    auto* tls = reinterpret_cast<UnitTlsBlock**>(__readgsqword(0x58))[g_142cba4e0];
    if (g_142fc0f18 > tls->epoch) {
        sub_1404FE03C(&g_142fc0f18);
        if (g_142fc0f18 == -1) {
            auto* state = reinterpret_cast<UnitCacheState*>(g_142fc0d50);
            for (int i = 0; i < 8; ++i) {
                state->entries[i].active = 0;
                state->entries[i].keyA = 0;
                state->entries[i].keyB = 0;
                state->entries[i].keyC = 0;
                state->entries[i].count = 0;
                state->entries[i].handle = 0;
            }
            sub_1404FDFDC(&g_142fc0f18);
        }
    }

    UnitCacheState local{};
    std::memcpy(g_142fc0d50, &local, sizeof(local));
    auto* out = reinterpret_cast<UnitCacheState*>(g_142fc0d50);
    out->entries[0].keyA = sub_141437360(g_142fc0f44);
    out->entries[0].keyB = 0;
    out->hasInit = 1;
    return out;
}

// ---------------------------------------------------------------------------
// 0x1412E3410 (425B) - sub_1412E3410
// ---------------------------------------------------------------------------
void sub_1412E3410(UnitCustomStateObj* unit, const UnitChoiceMsg* msg) {
    if (!sub_1412DA930(unit, msg->choiceId)) {
        return;
    }

    struct OptsBuf {
        uint32_t sex;
        uint8_t classOrRace;
        uint8_t pad05[3];
        uint32_t subFlag;
        uint8_t pad0c[0x1c];
        void* heapPtr;
        uint64_t pad30;
        int64_t capFlags;
        uint8_t pad40[0x10];
    } opts{};
    sub_1405F58F0(&opts);

    uint8_t headerCopy[0x10];
    uint32_t itemCopy[11]{};
    opts.sex = msg->sex;
    auto* desc = unit->desc;
    if (desc->overrideRaceId == desc->raceId) {
        uint32_t s = unit->overrideSex;
        if (s == 0 || (unit->customFlags & 0x40) != 0) {
            s = desc->defaultSex;
        }
        opts.sex = s;
    }

    if (!sub_140869B00(g_142cc95a0, opts.sex)) {
        opts.sex = 1;
    }
    opts.classOrRace = msg->classOrRace;
    opts.subFlag = msg->subFlag;

    struct SmallVec {
        void* data;
        uint64_t size;
        uint64_t capFlags;
        uint8_t inlineBuf[0x24];
    } vec;
    vec.data = vec.inlineBuf;
    vec.size = 0;
    vec.capFlags = 0x8000000000000023ULL;
    sub_141743CC0(msg->labelVec, &vec);
    sub_1406017B0(&opts, &vec);

    std::memcpy(headerCopy, msg->extraHeader, sizeof(headerCopy));
    for (uint32_t i = 0; i <= 10 && static_cast<uint64_t>(i) < msg->itemCount; ++i) {
        itemCopy[i] = msg->itemIds[i];
    }

    sub_1413EABF0(unit->appearanceObj, &opts, headerCopy, itemCopy);
    sub_1415F2AC0(unit->notifyObj, 3);

    if ((vec.capFlags & 0x8000000000000000ULL) == 0) {
        sub_14020B190(vec.data, g_142becce0, -6, 0);
        vec.data = nullptr;
    }
    if (opts.capFlags >= 0) {
        sub_14020B190(opts.heapPtr, g_142becce0, -6, 0);
    }
}

// ---------------------------------------------------------------------------
// 0x1414EC470 (425B) - sub_1414EC470
// ---------------------------------------------------------------------------
bool sub_1414EC470(const uint32_t* key, const UnitTexQuery* query, void** outEntry, void** outBucket) {
    uint32_t packed = static_cast<uint32_t>(static_cast<uint16_t>(key[0])) |
                      (static_cast<uint32_t>(static_cast<uint16_t>(key[1])) << 16);
    uint32_t mipTier = sub_1414EBEE0(reinterpret_cast<const uint8_t*>(query), packed);

    auto* list = reinterpret_cast<UnitTexBucketList*>(g_14316b470);
    UnitTexBucket* end = list->begin + list->count;
    for (UnitTexBucket* bucket = list->begin; bucket != end; ++bucket) {
        if (bucket->disabled != 0) {
            continue;
        }
        if (bucket->matchAny != 0 && bucket->mipTier != mipTier) {
            continue;
        }

        uint8_t** entryEnd = bucket->entries + bucket->entryCount;
        for (uint8_t** it = bucket->entries; it != entryEnd; ++it) {
            auto* rec = reinterpret_cast<const UnitTexEntryHeader*>(*it);
            if (rec->keyLo != key[0] || rec->keyHi != key[1]) {
                continue;
            }
            uint8_t qk = query->kind;
            uint8_t rk = rec->kind;
            bool kindOk = (qk == rk) ||
                          (qk == 2 && rk == 1) ||
                          (qk == 1 && rk == 2) ||
                          (qk == 0x18 && rk == 0x1b);
            if (!kindOk) {
                continue;
            }
            uint32_t flags = static_cast<uint32_t>(rec->bitFlags);
            if (((flags >> 21) & 7u) != query->groupA) continue;
            if (((flags >> 24) & 3u) != query->groupB) continue;
            if (query->flagC != static_cast<uint8_t>((flags >> 18) & 1u)) continue;
            if (query->flagD != static_cast<uint8_t>((flags >> 20) & 1u)) {
                if (query->flagF == 0 || bucket->matchAny != 0) continue;
            }
            if (query->flagE != 0 && ((flags >> 19) & 1u) == 0) continue;
            if (query->flagF != static_cast<uint8_t>((flags >> 27) & 1u)) continue;
            if (query->flag10 != static_cast<uint8_t>(((rec->bitFlags >> 32) >> 2) & 1u)) continue;

            *outEntry = *it;
            *outBucket = bucket;
            return true;
        }

        if (bucket->matchAny != 0) {
            *outEntry = nullptr;
            *outBucket = bucket;
            return false;
        }
    }

    *outBucket = nullptr;
    return false;
}

// ---------------------------------------------------------------------------
// 0x141348520 (416B) - sub_141348520
// ---------------------------------------------------------------------------
void sub_141348520() {
    int32_t now = 0;
    sub_141A4D9B0(&now, sub_1402133E0());

    for (auto* node = static_cast<UnitDisplayEffectNode*>(g_142f91548); node != nullptr; ) {
        auto* next = node->next;
        if (node->startTime == 0 || now >= node->startTime) {
            sub_141343180(node);
        }
        if ((node->endTime != 0 && now >= node->endTime) || (node->flags68 & 1u) != 0) {
            if (node->owner != nullptr) {
                sub_1414280D0(node->owner, node);
            }
            if (sub_14024E490(node->lockSlot, 1, 1, 0) == 0) {
                sub_14133B2B0(node);
                sub_142362B20(g_142f91568, node, 0, 0);
            }
        }
        node = next;
    }

    for (auto* node = static_cast<UnitDisplayEffectNode*>(g_142f91528); node != nullptr; ) {
        auto* next = node->next;
        int32_t cur = 0;
        sub_141A4D9B0(&cur, sub_1402133E0());
        bool alive = ((node->flags68 & 0x40u) == 0 && node->endTime != 0 && cur < node->endTime) ||
                     (node->altEndTime != 0 && cur < node->altEndTime);
        if (alive || (static_cast<int8_t>(node->state6C) < 0 && cur < node->expireTime)) {
            int32_t stamp = now;
            if (static_cast<int8_t>(node->state6C) < 0) {
                sub_141341570(node, &stamp);
            }
        } else {
            if (node->owner != nullptr) {
                sub_1414280D0(node->owner, node);
            }
            if (sub_14024E490(node->lockSlot, 1, 1, 0) == 0) {
                sub_14133B2B0(node);
                sub_142362B20(g_142f91568, node, 0, 0);
            }
        }
        node = next;
    }
}

// ---------------------------------------------------------------------------
// 0x1412E4A50 (393B) - sub_1412E4A50
// ---------------------------------------------------------------------------
uint32_t sub_1412E4A50(const void* guid, uint32_t, uint32_t, const uint8_t* newStatePtr) {
    auto* unit = static_cast<UnitCustomStateObj*>(sub_141484770(guid, 8, g_1427c46d0, 0x426));
    if (!unit) {
        return 1;
    }
    uint8_t curState = unit->desc->mountState;
    uint8_t newState = *newStatePtr;
    if (curState == newState) {
        return 1;
    }

    uint8_t eff[0xa0];
    uint8_t* anchor = static_cast<uint8_t*>(unit->appearanceObj) + 8;
    if (curState > newState) {
        sub_14133B030(eff, 0x10, anchor);
        sub_1413417F0(eff);
        sub_14133B6F0(eff);
        sub_14133B030(eff, 0x11, anchor);
        sub_1413417F0(eff);
        sub_14133B6F0(eff);
    } else {
        sub_14133B030(eff, 0x12, anchor);
        sub_1413417F0(eff);
        sub_14133B6F0(eff);
        sub_14133B030(eff, 0x13, anchor);
        sub_1413417F0(eff);
        sub_14133B6F0(eff);
    }

    auto* desc = unit->desc;
    const uint64_t* ownerGuid = reinterpret_cast<const uint64_t*>(
        ((desc->ownerGuidFlags >> 58) & 0xff) ? desc->ownerGuidA : desc->ownerGuidB);
    const uint64_t* localGuid = static_cast<const uint64_t*>(sub_141268770());
    if (ownerGuid[0] == localGuid[0] && ownerGuid[1] == localGuid[1]) {
        sub_141283910(unit->notifyObj, curState > newState ? 1 : 0);
    }
    return 1;
}

// ---------------------------------------------------------------------------
// 0x1414E8AB0 (389B) - sub_1414E8AB0
// ---------------------------------------------------------------------------
void sub_1414E8AB0(UnitEmitterObj* self, float scale, const uint32_t* color, void* a4, void* a5, void* a6) {
    self->stateFlags &= 0xfeu;
    self->stateWord = 0;
    sub_1414E93F0(self, a5, a4, a6);
    self->stateFlags |= 8u;
    self->scaleA = 10.0f;
    self->scaleB = 10.0f;
    self->colorWord = *color;

    sub_1414E6470(self->baseData, 0x40, 0);
    sub_1414E6D60(self->baseData, scale);
    sub_1414E6C20(self->baseData, 1);
    if (self->modeFlag == 0) {
        sub_1414E6D90(self->baseData, 1);
    }
    self->stateFlags |= 4u;

    if (self->randomizeSrc != nullptr) {
        uint8_t rng[0x20];
        sub_141589760(rng, 0);
        uint32_t hi = static_cast<uint32_t>(sub_14234A824()) << 16;
        uint32_t lo = static_cast<uint16_t>(sub_14234A824());
        sub_141589760(rng, hi | lo);
        float v1 = static_cast<float>(sub_1412F9CC0(rng));
        float v0 = static_cast<float>(sub_1412F9CC0(rng));
        self->savedA = v0;
        self->savedB = v1;
        float v3 = static_cast<float>(sub_1412F9CC0(rng));
        float v2 = static_cast<float>(sub_1412F9CC0(rng));
        self->savedC = v2;
        self->savedD = v3;
    } else {
        self->savedA = 0.0f;
        self->savedB = 0.0f;
        self->savedC = 0.0f;
        self->savedD = 0.0f;
    }

    self->activeA = self->savedA;
    self->activeB = self->savedB;
    self->activeC = self->savedC;
    self->activeD = self->savedD;
}

// ---------------------------------------------------------------------------
// 0x1412EEA30 (343B) - sub_1412EEA30
// ---------------------------------------------------------------------------
void sub_1412EEA30() {
    sub_1416290A0();
    *reinterpret_cast<void**>(g_142f8ff80) = sub_1406CD240(
        g_1427c47a0, g_1427c4770, 1, reinterpret_cast<const char*>(g_1425e5640), nullptr, 1, 0, nullptr, 0);
    *reinterpret_cast<void**>(g_142f8ff88) = sub_1406CD240(
        g_1427c47e0, g_1427c47b8, 0, reinterpret_cast<const char*>(g_1425e5640), nullptr, 4, 0, nullptr, 0);
    *reinterpret_cast<void**>(g_142f8ff90) = sub_1406CD240(
        g_1427c4828, g_1427c47f0, 0, reinterpret_cast<const char*>(g_1425e56cc), nullptr, 4, 0, nullptr, 0);
    *reinterpret_cast<void**>(g_142f8ff98) = sub_1406CD240(
        g_1427c4840, nullptr, 0, reinterpret_cast<const char*>(g_1425e5640), nullptr, 5, 0, nullptr, 0);
    *reinterpret_cast<void**>(g_142f8ffa0) = sub_1406CD240(
        g_1427c4898, g_1427c4850, 0x400, reinterpret_cast<const char*>(g_1425e56cc), nullptr, 0, 0, nullptr, 0);
    *reinterpret_cast<void**>(g_142f90018) = nullptr;
    sub_1401FE520(g_1412e4960);
}

// ---------------------------------------------------------------------------
// 0x1414FE3E0 (342B) - sub_1414FE3E0
// ---------------------------------------------------------------------------
static void unit_clear_hash_table_entries(UnitHashTable* table) {
    if (table->buckets) {
        for (uint64_t i = 0; i < table->bucketCount; ++i) {
            uint8_t* node = table->buckets[i];
            while (node) {
                sub_1403E4B00(node + 0x20);
                node = *reinterpret_cast<uint8_t**>(node);
            }
        }
    }
    sub_1408DCFD0(table);
}

void sub_1414FE3E0() {
    g_14316b7f0 = 0;
    sub_1403E4B00(g_14316b800);
    sub_1403E4B00(g_14316b808);
    sub_1403E4B00(g_14316b810);
    sub_1403E4B00(g_14316b818);
    unit_clear_hash_table_entries(reinterpret_cast<UnitHashTable*>(g_142bac210));
    unit_clear_hash_table_entries(reinterpret_cast<UnitHashTable*>(g_142bac230));
}

// ---------------------------------------------------------------------------
// 0x14140D150 (321B) - sub_14140D150
// ---------------------------------------------------------------------------
void sub_14140D150(UnitActorBase* self) {
    self->vtable = g_1427d1e40;
    uint8_t guidCopy[0x10];
    std::memcpy(guidCopy, self->guid, sizeof(guidCopy));
    sub_1409C5250(g_142d24720, guidCopy);

    self->stateFlags &= 0xffffe7ffu;
    self->activeFlag = 0;
    sub_1415326A0(self->soundHandle, 0);
    self->soundHandle = 0;

    if (self->attachedObj) {
        sub_141A4FB80(self->attachedObj);
        self->attachedObj = nullptr;
    }
    sub_14140F4E0(self);

    if (self->poolNode) {
        sub_142362B20(g_142fa5f70, self->poolNode, 0, 0);
        self->poolNode = nullptr;
    }
    if (self->actorRes) {
        sub_141415940(g_142fa5f20, self->actorRes);
        self->actorRes = nullptr;
    }
    sub_141306CB0(sub_141304630(), self);
    sub_141294930(self);
    sub_141289270(self->subState);

    if (self->listNext) {
        uintptr_t prevRaw = reinterpret_cast<uintptr_t>(self->listPrev);
        uint8_t** linkSlot = nullptr;
        if ((prevRaw & 1u) == 0 && prevRaw != 0) {
            intptr_t delta = static_cast<int32_t>(
                reinterpret_cast<uintptr_t>(&self->listNext) -
                *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(self->listNext) + 8));
            linkSlot = reinterpret_cast<uint8_t**>(prevRaw + delta);
        } else {
            linkSlot = reinterpret_cast<uint8_t**>(prevRaw & ~static_cast<uintptr_t>(1));
        }
        *linkSlot = static_cast<uint8_t*>(self->listNext);
        *reinterpret_cast<uint64_t*>(static_cast<uint8_t*>(self->listNext) + 8) = prevRaw;
        self->listNext = nullptr;
        self->listPrev = nullptr;
    }

    sub_141289260(self);
    sub_140996490(self->member);
}

// ---------------------------------------------------------------------------
// 0x1414458E0 (318B) - sub_1414458E0
// ---------------------------------------------------------------------------
uint32_t sub_1414458E0(void* luaState, UnitScriptArgCtx* ctx, uint32_t,
                       void* outArg1, void* outArg2, void* outArg3) {
    if (sub_14058F200(luaState) != 3) {
        sub_14058E890(luaState, 1);
        sub_14058FAB0(luaState, g_1427d1230, ctx->fileInfo->fileName, ctx->funcName, nullptr);
        sub_14058EBF0(luaState);
        return 0;
    }
    if (!sub_14143F3D0(luaState, 1, outArg1)) {
        sub_14058E890(luaState, 1);
        sub_14058FAB0(luaState, g_1427d1170, ctx->fileInfo->fileName, ctx->funcName,
                      sub_1402DA9C0(sub_141471760()));
        sub_14058EBF0(luaState);
        return 0;
    }
    if (!sub_141437F90(luaState, 2, outArg2)) {
        sub_14058E890(luaState, 1);
        sub_14058FAB0(luaState, g_1427d11b0, ctx->fileInfo->fileName, ctx->funcName,
                      sub_141437350(outArg2));
        sub_14058EBF0(luaState);
        return 0;
    }
    if (!sub_141437F90(luaState, 3, outArg3)) {
        sub_14058E890(luaState, 1);
        sub_14058FAB0(luaState, g_1427d1260, ctx->fileInfo->fileName, ctx->funcName,
                      sub_141437350(outArg3));
        sub_14058EBF0(luaState);
        return 0;
    }
    return 1;
}

// ---------------------------------------------------------------------------
// 0x1414FAC30 (318B) - sub_1414FAC30
// ---------------------------------------------------------------------------
static void unit_assign_ref_slot(void** dstSlot, uint32_t flag) {
    void* tmp = nullptr;
    void** srcSlot = sub_1403E4E20(&tmp, flag);
    void* newVal = *srcSlot;
    *srcSlot = nullptr;
    void* oldVal = *dstSlot;
    *dstSlot = newVal;
    if (oldVal) {
        sub_1403E1B50(dstSlot, oldVal);
    }
    if (tmp) {
        sub_1403E1B50(&tmp, tmp);
    }
}

void sub_1414FAC30(UnitPtrArray5* self) {
    unit_assign_ref_slot(&self->slots[0], 0);
    unit_assign_ref_slot(&self->slots[1], 0);
    unit_assign_ref_slot(&self->slots[2], 1);
    unit_assign_ref_slot(&self->slots[3], 0);
    unit_assign_ref_slot(&self->slots[4], 0);
}

// ---------------------------------------------------------------------------
// 0x1413B5490 (292B) - sub_1413B5490
// ---------------------------------------------------------------------------
UnitDequeEntry* sub_1413B5490(UnitDequeOwner* owner, UnitDequeEntry* out) {
    auto* tls = reinterpret_cast<UnitTlsBlock**>(__readgsqword(0x58))[g_142cba4e0];
    int32_t* guard = reinterpret_cast<int32_t*>(g_142fa5c80);
    if (*guard > tls->epoch) {
        sub_1404FE03C(guard);
        if (*guard == -1) {
            sub_1405BA730(g_142baa6e8, 0);
            g_142baa700 = 0;
            g_142baa708 = 0;
            sub_1404FDD34(reinterpret_cast<void (*)()>(static_cast<void*>(g_1425bbed0)));
            sub_1404FDFDC(guard);
        }
    }

    const UnitDequeEntry* src = nullptr;
    if (owner->itemCount == 0) {
        src = reinterpret_cast<const UnitDequeEntry*>(g_142baa6d8);
    } else {
        uint64_t idx = owner->headIndex;
        uint64_t block = (idx >> 3) & (owner->blockMaskCap - 1);
        src = &owner->blocks[block][idx & 7];
    }

    out->word0 = src->word0;
    out->word4 = src->word4;
    out->word8 = src->word8;
    out->wordC = src->wordC;
    out->vtable = g_1425ec1e8;
    out->refTag = 0;
    sub_1405BA720(&out->vtable, &src->vtable);
    out->payloadA = src->payloadA;
    out->payloadB = src->payloadB;
    out->tailWord = src->tailWord;
    return out;
}

// ---------------------------------------------------------------------------
// 0x1412C1AA0 (284B) - sub_1412C1AA0
// ---------------------------------------------------------------------------
void sub_1412C1AA0(UnitSoundAttachOwner* owner) {
    uint32_t modelId = owner->info->modelId;
    void* info = sub_140709680(static_cast<int32_t>(modelId));
    if (!info) {
        return;
    }
    uint8_t handle[16];
    uint16_t directId = static_cast<uint16_t>(sub_1412AEB60(info));
    uint8_t* soundRec = sub_1408638B0(g_142ce6e10, directId, 0, handle);
    if (!soundRec) {
        uint32_t choiceId = 0;
        sub_1405DC2B0(&choiceId, owner->info->modelId, info, nullptr);
        uint8_t* choiceRec = static_cast<uint8_t*>(sub_140709910(static_cast<int32_t>(choiceId)));
        if (!choiceRec) {
            return;
        }
        uint32_t fallbackId = sub_1412B2AA0(choiceRec + 0x18);
        soundRec = sub_1408638B0(g_142ce6e10, static_cast<int32_t>(fallbackId), 0, handle);
        if (!soundRec) {
            return;
        }
    }

    uint32_t soundId = sub_1412B28B0(soundRec);
    if (soundId == 0) {
        return;
    }

    float pos[3] = { owner->info->posX, owner->info->posY, owner->info->posZ + 1.0f };
    uint8_t params[0x170];
    sub_140A0A3F0(params);
    sub_14152B290(static_cast<int32_t>(soundId), 0, pos, nullptr, 0, 0, 0);
    sub_1409C4F40(params);
}

// ---------------------------------------------------------------------------
// 0x14140AFC0 (234B) - sub_14140AFC0
// ---------------------------------------------------------------------------
uint32_t sub_14140AFC0(UnitDisplayOwner* unit) {
    uint32_t modelId = unit->mountDisplayId;
    if (modelId == 0x11df0u) {
        modelId = sub_1412CAFD0(unit);
    }
    void* info = sub_140709680(static_cast<int32_t>(modelId));
    if (!info) {
        return 0;
    }
    uint8_t handle[16];
    uint16_t directId = static_cast<uint16_t>(sub_1412AEB60(info));
    if (sub_1408638B0(g_142ce6e10, directId, 0, handle)) {
        return directId;
    }
    uint32_t choiceId = 0;
    sub_1412C8E30(unit, modelId, info, &choiceId);
    uint8_t* choiceRec = static_cast<uint8_t*>(sub_140709910(static_cast<int32_t>(choiceId)));
    if (!choiceRec) {
        return 0;
    }
    uint32_t fallbackId = sub_1412B2AA0(choiceRec + 0x18);
    if (sub_1408638B0(g_142ce6e10, static_cast<int32_t>(fallbackId), 0, handle)) {
        return fallbackId;
    }
    return 0;
}

// ---------------------------------------------------------------------------
// 0x1412C95A0 (213B) - sub_1412C95A0
// ---------------------------------------------------------------------------
bool sub_1412C95A0(UnitDisplayOwner* unit, void* dstAppearance, int32_t displayId) {
    if (displayId == 0) {
        if (sub_1413E75B0(unit->appearanceObj, dstAppearance)) {
            return true;
        }
    }
    int32_t lookupId = (displayId > 0) ? displayId : unit->cachedDisplayId;
    if (lookupId != 0) {
        void* rec = nullptr;
        if (lookupId == unit->cachedDisplayId) {
            rec = unit->cachedDisplayRec;
        } else {
            void* info = sub_140709680(lookupId);
            int32_t appearId = sub_1405CC120(info);
            uint8_t handle[16];
            rec = sub_1408638B0(g_142ccf250, appearId, 0, handle);
        }
        if (rec) {
            sub_1405E74D0(dstAppearance, rec);
            return true;
        }
    }
    if (displayId == 0) {
        return false;
    }
    return sub_1413E75B0(unit->appearanceObj, dstAppearance) != 0;
}

// ---------------------------------------------------------------------------
// 0x141392FA0 (210B) - sub_141392FA0
// ---------------------------------------------------------------------------
void sub_141392FA0(uint32_t itemId, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6) {
    uint32_t countVal = (a3 != 0) ? a3 : 1u;
    uint32_t flagVal = (a3 != 0) ? a4 : 0u;
    uint32_t extraVal = (a3 != 0) ? a5 : 0u;
    uint32_t key = 0;
    uint32_t usedFallback = 0;

    uint8_t handle[16];
    uint8_t* rec = sub_1408638B0(g_142cd0d70, static_cast<int32_t>(itemId), 0, handle);
    if (rec) {
        int32_t val = sub_1405C4B90(rec, 0);
        if (val == 0) {
            val = sub_1405C4B90(rec, 1);
            usedFallback = 1;
        }
        uint32_t outKey = 0;
        key = *sub_1405DE940(&outKey, val, a2, static_cast<uint8_t>(flagVal), extraVal, countVal);
    }
    sub_141393080(key, itemId, usedFallback, a6);
}

} // extern "C"
