#include "wow/core.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

struct PoolIntrusiveLink {
    PoolIntrusiveLink* next;
    std::uintptr_t prevTagged;
};

struct PoolCallbackVtable {
    void* dtor;
    void (*onRecycle)(void* self, const std::uint32_t* reason, void* const* nodePtr);
};

struct PoolNode {
    PoolIntrusiveLink primary;
    std::uint8_t pad10[0x24];
    std::uint32_t notifyFlag;
    std::uint32_t byteSize;
    std::uint8_t pad3C[0x08];
    std::uint32_t flags44;
    PoolIntrusiveLink secondary;
};

struct LuaSyntaxContext {
    std::uint8_t pad00[0x08];
    const char* moduleName;
    const char* const* funcNamePtr;
};

struct SmallStringSso {
    char* data;
    std::size_t length;
    std::uint64_t capAndFlag;
    char inlineBuf[16];
};

struct RecordSubTail {
    void* ptr;
    std::uint32_t count;
    std::uint8_t flag;
    std::uint8_t pad0D[3];
    std::uint8_t payload[0x17];
};

struct Record96 {
    std::uint8_t head[0x31];
    std::uint8_t pad31[7];
    RecordSubTail tail;
};
static_assert(sizeof(Record96) == 0x60, "Record96 size");

struct GuidPair16 {
    std::uint64_t low;
    std::uint64_t high;
};

struct SlotTargetEntry {
    GuidPair16 ownerGuid;
    GuidPair16 targetGuid;
    std::uint8_t pad18[0x0F];
    std::uint8_t blocked;
};

struct SlotMatcherOwner {
    GuidPair16 ownerGuid;
    SlotTargetEntry** entries;
    std::uint8_t pad18[0x10];
    std::uint32_t entryCount;
    std::uint8_t pad2C[0x4D4];
    std::uint32_t flags500;
    std::uint8_t disabled504;
};

struct GuidNotifyPacket {
    std::uint8_t pad00[0x20];
    void* payload;
};

struct GuidNotifyPayload {
    GuidPair16 ownerGuid;
    std::uint64_t targetLow;
    std::uint8_t reason;
};

struct Db2ItemOwner {
    std::uint8_t pad00[0x24];
    std::int32_t overrideId;
    std::uint8_t pad28[0x38];
    std::uint32_t arg60;
    std::uint8_t flag64;
    std::uint8_t pad65[3];
    std::uint32_t arg68;
    std::uint8_t pad6C[0xD48];
    std::uint32_t fallbackId;
};

struct LfgEntryFields {
    std::uint32_t lfgId;
    std::uint32_t reason;
    std::uint8_t hideEntry;
};

struct GuidDispatchKey {
    GuidPair16 guid;
};

struct GuidDispatchCacheNode {
    std::uint8_t pad00[0xA8];
    GuidPair16 guid;
    std::uint8_t padB8[0x30];
    std::uint32_t stateFlags;
    std::uint8_t padEC[0x14];
    std::uint32_t offsetFlag;
};

struct GuidDispatchLookup {
    GuidDispatchCacheNode* node;
};

struct GuidResolvedOwner {
    void* vtable;
    struct {
        std::uint8_t pad00[0x208];
        void* handler;
    }* inner;
};

struct AuraSubNode {
    std::int8_t type;
    std::uint8_t pad01[7];
    AuraSubNode* next;
};

struct AuraSubOwner {
    std::uint8_t pad00[0x38];
    AuraSubNode* head;
};

struct AuraIter {
    std::uint64_t tag;
    void* current;
    std::uint8_t pad10[0x10];
};

struct AuraEntryList {
    void* owner;
    std::uint8_t pad08[0x34];
    std::int32_t recordId;
    std::uint8_t pad40[0x28];
    std::uint32_t flags68;
    std::uint8_t pad6C[0x194];
    AuraEntryList* next;
};

struct AuraScanOwner {
    std::uint8_t pad00[0x08];
    GuidPair16 guid;
    std::uint8_t pad18[0x98];
    AuraEntryList* entries;
    std::uint8_t padB8[0x08];
    std::int8_t hasEntries;
    std::uint8_t padC1[0x10F + 0x48];
    void* dispatcher;
    std::uint8_t pad1C0[0x48];
    AuraSubOwner* subOwner;
};

} // namespace wow

extern "C" {
void SMemFree_14020BD90(void* ptr, const char* file, std::int32_t line, std::int32_t flags); // 0x14020BD90
void SmallStr_Reserve_1401FF710(wow::SmallStringSso* s, std::size_t newLen); // 0x1401FF710
void BuildInfo_Query_1403A0340(void* ctx, wow::SmallStringSso* outVal, const wow::SmallStringSso* key, const wow::SmallStringSso* defVal); // 0x1403A0340
std::int32_t Lua_GetTop_14058FE00(void* L); // 0x14058FE00
std::int32_t Lua_CheckStack_14058F490(void* L, std::int32_t extra); // 0x14058F490
void Lua_PushFString_1405906B0(void* L, const char* fmt, ...); // 0x1405906B0
void Lua_Error_14058F7F0(void* L); // 0x14058F7F0
void LuaL_Error_140592120(void* L, const char* msg); // 0x140592120
void Lua_GetField_14058FCE0(void* L, std::int32_t idx, const char* name); // 0x14058FCE0
void Lua_SetTop_140591250(void* L, std::int32_t idx); // 0x140591250
std::int32_t Lua_Type_1405916D0(void* L, std::int32_t idx); // 0x1405916D0
std::int32_t Lua_ToBoolean_140591440(void* L, std::int32_t idx); // 0x140591440
void Lua_ReadU32Field_140C9DD60(void* const* lPtr, const std::int32_t* idx, const char* errMsg, std::int32_t opt, std::uint32_t* outVal); // 0x140C9DD60
std::int32_t LuaArg_ReadObj_1413A7EF0(void* L, std::int32_t idx, void** outObj); // 0x1413A7EF0
std::int32_t LuaArg_ReadU32_141438B90(void* L, std::int32_t idx, std::uint32_t* outVal); // 0x141438B90
std::int32_t LuaArg_ReadF32_141438C00(void* L, std::int32_t idx, float* outVal); // 0x141438C00
void* LuaArg_GetTypeInfo1_141471F60(); // 0x141471F60
void* LuaArg_GetTypeInfo2_141472660(); // 0x141472660
const char* TypeInfo_GetName_1402DB5C0(void* info); // 0x1402DB5C0
const char* LuaArg_GetU32TypeName_141437F50(const std::uint32_t* val); // 0x141437F50
const char* LuaArg_GetF32TypeName_141437F60(const float* val); // 0x141437F60
void LuaCmd_Exec3_141471520(void* obj, std::uint32_t val, float fval); // 0x141471520
void RecordSubTail_Clear_1423645C0(wow::RecordSubTail* tail); // 0x1423645C0
const wow::GuidPair16* Slot_ReadGuid_14194A700(wow::GuidPair16* outGuid, const void* entry); // 0x14194A700
void NotifyPacket_Init_140A55660(wow::GuidNotifyPacket* pkt); // 0x140A55660
void NotifyPacket_Send_1402BD910(wow::GuidNotifyPacket* pkt); // 0x1402BD910
void* Db2_GetRecord_1408644B0(void* db, std::int32_t id, std::int32_t flags, void* outHandle); // 0x1408644B0
std::int32_t Db2_GetItemKey_1405C5790(void* rec, std::int32_t idx); // 0x1405C5790
std::int32_t Db2_GetItemType_1405C5450(void* rec, std::int32_t idx); // 0x1405C5450
const std::uint32_t* Db2_ResolveValue_1405DF540(std::uint8_t* scratch, std::int32_t key, std::int32_t zero, std::uint8_t itemByteFlag, std::uint32_t a68, std::uint32_t a60); // 0x1405DF540
std::uint8_t Db2_ApplyItemLink_1405E15A0(void* outLink, std::int32_t itemType, std::uint8_t mode, std::int32_t zero, std::int32_t pad); // 0x1405E15A0
void GuidCache_Find_1406EF440(void* cache, wow::GuidDispatchLookup* out, const wow::GuidPair16* guid); // 0x1406EF440
wow::GuidDispatchCacheNode* GuidCache_Insert_1406FF850(void* cache, const wow::GuidPair16* guid); // 0x1406FF850
wow::GuidResolvedOwner* Guid_ResolveOwner_141485370(const wow::GuidPair16* guid, std::int32_t kind, const char* file, std::int32_t line); // 0x141485370
std::uint8_t Guid_ExtractStats_142496B80(wow::GuidPair16* selfGuid, const wow::GuidPair16* targetGuid, std::uint32_t* outA, std::uint32_t* outB, std::uint32_t* outC, std::uint32_t* outD, std::uint32_t* outE); // 0x142496B80
std::uint32_t Db2_GetItemFlags_1405CCF10(void* rec); // 0x1405CCF10
void Guid_NotifyStats_1405D21B0(void* handler, std::uint32_t param, void* rec, std::uint32_t a, std::uint32_t b, std::uint32_t c, std::uint32_t d, std::uint32_t e); // 0x1405D21B0
void* Aura_GetOwnerKey_141296140(wow::AuraScanOwner* owner); // 0x141296140
void Aura_BeginIter_141A575D0(wow::AuraIter* outIter, void* key, std::int32_t type, std::int32_t flags); // 0x141A575D0
void Aura_NextIter_141A56220(wow::AuraIter* iter); // 0x141A56220
std::uint8_t Aura_GetMode_141344CF0(wow::AuraEntryList* entry); // 0x141344CF0
void Aura_DispatchEntry_141393220(void* owner, void* dispatcher, std::uint8_t mode, void* cb, const wow::GuidPair16* guid, std::uint32_t extra); // 0x141393220
void Aura_DispatchDirect_1413152F0(void* dispatcher, std::uint8_t type, void* cb, const wow::GuidPair16* guid, std::uint32_t extra); // 0x1413152F0

extern std::int32_t g_poolLinkOffset_142BADA60;       // 0x142BADA60
extern wow::PoolNode* g_poolFreeHead_142BADA68;       // 0x142BADA68
extern std::uintptr_t g_poolCallback_142BADA78;       // 0x142BADA78
extern std::uint32_t g_poolActiveBytes_143170810;     // 0x143170810
extern const char* g_luaSyntaxModule_142FAE070;       // 0x142FAE070
extern const char* const* g_luaSyntaxName_142FAE078;  // 0x142FAE078
extern const char g_errExpected3_1427D1E30[];         // 0x1427D1E30
extern const char g_errExpected2_1427D1D40[];         // 0x1427D1D40
extern const char g_errParam1Type_1427D1D70[];        // 0x1427D1D70
extern const char g_errParam2Type_1427D1DB0[];        // 0x1427D1DB0
extern const char g_errParam3Type_1427D1E60[];        // 0x1427D1E60
extern const char g_errStackOverflow_1426E8428[];     // 0x1426E8428
extern const char g_fieldLfgId_1427A9BC8[];           // 0x1427A9BC8
extern const char g_fieldReason_1427A9BD0[];          // 0x1427A9BD0
extern const char g_fieldHideEntry_1427A9BD8[];       // 0x1427A9BD8
extern const char g_strCurrentBuild_1426A9CD8[];      // 0x1426A9CD8
extern const char g_tagBuildStr_142BE55A0[];          // 0x142BE55A0
extern const char g_tagGuidDispatch_1427D23A0[];      // 0x1427D23A0
extern std::uint8_t g_db2Items_142CD1970[];           // 0x142CD1970
extern std::uint8_t g_db2Auras_142CD4600[];           // 0x142CD4600
extern std::uint8_t g_guidDispatchCache_142B8EE90[];  // 0x142B8EE90
extern void (*g_guidCacheFetch_142B8EEB0)(const wow::GuidPair16* guid, wow::GuidPair16* out); // 0x142B8EEB0
extern void* g_auraCallback_1413E2F90;                // 0x1413E2F90
}

namespace wow {

namespace {

inline void UnlinkPoolEntry(PoolIntrusiveLink* link) noexcept {
    PoolIntrusiveLink* next = link->next;
    if (next == nullptr) {
        return;
    }
    PoolIntrusiveLink* prev = nullptr;
    if ((link->prevTagged & 1u) != 0) {
        prev = reinterpret_cast<PoolIntrusiveLink*>(link->prevTagged & ~std::uintptr_t{1});
    } else if (link->prevTagged != 0) {
        const std::int32_t delta = static_cast<std::int32_t>(
            reinterpret_cast<std::uintptr_t>(link) - reinterpret_cast<std::uintptr_t>(&next->prevTagged));
        prev = reinterpret_cast<PoolIntrusiveLink*>(link->prevTagged + delta);
    }
    if (prev != nullptr) {
        prev->next = next;
    }
    next->prevTagged = link->prevTagged;
    link->next = nullptr;
    link->prevTagged = 0;
}

} // namespace

// 0x14153FD90 (382B)
void UnlinkAndRecyclePoolNode(PoolNode* node) noexcept {
    if (node == nullptr) {
        return;
    }
    PoolIntrusiveLink* freeLink = reinterpret_cast<PoolIntrusiveLink*>(
        reinterpret_cast<std::uint8_t*>(node) + g_poolLinkOffset_142BADA60);
    if (freeLink->prevTagged != 0) {
        return;
    }
    if (node->notifyFlag != 0) {
        std::uintptr_t cbRaw = g_poolCallback_142BADA78;
        void* cbPtr = ((cbRaw & 1u) != 0)
            ? reinterpret_cast<void*>(cbRaw & ~std::uintptr_t{1})
            : static_cast<void*>(&g_poolCallback_142BADA78);
        if (cbPtr != nullptr) {
            const std::uint32_t reason = 1;
            void* nodeRef = node;
            const PoolCallbackVtable* vt = *reinterpret_cast<const PoolCallbackVtable* const*>(cbPtr);
            vt->onRecycle(cbPtr, &reason, &nodeRef);
        }
    }
    UnlinkPoolEntry(&node->primary);
    UnlinkPoolEntry(&node->secondary);
    UnlinkPoolEntry(freeLink);

    PoolIntrusiveLink* oldHead = reinterpret_cast<PoolIntrusiveLink*>(g_poolFreeHead_142BADA68);
    freeLink->next = oldHead;
    freeLink->prevTagged = oldHead->prevTagged;
    oldHead->prevTagged = reinterpret_cast<std::uintptr_t>(node);
    g_poolFreeHead_142BADA68 = reinterpret_cast<PoolNode*>(freeLink);

    if ((node->flags44 & 1u) == 0 && node->byteSize != 0) {
        g_poolActiveBytes_143170810 -= node->byteSize;
    }
}

// 0x14144BD90 (302B)
std::int32_t ValidateLuaThreeParamSyntax(void* L) noexcept {
    if (Lua_GetTop_14058FE00(L) != 3) {
        Lua_CheckStack_14058F490(L, 1);
        Lua_PushFString_1405906B0(L, g_errExpected3_1427D1E30, g_luaSyntaxName_142FAE078[1], g_luaSyntaxModule_142FAE070);
        Lua_Error_14058F7F0(L);
        return 0;
    }
    void* arg0 = nullptr;
    if (LuaArg_ReadObj_1413A7EF0(L, 1, &arg0) == 0) {
        Lua_CheckStack_14058F490(L, 1);
        Lua_PushFString_1405906B0(
            L, g_errParam1Type_1427D1D70, g_luaSyntaxName_142FAE078[1], g_luaSyntaxModule_142FAE070,
            TypeInfo_GetName_1402DB5C0(LuaArg_GetTypeInfo1_141471F60()));
        Lua_Error_14058F7F0(L);
        return 0;
    }
    std::uint32_t arg1 = 0;
    if (LuaArg_ReadU32_141438B90(L, 2, &arg1) == 0) {
        Lua_CheckStack_14058F490(L, 1);
        Lua_PushFString_1405906B0(
            L, g_errParam2Type_1427D1DB0, g_luaSyntaxName_142FAE078[1], g_luaSyntaxModule_142FAE070,
            LuaArg_GetU32TypeName_141437F50(&arg1));
        Lua_Error_14058F7F0(L);
        return 0;
    }
    float arg2 = 0.0f;
    if (LuaArg_ReadF32_141438C00(L, 3, &arg2) == 0) {
        Lua_CheckStack_14058F490(L, 1);
        Lua_PushFString_1405906B0(
            L, g_errParam3Type_1427D1E60, g_luaSyntaxName_142FAE078[1], g_luaSyntaxModule_142FAE070,
            LuaArg_GetF32TypeName_141437F60(&arg2));
        Lua_Error_14058F7F0(L);
        return 0;
    }
    LuaCmd_Exec3_141471520(arg0, arg1, arg2);
    return 0;
}

// 0x141448380 (286B)
std::int32_t ValidateLuaTwoParamSyntax(void* L, const LuaSyntaxContext* ctx, std::int32_t, void** outObj, std::uint32_t* outVal) noexcept {
    if (Lua_GetTop_14058FE00(L) != 2) {
        Lua_CheckStack_14058F490(L, 1);
        Lua_PushFString_1405906B0(L, g_errExpected2_1427D1D40, ctx->funcNamePtr[1], ctx->moduleName);
        Lua_Error_14058F7F0(L);
        return 0;
    }
    if (LuaArg_ReadObj_1413A7EF0(L, 1, outObj) == 0) {
        Lua_CheckStack_14058F490(L, 1);
        Lua_PushFString_1405906B0(
            L, g_errParam1Type_1427D1D70, ctx->funcNamePtr[1], ctx->moduleName,
            TypeInfo_GetName_1402DB5C0(LuaArg_GetTypeInfo1_141471F60()));
        Lua_Error_14058F7F0(L);
        return 0;
    }
    std::uint32_t tmp = 0;
    const std::int32_t ok = LuaArg_ReadU32_141438B90(L, 2, &tmp);
    *outVal = tmp;
    if (ok == 0) {
        Lua_CheckStack_14058F490(L, 1);
        Lua_PushFString_1405906B0(
            L, g_errParam2Type_1427D1DB0, ctx->funcNamePtr[1], ctx->moduleName,
            TypeInfo_GetName_1402DB5C0(LuaArg_GetTypeInfo2_141472660()));
        Lua_Error_14058F7F0(L);
        return 0;
    }
    return 1;
}

// 0x140ABB410 (254B)
Record96* MoveConstructRecord96Range(Record96* begin, Record96* end, Record96* dst) noexcept {
    while (begin != end) {
        if (dst != nullptr) {
            std::memcpy(dst->head, begin->head, 0x31);
            dst->tail.ptr = nullptr;
            dst->tail.count = 0;
            dst->tail.flag = 0;
            if (&begin->tail != &dst->tail) {
                RecordSubTail_Clear_1423645C0(&dst->tail);
                dst->tail.ptr = begin->tail.ptr;
                dst->tail.count = begin->tail.count;
                dst->tail.flag = begin->tail.flag;
                begin->tail.flag = 0;
            }
            std::memcpy(dst->tail.payload, begin->tail.payload, sizeof(dst->tail.payload));
        }
        ++begin;
        ++dst;
    }
    return dst;
}

// 0x1403A00A0 (287B)
SmallStringSso* QueryCurrentBuildNumberStr(void* ctx, SmallStringSso* outVal) noexcept {
    constexpr std::uint64_t kSsoMask = 0x8000000000000000ULL;
    SmallStringSso defVal{};
    defVal.data = defVal.inlineBuf;
    defVal.capAndFlag = kSsoMask | 0x0Fu;
    defVal.inlineBuf[0] = '\0';
    SmallStr_Reserve_1401FF710(&defVal, 0);
    defVal.data[0] = '\0';
    defVal.length = 0;

    SmallStringSso key{};
    key.data = key.inlineBuf;
    key.capAndFlag = kSsoMask | 0x0Fu;
    key.inlineBuf[0] = '\0';
    SmallStr_Reserve_1401FF710(&key, 18);
    std::memcpy(key.data, g_strCurrentBuild_1426A9CD8, 18);
    key.data[18] = '\0';
    key.length = 18;

    BuildInfo_Query_1403A0340(ctx, outVal, &key, &defVal);

    if ((key.capAndFlag & kSsoMask) == 0) {
        SMemFree_14020BD90(key.data, g_tagBuildStr_142BE55A0, -6, 0);
    }
    if ((defVal.capAndFlag & kSsoMask) == 0) {
        SMemFree_14020BD90(defVal.data, g_tagBuildStr_142BE55A0, -6, 0);
    }
    return outVal;
}

// 0x141948730 (238B)
std::uint8_t MatchSlotGuidAndNotify(SlotMatcherOwner* owner, std::uint8_t reason) noexcept {
    if (owner->disabled504 != 0) {
        return 0;
    }
    if (reason != 1 && reason != 2 && reason != 8) {
        return 0;
    }
    for (std::uint32_t i = 0; i < owner->entryCount; ++i) {
        SlotTargetEntry* entry = owner->entries[i];
        GuidPair16 tmp{};
        const GuidPair16* guid = Slot_ReadGuid_14194A700(&tmp, entry);
        if (guid->low == entry->targetGuid.low && guid->high == entry->targetGuid.high) {
            if (((owner->flags500 >> 10) & 1u) != 0 && entry->blocked == 1) {
                return 0;
            }
            GuidNotifyPacket pkt{};
            NotifyPacket_Init_140A55660(&pkt);
            GuidNotifyPayload* payload = static_cast<GuidNotifyPayload*>(pkt.payload);
            payload->ownerGuid = owner->ownerGuid;
            payload->targetLow = entry->ownerGuid.low;
            payload->reason = reason;
            NotifyPacket_Send_1402BD910(&pkt);
            return 1;
        }
    }
    return 0;
}

// 0x1405D5900 (285B)
std::int32_t ResolveDb2ItemLink(Db2ItemOwner* owner, std::int32_t* outId, void** outRec, void* outLink, std::uint32_t* outValue) noexcept {
    if (outValue != nullptr) {
        *outValue = 0;
    }
    if (owner->fallbackId == 0 && owner->overrideId == -1) {
        return 0;
    }
    const std::int32_t id = (owner->overrideId != -1) ? owner->overrideId : static_cast<std::int32_t>(owner->fallbackId);
    *outId = id;
    void* rec = (id != 0) ? Db2_GetRecord_1408644B0(g_db2Items_142CD1970, id, 0, &outValue) : *outRec;
    *outRec = rec;
    if (rec == nullptr) {
        return 0;
    }
    if (Db2_GetItemKey_1405C5790(rec, 0) != 0) {
        std::uint8_t scratch[16]{};
        const std::uint32_t val = *Db2_ResolveValue_1405DF540(
            scratch, Db2_GetItemKey_1405C5790(*outRec, 0), 0, owner->flag64, owner->arg68, owner->arg60);
        if (outValue != nullptr) {
            *outValue = val;
        }
        if (outLink != nullptr) {
            if (Db2_ApplyItemLink_1405E15A0(outLink, Db2_GetItemType_1405C5450(*outRec, 0), 3, 0, 0) == 0) {
                return 0;
            }
        }
    }
    return 1;
}

// 0x140EB2265 (395B)
void ReadLfgEntryFieldsFromLua(void* L, std::int32_t tableIdx, const char* errMsg, LfgEntryFields* outFields) noexcept {
    void* lPtr = L;
    if (Lua_CheckStack_14058F490(L, 1) == 0) {
        LuaL_Error_140592120(L, g_errStackOverflow_1426E8428);
    } else {
        Lua_GetField_14058FCE0(L, tableIdx, g_fieldLfgId_1427A9BC8);
        std::int32_t top = Lua_GetTop_14058FE00(L);
        Lua_ReadU32Field_140C9DD60(&lPtr, &top, errMsg, 0, &outFields->lfgId);
        Lua_SetTop_140591250(L, -2);
    }

    if (Lua_CheckStack_14058F490(L, 1) == 0) {
        LuaL_Error_140592120(L, g_errStackOverflow_1426E8428);
    } else {
        Lua_GetField_14058FCE0(L, tableIdx, g_fieldReason_1427A9BD0);
        std::int32_t top = Lua_GetTop_14058FE00(L);
        Lua_ReadU32Field_140C9DD60(&lPtr, &top, errMsg, 0, &outFields->reason);
        Lua_SetTop_140591250(L, -2);
    }

    if (Lua_CheckStack_14058F490(L, 1) == 0) {
        LuaL_Error_140592120(L, g_errStackOverflow_1426E8428);
        return;
    }
    Lua_GetField_14058FCE0(L, tableIdx, g_fieldHideEntry_1427A9BD8);
    const std::int32_t valIdx = Lua_GetTop_14058FE00(L);
    if (Lua_Type_1405916D0(L, valIdx) <= 0) {
        LuaL_Error_140592120(L, errMsg);
    } else if (Lua_CheckStack_14058F490(L, 1) == 0) {
        LuaL_Error_140592120(L, g_errStackOverflow_1426E8428);
    } else {
        outFields->hideEntry = (Lua_ToBoolean_140591440(L, valIdx) != 0) ? 1 : 0;
    }
    Lua_SetTop_140591250(L, -2);
}

// 0x1413F3F91 (606B)
void ResolveGuidCacheAndDispatch(const GuidPair16* guid, const GuidPair16* targetGuid, std::uint32_t param, std::int32_t skip) noexcept {
    if (((guid->high >> 58) & 0xFFu) == 0 || skip != 0) {
        return;
    }
    if (guid->low == 0 && guid->high == 0) {
        return;
    }
    GuidDispatchLookup lookup{};
    GuidCache_Find_1406EF440(g_guidDispatchCache_142B8EE90, &lookup, guid);
    GuidDispatchCacheNode* node = lookup.node;
    if (node != nullptr) {
        node = reinterpret_cast<GuidDispatchCacheNode*>(reinterpret_cast<std::uint8_t*>(node) + 0x18);
    } else {
        node = GuidCache_Insert_1406FF850(g_guidDispatchCache_142B8EE90, guid);
        node->guid = *guid;
    }
    if ((node->stateFlags & 1u) == 0) {
        if ((node->stateFlags & 2u) == 0) {
            GuidPair16 outPair{};
            g_guidCacheFetch_142B8EEB0(guid, &outPair);
            node->stateFlags |= 2u;
        }
        return;
    }
    GuidResolvedOwner* owner = Guid_ResolveOwner_141485370(targetGuid, 8, g_tagGuidDispatch_1427D23A0, 0x5F8);
    if (owner == nullptr) {
        return;
    }
    GuidPair16 selfCopy = *targetGuid;
    std::uint32_t a = 0, b = 0, c = 0, d = 0, e = 0;
    if (Guid_ExtractStats_142496B80(&selfCopy, guid, &a, &b, &c, &d, &e) == 0) {
        return;
    }
    void* handle = nullptr;
    void* rec = Db2_GetRecord_1408644B0(g_db2Items_142CD1970, static_cast<std::int32_t>(param), 0, &handle);
    if (rec == nullptr || (Db2_GetItemFlags_1405CCF10(rec) & 0x19u) == 0) {
        return;
    }
    void* handler = owner->inner->handler;
    if (handler != nullptr) {
        Guid_NotifyStats_1405D21B0(handler, param, rec, a, b, c, d, e);
    }
}

// 0x1413E2E00 (397B)
void ScanMatchingAuraEntries(AuraScanOwner* owner, void* targetCtx, std::uint32_t extra) noexcept {
    void* key = Aura_GetOwnerKey_141296140(owner);
    void* dispatcher = owner->dispatcher;
    if (owner->subOwner != nullptr) {
        for (AuraSubNode* sub = owner->subOwner->head; sub != nullptr; sub = sub->next) {
            AuraIter iter{};
            Aura_BeginIter_141A575D0(&iter, key, sub->type, 0);
            while (iter.current != nullptr) {
                if (iter.current == targetCtx) {
                    GuidPair16 g = owner->guid;
                    Aura_DispatchDirect_1413152F0(dispatcher, static_cast<std::uint8_t>(sub->type), &g_auraCallback_1413E2F90, &g, extra);
                    return;
                }
                Aura_NextIter_141A56220(&iter);
            }
        }
    }
    if (owner->hasEntries <= 0) {
        return;
    }
    for (AuraEntryList* entry = owner->entries; entry != nullptr; entry = entry->next) {
        void* handle = nullptr;
        void* rec = Db2_GetRecord_1408644B0(g_db2Auras_142CD4600, entry->recordId, 0, &handle);
        if (entry->owner == key && rec != nullptr && ((entry->flags68 >> 19) & 1u) != 0) {
            GuidPair16 g = owner->guid;
            const std::uint8_t mode = Aura_GetMode_141344CF0(entry);
            Aura_DispatchEntry_141393220(entry->owner, dispatcher, mode, &g_auraCallback_1413E2F90, &g, extra);
        }
    }
}

} // namespace wow
