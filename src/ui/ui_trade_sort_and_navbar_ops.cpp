#include "wow/ui.h"

#include <cstdint>
#include <cstring>

extern "C" {

extern const char g_1425e1a15[]; // 0x1425e1a15
extern const char g_1425e6e50[]; // 0x1425e6e50
extern const char g_1427c2120[]; // 0x1427c2120
extern const char g_14280b7f8[]; // 0x14280b7f8
extern const char g_14280b9c0[]; // 0x14280b9c0
extern const char g_1428c1c68[]; // 0x1428c1c68
extern const char g_1428c1eb0[]; // 0x1428c1eb0
extern const char g_142be49a0[]; // 0x142be49a0
extern const char g_142c4e930[]; // 0x142c4e930
extern uint8_t g_142ccc7b0[]; // 0x142ccc7b0
extern void* g_142cda148; // 0x142cda148
extern uint8_t g_142ce2090[]; // 0x142ce2090
extern uint8_t g_142ce4180[]; // 0x142ce4180
extern uint8_t g_142ce4b30[]; // 0x142ce4b30
extern uint8_t g_1431c16c0[]; // 0x1431c16c0
extern int32_t g_1431c17e4; // 0x1431c17e4
extern uint8_t g_14181a6f0[]; // 0x14181a6f0

extern void sub_1401FEB10(void* str, size_t len); // 0x1401feb10
extern void sub_140200210(void* dstStr, const char* src, uint64_t len); // 0x140200210
extern void* sub_14020B0A0(size_t size, uint32_t tag, const char* file,
                           uint32_t hash, uint32_t line, uint32_t flags); // 0x14020b0a0
extern void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags); // 0x14020b190
extern void sub_1404DC8C0(void* dstStr, int32_t val); // 0x1404dc8c0
extern void sub_1404E0D10(void* lock); // 0x1404e0d10
extern void sub_1404E0D40(void* lock); // 0x1404e0d40
extern void sub_1404FF230(void* dst, const void* src, size_t size); // 0x1404ff230
extern int32_t sub_14058F500(void* L, int32_t idx); // 0x14058f500
extern void w91b_lua_pushbool_14058f940(void* L, std::int32_t val); // 0x14058f940
extern void sub_14058FBD0(void* L); // 0x14058fbd0
extern void lua_pushnum_14058fbf0(void* L, double val); // 0x14058fbf0
extern void sub_14058FC10(void* L, const char* str); // 0x14058fc10
extern double sub_1405909C0(void* L, int32_t idx); // 0x1405909c0
extern void sub_140591520(void* L, const char* fmt, ...); // 0x140591520
extern void sub_140700CF0(void* src, void* dst); // 0x140700cf0
extern uint16_t sub_140757440(void* rec); // 0x140757440
extern uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle); // 0x1408638b0
extern void sub_140965A60(void* ctx, uint32_t result); // 0x140965a60
extern uint32_t sub_14132BA80(void* item, uint32_t zero); // 0x14132ba80
extern void sub_14132BE30(void* item, char* buf, uint32_t maxLen); // 0x14132be30
extern void sub_14132CFF0(void* item, void* outFlag, void* cbPair); // 0x14132cff0
extern void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line); // 0x141484770
extern uint8_t sub_141792AA0(void* rec); // 0x141792aa0
extern uint8_t sub_141792C90(void* rec); // 0x141792c90
extern uint8_t sub_141792E70(void* rec); // 0x141792e70
extern uint8_t sub_141793050(void* rec); // 0x141793050
extern uint8_t sub_141793410(void* rec); // 0x141793410
extern void sub_141F8B480(void* dstVec, const void* begin, const void* end, uint8_t flag); // 0x141f8b480
extern void sub_141F8BFB0(void* vec); // 0x141f8bfb0
extern void sub_141F91560(void* self, void* dstStr, void* list, void* idStr); // 0x141f91560
extern void sub_141F91F30(void* tree, void* root); // 0x141f91f30
extern void sub_141F98490(void* mgr, void* outName, int32_t idx, const void* src); // 0x141f98490
extern void sub_141F99500(void* dst, const void* src); // 0x141f99500
extern void sub_141F99920(void* queue, void* taskPtr); // 0x141f99920
extern void sub_141F99B40(void* dstTree, const void* srcTree); // 0x141f99b40
extern void sub_14226F750(void* mgr, void* outStr, int32_t idx, const void* src); // 0x14226f750

namespace {

struct UiSsoBuf {
    char* data;
    uint64_t len;
    uint64_t cap;
    char inlineBuf[16];
};

struct UiNavbarListNode {
    uint8_t pad0[8];
    void* child;
    UiNavbarListNode* next;
    uint8_t pad18[8];
    char* strA;
    uint64_t lenA;
    int64_t capA;
    uint8_t pad38[0x10];
    char* strB;
    uint64_t lenB;
    int64_t capB;
};

struct UiNavbarList {
    UiNavbarListNode* head;
    UiNavbarListNode** tail;
    UiNavbarListNode** prevTail;
    uint8_t pad18[8];
};

struct UiNavbarSinkVtbl {
    uint8_t pad0[0x28];
    void (*submit)(void* self, const UiSsoBuf* key, UiNavbarList* list);
    uint8_t pad30[0x30];
    void (*emitSection)(void* self, const UiSsoBuf* section, const UiSsoBuf* title);
};

struct UiNavbarSink {
    UiNavbarSinkVtbl* vtbl;
};

struct UiNavbarBuilder {
    uint8_t pad0[0x200];
    uint8_t formatter[0x80];
    UiNavbarSink* sink;
    uint8_t pad288[8];
    uint8_t items[0x28];
    int32_t nextIdx;
};

struct UiTradeItemDesc {
    uint8_t pad0[0x40];
    int32_t stackCount;
};

struct UiTradeItemObj {
    uint8_t pad0[0x188];
    UiTradeItemDesc* desc;
};

struct UiTradeCbPair {
    const void* tag;
    void* fn;
};

struct UiTradeGuid {
    uint64_t lo;
    uint64_t hi;
};

struct UiTradeEnchantRec {
    int32_t nameOffset;
};

struct UiRangeVtbl {
    uint8_t pad0[0x28];
    void* (*getRecord)(void* self, void* iter);
    uint8_t pad30[8];
    void (*advance)(void* self, void* iter);
};

struct UiRangeTable {
    UiRangeVtbl* vtbl;
};

struct UiRangeKey {
    int32_t rowId;
    int32_t lookupKey;
    void* buf;
    uint64_t len;
    int64_t cap;
    uint8_t inlineBuf[0x2000];
    UiRangeTable* table;
    int32_t lookupKeyCopy;
    uint8_t pad202C[4];
};

struct UiRangeIter {
    int32_t rowId;
    int32_t pad04;
    void* buf;
    uint64_t len;
    int64_t cap;
    uint8_t inlineBuf[0x2000];
    UiRangeTable* table;
    int32_t lookupKeyCopy;
    uint8_t pad202C[4];
};

struct UiRangeEnd {
    int32_t rowId;
    int32_t pad04;
    void* buf;
    uint64_t len;
    int64_t cap;
    uint8_t inlineBuf[0x2000];
};

struct UiRefObjVtbl {
    void (*release)(void* self, uint32_t flags);
};

struct UiRefObj {
    UiRefObjVtbl* vtbl;
};

struct UiCertVec {
    void* begin;
    void* end;
    void* cap;
};

struct UiCertSrc {
    uint8_t pad0[8];
    int32_t version;
    uint8_t pad0C[4];
    uint8_t tree[0x28];
    void* certArray;
    uint64_t certCount;
};

struct UiCertTask {
    void* owner;
    int32_t id;
    uint32_t pad0C;
    const char* vtblTag;
    int32_t version;
    uint32_t pad1C;
    void* treeHead;
    uint8_t treePad[0x20];
    UiCertVec certs;
    void* callbackCtx;
    UiSsoBuf text;
};

struct UiTaskOwner {
    uint8_t pad0[0xEA8];
    uint8_t nameMgr[0x30];
    uint8_t lock[8];
    uint8_t queue[0x20];
};

static inline void free_sso_str(UiSsoBuf& s) {
    if ((s.cap & 0x8000000000000000ULL) == 0) {
        sub_14020B190(s.data, g_142be49a0, -6, 0);
    }
}

static inline void free_range_buf(void*& buf, int64_t cap) {
    if (cap >= 0) {
        sub_14020B190(buf, g_1425e6e50, 0xFF, 0);
        buf = nullptr;
    }
}

} // namespace

// 0x141794C80 (572B) - sub_141794C80
uint8_t sub_141794C80(void* unused, int32_t idA, int32_t idB) {
    (void)unused;
    uint8_t h0 = 0;
    uint8_t h1 = 0;
    uint8_t h2 = 0;
    uint8_t* recA = sub_1408638B0(g_142ce2090, idA, 0, &h0);
    uint8_t* recB = sub_1408638B0(g_142ce2090, idB, 0, &h1);
    uint8_t* keyA = recA + 8;
    uint8_t* keyB = recB + 8;

    uint8_t* grpA = sub_1408638B0(g_142ce4b30, sub_141793050(keyA), 0, &h1);
    uint8_t* grpB = sub_1408638B0(g_142ce4b30, sub_141793050(keyB), 0, &h2);
    if (grpA == nullptr || grpB == nullptr) {
        return 0;
    }

    uint8_t gKeyA = sub_141793050(keyA);
    uint8_t gKeyB = sub_141793050(keyB);
    if (gKeyA != gKeyB) {
        uint8_t ordA = sub_141792E70(grpA + 4);
        uint8_t ordB = sub_141792E70(grpB + 4);
        if (ordA != ordB) {
            return ordA < ordB;
        }
        return gKeyA < gKeyB;
    }

    uint8_t* subA = sub_1408638B0(g_142ce4180, sub_141793410(keyA), 0, &h2);
    uint8_t* subB = sub_1408638B0(g_142ce4180, sub_141793410(keyB), 0, &h1);
    if ((subA != nullptr) != (subB != nullptr)) {
        return subA != nullptr;
    }
    if (subA != nullptr && subB != nullptr) {
        uint8_t sKeyA = sub_141793410(keyA);
        uint8_t sKeyB = sub_141793410(keyB);
        if (sKeyA != sKeyB) {
            uint8_t sOrdA = sub_141792C90(subA + 4);
            uint8_t sOrdB = sub_141792C90(subB + 4);
            if (sOrdA != sOrdB) {
                return sOrdA < sOrdB;
            }
            return sKeyA < sKeyB;
        }
    }

    int8_t prioA = static_cast<int8_t>(sub_141792AA0(keyA));
    int8_t prioB = static_cast<int8_t>(sub_141792AA0(keyB));
    if (prioA != prioB) {
        return prioA < prioB;
    }
    return idA < idB;
}

// 0x141F919E0 (569B) - sub_141F919E0
void sub_141F919E0(void* rawBuilder, const void* src, void* unused) {
    (void)unused;
    auto* builder = static_cast<UiNavbarBuilder*>(rawBuilder);
    int32_t idx = builder->nextIdx++;

    UiSsoBuf title{};
    sub_141F98490(builder->formatter, &title, idx, src);

    UiSsoBuf section{};
    section.data = section.inlineBuf;
    section.len = 0;
    section.cap = 0x800000000000000FULL;
    section.inlineBuf[0] = '\0';
    if (g_1428c1eb0[0] != '\0') {
        size_t len = 6;
        sub_1401FEB10(&section, len);
        sub_1404FF230(section.data, g_1428c1eb0, len);
        section.data[len] = '\0';
        section.len = len;
    } else {
        sub_1401FEB10(&section, 0);
        section.data[0] = '\0';
        section.len = 0;
    }
    builder->sink->vtbl->emitSection(builder->sink, &section, &title);
    free_sso_str(section);

    UiSsoBuf idStr{};
    sub_1404DC8C0(&idStr, idx);
    UiSsoBuf itemKey{};
    sub_141F91560(builder, &itemKey, builder->items, &idStr);
    free_sso_str(idStr);

    UiNavbarList list{};
    list.head = nullptr;
    list.tail = &list.head;
    list.prevTail = &list.head;
    builder->sink->vtbl->submit(builder->sink, &itemKey, &list);

    UiNavbarListNode* cur = list.head;
    while (cur != nullptr) {
        sub_141F91F30(&list, cur->child);
        UiNavbarListNode* next = cur->next;
        if (cur->capB >= 0) {
            sub_14020B190(cur->strB, g_142be49a0, -6, 0);
        }
        if (cur->capA >= 0) {
            sub_14020B190(cur->strA, g_142be49a0, -6, 0);
        }
        sub_14020B190(cur, g_142c4e930, -6, 0);
        cur = next;
    }

    free_sso_str(itemKey);
    free_sso_str(title);
}

// 0x1418179A0 (515B) - sub_1418179A0
int32_t sub_1418179A0(void* luaState) {
    if (sub_14058F500(luaState, 1) == 0) {
        sub_140591520(luaState, g_14280b7f8);
        return 0;
    }

    int32_t slot = static_cast<int32_t>(sub_1405909C0(luaState, 1));
    UiTradeGuid guid{};
    if (static_cast<uint32_t>(slot - 1) <= 6U) {
        std::memcpy(&guid, g_1431c16c0 + static_cast<int64_t>(slot - 1) * 0x28, sizeof(guid));
    }

    auto* item = static_cast<UiTradeItemObj*>(sub_141484770(&guid, 2, g_14280b9c0, 0x4CB));
    if (item == nullptr) {
        sub_14058FBD0(luaState);
        sub_14058FBD0(luaState);
        lua_pushnum_14058fbf0(luaState, 0.0);
        lua_pushnum_14058fbf0(luaState, 0.0);
        sub_14058FBD0(luaState);
        sub_14058FBD0(luaState);
        return 6;
    }

    char nameBuf[0x100] = {};
    sub_14132BE30(item, nameBuf, 0x100);
    sub_14058FC10(luaState, nameBuf);
    sub_140965A60(luaState, sub_14132BA80(item, 0));
    lua_pushnum_14058fbf0(luaState, static_cast<double>(item->desc->stackCount));

    uint8_t flagPair[2] = {};
    UiTradeCbPair cbPair{ g_1427c2120, g_14181a6f0 };
    sub_14132CFF0(item, flagPair, &cbPair);
    if (flagPair[1] != 0) {
        lua_pushnum_14058fbf0(luaState, static_cast<double>(static_cast<int8_t>(flagPair[0])));
    } else {
        sub_14058FBD0(luaState);
    }

    if (slot == 7 && g_1431c17e4 != 0) {
        uint8_t handle = 0;
        auto* rec = reinterpret_cast<UiTradeEnchantRec*>(
            sub_1408638B0(g_142ccc7b0, g_1431c17e4, 0, &handle));
        if (rec != nullptr) {
            const char* enchName = (rec->nameOffset != 0)
                ? (reinterpret_cast<const char*>(rec) + rec->nameOffset)
                : g_1425e1a15;
            sub_14058FC10(luaState, enchName);
            w91b_lua_pushbool_14058f940(luaState, 0);
            return 6;
        }
    }

    sub_14058FBD0(luaState);
    w91b_lua_pushbool_14058f940(luaState, 0);
    return 6;
}

// 0x141FA2B00 (475B) - sub_141FA2B00
void sub_141FA2B00(void* rawOwner, int32_t id, const void* arg, void* callbackCtx,
                   uint8_t flag, const void* rawSrc) {
    auto* owner = static_cast<UiTaskOwner*>(rawOwner);
    auto* src = static_cast<const UiCertSrc*>(rawSrc);

    UiSsoBuf formatted{};
    sub_14226F750(owner->nameMgr, &formatted, id, arg);

    UiCertTask task{};
    task.owner = owner;
    task.id = id;
    task.vtblTag = g_1428c1c68;
    task.version = src->version;
    sub_141F99B40(&task.treeHead, src->tree);
    const uint8_t* certBegin = static_cast<const uint8_t*>(src->certArray);
    sub_141F8B480(&task.certs, certBegin, certBegin + src->certCount * 0x2A0, flag);
    task.callbackCtx = callbackCtx;
    sub_140200210(&task.text, formatted.data, formatted.len);

    void* taskSlot = reinterpret_cast<void*>(1);
    void* mem = sub_14020B0A0(0x98, 0x0B, nullptr, 0, -6, 0);
    if (mem != &taskSlot) {
        taskSlot = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(mem) | 1ULL);
    }
    if (mem != nullptr) {
        sub_141F99500(mem, &task);
    }

    free_sso_str(task.text);
    task.vtblTag = g_1428c1c68;
    sub_141F8BFB0(&task.certs);
    sub_141F91F30(&task.treeHead, task.treeHead);

    sub_1404E0D10(owner->lock);
    sub_141F99920(owner->queue, &taskSlot);
    sub_1404E0D40(owner->lock);

    uintptr_t rawPtr = reinterpret_cast<uintptr_t>(taskSlot);
    UiRefObj* obj = (rawPtr & 1ULL)
        ? reinterpret_cast<UiRefObj*>(rawPtr & ~1ULL)
        : reinterpret_cast<UiRefObj*>(&taskSlot);
    if (obj != nullptr) {
        obj->vtbl->release(obj, 0);
    }
    if (rawPtr & 1ULL) {
        sub_14020B190(reinterpret_cast<void*>(rawPtr & ~1ULL), nullptr, -6, 0);
    }
    free_sso_str(formatted);
}

// 0x1416C1FF0 (433B) - sub_1416C1FF0
void* sub_1416C1FF0(int32_t key, int32_t threshold) {
    UiRangeKey range{};
    range.rowId = -1;
    range.lookupKey = key;
    range.buf = range.inlineBuf;
    range.len = 0;
    range.cap = static_cast<int64_t>(0x8000000000000400ULL);
    range.table = static_cast<UiRangeTable*>(g_142cda148);
    range.lookupKeyCopy = key;

    UiRangeIter iter{};
    sub_140700CF0(&range, &iter);

    UiRangeEnd endIter{};
    endIter.rowId = -1;
    endIter.buf = endIter.inlineBuf;
    endIter.len = 0;
    endIter.cap = static_cast<int64_t>(0x8000000000000400ULL);

    void* best = nullptr;
    if (iter.rowId != -1) {
        do {
            uint8_t* rec = static_cast<uint8_t*>(iter.table->vtbl->getRecord(iter.table, &iter));
            int32_t val = static_cast<int32_t>(sub_140757440(rec + 4));
            if (threshold < val) {
                break;
            }
            best = rec;
            iter.table->vtbl->advance(iter.table, &iter);
        } while (iter.rowId != endIter.rowId);
        free_range_buf(endIter.buf, endIter.cap);
    }

    free_range_buf(iter.buf, iter.cap);
    free_range_buf(range.buf, range.cap);
    return best;
}

} // extern "C"
