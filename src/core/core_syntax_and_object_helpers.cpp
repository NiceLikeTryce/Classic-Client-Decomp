#include "wow/core.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

struct LuaOneParamCtx {
    std::uint8_t pad00[0x08];
    const char* moduleName;
    const char* const* funcNamePtr;
};

struct UnitGuidInfo {
    std::uint8_t pad00[0x33C];
    std::uint64_t guidLow;
    std::uint64_t guidHigh;
};

struct UnitExtraStats {
    std::uint8_t pad00[0x38];
    std::uint32_t entryId;
    std::uint8_t pad3C[0x0A];
    std::uint8_t factionFlag;
};

struct UnitStateObj {
    std::uint8_t pad00[0x10];
    const std::uint64_t* idGuid;
    std::uint8_t pad18[0x08];
    std::uint8_t typeIndex;
    std::uint8_t pad21[0x167];
    UnitGuidInfo* info;
    std::uint8_t pad190[0xE810];
    UnitExtraStats* extra;
};

struct UnitFlagEntry {
    std::uint32_t flags;
    std::uint32_t entryId;
    std::uint8_t pad08[0x7C];
};
static_assert(sizeof(UnitFlagEntry) == 0x84, "UnitFlagEntry size");

struct TriggerMaskDst {
    std::uint8_t pad00[0xB4];
    std::uint32_t mask;
};

struct TriggerListDef {
    std::uint8_t pad00[0xE8];
    const std::uint16_t* ids;
    std::uint8_t padF0[0x98];
    std::uint32_t count;
};

struct TriggerOwner {
    std::uint8_t pad00[0x18];
    std::uint8_t* auxBase;
    std::uint8_t pad20[0x18];
    void* registry;
};

struct RenderActionReq {
    std::uint8_t pad00[0x20];
    std::uint32_t id;
    std::uint8_t pad24[0x04];
    std::uint64_t handle;
    std::uint8_t pad30[0x10];
    std::uint32_t param40;
    std::uint8_t pos44[0x10];
    std::uint8_t pad54[0x0C];
    std::uint64_t arg60;
    std::uint64_t arg68;
};

struct RenderActionPos {
    std::uint64_t lo;
    std::uint64_t hi;
    std::uint64_t zAndW;
    std::uint32_t extra;
};

struct NamedPacketRecord {
    std::uint8_t pad00[0x20];
    std::uint8_t guid[0x10];
    std::uint8_t flag30;
    std::uint8_t pad31[3];
    std::uint32_t val34;
    std::uint32_t val38;
    std::uint32_t strLen;
    char text[64];
};

struct VisibilityChildNode {
    std::uint8_t pad00[0x200];
    VisibilityChildNode* next;
};

struct VisibilityOwner {
    std::uint8_t pad00[0x08];
    std::uint8_t guid[0x10];
    std::uint8_t pad18[0x08];
    void* primaryChild;
    std::uint32_t flags;
    std::uint8_t pad2C[0x84];
    VisibilityChildNode* childList;
};

struct ByteSpanView {
    const std::uint8_t* data;
    std::size_t length;
};

struct Record328Elem {
    std::uint8_t pad00[0x08];
    const void* vtable;
    std::uint8_t pad10[0x08];
    void* buffer;
    std::uint8_t pad20[0x08];
    std::int64_t capAndFlag;
    std::uint8_t pad30[0x118];
};
static_assert(sizeof(Record328Elem) == 0x148, "Record328Elem size");

struct Record328Array {
    std::uint32_t count;
    std::uint32_t pad04;
    Record328Elem* data;
};

struct FlaggedSlotItem {
    std::int32_t id;
    std::uint32_t bitIndex;
    std::uint8_t active;
};

struct StateTableEntry {
    void (*fnInit)(void* self, void* ctx);
    void (*fnUpdate)(void* buf, void* self, void* ctx, std::int32_t maxLen, std::int32_t extra);
    std::uint8_t pad10[0x10];
};
static_assert(sizeof(StateTableEntry) == 0x20, "StateTableEntry size");

struct StateTableOwner {
    std::uint8_t pad00[0xB0];
    std::uint8_t buffer[0xB0];
    std::int32_t currentState;
    std::int32_t targetState;
};

struct CallbackObjVtable {
    std::uint8_t pad00[0x18];
    void (*invoke)(void* self);
};

struct GlobalCallbackObj {
    std::uint8_t pad00[0x28];
    const CallbackObjVtable* vtable;
};

struct GlobalCallbackMgr {
    std::uint8_t pad00[0xEC0];
    void (*fallback)(GlobalCallbackObj* obj);
};

struct ValueTypeVtable {
    float (*compute)(void* self);
    void (*prepare)(void* self);
};

struct ValueTypeObj {
    const ValueTypeVtable* vtable;
    float value;
    std::uint8_t pad0C[0x04];
    std::int32_t primaryType;
    std::uint8_t pad14[0x134];
    std::int32_t overrideType;
};

struct TransformOut28 {
    std::uint8_t mat[0x10];
    std::uint32_t flagsA;
    std::uint32_t flagsB;
    float scale;
};

} // namespace wow

extern "C" {
void SMemFree_14020BD90(void* ptr, const char* file, std::int32_t line, std::int32_t flags); // 0x14020BD90
std::int32_t Lua_GetTop_14058FE00(void* L); // 0x14058FE00
std::int32_t Lua_CheckStack_14058F490(void* L, std::int32_t extra); // 0x14058F490
void Lua_PushFString_1405906B0(void* L, const char* fmt, ...); // 0x1405906B0
void Lua_Error_14058F7F0(void* L); // 0x14058F7F0
void Lua_PushBoolean_140590540(void* L, std::int32_t val); // 0x140590540
std::int32_t Lua_Type_1405916D0(void* L, std::int32_t idx); // 0x1405916D0
std::int32_t LuaArg_ReadItem_14143FFD0(void* L, std::int32_t idx, void** outObj); // 0x14143FFD0
void* LuaArg_GetItemTypeInfo_141472360(); // 0x141472360
const char* TypeInfo_GetName_1402DB5C0(const void* info); // 0x1402DB5C0
void LuaArg_PushResult_1414388F0(void* L, std::int32_t res); // 0x1414388F0
void LuaCtx_Prepare_14143A2F0(void* ctx); // 0x14143A2F0
void* LuaCtx_GetHandler_141439870(void* ctx); // 0x141439870
std::int32_t LuaCtx_HandleTable_141438800(void* handler, void* L, std::int32_t idx, void* ctx); // 0x141438800
void Msg_LookupById_1411C8960(const void* table, std::int32_t id, std::int32_t maxLen, char* outBuf); // 0x1411C8960
void Msg_LookupDefault_1411C88C0(std::int32_t id, std::int32_t maxLen, char* outBuf, std::int32_t opt); // 0x1411C88C0
void Msg_FormatBuf_140209830(const char* fmt, std::int32_t arg, char* outBuf); // 0x140209830
void Msg_Output_1411C9740(const char* text, char* dst, std::int32_t maxLen); // 0x1411C9740
wow::UnitStateObj* Unit_ResolveFromLua_1412696F0(void* L); // 0x1412696F0
void Unit_NotifyGuidMatch_1412F95A0(wow::UnitStateObj* unit); // 0x1412F95A0
void Unit_SetFactionState_140963600(void* dst, std::int32_t key, std::int32_t mode, std::int32_t zero); // 0x140963600
std::uint32_t TriggerReg_GetMask_141AA6190(void* reg); // 0x141AA6190
void* TriggerReg_GetEntry_141AA5F00(void* reg, const void* ctx, std::uint16_t id); // 0x141AA5F00
const void* Trigger_Eval_141B30630(void* entry, std::uint8_t* scratch, const void* aux); // 0x141B30630
std::int32_t TriggerOwner_Accept_141B70D60(wow::TriggerOwner* owner, const void* result); // 0x141B70D60
std::uint8_t Trigger_CanRun_141B31CA0(void* entry); // 0x141B31CA0
void Trigger_Run_141B34490(void* entry); // 0x141B34490
std::uint32_t Db2Owner_GetId_141244840(const void* obj); // 0x141244840
void* Db2_GetRecord_1408644B0(void* db, std::int32_t id, std::int32_t flags, void* outHandle); // 0x1408644B0
std::uint32_t Db2_ReadMaskedU32_1412018C0(const std::uint8_t* ptr); // 0x1412018C0
void TypeReg_SetFlag_1413F31B0(const char* name, std::uint8_t hasFlag, std::uint8_t one); // 0x1413F31B0
std::uint8_t Db2Owner_NeedsSync_14124A170(const void* obj); // 0x14124A170
void Db2Owner_OnSync_141A108F0(); // 0x141A108F0
void Db2Owner_Finish_141405B20(const void* obj); // 0x141405B20
void RenderPos_Init_141C465E0(wow::RenderActionPos* pos); // 0x141C465E0
void RenderPos_Convert_141C47A00(std::uint32_t* outKey, const void* srcPos); // 0x141C47A00
void RenderPos_Apply_141C476B0(std::uint32_t key, wow::RenderActionPos* pos); // 0x141C476B0
void RenderAction_Submit_14162FCC0(std::uint32_t id, std::uint64_t handle, std::uint32_t p40, const wow::RenderActionPos* pos, std::uint64_t a60, std::uint64_t a68, std::uint8_t flag); // 0x14162FCC0
void RenderAction_Flush_141864F10(); // 0x141864F10
void DataStore_ReadGuid_1402AB370(void* ds, void* outGuid); // 0x1402AB370
void DataStore_ReadU8_1405B9080(void* ds, std::uint8_t* outVal); // 0x1405B9080
void DataStore_ReadU32_1405B9120(void* ds, std::uint32_t* outVal); // 0x1405B9120
void DataStore_GetBytes_1405B97B0(void* ds, void* dst, std::uint32_t count); // 0x1405B97B0
void* Vis_GetMgr_1416B5320(); // 0x1416B5320
void* VisMgr_Find_1416B5070(void* mgr, const void* guid, std::int32_t flags); // 0x1416B5070
void VisFallback_Add_1409C5E50(void* table, const void* guid); // 0x1409C5E50
void VisChild_SetHidden_141338D00(void* child, std::uint32_t hidden); // 0x141338D00
void VisNode_SetHidden_141349100(wow::VisibilityChildNode* node, std::uint32_t hidden); // 0x141349100
void Effect_Trigger_14184F480(void* ctx, std::uint64_t target, std::uint32_t effectId, float minVal, float maxVal); // 0x14184F480
void Effect_InitSystem_1409AE730(); // 0x1409AE730
void Effect_RebuildBitmap_141852990(); // 0x141852990
void Memset_140500610(void* dst, std::int32_t val, std::size_t size); // 0x140500610
void Crt_Qsort_14051DFD0(void* base, std::size_t count, std::size_t elemSize, int (*cmp)(const void*, const void*)); // 0x14051DFD0
void StrideVec_Reserve_140238210(void* vec, std::uint32_t count); // 0x140238210
void StrideVec_Update_141592F10(void* base, std::uint32_t index, std::uint32_t stride, void* data); // 0x141592F10
std::int32_t Mode_Query_1408A9180(); // 0x1408A9180
void Mode_OnChanged_141041C50(); // 0x141041C50
std::int32_t StateTable_Resolve_1420FF8F0(std::int32_t state); // 0x1420FF8F0
wow::GlobalCallbackObj* GlobalCb_Get_140952F90(); // 0x140952F90
std::uint8_t GlobalCb_IsLocal_1408FE760(wow::GlobalCallbackObj* obj); // 0x1408FE760
std::uint8_t ScaledParam_Check_1411AC4B0(void* obj, std::int32_t a, std::int32_t b, std::int32_t id, float val); // 0x1411AC4B0
void ScaledParam_Apply1C_141190E00(void* obj, float val); // 0x141190E00
void ScaledParam_Apply1D_141190B30(void* obj, float val); // 0x141190B30
void FlagByte_Read_1408FEE80(void* obj, std::uint32_t* outVal); // 0x1408FEE80
void FlagByte_Write_1408FF560(void* obj, const std::uint32_t* val); // 0x1408FF560
std::int32_t Mismatch_Query_141A4E850(void* a, void* b); // 0x141A4E850
void Mismatch_Log_14020D730(void* ctx); // 0x14020D730
void Mismatch_Report_141A52BC0(); // 0x141A52BC0
void StrBuf_Reserve5_140292830(void* buf, std::int32_t tag); // 0x140292830
void StrBuf_Append_14250E950(void* buf, const char* s, std::uint32_t len); // 0x14250E950
void StrBuf_Finalize_14250E3E0(void* buf); // 0x14250E3E0

extern const char g_errExpected1_1427D1DF0[];         // 0x1427D1DF0
extern const char g_errParam1Type_1427D1D70[];        // 0x1427D1D70
extern std::uint32_t g_unitFlagCount_1431F2590;       // 0x1431F2590
extern wow::UnitFlagEntry g_unitFlags_1431F2610[];    // 0x1431F2610
extern const std::uint32_t g_unitTypeBits_1427BDFC0[];// 0x1427BDFC0
extern std::uint8_t g_db2TypeFlags_142CCA390[];       // 0x142CCA390
extern std::uint8_t g_cachedRenderByte_142BB6990;     // 0x142BB6990
extern std::uint8_t g_visFallback_142D25320[];        // 0x142D25320
extern const char g_lineBreak_1425E2D0C[];            // 0x1425E2D0C
extern const void* g_rec328Vtbl_1427C5D30;            // 0x1427C5D30
extern const char g_tagRec328Str_142C20818[];         // 0x142C20818
extern const char g_tagRec328Arr_142C295F0[];         // 0x142C295F0
extern std::uint32_t g_effectReady_1431DF714;         // 0x1431DF714
extern float g_effectScale_142BBD62C;                 // 0x142BBD62C
extern std::uint32_t g_effectBitCount_142BBD758;      // 0x142BBD758
extern std::uint8_t g_effectInlineBits_142BBD750[];   // 0x142BBD750
extern std::uint8_t g_effectHeapFlag_142BBD75D;       // 0x142BBD75D
extern std::uint32_t g_slotActiveCount_1431AE870;     // 0x1431AE870
extern std::uint32_t g_slotEnabledMask_1431AE58C;     // 0x1431AE58C
extern wow::FlaggedSlotItem** g_flaggedSlots_1431AEB38; // 0x1431AEB38
extern std::size_t g_flaggedSlotCount_1431AEB40;      // 0x1431AEB40
extern int FlaggedSlot_Cmp_1416DD960(const void*, const void*); // 0x1416DD960
extern std::int32_t g_remappedMode_143172944;         // 0x143172944
extern const wow::StateTableEntry g_stateTable_142907480[]; // 0x142907480
extern wow::GlobalCallbackMgr* g_globalCbMgr_142D1F320; // 0x142D1F320
}

namespace wow {

// 0x1414453D0 (233B)
std::int32_t ValidateLuaOneParamSyntax(void* L, const LuaOneParamCtx* ctx, std::int32_t (*callback)(void*)) noexcept {
    if (Lua_GetTop_14058FE00(L) != 1) {
        Lua_CheckStack_14058F490(L, 1);
        Lua_PushFString_1405906B0(L, g_errExpected1_1427D1DF0, ctx->funcNamePtr[1], ctx->moduleName);
        Lua_Error_14058F7F0(L);
        return 0;
    }
    void* arg0 = nullptr;
    if (LuaArg_ReadItem_14143FFD0(L, 1, &arg0) == 0) {
        Lua_CheckStack_14058F490(L, 1);
        Lua_PushFString_1405906B0(
            L, g_errParam1Type_1427D1D70, ctx->funcNamePtr[1], ctx->moduleName,
            TypeInfo_GetName_1402DB5C0(LuaArg_GetItemTypeInfo_141472360()));
        Lua_Error_14058F7F0(L);
        return 0;
    }
    LuaArg_PushResult_1414388F0(L, callback(arg0));
    return 1;
}

// 0x141440530 (116B)
std::int32_t CheckLuaTableArgAndDispatch(void* L, std::int32_t idx, void* ctx) noexcept {
    LuaCtx_Prepare_14143A2F0(ctx);
    if (Lua_GetTop_14058FE00(L) < idx || Lua_Type_1405916D0(L, idx) != 5) {
        return 0;
    }
    return LuaCtx_HandleTable_141438800(LuaCtx_GetHandler_141439870(ctx), L, idx, ctx);
}

// 0x1402086B0 (141B)
void FormatIndexedMessageToBuf(char* dst, std::int32_t maxLen, std::int32_t msgId, std::int32_t fmtArg, const void* table) noexcept {
    char fmtBuf[512]{};
    char outBuf[512]{};
    if (table != nullptr) {
        Msg_LookupById_1411C8960(table, msgId, 0x40, fmtBuf);
    } else {
        Msg_LookupDefault_1411C88C0(msgId, 0x40, fmtBuf, 0);
    }
    Msg_FormatBuf_140209830(fmtBuf, fmtArg, outBuf);
    Msg_Output_1411C9740(outBuf, dst, maxLen);
}

// 0x14190A6F0 (205B)
std::int32_t PushUnitFlagBitToLua(void* L) noexcept {
    UnitStateObj* unit = Unit_ResolveFromLua_1412696F0(L);
    if (unit == nullptr) {
        Lua_PushBoolean_140590540(L, 0);
        return 1;
    }
    const std::uint64_t high = *reinterpret_cast<const std::uint64_t*>(reinterpret_cast<const std::uint8_t*>(unit->info) + 0x344);
    if (((high >> 58) & 0xFFu) == 0) {
        Lua_PushBoolean_140590540(L, 0);
        return 1;
    }
    const std::uint32_t entryId = unit->extra->entryId;
    std::uint32_t flags = 0;
    for (std::uint32_t i = 0; i < g_unitFlagCount_1431F2590; ++i) {
        if (g_unitFlags_1431F2610[i].entryId == entryId) {
            flags = g_unitFlags_1431F2610[i].flags;
            break;
        }
    }
    Lua_PushBoolean_140590540(L, static_cast<std::int32_t>(flags & 0x80u));
    return 1;
}

// 0x141919A90 (108B)
std::int32_t MatchUnitTypeGuidAndNotify(UnitStateObj* unit, const std::uint64_t* targetGuid) noexcept {
    if (((unit->idGuid[1] >> 58) & 0xFFu) == 2u && ((g_unitTypeBits_1427BDFC0[unit->typeIndex] >> 4) & 1u) != 0) {
        if (targetGuid[0] == unit->info->guidLow && targetGuid[1] == unit->info->guidHigh) {
            Unit_NotifyGuidMatch_1412F95A0(unit);
        }
    }
    return 1;
}

// 0x1412CB350 (89B)
void DispatchUnitFactionState(const UnitStateObj* unit, void* dst, std::int32_t key) noexcept {
    std::uint8_t flag = 0;
    if (((g_unitTypeBits_1427BDFC0[unit->typeIndex] >> 5) & 1u) != 0) {
        flag = unit->extra->factionFlag;
    } else {
        flag = reinterpret_cast<const std::uint8_t*>(unit->info)[0xB7];
    }
    Unit_SetFactionState_140963600(dst, key, (flag == 1) ? 3 : 2, 0);
}

// 0x141B7CC20 (192B)
void RunAreaTriggerEntryCallbacks(TriggerOwner* owner, const void* ctx, TriggerMaskDst* dst, const TriggerListDef* list) noexcept {
    dst->mask &= TriggerReg_GetMask_141AA6190(owner->registry);
    for (std::uint32_t i = 0; i < list->count; ++i) {
        void* entry = TriggerReg_GetEntry_141AA5F00(owner->registry, ctx, list->ids[i]);
        if (entry == nullptr) {
            continue;
        }
        std::uint8_t scratch[32]{};
        if (TriggerOwner_Accept_141B70D60(owner, Trigger_Eval_141B30630(entry, scratch, owner->auxBase + 0x290)) == 0 &&
            Trigger_CanRun_141B31CA0(entry) != 0) {
            Trigger_Run_141B34490(entry);
        }
    }
}

// 0x14124D408 (189B)
void SyncDb2FlagToTypeRegistry(const void* obj) noexcept {
    const std::uint32_t id = Db2Owner_GetId_141244840(obj);
    void* handle = nullptr;
    const std::uint8_t* rec = static_cast<const std::uint8_t*>(
        Db2_GetRecord_1408644B0(g_db2TypeFlags_142CCA390, static_cast<std::int32_t>(id), 0, &handle));
    const char* name = TypeInfo_GetName_1402DB5C0(obj);
    const std::uint8_t flag = (rec != nullptr && (Db2_ReadMaskedU32_1412018C0(rec + 0x0C) & 0x10u) != 0) ? 1 : 0;
    TypeReg_SetFlag_1413F31B0(name, flag, 1);
    if (Db2Owner_NeedsSync_14124A170(obj) != 0) {
        Db2Owner_OnSync_141A108F0();
    }
    Db2Owner_Finish_141405B20(obj);
}

// 0x14162D881 (143B)
void BuildAndSubmitRenderAction(const RenderActionReq* req) noexcept {
    RenderActionPos pos{};
    std::uint32_t key = 0;
    RenderPos_Init_141C465E0(&pos);
    RenderPos_Convert_141C47A00(&key, req->pos44);
    RenderPos_Apply_141C476B0(key, &pos);
    RenderAction_Submit_14162FCC0(req->id, req->handle, req->param40, &pos, req->arg60, req->arg68, 1);
    RenderAction_Flush_141864F10();
}

// 0x14162D910 (28B)
void UpdateCachedRenderByte(const std::uint8_t* src) noexcept {
    const std::uint8_t v = src[0x20];
    if (v != g_cachedRenderByte_142BB6990) {
        g_cachedRenderByte_142BB6990 = v;
    }
}

// 0x140BD5D65 (168B)
void DeserializeNamedPacketRecord(NamedPacketRecord* rec, void* ds) noexcept {
    DataStore_ReadGuid_1402AB370(ds, rec->guid);
    std::uint8_t b = 0;
    DataStore_ReadU8_1405B9080(ds, &b);
    rec->flag30 = b;
    std::uint32_t v = 0;
    DataStore_ReadU32_1405B9120(ds, &v);
    rec->val34 = v;
    v = 0;
    DataStore_ReadU32_1405B9120(ds, &v);
    rec->val38 = v;
    b = 0;
    DataStore_ReadU8_1405B9080(ds, &b);
    const std::uint32_t len = static_cast<std::uint32_t>(b) >> 1;
    rec->strLen = len;
    DataStore_GetBytes_1405B97B0(ds, rec->text, len);
    rec->text[len] = '\0';
}

// 0x1412A1B75 (156B)
void UpdateObjectVisibilityFlags(VisibilityOwner* owner) noexcept {
    const std::uint32_t hidden = ((owner->flags & 0x1800u) == 0) ? 1u : 0u;
    if (hidden == 0) {
        void* mgr = Vis_GetMgr_1416B5320();
        if (mgr == nullptr || VisMgr_Find_1416B5070(mgr, owner->guid, 0) == nullptr) {
            VisFallback_Add_1409C5E50(g_visFallback_142D25320, owner->guid);
        }
    }
    if (owner->primaryChild != nullptr) {
        VisChild_SetHidden_141338D00(owner->primaryChild, hidden);
    }
    for (VisibilityChildNode* node = owner->childList; node != nullptr; ) {
        VisibilityChildNode* next = node->next;
        VisNode_SetHidden_141349100(node, hidden);
        node = next;
    }
}

// 0x14038CF70 (175B)
ByteSpanView* FindLineBreakInSpan(ByteSpanView* outView, const ByteSpanView* src) noexcept {
    std::size_t pos = ~std::size_t{0};
    if (g_lineBreak_1425E2D0C[0] == '\0') {
        pos = 0;
    } else {
        for (std::size_t start = 0; start + 2 <= src->length; ++start) {
            const std::size_t matchLen = start + 2;
            std::size_t i = 0;
            while (i < matchLen && src->data[start + i] == static_cast<std::uint8_t>(g_lineBreak_1425E2D0C[i])) {
                ++i;
            }
            if (i == matchLen) {
                pos = start;
                break;
            }
        }
    }
    const std::size_t clamped = (pos < src->length) ? pos : src->length;
    outView->data = src->data;
    outView->length = clamped;
    return outView;
}

// 0x141302BB0 (166B)
void DestroyRecord328Array(Record328Array* arr) noexcept {
    for (std::uint32_t i = 0; i < arr->count; ++i) {
        Record328Elem* elem = &arr->data[i];
        elem->vtable = &g_rec328Vtbl_1427C5D30;
        if (elem->capAndFlag >= 0) {
            SMemFree_14020BD90(elem->buffer, g_tagRec328Str_142C20818, -6, 0);
            elem->buffer = nullptr;
        }
    }
    if (arr->data != nullptr) {
        SMemFree_14020BD90(arr->data, g_tagRec328Arr_142C295F0, -2, 0);
    }
}

// 0x141850D10 (57B)
void TriggerScaledEffect12B9(void* ctx, const std::uint64_t* targetPtr, float value) noexcept {
    const std::uint32_t effectId = (value > 0.0f) ? 0x12BAu : 0x12B9u;
    Effect_Trigger_14184F480(ctx, *targetPtr, effectId, 0.0f, 1.0f);
}

// 0x141850D50 (106B)
void ResetEffectBitmapAndNotify() noexcept {
    g_effectReady_1431DF714 = 1;
    Effect_InitSystem_1409AE730();
    g_effectScale_142BBD62C = 10.0f;
    const std::uint32_t bitCount = g_effectBitCount_142BBD758;
    const std::uint32_t rounded = bitCount + 7u;
    const std::uint32_t byteCount = (rounded < bitCount) ? ((bitCount >> 3) + 1u) : (rounded >> 3);
    void* buf = (g_effectHeapFlag_142BBD75D != 0)
        ? *reinterpret_cast<void* const*>(g_effectInlineBits_142BBD750)
        : static_cast<void*>(g_effectInlineBits_142BBD750);
    Memset_140500610(buf, 0, byteCount);
    Effect_RebuildBitmap_141852990();
}

// 0x1416DEBD0 (141B)
void RefreshFlaggedSlotsAndSort() noexcept {
    g_slotActiveCount_1431AE870 = 0;
    for (std::size_t i = 0; i < g_flaggedSlotCount_1431AEB40; ++i) {
        FlaggedSlotItem* item = g_flaggedSlots_1431AEB38[i];
        if (item->id != -1) {
            item->active = ((g_slotEnabledMask_1431AE58C >> (item->bitIndex & 31u)) & 1u) != 0 ? 1 : 0;
        }
        if (g_flaggedSlots_1431AEB38[i]->active == 0) {
            ++g_slotActiveCount_1431AE870;
        }
    }
    Crt_Qsort_14051DFD0(g_flaggedSlots_1431AEB38, g_flaggedSlotCount_1431AEB40, sizeof(FlaggedSlotItem*), FlaggedSlot_Cmp_1416DD960);
}

// 0x141591B40 (100B)
void ReserveThirdStrideAndUpdate(std::uint8_t* obj, void* data, std::uint32_t total) noexcept {
    const std::uint32_t count = total / 3u;
    StrideVec_Reserve_140238210(obj + 0x150, count);
    const std::uint32_t base = (count != 0) ? 4u : 0u;
    StrideVec_Update_141592F10(obj + 0x10, (count - 1u) * 3u + base, 12, data);
}

// 0x1415F40A0 (93B)
void SyncRemappedModeState() noexcept {
    const std::int32_t prev = g_remappedMode_143172944;
    std::int32_t next = prev;
    switch (Mode_Query_1408A9180()) {
        case 0: next = 3; break;
        case 1: next = 2; break;
        case 2: next = 1; break;
        case 3: next = 0; break;
        default: break;
    }
    g_remappedMode_143172944 = next;
    if (prev != next) {
        Mode_OnChanged_141041C50();
    }
}

// 0x142101010 (109B)
void DispatchStateTableCallbacks(StateTableOwner* owner, void* ctx) noexcept {
    const std::int32_t state = StateTable_Resolve_1420FF8F0(owner->targetState);
    owner->currentState = state;
    const StateTableEntry& entry = g_stateTable_142907480[state];
    entry.fnInit(owner, ctx);
    entry.fnUpdate(owner->buffer, owner, ctx, 0x80, 10);
}

// 0x140952C80 (77B)
std::int32_t InvokeGlobalOrMemberCallback() noexcept {
    GlobalCallbackObj* obj = GlobalCb_Get_140952F90();
    if (GlobalCb_IsLocal_1408FE760(obj) == 0) {
        if (g_globalCbMgr_142D1F320->fallback != nullptr) {
            g_globalCbMgr_142D1F320->fallback(obj);
        }
        return 0;
    }
    obj->vtable->invoke(&obj->vtable);
    return 0;
}

// 0x1411A7160 (70B)
void ApplyScaledParam1C(void* obj, std::int32_t a, std::int32_t b, float val) noexcept {
    if (ScaledParam_Check_1411AC4B0(obj, a, b, 0x1C, val) != 0) {
        ScaledParam_Apply1C_141190E00(obj, val);
    }
}

// 0x1411A5530 (70B)
void ApplyScaledParam1D(void* obj, std::int32_t a, std::int32_t b, float val) noexcept {
    if (ScaledParam_Check_1411AC4B0(obj, a, b, 0x1D, val) != 0) {
        ScaledParam_Apply1D_141190B30(obj, val);
    }
}

// 0x141593B60 (53B)
void UpdateValueIfTypeAbove3(ValueTypeObj* obj) noexcept {
    const std::int32_t t = (obj->overrideType != -1) ? obj->overrideType : obj->primaryType;
    if (static_cast<std::uint32_t>(t) > 3u) {
        obj->vtable->prepare(obj);
        obj->value = obj->vtable->compute(obj);
    }
}

// 0x1408E48A5 (67B)
void UpdateFlagByteIfUnlocked(std::uint8_t* obj, std::uint8_t flag) noexcept {
    if ((obj[0x213] & 1u) != 0) {
        return;
    }
    std::uint32_t val = 0;
    FlagByte_Read_1408FEE80(obj, &val);
    val = (val & 0x00FFFFFFu) | (static_cast<std::uint32_t>(flag) << 24);
    FlagByte_Write_1408FF560(obj, &val);
}

// 0x141A5DBF0 (67B)
std::uint8_t NotifyMismatchState(void* a, void* b, void* ctx, const void* ptr) noexcept {
    const bool eqOne = (Mismatch_Query_141A4E850(a, b) == 1);
    const bool hasPtr = (ptr != nullptr);
    if (hasPtr == eqOne) {
        Mismatch_Log_14020D730(ctx);
        Mismatch_Report_141A52BC0();
    }
    return 1;
}

// 0x1424B0FA0 (29B)
TransformOut28* PackTransformParams(TransformOut28* dst, const void* mat, std::uint32_t flagsA, std::uint32_t flagsB, float scale) noexcept {
    std::memcpy(dst->mat, mat, sizeof(dst->mat));
    dst->flagsA = flagsA;
    dst->flagsB = flagsB;
    dst->scale = scale;
    return dst;
}

// 0x14250BA10 (91B)
void AppendCStringWithTag5(std::uint8_t* owner, const char* str) noexcept {
    std::uint8_t* buf = owner + 0x30;
    const std::uint32_t len = static_cast<std::uint32_t>(std::strlen(str));
    StrBuf_Reserve5_140292830(buf, 5);
    StrBuf_Append_14250E950(buf, str, len);
    StrBuf_Finalize_14250E3E0(buf);
}

} // namespace wow
