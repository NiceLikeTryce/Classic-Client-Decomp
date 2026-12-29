#pragma once
// Battle.net.aurora/src/low/pb/client/club_request.pb.cc
// ProtobufAddDescClubRequest (0x141E34370, 11,398B)

#include <wow/types.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct BnetPbClubMsgSpec {
    uint32_t sizeBytes;
    int32_t  sourceLine;
    uint8_t  ctorKind; // 0=zero, 1=AddBan, 2=ModuleLoad, 3=ClubStream, 4=SubMsg
    uint8_t  pad09[3];
};
static_assert(sizeof(BnetPbClubMsgSpec) == 12, "BnetPbClubMsgSpec size");

struct BnetPbClubDefaultWire {
    uint8_t  msgIndex;
    uint8_t  fieldOffset;
    uint8_t  providerIndex;
    uint8_t  pad03;
};
static_assert(sizeof(BnetPbClubDefaultWire) == 4, "BnetPbClubDefaultWire size");

void* ProtobufAddDescClubRequest();

} // namespace wow
