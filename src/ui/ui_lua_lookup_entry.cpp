// 0x1415F75B0 (815B) - Script_UiLookupCatalogEntry  [real=0x1415F81B0]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
extern int32_t sub_140590100(void* L, int32_t idx); // 0x140590100
extern int sub_140590130(void* L, int idx); // 0x140590130
extern void sub_140590540(void* L, int32_t b); // 0x140590540
extern void sub_1405907F0(void* L, double n); // 0x1405907F0
extern void sub_140590810(void* L, const char* s); // 0x140590810
extern const char* sub_140590920(void* L, int32_t idx, uint64_t* len); // 0x140590920
extern double sub_1405915C0(void* L, int32_t idx); // 0x1405915C0
extern void sub_140592120(void* L, const char* fmt, ...); // 0x140592120
extern int32_t sub_14020C4F0(const char* a, const char* b, int32_t maxLen); // 0x14020C4F0
extern void w98b_snprintf_14020c530(char* dst, int32_t sz, const char* fmt, ...); // 0x14020D130
extern uint8_t* w98b_db2_get_1408638b0(void* db, uint32_t id, int32_t flag, void* outFound); // 0x1408644B0
extern int32_t* sub_1408830F0(void* mgr, int32_t* outKey); // 0x1408830F0
extern uint32_t sub_14099D550(void* rec, uint32_t flag); // 0x14099D550
extern uint32_t db2_w5_cu32_141606620(void* rec); // 0x141606620

extern int32_t g_catalogCount_1431A4770; // 0x1431A4770
extern uint8_t* g_catalogEntries_1431A4778; // 0x1431A4778
extern uint32_t g_catalogDbId_143172068; // 0x143172068
extern uint8_t g_catalogDb_142D16F90[]; // 0x142D16F90
extern void* g_catalogMgr_142CE2840; // 0x142CE2840
extern uint8_t* g_catalogDefaultStr_143172AE0; // 0x143172AE0
extern char g_catalogEmptyStr_1425E2465[]; // 0x1425E2465
extern char g_catalogErrMsg_1427F8358[]; // 0x1427F8358
}

namespace {

struct CatalogEntry {
    int32_t id;
    char    name[0xA4];
    int32_t score;
    uint8_t padAC[0x04];
    int32_t hidden;
    uint8_t padB4[0x89];
    uint8_t tier;
    uint8_t pad13E[0x22];
};
static_assert(sizeof(CatalogEntry) == 0x160, "CatalogEntry size");
static_assert(offsetof(CatalogEntry, score) == 0xA8, "score");
static_assert(offsetof(CatalogEntry, hidden) == 0xB0, "hidden");
static_assert(offsetof(CatalogEntry, tier) == 0x13D, "tier");

struct CatalogRec {
    int32_t prefixOff;
    int32_t nameOff;
    uint8_t flagsData[8];
};

struct CatalogMgrVtbl {
    void* pad00[10];
    void (*next)(void* self, int32_t* key);
    CatalogRec* (*get)(void* self, int32_t* key);
};

struct CatalogMgr {
    CatalogMgrVtbl* vtbl;
};

static int32_t PushEntry(void* L, const CatalogEntry* entry) {
    sub_1405907F0(L, entry ? static_cast<double>(entry->id) : 0.0);
    sub_140590810(L, entry ? entry->name : nullptr);
    sub_1405907F0(L, entry ? static_cast<double>(entry->score) : 0.0);
    sub_140590540(L, (entry && entry->tier == 4) ? 1 : 0);
    return 4;
}

} // namespace

// 0x1415F75B0 (815B) - Script_UiLookupCatalogEntry
extern "C" int32_t Script_UiLookupCatalogEntry(void* L) {
    if (sub_140590100(L, 1)) {
        int32_t idx = static_cast<int32_t>(sub_1405915C0(L, 1));
        const CatalogEntry* found = nullptr;
        if (idx >= 1 && idx <= g_catalogCount_1431A4770) {
            auto* e = reinterpret_cast<const CatalogEntry*>(g_catalogEntries_1431A4778) + (idx - 1);
            if (e->id == idx && e->hidden == 0) {
                found = e;
            }
        }
        return PushEntry(L, found);
    }

    if (!sub_140590130(L, 1)) {
        sub_140592120(L, g_catalogErrMsg_1427F8358);
        return 0;
    }

    const char* input = sub_140590920(L, 1, nullptr);
    char keyBuf[0x100]{};
    for (int i = 0; i < 0xFF; ++i) {
        keyBuf[i] = input[i];
        if (!input[i]) {
            break;
        }
    }
    keyBuf[0xFF] = '\0';

    uint8_t foundDb = 0;
    uint8_t* dbRec = w98b_db2_get_1408638b0(g_catalogDb_142D16F90, g_catalogDbId_143172068, 0, &foundDb);
    auto* mgr = static_cast<CatalogMgr*>(g_catalogMgr_142CE2840);
    if (mgr) {
        int32_t tmpKey = 0;
        int32_t key = *sub_1408830F0(mgr, &tmpKey);
        while (key != -2) {
            CatalogRec* rec = mgr->vtbl->get(mgr, &key);
            const char* recName = rec->nameOff
                ? reinterpret_cast<const char*>(&rec->nameOff) + rec->nameOff
                : g_catalogEmptyStr_1425E2465;
            if (sub_14020C4F0(recName, input, 0x7FFFFFFF) == 0) {
                if (dbRec) {
                    CatalogRec* matched = mgr->vtbl->get(mgr, &key);
                    if ((db2_w5_cu32_141606620(&matched->flagsData) & 0x20u) != 0 &&
                        ((sub_14099D550(dbRec + 8, 0) >> 8) & 1u) != 0 &&
                        g_catalogDefaultStr_143172AE0) {
                        auto* strOffPtr = reinterpret_cast<const int32_t*>(g_catalogDefaultStr_143172AE0 + 4);
                        if (*strOffPtr != 0) {
                            const char* suffix = reinterpret_cast<const char*>(strOffPtr) + *strOffPtr;
                            if (suffix && *suffix) {
                                CatalogRec* full = mgr->vtbl->get(mgr, &key);
                                const char* prefix = full->prefixOff
                                    ? reinterpret_cast<const char*>(full) + full->prefixOff
                                    : g_catalogEmptyStr_1425E2465;
                                w98b_snprintf_14020c530(keyBuf, 0x100, prefix, suffix);
                            }
                        }
                    }
                }
                break;
            }
            mgr->vtbl->next(mgr, &key);
        }
    }

    auto* base = reinterpret_cast<const CatalogEntry*>(g_catalogEntries_1431A4778);
    for (uint32_t i = 0; i < static_cast<uint32_t>(g_catalogCount_1431A4770); ++i) {
        if (sub_14020C4F0(base[i].name, keyBuf, 0x7FFFFFFF) == 0) {
            return PushEntry(L, &base[i]);
        }
    }
    return PushEntry(L, nullptr);
}
