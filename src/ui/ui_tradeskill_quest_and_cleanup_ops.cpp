#include "wow/ui.h"
#include <cstdint>
#include <cstring>

namespace {

using wow::i32;
using wow::u32;
using wow::u64;
using wow::u8;
using u16 = uint16_t;

struct UiVtableObj {
    void** vtable;
};

struct UiTaggedSlot {
    u64 tagged;
};

struct UiTaskList {
    UiTaggedSlot slot0;         // +0x000
    UiTaggedSlot slot1;         // +0x028
    u8 slot2_box[0x28];         // +0x050
    UiTaggedSlot slot3;         // +0x078
    UiTaggedSlot slots[23];     // +0x0A0..0x410 stride 0x28
};

struct TradeSkillEntry {
    u32 spellId;
    u32 pad[7];
};

struct Db2RangeQuery {
    i32 resultId;
    i32 key;
    void* buf;
    u64 count;
    u64 cap;
};

struct Db2Iter {
    i32 index;
    u32 pad;
    void* table;
};

struct QuestObjectiveItem {
    u8 pad0[0x10];
    void* questOwner;           // +0x010
    u8 pad18[0x10];
    u8 keyBlob[0x28];           // +0x028
    void* context;              // +0x050
    void* callbackArg;          // +0x058
    u8 pad60;
    char text[0x1000];          // +0x061
    char kind[0x40];            // +0x1061
    u8 pad10A1[3];
    i32 currentCount;           // +0x10A4
    i32 targetCount;            // +0x10A8
    i32 isComplete;             // +0x10AC
    i32 activeFlag;             // +0x10B0
    i32 pendingFlag;            // +0x10B4
};

struct QuestReqRecord {
    u8 pad0[0x08];
    u32 itemId;                 // +0x08
    i32 requiredCount;          // +0x0C
    u32 flags;                  // +0x10
};

struct TooltipLineArgs {
    u8 pad0[0x188];
    const u8* playerInfo;       // +0x188 (+0xB4 raceId, +0xB5 classId)
};

struct ItemReqDesc {
    u64 raceMask;
    u8 pad8[0x112];
    int16_t classMask;          // +0x11A
};

struct UiObjTask {
    void* vtable;               // +0x00
    u8 payload[0x28];           // +0x08
    i32 count;                  // +0x30
    void* data;                 // +0x38
};

struct UiQueryMeta {
    u8 pad0[0x28];
    void* (*getRecord)(void*, i32*);
    u8 pad30[8];
    void (*nextRecord)(void*, i32*);
};

struct UiRaceClassTable {
    void** vtable;
};

struct UiStringSlot {
    u8 pad0[0x20];
};

extern "C" {
void* sub_14020B0A0(i32 size, i32 tag, const char* file, u32 hash, i32 line, i32 flags); // 0x14020B0A0
double sub_14020B190(void* ptr, const char* file, u64 line); // 0x14020B190
void sub_140216A50(void* box); // 0x140216A50
void sub_140228850(void* dst, const void* src); // 0x140228850
void sub_140238650(void* src, void* dst); // 0x140238650
void sub_140371970(void* dst, const void* src); // 0x140371970
void sub_14020C390(char* dst, size_t size, const char* fmt, const char* mapName, uint32_t val); // 0x14020C390
void sub_14020C530(char* dst, size_t size, const char* fmt, ...); // 0x14020C530

int32_t sub_14058E890(void* luaState, int32_t needed); // 0x14058E890
int32_t sub_14058F500(void* L, int32_t idx); // 0x14058F500
void sub_14058FBD0(void* luaState); // 0x14058FBD0
void sub_14058FC10(void* luaState, const char* value); // 0x14058FC10
double sub_1405909C0(void* luaState, int32_t idx); // 0x1405909C0
void sub_140591520(void* luaState, const char* fmt, ...); // 0x140591520
void sub_1405913D0(void* luaState, i32 extra, const char* msg); // 0x1405913D0
void sub_14058F940(void* luaState, i32 val); // 0x14058F940
void sub_14058FBF0(void* luaState, double val); // 0x14058FBF0

void* sub_1407ED820(); // 0x1407ED820
void* sub_1407ED830(u32 itemId); // 0x1407ED830
void* sub_14083DB60(u32 spellId); // 0x14083DB60
uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle); // 0x1408638B0
int32_t* sub_1408824F0(void* container, int32_t* outIter); // 0x1408824F0
i32 sub_1409629F0(i32 val); // 0x1409629F0
const char* sub_140962A00(const char* name, int32_t a, uint32_t b, uint32_t c); // 0x140962A00
void sub_140962D40(const char* key, char* dst, uint32_t size, int32_t a, uint32_t b, uint8_t c); // 0x140962D40
u32 sub_1409AAFC0(void* mgr, u32 item_id, void* cb, u32 a4, u32 a5); // 0x1409AAFC0
i32 sub_1409BE2D0(void* questData, i32 kind, u32 targetId, u32 flags); // 0x1409BE2D0
u32 sub_1410AD480(void* rec, u64 idx); // 0x1410AD480
u32 sub_1410AD6D0(void* rec, u64 idx); // 0x1410AD6D0
void* sub_141268AF0(); // 0x141268AF0
uint16_t sub_1412AF2A0(void* spellRec); // 0x1412AF2A0
uint16_t sub_1412AFA80(void* totemRec); // 0x1412AFA80
void* sub_1413CF460(void* inventory, uint32_t itemId, uint32_t flag); // 0x1413CF460
int32_t sub_1413D05F0(void* invCtx, uint32_t itemId, uint32_t flags); // 0x1413D05F0
bool sub_1413CFD40(void* inv, uint16_t catId, u32 flags); // 0x1413CFD40
void* sub_1406F42C0(void* cache, const void* slot, void* key, void (*cb)(), uint64_t a, uint64_t b); // 0x1406F42C0
i32 sub_1417B9480(void* owner, u32 questId, u32 itemId); // 0x1417B9480
bool sub_1417C1E50(void* owner, void* questData, const void* req); // 0x1417C1E50
uint16_t sub_141808E10(void* spellRec); // 0x141808E10
void* sub_141869690(void* outBuf, int32_t itemId); // 0x141869690
bool sub_141919760(int32_t mode); // 0x141919760
void sub_141A09FD0(void* tooltip, const char* left, const char* right, const uint32_t* cLeft, const uint32_t* cRight, uint8_t wrap, float scale); // 0x141A09FD0

extern u32 g_tradeSkillCount_1431C1E5C; // 0x1431C1E5C
extern TradeSkillEntry* g_tradeSkillList_1431C1EB0; // 0x1431C1EB0
extern u8 g_spellFocusTable_142CE0B40[]; // 0x142CE0B40
extern u8 g_totemCategoryTable_142D16540[]; // 0x142D16540
extern u8 g_totemIndexTable_142D0ED18[]; // 0x142D0ED18
extern u8 g_itemToolTable_142CE37D0[]; // 0x142CE37D0
extern u8 g_itemCacheMgr_142CFC4B0[]; // 0x142CFC4B0
extern u8 g_questCache_142B8E010[]; // 0x142B8E010
extern const int32_t* g_itemToolOffsetMeta_14273DC20; // 0x14273DC20
extern void* g_chrRacesTable_142CC96E0; // 0x142CC96E0
extern void* g_chrClassesTable_142CC94F0; // 0x142CC94F0
extern const u32 g_raceBitTable_14276C810[]; // 0x14276C810
extern const u32 g_tooltipColorOk_142BC0B40; // 0x142BC0B40
extern const u32 g_tooltipColorFail_142BC0B44; // 0x142BC0B44
extern void* g_uiTaskVtable_1425E4720; // 0x1425E4720
extern void* g_uiQuestObjVtable_142808A58; // 0x142808A58
extern const char g_emptyStr_1425E1A15[]; // 0x1425E1A15
extern const char g_emptyStr_1425E1A1C[]; // 0x1425E1A1C
extern const char g_db2TypePath_1425E6E50[]; // 0x1425E6E50
extern const char g_itemLookupCb_14181DE90[]; // 0x14181DE90
}

static inline void freeDb2Buf(void* ptr, const char* file, i32 line) {
    reinterpret_cast<void (*)(void*, const char*, i32, u32)>(sub_14020B190)(ptr, file, line, 0);
}

static inline void destroyTaggedSlot(UiTaggedSlot* slot) {
    UiVtableObj* obj = (slot->tagged & 1u)
        ? reinterpret_cast<UiVtableObj*>(slot->tagged & ~1ULL)
        : reinterpret_cast<UiVtableObj*>(slot);
    if (!obj) {
        return;
    }
    using DtorFn = void (*)(void*, i32);
    reinterpret_cast<DtorFn>(obj->vtable[0])(obj, 0);
    if (slot->tagged & 1u) {
        freeDb2Buf(reinterpret_cast<void*>(slot->tagged & ~1ULL), nullptr, -6);
    }
    slot->tagged = 1;
}

static inline void copyCapped(char* dst, const char* src, size_t maxChars) {
    while (maxChars > 0) {
        const char ch = *src++;
        *dst++ = ch;
        if (ch == '\0') {
            return;
        }
        --maxChars;
    }
    *dst = '\0';
}

static inline void appendCapped(char* dst, size_t cap, const char* src) {
    char* end = dst + cap;
    while (cap > 0 && *dst != '\0') {
        ++dst;
        --cap;
    }
    size_t rem = static_cast<size_t>(end - dst);
    if (rem == 0) {
        return;
    }
    while (*src != '\0') {
        if (rem > 1) {
            *dst++ = *src;
            --rem;
        }
        ++src;
    }
    *dst = '\0';
}

// 0x141f9b210 (1815B) - sub_141F9B210
void sub_141F9B210(UiTaskList* list) {
    for (i32 i = 22; i >= 0; --i) {
        destroyTaggedSlot(&list->slots[i]);
    }
    destroyTaggedSlot(&list->slot3);
    sub_140216A50(list->slot2_box);
    destroyTaggedSlot(&list->slot1);
    destroyTaggedSlot(&list->slot0);
}

struct Db2SparseMap {
    u8 pad0[8];
    const void* base;
    u8 pad10[0x20];
    u32 stride;
    u8 pad34[0x0C];
    u32 count;
};

struct Db2FieldDesc {
    u8 pad0[0x20];
    u32 storageType;
    u32 bitOffset;
    u32 bitWidth;
};

struct Db2PaletteTable {
    u8 pad0[8];
    const u16* entries;
};

struct Db2ItemExtMeta {
    u8 pad0[0x10];
    const Db2FieldDesc* field;
    u8 pad18[0x28];
    const Db2PaletteTable* palette;
    u8 pad48[0xF8];
    const Db2SparseMap* map;
};

struct Db2OffsetPair {
    i32 nameOff;
    i32 secondNameOff;
};

struct Db2RaceRow {
    u8 pad0[8];
    i32 nameOff;
    u8 padC[0x30];
    u8 flags;
};

struct Db2ClassRow {
    i32 nameOff;
    u8 pad4[0x10];
    i32 classId;
};

struct QuestOwnerSlots {
    u8 pad0[0xE9A0];
    u8* questLogBase;
};

struct QuestDataDesc {
    u8 pad0[0x2E20];
    const QuestReqRecord* requirements;
};

static inline u16 readItemToolCategory(const u8* itemRec, u64 slot) {
    const auto* ext = static_cast<const Db2ItemExtMeta*>(sub_1407ED820());
    const Db2SparseMap* map = ext->map;
    bool inMap = false;
    if (map) {
        const u32 total = map->count * map->stride;
        inMap = (reinterpret_cast<uintptr_t>(itemRec) - reinterpret_cast<uintptr_t>(map->base)) < total;
    }
    if (!inMap) {
        const i32 arrOff = g_itemToolOffsetMeta_14273DC20[1];
        return *reinterpret_cast<const u16*>(itemRec + arrOff + slot * 2);
    }
    const Db2FieldDesc* field = ext->field;
    if (field->storageType != 4) {
        return 0;
    }
    const u32 bitOff = field->bitOffset;
    const u32 shift = 0x40u - field->bitWidth;
    u64 bits = *reinterpret_cast<const u64*>(itemRec + (bitOff >> 3));
    bits = (bits << (shift - (bitOff & 7u))) >> shift;
    return ext->palette->entries[(bits * 2 + slot) * 2];
}

// 0x14181bb50 (1498B) - sub_14181BB50
i32 sub_14181BB50(void* luaState) {
    if (sub_14058F500(luaState, 1) == 0) {
        sub_140591520(luaState, "Usage: GetTradeSkillTools(index)");
        return 0;
    }
    const i32 idx = static_cast<i32>(sub_1405909C0(luaState, 1)) - 1;
    if (static_cast<u32>(idx) >= g_tradeSkillCount_1431C1E5C) {
        sub_141268AF0();
        return 0;
    }

    const TradeSkillEntry* entry = &g_tradeSkillList_1431C1EB0[idx];
    void* player = sub_141268AF0();
    if (!entry || !player) {
        return 0;
    }

    i32 pairCount = 0;
    void* spellRec = sub_14083DB60(entry->spellId);
    const void* recipeKey = entry;
    if (spellRec) {
        const u16 focusId = sub_141808E10(spellRec);
        if (focusId != 0) {
            void* handle = nullptr;
            uint8_t* rec = sub_1408638B0(g_spellFocusTable_142CE0B40, focusId, 0, &handle);
            if (rec) {
                const i32 nameOff = reinterpret_cast<const Db2OffsetPair*>(rec)->nameOff;
                const char* name = nameOff ? reinterpret_cast<const char*>(rec + nameOff) : g_emptyStr_1425E1A15;
                sub_14058E890(luaState, 2);
                sub_14058FC10(luaState, name);
                sub_14058FBF0(luaState, 1.0);
                pairCount = 1;
            }
        }

        if (sub_141919760(1)) {
            const u16 totemCat = sub_1412AF2A0(spellRec);
            if (totemCat != 0) {
                struct QueryBuf {
                    i32 id;
                    i32 key;
                    void* ptr;
                    u64 count;
                    u64 cap;
                    u8 inlineBuf[0x2000];
                };
                QueryBuf qsrc{};
                qsrc.id = -1;
                qsrc.key = totemCat;
                qsrc.ptr = qsrc.inlineBuf;
                qsrc.cap = 0x8000000000000400ULL;

                struct QueryOut {
                    void* meta;
                    i32 key;
                    i32 id;
                    void* ptr;
                    u64 count;
                    u64 cap;
                    u8 inlineBuf[0x2000];
                };
                QueryOut qout{};
                qout.meta = g_totemIndexTable_142D0ED18;
                qout.key = totemCat;
                sub_140238650(&qsrc, &qout);

                u8 rowBuf[0x100]{};
                struct RowIter {
                    i32 id;
                    i32 pad;
                    void* ptr;
                    u64 count;
                    u64 cap;
                } rowIter{ -1, 0, rowBuf, 0, 0x8000000000000400ULL };

                if (qout.id != -1) {
                    using GetFn = void* (*)(void*, i32*);
                    using NextFn = void (*)(void*, i32*);
                    void** vtbl = *reinterpret_cast<void***>(qout.meta);
                    while (qout.id != rowIter.id) {
                        void* row = reinterpret_cast<GetFn>(vtbl[5])(qout.meta, &qout.id);
                        const u16 catNameId = sub_1412AFA80(row);
                        if (catNameId != 0) {
                            void* handle = nullptr;
                            uint8_t* catRec = sub_1408638B0(g_totemCategoryTable_142D16540, catNameId, 0, &handle);
                            if (catRec) {
                                const auto* pair = reinterpret_cast<const Db2OffsetPair*>(catRec);
                                const i32 off = pair->secondNameOff;
                                const char* name = off ? (reinterpret_cast<const char*>(&pair->secondNameOff) + off) : g_emptyStr_1425E1A15;
                                sub_1405913D0(luaState, 2, "stack overflow");
                                sub_14058FC10(luaState, name);
                                sub_14058F940(luaState, 1);
                                ++pairCount;
                            }
                            break;
                        }
                        reinterpret_cast<NextFn>(vtbl[7])(qout.meta, &qout.id);
                    }
                }
                if (static_cast<int64_t>(rowIter.cap) >= 0) {
                    freeDb2Buf(rowIter.ptr, g_db2TypePath_1425E6E50, 0xFF);
                }
                if (static_cast<int64_t>(qout.cap) >= 0) {
                    freeDb2Buf(qout.ptr, g_db2TypePath_1425E6E50, 0xFF);
                }
                if (static_cast<int64_t>(qsrc.cap) >= 0) {
                    freeDb2Buf(qsrc.ptr, g_db2TypePath_1425E6E50, 0xFF);
                }
            }
        }
    }

    const u32 recipeId = *static_cast<const u32*>(recipeKey);
    void* itemRec = sub_1407ED830(recipeId);
    if (!itemRec) {
        return pairCount * 2;
    }

    u8* invBase = static_cast<u8*>(player) + 0x28FE0;
    for (u64 slot = 0; slot < 2; ++slot) {
        const u32 reqItemId = sub_1410AD6D0(itemRec, slot);
        if (reqItemId == 0) {
            continue;
        }
        const char* itemName = nullptr;
        struct ItemCbCtx {
            const void* fn;
            const char** outName;
        } ctx{ g_itemLookupCb_14181DE90, &itemName };
        if (sub_1409AAFC0(g_itemCacheMgr_142CFC4B0, reqItemId, &ctx, 0, 0) != 0) {
            continue;
        }
        sub_1405913D0(luaState, 2, "stack overflow");
        sub_14058FC10(luaState, itemName);
        if (sub_1413CF460(invBase, reqItemId, 0) != nullptr) {
            sub_14058FBF0(luaState, 1.0);
        } else {
            sub_14058FBD0(luaState);
        }
        ++pairCount;
    }

    if (sub_141919760(1)) {
        for (u64 slot = 0; slot < 2; ++slot) {
            const u16 toolCat = readItemToolCategory(static_cast<const u8*>(itemRec), slot);
            if (toolCat == 0) {
                continue;
            }
            const u32 catId = sub_1410AD480(itemRec, slot);
            void* handle = nullptr;
            uint8_t* rec = sub_1408638B0(g_itemToolTable_142CE37D0, static_cast<u16>(catId), 0, &handle);
            if (!rec) {
                continue;
            }
            const i32 off = reinterpret_cast<const Db2OffsetPair*>(rec)->nameOff;
            const char* name = off ? reinterpret_cast<const char*>(rec + off) : g_emptyStr_1425E1A15;
            sub_1405913D0(luaState, 2, "stack overflow");
            sub_14058FC10(luaState, name);
            if (sub_1413CFD40(invBase, static_cast<u16>(catId), 0)) {
                sub_14058FBF0(luaState, 1.0);
            } else {
                sub_14058FBD0(luaState);
            }
            ++pairCount;
        }
    }

    return pairCount * 2;
}

// 0x1417ba790 (1403B) - sub_1417BA790
i32 sub_1417BA790(u8* owner, u32 questId, u32 objIndex, QuestObjectiveItem* outItem) {
    if (!outItem || !owner) {
        return 0;
    }

    outItem->text[0] = '\0';
    outItem->kind[0] = '\0';
    outItem->targetCount = 0;
    outItem->currentCount = 0;
    outItem->activeFlag = 1;
    outItem->pendingFlag = 1;

    u8 keyBuf[0x18]{};
    void* key = sub_141869690(keyBuf, 0);
    u8* questData = reinterpret_cast<u8*>(sub_1406F42C0(
        g_questCache_142B8E010, &questId, key, nullptr,
        reinterpret_cast<uintptr_t>(outItem->context), 0));

    u8* foundSlot = nullptr;
    if (questId != 0) {
        u8* cur = reinterpret_cast<QuestOwnerSlots*>(owner)->questLogBase + 0x54;
        for (u32 i = 0; i < 0x19; ++i) {
            if (*reinterpret_cast<const u32*>(cur) == questId) {
                foundSlot = cur;
                break;
            }
            cur += 0x40;
        }
    }
    if (!questData || !foundSlot) {
        return 0;
    }

    const i32 reqIdx = sub_1409BE2D0(questData, 1, objIndex, 0);
    if (reqIdx < 0) {
        return 0;
    }
    const QuestReqRecord* req = reinterpret_cast<const QuestReqRecord*>(
        reinterpret_cast<const u8*>(reinterpret_cast<const QuestDataDesc*>(questData)->requirements) + static_cast<size_t>(reqIdx) * 0x138);
    if ((req->flags & 0x48u) == 0x08u) {
        return 0;
    }
    if (!sub_1417C1E50(owner, questData, req)) {
        return 0;
    }
    if ((req->flags & 0x40u) != 0) {
        outItem->pendingFlag = 0;
        return 1;
    }

    const char* itemName = g_emptyStr_1425E1A1C;
    const i32 clampedReq = sub_1409629F0(req->requiredCount);
    UiTaggedSlot baseTask{};
    sub_140371970(&baseTask, outItem->keyBlob);

    auto cloneTask = [&](UiTaggedSlot* srcSlot, UiTaggedSlot* dstSlot) {
        dstSlot->tagged = 1;
        UiVtableObj* srcObj = (srcSlot->tagged & 1u)
            ? reinterpret_cast<UiVtableObj*>(srcSlot->tagged & ~1ULL)
            : reinterpret_cast<UiVtableObj*>(srcSlot);
        if (!srcObj) {
            return;
        }
        using SizeFn = void (*)(void*, void*);
        using CopyFn = void (*)(void*, void*);
        struct SizeInfo {
            u64 bytes;
            u64 align;
            u8 hasInline;
        } info{};
        reinterpret_cast<SizeFn>(srcObj->vtable[2])(srcObj, &info);
        void* dstMem = nullptr;
        if (info.hasInline && info.bytes <= 0x28 && info.align <= 8) {
            dstMem = dstSlot;
        } else {
            dstMem = sub_14020B0A0(static_cast<i32>(info.bytes), 0xB, nullptr, 0, -6, 0);
            if (dstMem != dstSlot) {
                dstSlot->tagged = reinterpret_cast<u64>(dstMem) | 1ULL;
            }
        }
        reinterpret_cast<CopyFn>(srcObj->vtable[4])(srcObj, dstMem);
    };

    UiTaggedSlot copyTask{};
    cloneTask(&baseTask, &copyTask);

    UiTaggedSlot innerTask{};
    cloneTask(&copyTask, &innerTask);

    UiTaggedSlot taskHolder{ 1 };
    UiObjTask* taskObj = static_cast<UiObjTask*>(sub_14020B0A0(0x40, 0xB, nullptr, 0, -6, 0));
    if (static_cast<void*>(taskObj) != static_cast<void*>(&taskHolder)) {
        taskHolder.tagged = reinterpret_cast<u64>(taskObj) | 1ULL;
    }
    if (taskObj) {
        taskObj->vtable = g_uiTaskVtable_1425E4720;
        sub_140228850(taskObj->payload, &innerTask);
        taskObj->count = clampedReq;
        taskObj->data = &itemName;
        taskObj->vtable = g_uiQuestObjVtable_142808A58;
    }
    destroyTaggedSlot(&innerTask);

    sub_1409AAFC0(g_itemCacheMgr_142CFC4B0, req->itemId, &taskHolder, 0,
                  static_cast<u32>(reinterpret_cast<uintptr_t>(outItem->callbackArg)));

    void* player = sub_141268AF0();
    i32 owned = 0;
    if (owner == player) {
        u8* inv = static_cast<u8*>(player) + 0x28FE0;
        owned = sub_1413D05F0(inv, req->itemId, 0);
        if (owned >= req->requiredCount) {
            owned = req->requiredCount;
        }
    } else {
        owned = sub_1417B9480(owner, questId, objIndex);
        if (owned >= req->requiredCount) {
            owned = req->requiredCount;
        }
    }

    const char* fmt = sub_140962A00("QUEST_ITEMS_NEEDED", -1, 0, 0);
    char formatted[0x1000];
    reinterpret_cast<void (*)(char*, size_t, const char*, const char*, i32, i32)>(sub_14020C390)(
        formatted, sizeof(formatted), fmt, itemName, owned, req->requiredCount);

    outItem->currentCount = owned;
    outItem->isComplete = (owned >= req->requiredCount) ? 1 : 0;
    outItem->targetCount = req->requiredCount;
    copyCapped(outItem->text, formatted, 0xFFF);
    copyCapped(outItem->kind, "item", 0x3F);

    destroyTaggedSlot(&copyTask);
    destroyTaggedSlot(&baseTask);
    return 1;
}

static void formatRaceClassRestriction(void* tooltip, u64 raceMask, i32 classMask, TooltipLineArgs* args, u8 hideIfAllowed) {
    char listBuf[0x1000];
    listBuf[0] = '\0';
    u8 allowed = 1;

    if ((raceMask & (raceMask - 1)) != 0 || (static_cast<u32>(classMask) & (static_cast<u32>(classMask) - 1u)) != 0) {
        return;
    }

    if (g_chrRacesTable_142CC96E0) {
        i32 iter = -2;
        void* tbl = g_chrRacesTable_142CC96E0;
        iter = *sub_1408824F0(tbl, &iter);
        using GetRowFn = u8* (*)(void*, i32*);
        using GetIdFn = i32 (*)(void*, i32*);
        using NextFn = void (*)(void*, i32*);
        void** vtbl = *reinterpret_cast<void***>(tbl);
        while (iter != -2) {
            const auto* row = reinterpret_cast<GetRowFn>(vtbl[11])(tbl, &iter);
            const auto* raceRow = reinterpret_cast<const Db2RaceRow*>(row);
            const char* name = raceRow->nameOff ? (reinterpret_cast<const char*>(&raceRow->nameOff) + raceRow->nameOff) : g_emptyStr_1425E1A15;
            if ((raceRow->flags & 1u) == 0 && name) {
                const i32 raceId = reinterpret_cast<GetIdFn>(vtbl[12])(tbl, &iter);
                bool match = false;
                if (raceMask == ~0ULL) {
                    match = true;
                } else if (raceId > 0 && static_cast<u32>(raceId) <= 0x25u) {
                    const u32 bit = g_raceBitTable_14276C810[raceId];
                    if (bit < 0x40u && (raceMask & (1ULL << bit)) != 0) {
                        match = true;
                    }
                }
                if (match) {
                    sub_14020C530(listBuf, sizeof(listBuf), "%s ", name);
                    if (args->playerInfo[0xB4] != static_cast<u8>(raceId)) {
                        allowed = 0;
                    }
                }
            }
            reinterpret_cast<NextFn>(vtbl[10])(tbl, &iter);
        }
    }

    if (g_chrClassesTable_142CC94F0) {
        i32 iter = -2;
        void* tbl = g_chrClassesTable_142CC94F0;
        iter = *sub_1408824F0(tbl, &iter);
        using GetRowFn = u8* (*)(void*, i32*);
        using NextFn = void (*)(void*, i32*);
        void** vtbl = *reinterpret_cast<void***>(tbl);
        while (iter != -2) {
            const auto* row = reinterpret_cast<const Db2ClassRow*>(reinterpret_cast<GetRowFn>(vtbl[11])(tbl, &iter));
            const char* name = row->nameOff ? (reinterpret_cast<const char*>(row) + row->nameOff) : g_emptyStr_1425E1A15;
            const i32 classId = row->classId;
            const u32 bit = static_cast<u32>(classId - 1) & 0xFFu;
            if (name && ((static_cast<u32>(classMask) >> bit) & 1u) != 0) {
                appendCapped(listBuf, sizeof(listBuf), name);
                if (args->playerInfo[0xB5] != static_cast<u8>(classId)) {
                    allowed = 0;
                }
            }
            reinterpret_cast<NextFn>(vtbl[10])(tbl, &iter);
        }
    }

    if (listBuf[0] == '\0' || (hideIfAllowed && allowed)) {
        return;
    }

    char fmtBuf[0x400];
    sub_140962D40("RACE_CLASS_ONLY", fmtBuf, sizeof(fmtBuf), -1, 0, 0);
    char lineBuf[0x80];
    reinterpret_cast<void (*)(char*, size_t, const char*, const char*)>(sub_14020C390)(
        lineBuf, sizeof(lineBuf), fmtBuf, listBuf);
    const u32* color = allowed ? &g_tooltipColorOk_142BC0B40 : &g_tooltipColorFail_142BC0B44;
    sub_141A09FD0(tooltip, lineBuf, nullptr, color, color, 0, 0.0f);
}

// 0x1419f81b0 (864B) - sub_1419F81B0
void sub_1419F81B0(void* tooltip, const ItemReqDesc* const* itemPtr, TooltipLineArgs* args, u8 hideIfAllowed) {
    const ItemReqDesc* desc = *itemPtr;
    formatRaceClassRestriction(tooltip, desc->raceMask, desc->classMask, args, hideIfAllowed);
}

// 0x1419f8b20 (845B) - sub_1419F8B20
void sub_1419F8B20(void* tooltip, const ItemReqDesc* item, TooltipLineArgs* args, u8 hideIfAllowed) {
    formatRaceClassRestriction(tooltip, item->raceMask, item->classMask, args, hideIfAllowed);
}

} // namespace
