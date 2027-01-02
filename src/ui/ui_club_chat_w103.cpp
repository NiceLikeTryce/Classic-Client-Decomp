// 0x1419286D0 (688B) - ClubChat_FormatAuthorName
// 0x141928980 (588B) - ClubChat_GetMemberStatus
// Reconstructed from orig/wow_world_module.exe

#include "wow/ui.h"
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

struct WowString {
    char* data;
    uint64_t len;
    uint64_t capAndInline;
    char inlineBuf[16];
};

struct OptionalString {
    WowString str;
    uint8_t hasValue;
    uint8_t pad[7];
};

using FnLookupClub = uint8_t* (*)(void* mgr, const void* clubId);
using FnLookupStream = uint8_t* (*)(void* mgr, const void* clubId, uint32_t streamId);
using FnGetStreamOwner = uint8_t* (*)(uint8_t* stream);
using FnStrReserve = void (*)(WowString* s, uint64_t newLen);
using FnFormatGuildName = WowString* (*)(WowString* out, uint8_t* owner, WowString* name, uint8_t flag, uint8_t a, uint8_t b);
using FnSmallStrCtor = void (*)(void* dst, const char* ptr, uint64_t len);
using FnOptionalStrAssign = void (*)(OptionalString* dst, const WowString* src);
using FnSMemFree = void (*)(void* ptr, const void* file, int32_t line, uint32_t tag);
using FnLookupMember = uint8_t* (*)(const uint64_t* memberId, uint64_t ownerVal, uint32_t streamId, const void* clubId);
using FnGuidIsValid = bool (*)(const void* guid);
using FnGetPresenceInfo = void (*)(void* outInfo, const uint64_t* guid, const uint8_t* club, uint64_t* outKey);

constexpr uint64_t kInlineCap = 0x800000000000000FULL;
constexpr uint64_t kOwnedBit = 0x8000000000000000ULL;

inline void InitEmptyString(WowString* s) {
    s->data = s->inlineBuf;
    s->len = 0;
    s->capAndInline = kInlineCap;
    s->inlineBuf[0] = '\0';
}

inline void FreeWowString(WowString* s) {
    if ((s->capAndInline & kOwnedBit) == 0) {
        reinterpret_cast<FnSMemFree>(0x14020BD90)(
            s->data, reinterpret_cast<const void*>(0x142BE55A0), -6, 0);
    }
}

} // namespace

OptionalString* ClubChat_FormatAuthorName(void* mgr, OptionalString* out, const void* clubId, uint32_t streamId) {
    uint8_t* club = reinterpret_cast<FnLookupClub>(0x141926D20)(mgr, clubId);
    if (!club) {
        out->hasValue = 0;
        return out;
    }

    uint8_t kind = 3;
    uint32_t tag = *reinterpret_cast<const uint32_t*>(0x1428BC93C);
    if (reinterpret_cast<const UiClubChat_ClubLayout*>(club)->off_0x28_uint32_t == tag) {
        const auto* nameView = reinterpret_cast<uint8_t*>(reinterpret_cast<const UiClubChat_ClubLayout*>(club)->off_0x20_void);
        const char* ptr = *reinterpret_cast<const char* const*>(nameView);
        uint64_t len = reinterpret_cast<const UiClubChat_NameviewLayout*>(nameView)->off_0x8_uint64_t;
        uint64_t cmpLen = len < 5 ? len : 5;
        bool match = (len == 5) && (cmpLen == 0 || std::memcmp(ptr, "group", cmpLen) == 0);
        if (match) {
            kind = 0;
        }
    }

    uint8_t* stream = reinterpret_cast<FnLookupStream>(0x141925030)(mgr, clubId, streamId);
    if (!stream) {
        out->hasValue = 0;
        return out;
    }

    uint8_t* owner = reinterpret_cast<FnGetStreamOwner>(0x141BC6B00)(stream);
    if (kind == 0) {
        const char* src = reinterpret_cast<char*>(reinterpret_cast<const UiClubChat_StreamLayout*>(stream)->off_0x8_void);
        uint64_t len = reinterpret_cast<const UiClubChat_StreamLayout*>(stream)->off_0x10_uint64_t;
        WowString name{};
        InitEmptyString(&name);
        reinterpret_cast<FnStrReserve>(0x1401FF710)(&name, len);
        if (len > 0) {
            std::memmove(name.data, src, len);
        }
        name.data[len] = '\0';
        name.len = len;

        WowString formatted{};
        reinterpret_cast<FnFormatGuildName>(0x141925D40)(&formatted, owner, &name, 0, 1, 0);
        out->hasValue = 1;
        reinterpret_cast<FnSmallStrCtor>(0x140200E10)(out, formatted.data, formatted.len);
        FreeWowString(&formatted);
        return out;
    }

    uint64_t worldId = reinterpret_cast<const UiClubChat_OwnerLayout*>(owner)->off_0x18_uint64_t;
    if (worldId == 0) {
        const uint8_t* root = *reinterpret_cast<const uint8_t* const*>(0x14329A7A0);
        const uint8_t* sub = reinterpret_cast<uint8_t*>(reinterpret_cast<const UiClubChat_RootLayout*>(root)->off_0x18_void);
        worldId = reinterpret_cast<const UiClubChat_SubLayout*>(sub)->off_0x18_uint32_t;
    }

    uint64_t memberKey[2] = {worldId, 0x7800000000000000ULL};
    uint8_t* member = reinterpret_cast<FnLookupMember>(0x14192CBE0)(
        memberKey, reinterpret_cast<const UiClubChat_OwnerLayout*>(owner)->off_0x20_uint64_t, streamId, clubId);
    if (!member) {
        out->hasValue = 0;
        return out;
    }

    const char* namePtr = reinterpret_cast<const char*>(member + 1);
    size_t len = std::strlen(namePtr);
    WowString name{};
    InitEmptyString(&name);
    reinterpret_cast<FnStrReserve>(0x1401FF710)(&name, len);
    if (len > 0) {
        std::memmove(name.data, namePtr, len);
    }
    name.data[len] = '\0';
    name.len = len;

    reinterpret_cast<FnOptionalStrAssign>(0x1416D05D0)(out, &name);
    FreeWowString(&name);
    return out;
}

uint8_t ClubChat_GetMemberStatus(const uint8_t* club, const void* clubId, uint32_t /*unused*/, const uint8_t* ctx) {
    if (!club) {
        return 0;
    }

    uint64_t ownerVal = reinterpret_cast<const UiClubChat_CtxLayout*>(ctx)->off_0x20_uint64_t;
    if (ownerVal == 0) {
        const uint8_t* arr = reinterpret_cast<uint8_t*>(reinterpret_cast<const UiClubChat_ClubLayout*>(club)->off_0xA8_void);
        uint64_t count = reinterpret_cast<const UiClubChat_ClubLayout*>(club)->off_0xB0_uint64_t;
        const auto guidValid = reinterpret_cast<FnGuidIsValid>(0x141BB4850);
        for (uint64_t i = 0; i < count; ++i) {
            if (guidValid(arr + i * 12)) {
                if (club[0xF2] != 0) {
                    return 3;
                }
                if (club[0xF1] != 0) {
                    return 5;
                }
                return club[0xF0] != 0 ? 4 : 1;
            }
        }
        return 3;
    }

    uint64_t worldId = reinterpret_cast<const UiClubChat_CtxLayout*>(ctx)->off_0x18_uint64_t;
    if (worldId == 0) {
        const uint8_t* root = *reinterpret_cast<const uint8_t* const*>(0x14329A7A0);
        const uint8_t* sub = reinterpret_cast<uint8_t*>(reinterpret_cast<const UiClubChat_RootLayout*>(root)->off_0x18_void);
        worldId = reinterpret_cast<const UiClubChat_SubLayout*>(sub)->off_0x18_uint32_t;
    }

    uint64_t memberKey[2] = {worldId, 0x7800000000000000ULL};
    uint8_t* member = reinterpret_cast<FnLookupMember>(0x14192CBE0)(memberKey, ownerVal, 0, clubId);
    if (!member) {
        return 0;
    }

    uint64_t guid[2];
    std::memcpy(guid, member + 0x48, 16);
    if (((guid[1] >> 0x3A) & 0xFD) != 0) {
        uint64_t zero[2] = {};
        reinterpret_cast<void (*)(uint64_t*, const uint64_t*)>(0x1402250A0)(guid, zero);
    }

    uint64_t outKey[2] = {};
    uint8_t info[0x70] = {};
    reinterpret_cast<FnGetPresenceInfo>(0x14192A300)(info, guid, club, outKey);

    uint8_t result = 0;
    if (info[0x58] != 0) {
        if (reinterpret_cast<FnGuidIsValid>(0x141BB4850)(outKey)) {
            result = info[0x53] != 0 ? 2 : 1;
        } else {
            result = 3;
        }
        if (reinterpret_cast<const UiClubChat_InfoLayout*>(info)->off_0x30_int64_t >= 0) {
            reinterpret_cast<FnSMemFree>(0x14020BD90)(
                reinterpret_cast<UiClubChat_InfoLayout*>(info)->off_0x20_void,
                reinterpret_cast<const void*>(0x142BE55A0),
                -6,
                0);
        }
        return result;
    }

    const uint8_t* fallback = reinterpret_cast<uint8_t*>(reinterpret_cast<const UiClubChat_InfoLayout*>(info)->off_0x60_void);
    if (!fallback) {
        return 0;
    }
    return fallback[0x65] != 0 ? 1 : 3;
}

} // namespace wow
