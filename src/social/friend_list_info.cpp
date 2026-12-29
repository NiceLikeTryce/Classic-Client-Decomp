#include "wow/friend_list_info.h"

#include <cstring>

namespace wow {

extern void TactFreeTagged(void* ptr, const char* tag, uint64_t line);
extern const char g_tactAllocTagString[];

extern "C" {
void        FriendStrAssignCStr(TactInlineString* dst, const char* src);
const char* FriendGetGlobalString(const char* key, uint64_t gender, uint64_t a3);
void*       FriendDb2GetRecord(void* db, uint32_t id, uint64_t a3, void* outCtx);
void*       FriendLookupPlayerCache(void* cacheMgr, const FriendGuid128* guid, uint64_t a3, uint64_t a4);
const char* FriendGetOverrideAreaName(uint64_t a1, void* playerCache);
void        FriendStrAssignCStrPtr(TactInlineString* dst, const char* const* strPtr);
void        FriendStrAssignInline(TactInlineString* dst, const TactInlineString* src);
int64_t     FriendAssignOptionalNote(TactInlineString* optNote, TactInlineString* dstNote);
void        FriendStrReserve(TactInlineString* str, uint64_t len);
void        FriendMemCopy(void* dst, const void* src, uint64_t bytes);

extern const char g_friendEmptyStr[];
extern void*      g_db2AreaTable;
extern void*      g_db2ChrClasses;
extern void*      g_playerNameCache;
}

namespace friend_list_detail {

constexpr uint64_t kDefaultFreeLine = 4294967290ULL;

static void BuildTempStr(TactInlineString& dst, const char* src) {
    dst.data = dst.inlineBuf;
    dst.length = 0;
    dst.capacityAndFlags = 0x800000000000000FULL;
    dst.inlineBuf[0] = '\0';
    uint64_t len = (src != nullptr && src[0] != '\0') ? std::strlen(src) : 0;
    FriendStrReserve(&dst, len);
    if (len != 0) {
        FriendMemCopy(dst.data, src, len);
    }
    dst.data[len] = '\0';
    dst.length = len;
}

static void DestroyTempStr(TactInlineString& s) {
    if (static_cast<int64_t>(s.capacityAndFlags) >= 0) {
        TactFreeTagged(s.data, g_tactAllocTagString, kDefaultFreeLine);
    }
}

} // namespace friend_list_detail

int64_t FriendListPopulateInfo(void* /*friendList*/, const FriendRawRecord* src, FriendDisplayInfo* dst) {
    FriendStrAssignCStr(&dst->name, (src->name != nullptr) ? src->name : g_friendEmptyStr);
    dst->level = src->level;

    const char* unknownStr = FriendGetGlobalString("UNKNOWN", 0xFFFFFFFFULL, 0);
    const char* areaOverride = unknownStr;
    uint8_t dbCtx = 0;
    const auto* areaRec = static_cast<const int32_t*>(FriendDb2GetRecord(g_db2AreaTable, src->areaId, 0, &dbCtx));
    if (areaRec == nullptr ||
        (areaOverride = FriendGetOverrideAreaName(0, FriendLookupPlayerCache(g_playerNameCache, &src->guid, 0, 0))) !=
            nullptr) {
        FriendStrAssignCStrPtr(&dst->areaName, &areaOverride);
    } else {
        const char* areaText =
            (*areaRec != 0) ? (reinterpret_cast<const char*>(areaRec) + *areaRec) : g_friendEmptyStr;
        TactInlineString tmp{};
        friend_list_detail::BuildTempStr(tmp, areaText);
        FriendStrAssignInline(&dst->areaName, &tmp);
        friend_list_detail::DestroyTempStr(tmp);
    }

    const auto* classRec = static_cast<const uint8_t*>(FriendDb2GetRecord(g_db2ChrClasses, src->classId, 0, &dbCtx));
    if (classRec != nullptr) {
        int32_t nameOff = *reinterpret_cast<const int32_t*>(classRec + 4);
        const char* classText = (nameOff != 0) ? reinterpret_cast<const char*>(classRec + 4 + nameOff) : g_friendEmptyStr;
        TactInlineString tmp{};
        friend_list_detail::BuildTempStr(tmp, classText);
        FriendStrAssignInline(&dst->className, &tmp);
        friend_list_detail::DestroyTempStr(tmp);
    } else {
        TactInlineString tmp{};
        friend_list_detail::BuildTempStr(tmp, unknownStr);
        FriendStrAssignInline(&dst->className, &tmp);
        friend_list_detail::DestroyTempStr(tmp);
    }

    dst->isOnline = src->isOnline;
    if (src->isOnline != 0) {
        dst->isAfk = (src->statusFlags & 4U) != 0;
        dst->isDnd = (src->statusFlags & 2U) != 0;
    }

    int64_t res = 0;
    if (src->note[0] != '\0') {
        TactInlineString noteTmp{};
        friend_list_detail::BuildTempStr(noteTmp, src->note);
        TactInlineString moved{};
        if (static_cast<int64_t>(noteTmp.capacityAndFlags) < 0) {
            friend_list_detail::BuildTempStr(moved, noteTmp.data);
        } else {
            moved = noteTmp;
            noteTmp.data = noteTmp.inlineBuf;
            noteTmp.length = 0;
            noteTmp.capacityAndFlags = 0x800000000000000FULL;
            noteTmp.inlineBuf[0] = '\0';
        }
        res = FriendAssignOptionalNote(&moved, &dst->note);
        friend_list_detail::DestroyTempStr(moved);
        friend_list_detail::DestroyTempStr(noteTmp);
    } else {
        TactInlineString emptyNote{};
        res = FriendAssignOptionalNote(&emptyNote, &dst->note);
    }

    dst->guid = src->guid;
    return res;
}

} // namespace wow
