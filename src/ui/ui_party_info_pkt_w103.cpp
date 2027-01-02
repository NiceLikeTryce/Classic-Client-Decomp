#include "wow/ui.h"

#include <cstdint>
#include <cstring>

namespace wow {

namespace {

struct Guid128 {
    uint64_t lo;
    uint64_t hi;
};

struct PartyGuidState {
    Guid128 guid;
    uint32_t version;
    uint32_t pad;
};

using GetLocalPlayerFn = uint8_t* (*)();
using SMemAllocFn = void* (*)(size_t size, int32_t flags, const char* file, int32_t line, uint32_t zero);
using ZeroMemFn = void (*)(void* dst, int32_t val, size_t size);
using UpdatePartyFn = void (*)(uint8_t* party, const uint8_t* pkt);
using DisbandPartyFn = void (*)(uint32_t idx);
using NotifyPlayerFn = void (*)(uint8_t* player);
using RefreshUiAFn = void (*)();
using RefreshUiBFn = void (*)();
using RefreshAurasFn = void (*)(uint8_t* player);

const auto fn_getLocalPlayer = reinterpret_cast<GetLocalPlayerFn>(0x1412696F0ULL);
const auto fn_sMemAlloc = reinterpret_cast<SMemAllocFn>(0x14020BCA0ULL);
const auto fn_zeroMem = reinterpret_cast<ZeroMemFn>(0x140500610ULL);
const auto fn_updateParty = reinterpret_cast<UpdatePartyFn>(0x1416B8DE0ULL);
const auto fn_disbandParty = reinterpret_cast<DisbandPartyFn>(0x1416B4D90ULL);
const auto fn_notifyPlayer = reinterpret_cast<NotifyPlayerFn>(0x1412EA790ULL);
const auto fn_refreshUiA = reinterpret_cast<RefreshUiAFn>(0x14109BCE0ULL);
const auto fn_refreshUiB = reinterpret_cast<RefreshUiBFn>(0x1415F4640ULL);
const auto fn_refreshAuras = reinterpret_cast<RefreshAurasFn>(0x1412EEB90ULL);

static uint8_t** const g_partySlots = reinterpret_cast<uint8_t**>(0x1431A7798ULL);
static PartyGuidState* const g_partyGuids = reinterpret_cast<PartyGuidState*>(0x1431A77B0ULL);
static const char* const g_cppFile = reinterpret_cast<const char*>(0x1427FED00ULL);
static const char* const g_hdrFile = reinterpret_cast<const char*>(0x1427FF160ULL);

inline void TouchFileHash(const char* s) {
    uint32_t h = 0x811C9DC5u;
    while (*s) {
        h ^= static_cast<uint8_t>(*s++);
        h *= 0x1000193u;
    }
    (void)h;
}

} // namespace

// 0x1416B6930 (823B) - PartyInfo_HandleGroupPacket
void PartyInfo_HandleGroupPacket(const uint8_t* pkt) {
    const uint64_t memberCount = reinterpret_cast<const UiPartyInfoPkt_PktLayout*>(pkt)->off_0x58_uint64_t;
    const uint32_t idx = (pkt[0x22] == 1) ? 0u : 1u;
    uint8_t* party = g_partySlots[idx];

    if (!party && memberCount == 0) {
        return;
    }

    bool doCreate = false;
    uint8_t* player = nullptr;
    if (party) {
        const Guid128 pktGuid = *reinterpret_cast<const Guid128*>(pkt + 0x28);
        const uint32_t ver = reinterpret_cast<const UiPartyInfoPkt_PktLayout*>(pkt)->off_0x38_uint32_t;
        if (ver != 0 &&
            g_partyGuids[idx].guid.lo == pktGuid.lo &&
            g_partyGuids[idx].guid.hi == pktGuid.hi &&
            ver <= g_partyGuids[idx].version) {
            return;
        }
        player = fn_getLocalPlayer();
        const Guid128 curGuid = *reinterpret_cast<const Guid128*>(party + 0x168);
        if (pktGuid.lo == curGuid.lo && pktGuid.hi == curGuid.hi && memberCount == 0) {
            fn_disbandParty(idx);
            if (player) {
                fn_notifyPlayer(player);
            }
            fn_refreshUiA();
            fn_refreshUiB();
            return;
        }
        if (pktGuid.lo != curGuid.lo || pktGuid.hi != curGuid.hi) {
            fn_disbandParty(idx);
            party = nullptr;
            if (player) {
                fn_notifyPlayer(player);
            }
            fn_refreshUiA();
            fn_refreshUiB();
            if (memberCount == 0) {
                return;
            }
            doCreate = true;
        } else if (player) {
            fn_refreshAuras(player);
        }
    } else {
        fn_getLocalPlayer();
        doCreate = true;
    }

    if (doCreate && !party) {
        const Guid128 pktGuid = *reinterpret_cast<const Guid128*>(pkt + 0x28);
        const uint32_t flags = pkt[0x23];
        TouchFileHash(g_cppFile);
        party = static_cast<uint8_t*>(fn_sMemAlloc(0x208, 0x1D, g_cppFile, 0x577, 0));
        fn_zeroMem(party, 0, 0x160);
        *reinterpret_cast<Guid128*>(party + 0x168) = pktGuid;
        reinterpret_cast<UiPartyInfoPkt_PartyLayout*>(party)->off_0x160_uint64_t = 0;
        reinterpret_cast<UiPartyInfoPkt_PartyLayout*>(party)->off_0x178_uint64_t = 0;
        reinterpret_cast<UiPartyInfoPkt_PartyLayout*>(party)->off_0x180_uint64_t = 0;
        reinterpret_cast<UiPartyInfoPkt_PartyLayout*>(party)->off_0x188_uint64_t = 0;
        reinterpret_cast<UiPartyInfoPkt_PartyLayout*>(party)->off_0x190_uint64_t = 0;
        reinterpret_cast<UiPartyInfoPkt_PartyLayout*>(party)->off_0x198_uint32_t = 2;
        reinterpret_cast<UiPartyInfoPkt_PartyLayout*>(party)->off_0x1E0_uint32_t = idx;

        TouchFileHash(g_hdrFile);
        uint8_t* sub = static_cast<uint8_t*>(fn_sMemAlloc(0x1C8, 0x1D, g_hdrFile, 0x56, 0));
        reinterpret_cast<UiPartyInfoPkt_SubLayout*>(sub)->off_0x1C0_void = party;
        fn_zeroMem(sub, 0, 0x1C0);
        reinterpret_cast<UiPartyInfoPkt_PartyLayout*>(party)->off_0x1E8_void = sub;
        reinterpret_cast<UiPartyInfoPkt_PartyLayout*>(party)->off_0x1F0_uint32_t = flags;
        reinterpret_cast<UiPartyInfoPkt_PartyLayout*>(party)->off_0x1F8_uint64_t = 0;
        party[0x200] = 0;
        fn_zeroMem(party + 0x19C, 0, static_cast<size_t>(reinterpret_cast<const UiPartyInfoPkt_PartyLayout*>(party)->off_0x198_uint32_t) << 2);
        party[0x1C0] = 3;
        party[0x1D8] = 2;
        reinterpret_cast<UiPartyInfoPkt_PartyLayout*>(party)->off_0x1C8_uint64_t = 0;
        reinterpret_cast<UiPartyInfoPkt_PartyLayout*>(party)->off_0x1D0_uint64_t = 0;

        g_partySlots[idx] = party;
        g_partyGuids[idx].guid = pktGuid;
        g_partyGuids[idx].version = 0;
    }

    fn_updateParty(party, pkt);
}

} // namespace wow
