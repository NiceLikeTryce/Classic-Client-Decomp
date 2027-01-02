#include "wow/ui.h"

#include <cstdint>

extern "C" {
int32_t __fastcall fn_140590100(void* L, int idx);
void __fastcall fn_140592120(void* L, const char* msg);
void __fastcall fn_14058F490(void* L, int count);
int32_t __fastcall fn_1405914A0(void* L, int idx);
const char* __fastcall fn_1417BEA10(uint32_t questId);
void* __fastcall WowClientDB2_GetRecord(void* db2, uint32_t id, void* unused, uint32_t* outFound);
void __fastcall fn_140590810(void* L, const char* s);
void* __fastcall fn_14186A290(void* guid, uint32_t questId);
uint8_t* __fastcall fn_1406F4EC0(void* cache, const int32_t* qid, void* guid, void* cb, uint64_t z1, uint64_t z2);
void __fastcall fn_1417C51D0();
void __fastcall fn_1417BDF60(void* qinfo);
void __fastcall fn_1405907F0(void* L, double val);
void __fastcall fn_140590540(void* L, uint64_t b);
uint32_t __fastcall fn_1417BFBC0(uint32_t idx);
uint8_t* __fastcall fn_1417B6B10(void* mgr, const void* key);
uint8_t* __fastcall fn_1412696F0(void* a, void* b);
int32_t __fastcall fn_1417C22D0(void* player, int32_t qid, int a, int b, int c);
void __fastcall fn_1405907D0(void* L);
void __fastcall fn_140590700(void* L, int32_t val);
uint32_t __fastcall fn_1417C6F90(uint32_t idx);
uint8_t* __fastcall fn_1406CDB60(const char* cvar);
uint8_t* __fastcall fn_1406DCAF0(void* map, const int32_t* key);
uint8_t __fastcall fn_1417C1E50(const int32_t* entry);

extern int32_t g_questLogCount;
extern uint32_t g_questLogHeaderCount;
extern int32_t g_questLogIds[];
extern uint8_t g_questLogFlags[];
extern uint8_t g_questLogFlags2[];
extern int32_t g_questLogGroups[];
extern uint32_t g_questLogHeaderKeys[];
extern void* g_questHeaderMgr;
extern void* g_questSortDb2;
extern void* g_areaTableDb2;
extern void* g_questInfoDb2;
extern uint8_t g_questCacheObj[];
extern uint64_t g_questHashCap;
extern uint64_t** g_questHashBuckets;
extern void (__fastcall* g_questFetchCb)();
}

// 0x1417B1190 (1784B) - LuaGetQuestLogTitle
int32_t __fastcall LuaGetQuestLogTitle(void* L) {
    if (!fn_140590100(L, 1)) {
        fn_140592120(L, "Usage: GetQuestLogTitle(index)");
        return 0;
    }

    fn_14058F490(L, 15);
    int32_t idx = fn_1405914A0(L, 1) - 1;
    bool valid = (idx >= 0 && idx < g_questLogCount);
    bool isHeader = valid && ((g_questLogFlags[12LL * idx] & 1u) != 0);
    int32_t qid = (valid && !isHeader) ? g_questLogIds[3LL * idx] : 0;

    const char* title = nullptr;
    uint32_t tmp = 0;
    if (valid) {
        int32_t rawId = g_questLogIds[3LL * idx];
        if (!isHeader) {
            title = fn_1417BEA10(static_cast<uint32_t>(rawId));
        } else if (rawId > 0) {
            int32_t* rec = static_cast<int32_t*>(WowClientDB2_GetRecord(&g_areaTableDb2, static_cast<uint32_t>(rawId), nullptr, &tmp));
            if (rec) {
                title = rec[1] ? (reinterpret_cast<const char*>(rec + 1) + rec[1]) : "";
            }
        } else if (rawId < 0) {
            int32_t* rec = static_cast<int32_t*>(WowClientDB2_GetRecord(&g_questSortDb2, static_cast<uint32_t>(-rawId), nullptr, &tmp));
            if (rec) {
                title = rec[0] ? (reinterpret_cast<const char*>(rec) + rec[0]) : "";
            }
        } else {
            title = "Missing header! (quest designers)";
        }
    }
    fn_140590810(L, title);

    uint64_t zeroGuid[2] = {};
    if (valid && !isHeader) {
        int32_t id = g_questLogIds[3LL * idx];
        void* qi = fn_1406F4EC0(g_questCacheObj, &id, fn_14186A290(zeroGuid, static_cast<uint32_t>(id)),
                                reinterpret_cast<void*>(&fn_1417C51D0), 0, 0);
        if (qi) {
            fn_1417BDF60(qi);
        }
    }
    fn_1405907F0(L, 0.0);

    const char* tagName = nullptr;
    if (valid && !isHeader) {
        uint64_t zg[2] = {};
        uint8_t* qi = fn_1406F4EC0(g_questCacheObj, &g_questLogIds[3LL * idx], zg,
                                  reinterpret_cast<void*>(&fn_1417C51D0), 0, 0);
        if (qi) {
            int32_t* irec = static_cast<int32_t*>(WowClientDB2_GetRecord(
                &g_questInfoDb2, *reinterpret_cast<const uint32_t*>(qi + 32), nullptr, &tmp));
            if (irec) {
                tagName = irec[0] ? (reinterpret_cast<const char*>(irec) + irec[0]) : "";
            }
        }
    }
    fn_140590810(L, tagName);

    uint64_t isCollapsed = 0;
    if (isHeader) {
        fn_140590540(L, 1);
        uint32_t hIdx = fn_1417BFBC0(static_cast<uint32_t>(idx));
        if (hIdx < g_questLogHeaderCount) {
            isCollapsed = fn_1417B6B10(&g_questHeaderMgr, &g_questLogHeaderKeys[hIdx])[1];
        }
    } else {
        fn_140590540(L, 0);
    }
    fn_140590540(L, isCollapsed);

    uint8_t* player = fn_1412696F0(nullptr, nullptr);
    bool isComplete = false;
    if (player) {
        if (valid && !isHeader) {
            uint32_t qSlot = static_cast<uint32_t>(g_questLogGroups[3LL * idx]);
            if (qSlot <= 25u) {
                const uint8_t* qState = *reinterpret_cast<const uint8_t* const*>(player + 59808) + 84 + (qSlot << 6);
                if (qState[4] & 2u) {
                    isComplete = true;
                }
            }
        }
        if (!isComplete && valid && !isHeader && (g_questLogFlags[12LL * idx] & 2u) != 0) {
            isComplete = true;
        }
        if (!isComplete && fn_1417C22D0(player, qid, 1, 0, 0)) {
            isComplete = true;
        }
    }
    if (isComplete) {
        fn_1405907F0(L, 1.0);
    } else {
        fn_1405907D0(L);
    }

    int32_t freq = 1;
    if (valid && !isHeader) {
        uint8_t* qi = fn_1406F4EC0(g_questCacheObj, &g_questLogIds[3LL * idx],
                                  fn_14186A290(zeroGuid, static_cast<uint32_t>(g_questLogIds[3LL * idx])),
                                  reinterpret_cast<void*>(&fn_1417C51D0), 0, 0);
        if (qi) {
            uint32_t qf = *reinterpret_cast<const uint32_t*>(qi + 96);
            if (qf & 0x1000u) {
                freq = 2;
            } else if (qf & 0x8000u) {
                freq = 3;
            }
        }
    }
    fn_140590700(L, freq);
    fn_1405907F0(L, static_cast<double>(qid));
    fn_140590540(L, fn_1417C6F90(static_cast<uint32_t>(idx)));

    uint8_t* cvar = fn_1406CDB60("displayQuestID");
    fn_140590540(L, (cvar && *reinterpret_cast<const uint32_t*>(cvar + 92)) ? 1 : 0);
    fn_140590540(L, 0);
    fn_140590540(L, 0);
    fn_140590540(L, (valid && (g_questLogFlags[12LL * idx] & 0x80u) != 0) ? 1 : 0);
    fn_140590540(L, (valid && (g_questLogFlags2[12LL * idx] & 1u) != 0) ? 1 : 0);

    uint64_t isTask = 0;
    if (qid >= 1) {
        uint32_t* entry = nullptr;
        if (g_questHashBuckets) {
            uint64_t h = static_cast<uint64_t>(qid);
            h ^= h >> 33; h *= 0xFF51AFD7ED558CCDULL;
            h ^= h >> 33; h *= 0xC4CEB9FE1A85EC53ULL;
            h ^= h >> 33;
            uint64_t b = (g_questHashCap - 1) & h;
            uint64_t* node = g_questHashBuckets[b];
            while (node && static_cast<int32_t>(node[1]) != qid) {
                node = reinterpret_cast<uint64_t*>(node[0]);
            }
            if (node) {
                entry = reinterpret_cast<uint32_t*>(node + 2);
            }
        }
        if (!entry) {
            entry = reinterpret_cast<uint32_t*>(fn_1406DCAF0(&g_questHashCap, &qid));
            entry[3030] = static_cast<uint32_t>(qid);
        }
        if (entry[3044] & 1u) {
            if (entry[25] & 0x10000u) {
                isTask = 1;
            }
        } else if ((entry[3044] & 2u) == 0) {
            g_questFetchCb();
            entry[3044] |= 2u;
        }
    }
    fn_140590540(L, isTask);
    fn_140590540(L, (valid && fn_1417C1E50(&g_questLogIds[3LL * idx])) ? 1 : 0);

    uint64_t isHidden = 0;
    if (valid && !isHeader) {
        uint8_t* qi = fn_1406F4EC0(g_questCacheObj, &g_questLogIds[3LL * idx],
                                  fn_14186A290(zeroGuid, static_cast<uint32_t>(g_questLogIds[3LL * idx])),
                                  reinterpret_cast<void*>(&fn_1417C51D0), 0, 0);
        if (qi && *reinterpret_cast<const int32_t*>(qi + 8) == -1) {
            isHidden = 1;
        }
    }
    fn_140590540(L, isHidden);
    return 17;
}
