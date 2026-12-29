#pragma once
// Battle.net.aurora/src/low/pb/client/account_types.pb.cc
// ProtobufAddDescAccountTypes (0x141DBD800, 5,001B)

#include <wow/types.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct BnetPbAccountMsgBase {
    void*    vtbl;
    uint64_t unknownFields;
};
static_assert(sizeof(BnetPbAccountMsgBase) == 16, "BnetPbAccountMsgBase size");

struct BnetPbIgrIdDefault {
    void*    gameAccountHandle; // +0x00 (0)
    uint32_t caseTag;           // +0x08 (8)
    uint32_t pad0C;
    void*    emptyString;       // +0x10 (16)
};
static_assert(sizeof(BnetPbIgrIdDefault) == 24, "BnetPbIgrIdDefault size");

void* ProtobufAddDescAccountTypes();

} // namespace wow
