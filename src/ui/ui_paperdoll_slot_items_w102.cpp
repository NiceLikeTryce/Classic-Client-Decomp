#include "wow/ui.h"

#include <cstdint>
#include <cstring>

extern "C" {
int32_t __fastcall fn_140590100(void* L, int idx);
double __fastcall fn_1405915C0(void* L, int idx);
int32_t __fastcall fn_140590130(void* L, int idx);
const char* __fastcall fn_140591520(void* L, int idx, size_t* outLen);
uint32_t* __fastcall fn_1408830F0(void* db2, uint32_t* outIt);
uint8_t __fastcall fn_1415CFCD0(const void* field);
void __fastcall fn_140592120(void* L, const char* msg);
int32_t __fastcall fn_1405916D0(void* L, int idx);
void __fastcall fn_1405908F0(void* L, int idx);
uint8_t* __fastcall fn_1412696F0(void* a, void* b);
uint8_t* __fastcall fn_1413D1030(void* inv, uint32_t slot);
void* __fastcall fn_14132F2C0(void* item);
void* __fastcall WowClientDB2_GetRecord(void* db2, uint32_t id, void* unused, uint32_t* outFound);
void __fastcall fn_1409A5DD0(void* outCache, uint32_t itemId, int zero);
void* __fastcall fn_1413D10C0(void* inv, uint32_t slot);
void __fastcall fn_1417AD190(void* L, void* item, uint32_t loc, uint32_t slot, uint8_t isTransmog, void* targetItem, void* ctx);
void __fastcall fn_1413D0AD0(void* inv, uint32_t* outRange);
void* __fastcall fn_1418049B0(void* outGuid, uint32_t bagIdx);
void* __fastcall fn_141485370(void* guid, uint64_t mask, const char* file, uint64_t line);
uint32_t* __fastcall fn_14126C360(void* player);
void* __fastcall fn_14139B4B0(void* coll, uint32_t idx);
void* __fastcall fn_140885B80(void* db2, uint32_t id, void* unused, uint32_t* outFound);
void __fastcall fn_1407E5860(void* rec);
void __fastcall fn_1407E5A60(void* rec);
void __fastcall fn_1409A6250(void* buf, const uint32_t* idPtr);
uint8_t* __fastcall fn_1409AB0E0(void* buf);
int32_t __fastcall fn_141265F20(void* player, const uint32_t* idPtr, uint32_t* outErr);
uint8_t __fastcall fn_1424A0830(void* a, uint32_t aType, void* b, uint32_t bType, uint32_t* outFlag);
void __fastcall fn_14058F490(void* L, int idx);
void __fastcall fn_1405907F0(void* L, double val);
void __fastcall fn_140590BB0(void* L, int idx);
void __fastcall fn_1409A6340(void* cache);

extern void* g_invSlotNamesDb2;
extern void* g_itemSparseDb2;
extern void* g_itemDb2;
extern void* g_itemAppearsVtbl;
extern uint64_t g_voidStorageGuid[2];
}

// 0x1417ABD20 (1804B) - LuaGetInventoryItemsForSlot
int32_t __fastcall LuaGetInventoryItemsForSlot(void* L) {
    uint32_t slot = 0;
    if (fn_140590100(L, 1)) {
        slot = static_cast<uint32_t>(static_cast<int32_t>(fn_1405915C0(L, 1) - 1.0));
        if (slot > 18u) {
            return 0;
        }
    } else if (fn_140590130(L, 1)) {
        const char* name = fn_140591520(L, 1, nullptr);
        if (!g_invSlotNamesDb2) {
            fn_140592120(L, "Usage: GetInventoryItemsForSlot(slot, returnTable, [\"transmogrify\"])");
            return 0;
        }
        uint32_t tmp = 0;
        struct Db2It {
            uint32_t idx;
            uint32_t pad;
            void* table;
        } it = {0xFFFFFFFEu, 0, g_invSlotNamesDb2};
        it.idx = *fn_1408830F0(g_invSlotNamesDb2, &tmp);
        bool foundSlot = false;
        while (it.idx != 0xFFFFFFFEu) {
            void** vtbl = *reinterpret_cast<void***>(it.table);
            using GetRecFn = int32_t* (__fastcall*)(void*, Db2It*);
            using NextFn = void (__fastcall*)(void*, Db2It*);
            int32_t* rec = reinterpret_cast<GetRecFn>(vtbl[11])(it.table, &it);
            const char* s = (*rec) ? (reinterpret_cast<const char*>(rec) + *rec) : "";
            if (::_stricmp(s, name) == 0) {
                slot = fn_1415CFCD0(rec + 1);
                foundSlot = (slot != 0);
                break;
            }
            reinterpret_cast<NextFn>(vtbl[10])(it.table, &it);
        }
        if (!foundSlot) {
            fn_140592120(L, "Usage: GetInventoryItemsForSlot(slot, returnTable, [\"transmogrify\"])");
            return 0;
        }
    } else {
        fn_140592120(L, "Usage: GetInventoryItemsForSlot(slot, returnTable, [\"transmogrify\"])");
        return 0;
    }

    if (fn_1405916D0(L, 2) != 5) {
        fn_140592120(L, "Usage: GetInventoryItemsForSlot(slot, returnTable, [\"transmogrify\"])");
        return 0;
    }
    fn_1405908F0(L, 2);

    uint8_t isTransmog = 0;
    if (fn_140590130(L, 3)) {
        const char* mode = fn_140591520(L, 3, nullptr);
        if (::_stricmp(mode, "transmogrify") == 0) {
            isTransmog = 1;
        }
    }

    uint8_t* player = fn_1412696F0(nullptr, nullptr);
    if (!player) {
        return 0;
    }
    uint8_t* inv = player + 167904;

    struct ItemCtx {
        void* vtbl;
        uint32_t itemId;
        uint32_t pad;
        void* itemRec;
        void* sparseRec;
    } ctx = {&g_itemAppearsVtbl, 0, 0, nullptr, nullptr};

    uint8_t* targetItem = nullptr;
    uint32_t dummy = 0;
    if (isTransmog) {
        targetItem = fn_1413D1030(inv, slot);
        if (!targetItem) {
            return 0;
        }
        void* irec = fn_14132F2C0(targetItem);
        if (!irec) {
            return 0;
        }
        ctx.itemId = *reinterpret_cast<const uint32_t*>(*reinterpret_cast<const uint8_t* const*>(targetItem + 16) + 16);
        ctx.itemRec = irec;
        ctx.sparseRec = WowClientDB2_GetRecord(&g_itemSparseDb2, ctx.itemId, nullptr, &dummy);
    }

    uint8_t slotCache[48] = {};
    fn_1409A5DD0(slotCache, ctx.itemId, 0);

    for (int i = 0; i <= 18; ++i) {
        void* item = fn_1413D10C0(inv, static_cast<uint32_t>(i));
        if (item) {
            fn_1417AD190(L, item, static_cast<uint32_t>(i + 0x100000), slot, isTransmog, targetItem, &ctx);
        }
    }

    uint32_t bankBase = 0x300000u;
    uint32_t range[2] = {};
    fn_1413D0AD0(inv, range);
    for (uint32_t i = range[0]; i != range[1]; ++i) {
        void* item = fn_1413D10C0(inv, i);
        if (item) {
            fn_1417AD190(L, item, i + 3145705u, slot, isTransmog, targetItem, &ctx);
        }
    }

    const char* srcFile = "Classic\\Source\\Ui\\PaperDollInfoFrame.cpp";
    for (uint32_t b = 0; b < 4; ++b) {
        uint8_t guidBuf[16];
        void* bag = fn_141485370(fn_1418049B0(guidBuf, b), 4, srcFile, 1162);
        if (bag) {
            uint32_t bagBase = ((b + 1u) << 8) | 0x300000u;
            bankBase = bagBase;
            using GetBagInvFn = int32_t* (__fastcall*)(void*);
            int32_t* bagInv = reinterpret_cast<GetBagInvFn>((*reinterpret_cast<void***>(bag))[106])(bag);
            for (int32_t s = 0; s <= *bagInv; ++s) {
                void* item = fn_1413D10C0(bagInv, static_cast<uint32_t>(s));
                if (item) {
                    fn_1417AD190(L, item, static_cast<uint32_t>(s) + bagBase, slot, isTransmog, targetItem, &ctx);
                }
            }
        }
    }

    for (int j = 94; j <= 125; ++j) {
        void* item = fn_1413D10C0(inv, static_cast<uint32_t>(j));
        if (item) {
            fn_1417AD190(L, item, static_cast<uint32_t>(j) + bankBase, slot, isTransmog, targetItem, &ctx);
        }
    }

    if ((g_voidStorageGuid[1] >> 58) != 0 || isTransmog) {
        for (int k = 47; k <= 70; ++k) {
            void* item = fn_1413D10C0(inv, static_cast<uint32_t>(k));
            if (item) {
                fn_1417AD190(L, item, static_cast<uint32_t>(k + 0x400000), slot, isTransmog, targetItem, &ctx);
            }
        }
        for (uint32_t b = 4; b < 10; ++b) {
            uint8_t guidBuf[16];
            void* bag = fn_141485370(fn_1418049B0(guidBuf, b), 4, srcFile, 1197);
            if (bag) {
                uint32_t bagBase = ((b - 3u) | 0x6000u) << 8;
                using GetBagInvFn = int32_t* (__fastcall*)(void*);
                int32_t* bagInv = reinterpret_cast<GetBagInvFn>((*reinterpret_cast<void***>(bag))[106])(bag);
                for (int32_t s = 0; s <= *bagInv; ++s) {
                    void* item = fn_1413D10C0(bagInv, static_cast<uint32_t>(s));
                    if (item) {
                        fn_1417AD190(L, item, static_cast<uint32_t>(s) + bagBase, slot, isTransmog, targetItem, &ctx);
                    }
                }
            }
        }
        if (isTransmog) {
            uint32_t* vs = fn_14126C360(player);
            if (vs && (*vs - 2u) <= 2u) {
                for (uint32_t m = 0; m < 160u; ++m) {
                    uint8_t* vsItem = static_cast<uint8_t*>(fn_14139B4B0(vs, m));
                    if (!vsItem) {
                        continue;
                    }
                    const uint32_t* itemIdPtr = reinterpret_cast<const uint32_t*>(vsItem + 88);
                    void* rec = fn_140885B80(&g_itemDb2, *itemIdPtr, nullptr, &dummy);
                    if (!rec) {
                        continue;
                    }
                    fn_1407E5860(rec);
                    uint8_t tmpInfo[128] = {};
                    fn_1409A6250(tmpInfo, itemIdPtr);
                    uint8_t* irec = fn_1409AB0E0(tmpInfo);
                    ItemCtx vsCtx = {
                        &g_itemAppearsVtbl, *itemIdPtr, 0, irec,
                        irec ? WowClientDB2_GetRecord(&g_itemSparseDb2, *itemIdPtr, nullptr, &dummy) : nullptr
                    };
                    uint8_t vsCache[48] = {};
                    fn_1409A5DD0(vsCache, *itemIdPtr, 0);
                    uint32_t errCode = 1050;
                    if (fn_141265F20(player, itemIdPtr, &errCode)) {
                        uint32_t flag = 0;
                        uint32_t targetSub = *reinterpret_cast<const uint32_t*>(*reinterpret_cast<const uint8_t* const*>(targetItem + 392) + 92);
                        if (fn_1424A0830(&vsCtx, *reinterpret_cast<const uint32_t*>(irec + 388), &ctx, targetSub, &flag)) {
                            fn_14058F490(L, 2);
                            fn_1405907F0(L, static_cast<double>(m | 0x200000u));
                            fn_1405907F0(L, static_cast<double>(*itemIdPtr));
                            fn_140590BB0(L, -3);
                        }
                    }
                    fn_1409A6340(vsCache);
                    fn_1407E5A60(rec);
                }
            }
        }
    }

    fn_1409A6340(slotCache);
    return 1;
}
