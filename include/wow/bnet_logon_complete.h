#pragma once
// BattleNetOnLogonComplete (0x141BB7050, 1,845B)

#include <wow/types.h>
#include <wow/bnl_cert_json.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct BNetEntityId40 {
    void**  vtbl;
    uint8_t payload[32];
};
static_assert(sizeof(BNetEntityId40) == 40, "BNetEntityId40 size");

struct BNetLogonResult {
    uint8_t                 pad00[16];
    uint32_t                hasBits;         // +0x10 (16)
    uint32_t                pad14;
    const BNetEntityId40*   accountId;       // +0x18 (24)
    uint8_t                 pad20[24];
    int32_t                 errorCode;       // +0x38 (56)
    uint32_t                pad3C;
    uint8_t                 pad40[24];
    const TactInlineString* battleTag;       // +0x58 (88)
    uint64_t                pad60;
    const TactInlineString* accountEmail;    // +0x68 (104)
};
static_assert(offsetof(BNetLogonResult, hasBits) == 16, "hasBits");
static_assert(offsetof(BNetLogonResult, accountId) == 24, "accountId");
static_assert(offsetof(BNetLogonResult, errorCode) == 56, "errorCode");
static_assert(offsetof(BNetLogonResult, battleTag) == 88, "battleTag");
static_assert(offsetof(BNetLogonResult, accountEmail) == 104, "accountEmail");

int64_t BattleNetOnLogonComplete(const BNetLogonResult* logonResult);

} // namespace wow
