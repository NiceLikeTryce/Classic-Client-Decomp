// 0x141783F20 (441B) - Lfg_HandleUpdateProposal
// 0x1417840E0 (636B) - Lfg_HandleRoleCheckUpdate
// Reconstructed from orig/wow_world_module.exe

#include "wow/ui.h"
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

struct ProposalPlayerRaw {
    uint32_t roleA;
    uint8_t pad04[0x7C];
    uint32_t roleB;
    uint8_t isBoss;
    uint8_t pad85[3];
    uint32_t val88;
    uint32_t val8C;
};

static_assert(sizeof(ProposalPlayerRaw) == 0x90, "ProposalPlayerRaw size");

struct ProposalPlayerInfo {
    uint32_t role;
    uint32_t val4;
    uint32_t val8;
    uint32_t responded;
    uint32_t zero;
};

static_assert(sizeof(ProposalPlayerInfo) == 0x14, "ProposalPlayerInfo size");

struct RoleCheckMemberRaw {
    uint32_t roleMask;
    uint8_t isSelf;
    uint8_t hasAccepted;
    uint8_t isDeclined;
    uint8_t roleChosen;
    uint8_t offline;
    uint8_t pad09[3];
};

static_assert(sizeof(RoleCheckMemberRaw) == 0x0C, "RoleCheckMemberRaw size");

struct RoleCheckMemberInfo {
    uint32_t roleMask;
    uint32_t isSelf;
    uint32_t hasAccepted;
    uint32_t isDeclined;
    uint32_t roleChosen;
    uint32_t offline;
};

static_assert(sizeof(RoleCheckMemberInfo) == 0x18, "RoleCheckMemberInfo size");

using FnSMemFree = void (*)(void* ptr, const char* file, int32_t line, uint32_t tag);
using FnGrowProposals = void (*)(void* vec, uint32_t count, const char* file);
using FnGrowRoleCheck = void (*)(void* vec, uint32_t count);
using FnFireUiEvent = void (*)(uint32_t eventId);
using FnFireUiEventStr = void (*)(uint32_t eventId, const char* msg);
using FnFormatList = void (*)(void* src, uint64_t count, char* buf, uint32_t size, const char* sep);
using FnPlaySoundKit = void (*)(uint32_t kitId, uint32_t a, bool b, uint32_t c);
using FnClearGuid = void (*)(void* guid);

} // namespace

void Lfg_HandleUpdateProposal(const uint8_t* pkt, const char* file) {
    auto* cur = *reinterpret_cast<ProposalPlayerInfo**>(0x1431B71B0);
    *reinterpret_cast<uint64_t*>(0x1431B7198) = 0;
    *reinterpret_cast<uint64_t*>(0x1431B71A0) = 0;
    if (cur) {
        reinterpret_cast<FnSMemFree>(0x14020BD90)(
            cur, reinterpret_cast<const char*>(0x142C349A0), -2, 0);
        *reinterpret_cast<uint32_t*>(0x1431B71B8) = 0;
        *reinterpret_cast<uint32_t*>(0x1431B71A8) = 0;
        *reinterpret_cast<void**>(0x1431B71B0) = nullptr;
    }

    *reinterpret_cast<uint32_t*>(0x1431B7198) = reinterpret_cast<const UiLfgProposal_PktLayout*>(pkt)->off_0x20_uint32_t;
    *reinterpret_cast<uint32_t*>(0x1431B719C) = reinterpret_cast<const UiLfgProposal_PktLayout*>(pkt)->off_0x24_uint32_t;
    *reinterpret_cast<uint32_t*>(0x1431B71A0) = reinterpret_cast<const UiLfgProposal_PktLayout*>(pkt)->off_0x28_uint32_t;
    *reinterpret_cast<uint32_t*>(0x1431B71A4) = reinterpret_cast<const UiLfgProposal_PktLayout*>(pkt)->off_0x2C_uint32_t;

    uint32_t count = reinterpret_cast<const UiLfgProposal_PktLayout*>(pkt)->off_0x38_uint32_t;
    if (count > 0) {
        reinterpret_cast<FnGrowProposals>(0x14178CF90)(reinterpret_cast<void*>(0x1431B71A8), count, file);
        *reinterpret_cast<uint32_t*>(0x1431B71A8) = count;
        const auto* raw = *reinterpret_cast<const ProposalPlayerRaw* const*>(pkt + 0x30);
        auto* dst = *reinterpret_cast<ProposalPlayerInfo**>(0x1431B71B0);
        for (uint32_t i = 0; i < count; ++i) {
            dst[i].role = raw[i].isBoss ? raw[i].roleB : raw[i].roleA;
            dst[i].val4 = raw[i].val88;
            dst[i].val8 = raw[i].val8C;
            dst[i].responded = raw[i].isBoss ? 1u : 0u;
            dst[i].zero = 0;
        }
    }

    if (*reinterpret_cast<const int32_t*>(0x1431B71A4) > 0) {
        reinterpret_cast<FnFireUiEvent>(0x1415D9A00)(0xB4);
        int32_t slot = *reinterpret_cast<const int32_t*>(0x1431B71A0);
        if (slot > 0) {
            char buf[0x400];
            reinterpret_cast<FnFormatList>(0x1409AD860)(
                reinterpret_cast<void*>(static_cast<int64_t>(slot)),
                static_cast<uint64_t>(slot),
                buf,
                sizeof(buf),
                ", ");
            reinterpret_cast<FnFireUiEventStr>(0x1415D9A00)(0xB5, buf);
        }
    }
}

void Lfg_HandleRoleCheckUpdate(const uint8_t* pkt) {
    std::memcpy(reinterpret_cast<void*>(0x1431B7320), pkt + 0x20, 0x28);
    *reinterpret_cast<uint32_t*>(0x1431B7348) = reinterpret_cast<const UiLfgProposal_PktLayout*>(pkt)->off_0x4C_uint32_t;
    *reinterpret_cast<uint8_t*>(0x1431B734C) = pkt[0x50];
    *reinterpret_cast<uint32_t*>(0x1431B7350) = reinterpret_cast<const UiLfgProposal_PktLayout*>(pkt)->off_0x48_uint32_t;
    *reinterpret_cast<uint8_t*>(0x1431B7354) = pkt[0x51];
    *reinterpret_cast<uint32_t*>(0x1431B7358) = reinterpret_cast<const UiLfgProposal_PktLayout*>(pkt)->off_0x54_uint32_t;
    *reinterpret_cast<uint32_t*>(0x1431B735C) = reinterpret_cast<const UiLfgProposal_PktLayout*>(pkt)->off_0x58_uint32_t;
    *reinterpret_cast<uint32_t*>(0x1431B7360) = pkt[0x5C];

    uint32_t count = reinterpret_cast<const UiLfgProposal_PktLayout*>(pkt)->off_0x68_uint32_t;
    const auto grow = reinterpret_cast<FnGrowRoleCheck>(0x14178D3E0);
    grow(reinterpret_cast<void*>(0x1431B7368), count);

    const auto* src = *reinterpret_cast<const RoleCheckMemberRaw* const*>(pkt + 0x60);
    auto* dst = *reinterpret_cast<RoleCheckMemberInfo**>(0x1431B7370);
    bool anyDeclined = false;
    bool anyRoleChosen = false;

    for (uint32_t i = 0; i < count; ++i) {
        dst[i].roleMask = src[i].roleMask;
        dst[i].isSelf = src[i].isSelf;
        dst[i].hasAccepted = src[i].hasAccepted;
        dst[i].isDeclined = src[i].isDeclined;
        dst[i].roleChosen = src[i].roleChosen;
        dst[i].offline = src[i].offline;

        if (dst[i].roleChosen != 0 && dst[i].offline == 0) {
            if (dst[i].isSelf != 0) {
                anyRoleChosen = true;
            } else if (dst[i].isDeclined != 0) {
                anyDeclined = true;
            }
        }
    }

    uint32_t curMode = *reinterpret_cast<const uint32_t*>(0x1431B7350);
    uint32_t* savedMode = reinterpret_cast<uint32_t*>(0x1431B701C);
    if (*savedMode != curMode) {
        *savedMode = curMode;
    }

    const auto fireUi = reinterpret_cast<FnFireUiEvent>(0x1415D9A00);
    uint8_t status = pkt[0x50];
    if (anyDeclined) {
        fireUi(0x322);
    } else if (anyRoleChosen) {
        fireUi(0x321);
    } else if (status == 1 && pkt[0x78] == 0) {
        fireUi(0x320);
    }

    if (status == 1) {
        if (!anyDeclined && !anyRoleChosen && pkt[0x78] == 0) {
            reinterpret_cast<FnPlaySoundKit>(0x141549280)(0x43BD, 0, true, 0);
        }
        reinterpret_cast<FnClearGuid>(0x140BE2760)(reinterpret_cast<void*>(0x1431B7320));
        *reinterpret_cast<uint64_t*>(0x1431B7340) = 0;
        *reinterpret_cast<uint32_t*>(0x1431B7348) = 0;
        *reinterpret_cast<uint8_t*>(0x1431B734C) = 0;
        *reinterpret_cast<uint32_t*>(0x1431B7350) = 0;
        *reinterpret_cast<uint8_t*>(0x1431B7354) = 0;
        *reinterpret_cast<uint32_t*>(0x1431B7358) = 0;
        *reinterpret_cast<uint32_t*>(0x1431B7360) = 0;
        grow(reinterpret_cast<void*>(0x1431B7368), 0);
    }

    if (status == 2) {
        reinterpret_cast<FnClearGuid>(0x140BE2760)(reinterpret_cast<void*>(0x1431B7320));
        *reinterpret_cast<uint64_t*>(0x1431B7340) = 0;
        *reinterpret_cast<uint32_t*>(0x1431B7348) = 0;
        *reinterpret_cast<uint8_t*>(0x1431B734C) = 0;
        *reinterpret_cast<uint32_t*>(0x1431B7350) = 0;
        *reinterpret_cast<uint8_t*>(0x1431B7354) = 0;
        *reinterpret_cast<uint32_t*>(0x1431B7358) = 0;
        *reinterpret_cast<uint32_t*>(0x1431B7360) = 0;
        grow(reinterpret_cast<void*>(0x1431B7368), 0);
    }
}

} // namespace wow
