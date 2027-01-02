#include "wow/ui.h"

#include <cstdint>

namespace wow {

// 0x14186A0C1 (457B) - QuestFrame_CompleteAndClearSelection
std::uint64_t UI_QuestFrame_CompleteAndClearSelection(char notify, int questId) {
    using LookupObjFn = std::uint64_t(__fastcall*)(const void*, std::uint64_t, const char*, std::uint64_t);
    using InitMsgFn = void(__fastcall*)(void*);
    using SendMsgFn = void(__fastcall*)(void*);
    using GetOrInsertFn = std::uint32_t*(__fastcall*)(std::uint64_t, int*);
    using CallbackFn = void(__fastcall*)();
    using PostEventFn = void(__fastcall*)(const void*, std::uint8_t);
    using RefreshFn = std::uint64_t(__fastcall*)();

    auto& gTarget = *reinterpret_cast<std::uint64_t(*)[2]>(0x1431ED840ULL);
    auto& gAlt = *reinterpret_cast<std::uint64_t(*)[2]>(0x1431ED850ULL);
    std::uint64_t result = gTarget[1] >> 58;
    if (!result) return 0;

    if (notify) {
        if (reinterpret_cast<LookupObjFn>(0x141484770ULL)(
                gTarget, 16, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\QuestFrame.cpp", 750)) {
            std::uint8_t pkt[64]{};
            reinterpret_cast<InitMsgFn>(0x140A9A950ULL)(pkt);
            pkt[52] = 3;
            const auto* src = (gAlt[1] >> 58) ? gAlt : gTarget;
            *reinterpret_cast<std::uint64_t*>(pkt + 32) = src[0];
            *reinterpret_cast<std::uint64_t*>(pkt + 40) = src[1];
            *reinterpret_cast<int*>(pkt + 48) = questId;
            reinterpret_cast<SendMsgFn>(0x1402BCD10ULL)(pkt);
        }
    }

    std::uint64_t saved[2]{gTarget[0], gTarget[1]};
    gTarget[0] = 0; gTarget[1] = 0;
    gAlt[0] = 0; gAlt[1] = 0;
    std::uint8_t isShareable = 0;

    if (questId >= 1) {
        std::uint64_t buckets = *reinterpret_cast<const std::uint64_t*>(0x142B8E020ULL);
        std::uint32_t* entry = nullptr;
        if (buckets) {
            std::uint64_t mask = *reinterpret_cast<const std::uint64_t*>(0x142B8E018ULL) - 1;
            std::uint64_t h = static_cast<std::uint64_t>(questId);
            h = 0xFF51AFD7ED558CCDULL * (h ^ (h >> 33));
            h ^= h >> 33;
            h = 0xC4CEB9FE1A85EC53ULL * h;
            h ^= h >> 33;
            auto** node = reinterpret_cast<std::uint64_t**>(buckets + 8ULL * (mask & h));
            while (*node && *reinterpret_cast<const int*>(reinterpret_cast<std::uint8_t*>(*node) + 8) != questId) {
                node = reinterpret_cast<std::uint64_t**>(*node);
            }
            if (*node) entry = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(*node) + 16);
        }
        if (!entry) {
            entry = reinterpret_cast<GetOrInsertFn>(0x1406DBEF0ULL)(0x142B8E018ULL, &questId);
            entry[3030] = static_cast<std::uint32_t>(questId);
        }
        std::uint32_t st = entry[3044];
        if (st & 1u) {
            if (entry[25] & 0x400000u) isShareable = 1;
        } else if ((st & 2u) == 0) {
            auto cb = *reinterpret_cast<CallbackFn*>(0x142B8E038ULL);
            cb();
            entry[3044] |= 2u;
        }
    }

    auto& gActive = *reinterpret_cast<std::uint64_t(*)[2]>(0x1431AD000ULL);
    if ((gActive[1] >> 58) == 0) {
        reinterpret_cast<PostEventFn>(0x1415D7CE0ULL)(saved, isShareable);
    }
    reinterpret_cast<RefreshFn>(0x1418682B0ULL)();
    return reinterpret_cast<RefreshFn>(0x14109B600ULL)();
}

// 0x1416B3F8F (452B) - PartyInfo_GetOrCreateGroup
std::uint64_t UI_PartyInfo_GetOrCreateGroup(int index, const std::uint64_t* guid, int flags) {
    using AllocFn = std::uint64_t(__fastcall*)(int, int, const char*, int, int, int);
    using ZeroFn = void(__fastcall*)(std::uint64_t, std::uint64_t, std::uint64_t);

    auto fnv = [](const char* s) -> int {
        std::uint32_t h = 0x811C9DC5u;
        for (const char* p = s; *p; ++p) h = 16777619u * (h ^ static_cast<unsigned char>(*p));
        return static_cast<int>(h);
    };

    auto** gGroups = reinterpret_cast<std::uint64_t**>(0x1431A6B98ULL);
    if (gGroups[index]) return gGroups[index][0] ? reinterpret_cast<std::uint64_t>(gGroups[index]) : reinterpret_cast<std::uint64_t>(gGroups[index]);

    constexpr const char* kCpp = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\PartyInfo.cpp";
    constexpr const char* kHdr = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\PartyInfo.h";

    std::uint64_t grp = reinterpret_cast<AllocFn>(0x14020B0A0ULL)(520, 29, kCpp, fnv(kCpp), 1399, 0);
    reinterpret_cast<ZeroFn>(0x1404FFA10ULL)(grp, 0, 352);
    *reinterpret_cast<std::uint64_t*>(grp + 352) = 0;
    *reinterpret_cast<std::uint64_t*>(grp + 360) = guid[0];
    *reinterpret_cast<std::uint64_t*>(grp + 368) = guid[1];
    *reinterpret_cast<std::uint64_t*>(grp + 376) = 0;
    *reinterpret_cast<std::uint64_t*>(grp + 384) = 0;
    *reinterpret_cast<std::uint64_t*>(grp + 392) = 0;
    *reinterpret_cast<std::uint64_t*>(grp + 400) = 0;
    *reinterpret_cast<std::uint32_t*>(grp + 408) = 2;
    *reinterpret_cast<int*>(grp + 480) = index;

    std::uint64_t sub = reinterpret_cast<AllocFn>(0x14020B0A0ULL)(456, 29, kHdr, fnv(kHdr), 86, 0);
    *reinterpret_cast<std::uint64_t*>(sub + 448) = grp;
    reinterpret_cast<ZeroFn>(0x1404FFA10ULL)(sub, 0, 448);

    *reinterpret_cast<std::uint64_t*>(grp + 488) = sub;
    *reinterpret_cast<int*>(grp + 496) = flags;
    *reinterpret_cast<std::uint64_t*>(grp + 504) = 0;
    *reinterpret_cast<std::uint8_t*>(grp + 512) = 0;
    reinterpret_cast<ZeroFn>(0x1404FFA10ULL)(grp + 412, 0, 4ULL * *reinterpret_cast<const std::uint32_t*>(grp + 408));
    *reinterpret_cast<std::uint8_t*>(grp + 448) = 3;
    *reinterpret_cast<std::uint8_t*>(grp + 472) = 2;
    *reinterpret_cast<std::uint64_t*>(grp + 456) = 0;
    *reinterpret_cast<std::uint64_t*>(grp + 464) = 0;

    reinterpret_cast<std::uint32_t*>(0x1431A6BC0ULL)[6 * index] = 0;
    reinterpret_cast<std::uint64_t*>(0x1431A6B98ULL)[index] = grp;
    auto* gGuid = reinterpret_cast<std::uint64_t*>(0x1431A6BB0ULL + 24ULL * index);
    gGuid[0] = guid[0];
    gGuid[1] = guid[1];
    return grp;
}

// 0x142437CA0 (439B) - CSimpleEditBox_Destructor
std::uint64_t UI_CSimpleEditBox_Destructor(std::uint64_t self) {
    using DtorFn = void(__fastcall*)(std::uint64_t);
    using SetFocusFn = void(__fastcall*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
    using ResetBufFn = void(__fastcall*)(std::uint64_t, std::uint64_t);
    using DeleteVtFn = void(__fastcall*)(std::uint64_t, std::uint64_t);
    using FreeFn = void(__fastcall*)(std::uint64_t, const char*, std::uint64_t);
    using BaseDtorFn = std::uint64_t(__fastcall*)(std::uint64_t);

    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Frame\\CSimpleEditBox.cpp";
    *reinterpret_cast<std::uint64_t*>(self + 0) = 0x14296D368ULL;
    *reinterpret_cast<std::uint64_t*>(self + 40) = 0x14296D588ULL;
    *reinterpret_cast<std::uint64_t*>(self + 472) = *reinterpret_cast<const std::uint64_t*>(0x14296D670ULL);
    *reinterpret_cast<std::uint64_t*>(self + 768) = *reinterpret_cast<const std::uint64_t*>(0x14296D700ULL);
    *reinterpret_cast<std::uint64_t*>(self + 776) = *reinterpret_cast<const std::uint64_t*>(0x14296D708ULL);

    if (*reinterpret_cast<std::uint64_t*>(self + 912)) {
        reinterpret_cast<DtorFn>(0x1414C5880ULL)(self + 912);
    }
    *reinterpret_cast<std::uint64_t*>(self + 784) = 0;

    auto& gFocus = *reinterpret_cast<std::uint64_t*>(0x142D208A8ULL);
    if (gFocus == self) {
        gFocus = 0;
        auto fn = (*reinterpret_cast<void***>(self))[60];
        if (fn == reinterpret_cast<void*>(0x14243CD30ULL)) {
            reinterpret_cast<SetFocusFn>(0x14243CD30ULL)(self, 0, 0, 0);
        } else {
            reinterpret_cast<SetFocusFn>(fn)(self, 0, 0, 0);
        }
    }

    reinterpret_cast<ResetBufFn>(0x14243E840ULL)(self + 1000, 0);
    if (*reinterpret_cast<int*>(self + 996) >= 0) *reinterpret_cast<int*>(self + 996) = 0;
    *reinterpret_cast<int*>(self + 992) = 0;

    std::uint64_t sub1 = *reinterpret_cast<const std::uint64_t*>(self + 816);
    if (sub1) reinterpret_cast<DeleteVtFn>((*reinterpret_cast<void***>(sub1))[0])(sub1, 1);

    reinterpret_cast<FreeFn>(0x14020B190ULL)(*reinterpret_cast<const std::uint64_t*>(self + 832), kSrc, 131);
    reinterpret_cast<FreeFn>(0x14020B190ULL)(*reinterpret_cast<const std::uint64_t*>(self + 840), kSrc, 132);
    reinterpret_cast<FreeFn>(0x14020B190ULL)(*reinterpret_cast<const std::uint64_t*>(self + 848), kSrc, 133);

    std::uint64_t sub2 = *reinterpret_cast<const std::uint64_t*>(self + 936);
    if (sub2) reinterpret_cast<DeleteVtFn>((*reinterpret_cast<void***>(sub2))[0])(sub2, 1);

    reinterpret_cast<DtorFn>(0x142437C30ULL)(self + 1000);
    std::uint64_t arr = *reinterpret_cast<const std::uint64_t*>(self + 968);
    if (arr) {
        reinterpret_cast<FreeFn>(0x14020B190ULL)(arr, ".?AV?$TSFixedArray@I$0BP@@@", 0xFFFFFFFEULL);
    }
    if (*reinterpret_cast<std::int64_t*>(self + 904) >= 0) {
        reinterpret_cast<FreeFn>(0x14020B190ULL)(*reinterpret_cast<const std::uint64_t*>(self + 888), ".?AUHighlightTextureInfo@CSimpleEditBox@@", 0xFFFFFFFAULL);
        *reinterpret_cast<std::uint64_t*>(self + 888) = 0;
    }
    return reinterpret_cast<BaseDtorFn>(0x1408E81A0ULL)(self);
}

// 0x141953530 (438B) - AddOns_ParseLocalizedTag
std::uint64_t UI_AddOns_ParseLocalizedTag(std::uint64_t addon, const char* line) {
    using ParseLangFn = int(__fastcall*)(const char*);
    using CurLangFn = int(__fastcall*)();
    using HashFindFn = std::uint64_t(__fastcall*)(std::uint64_t, const char*);
    using HashStrFn = std::uint32_t(__fastcall*)(const char*);
    using HashNewFn = std::uint64_t(__fastcall*)(std::uint64_t, std::uint32_t, std::uint64_t, std::uint64_t);
    using FreeStrFn = void(__fastcall*)(std::uint64_t, std::uint64_t, std::uint64_t);
    using DupStrFn = std::uint64_t(__fastcall*)(const char*, std::uint64_t, std::uint64_t);
    using FreeFn = void(__fastcall*)(std::uint64_t, const char*, std::uint64_t);

    const char* dash = nullptr;
    const char* p = line;
    for (; *p; ++p) {
        if (*p == '-') dash = p + 1;
        if (*p == ':') break;
    }
    const char* keyEnd = p;
    if (dash) {
        std::size_t n = 0;
        while (dash[n]) ++n;
        if (n >= 4) {
            int lang = reinterpret_cast<ParseLangFn>(0x1408A54E0ULL)(dash);
            if (lang != 12) {
                int cur = reinterpret_cast<CurLangFn>(0x1408A4EE0ULL)();
                if (lang != cur) return static_cast<std::uint64_t>(cur);
                keyEnd = dash - 1;
            }
        }
    }
    while (keyEnd > line && keyEnd[-1] == ' ') --keyEnd;
    while (*p == ':' || *p == ' ') ++p;

    std::size_t keyLen = static_cast<std::size_t>(keyEnd - line);
    char keyBuf[256]{};
    if (keyLen >= sizeof(keyBuf)) keyLen = sizeof(keyBuf) - 1;
    for (std::size_t i = 0; i < keyLen; ++i) keyBuf[i] = line[i];
    keyBuf[keyLen] = '\0';

    std::uint64_t node = reinterpret_cast<HashFindFn>(0x14026E210ULL)(addon + 352, keyBuf);
    if (!node) {
        std::uint32_t h = reinterpret_cast<HashStrFn>(0x14020BFB0ULL)(keyBuf);
        node = reinterpret_cast<HashNewFn>(0x141951430ULL)(addon + 352, h, 0, 0);
        *reinterpret_cast<std::uint32_t*>(node + 40) = h;
        if (*reinterpret_cast<const char**>(node + 48) != keyBuf) {
            reinterpret_cast<FreeStrFn>(0x14020BD60ULL)(node + 48, 0, 0);
            *reinterpret_cast<std::uint64_t*>(node + 48) = reinterpret_cast<DupStrFn>(0x14020BCF0ULL)(keyBuf, 0, 0);
        }
    }
    reinterpret_cast<FreeFn>(0x14020B190ULL)(
        *reinterpret_cast<const std::uint64_t*>(node + 56),
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\UIUtil\\AddOns.cpp",
        188);
    std::uint64_t val = reinterpret_cast<DupStrFn>(0x14020BCF0ULL)(p, 0, 0);
    *reinterpret_cast<std::uint64_t*>(node + 56) = val;
    return val;
}

// 0x1416B9E55 (428B) - MailInfo_SendMail
std::uint64_t UI_MailInfo_SendMail(std::uint64_t luaState) {
    using IsStrFn = int(__fastcall*)(std::uint64_t, std::uint64_t);
    using ToStrFn = const char*(__fastcall*)(std::uint64_t, std::uint64_t, std::uint64_t);
    using ErrFn = void(__fastcall*)(std::uint64_t, const char*);
    using LookupObjFn = std::uint64_t(__fastcall*)(const void*, std::uint64_t, const char*, std::uint64_t);
    using PlayerGuidFn = const std::uint64_t*(__fastcall*)();
    using GetErrFn = std::uint32_t(__fastcall*)(std::uint64_t);
    using PostErrFn = void(__fastcall*)(std::uint32_t);
    using ClearSlotFn = void(__fastcall*)(std::uint32_t);
    using RefreshFn = void(__fastcall*)();
    using CanSendFn = int(__fastcall*)();
    using SubmitFn = void(__fastcall*)(const char*, std::uint64_t);

    if (!reinterpret_cast<IsStrFn>(0x14058F530ULL)(luaState, 1)) {
        reinterpret_cast<ErrFn>(0x140591520ULL)(luaState, "Usage: SendMail(target, subject, body)");
        return 0;
    }
    if (*reinterpret_cast<const std::uint8_t*>(0x1431A6C32ULL)) return 0;
    if ((*reinterpret_cast<const std::uint64_t*>(0x1431A6CD0ULL) >> 58) == 0) return 0;
    if (*reinterpret_cast<const std::uint8_t*>(0x1431A6C31ULL)) return 0;

    const char* target = reinterpret_cast<ToStrFn>(0x140590920ULL)(luaState, 1, 0);
    if (!target[0]) return 0;
    if (!reinterpret_cast<IsStrFn>(0x14058F530ULL)(luaState, 2)) return 0;
    const char* subj = reinterpret_cast<ToStrFn>(0x140590920ULL)(luaState, 2, 0);
    if (!subj[0]) return 0;
    if (reinterpret_cast<IsStrFn>(0x14058F530ULL)(luaState, 3)) {
        reinterpret_cast<ToStrFn>(0x140590920ULL)(luaState, 3, 0);
    }

    auto* slots = reinterpret_cast<const std::uint8_t*>(0x1431A6CF0ULL);
    for (std::uint32_t i = 0; i < 16; ++i) {
        std::uint64_t guid[2]{
            *reinterpret_cast<const std::uint64_t*>(slots + 40ULL * i),
            *reinterpret_cast<const std::uint64_t*>(slots + 40ULL * i + 8),
        };
        if ((guid[1] >> 58) == 0) continue;
        std::uint64_t item = reinterpret_cast<LookupObjFn>(0x141484770ULL)(
            guid, 2, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\MailInfo.cpp", 1752);
        bool ok = false;
        if (item) {
            const auto* owner = *reinterpret_cast<const std::uint64_t**>(item + 392);
            const auto* player = reinterpret_cast<PlayerGuidFn>(0x141268770ULL)();
            ok = (owner[0] == player[0] && owner[1] == player[1]);
        }
        if (!ok) {
            std::uint32_t err = reinterpret_cast<GetErrFn>(0x1413CFFA0ULL)(23);
            reinterpret_cast<PostErrFn>(0x1415D8E00ULL)(err);
            reinterpret_cast<ClearSlotFn>(0x1416BCB60ULL)(i);
            reinterpret_cast<RefreshFn>(0x14109ADF0ULL)();
            return 0;
        }
    }

    std::uint64_t mailCtx = *reinterpret_cast<const std::uint64_t*>(0x1431A6C40ULL);
    if (!mailCtx || (!*reinterpret_cast<const std::uint64_t*>(0x1431A6C38ULL) && reinterpret_cast<CanSendFn>(0x1416BD1B0ULL)())) {
        reinterpret_cast<SubmitFn>(0x1418C2150ULL)(target, mailCtx);
    }
    return 0;
}

} // namespace wow
