// 0x1411ea510 (307B) - player_serialize_report_payload  [real=0x1411ea510]
// Matches 0x1411ea510: serializes scalar ids, 4+3 strings, 35 uint32 values, a float, a small-or-heap uint32 array, and a trailing id into a packet buffer.

#include "wow/player.h"

#include <cstdint>

namespace {

#pragma pack(push, 4)
struct PlayerSmallUintVec {
    uint32_t count;
    uint32_t pad04;
    uint32_t* data;
    uint8_t pad10[0x10];
    int32_t inlineTag;
};
static_assert(sizeof(PlayerSmallUintVec) == 0x24, "PlayerSmallUintVec size");
static_assert(offsetof(PlayerSmallUintVec, data) == 0x08, "data offset");
static_assert(offsetof(PlayerSmallUintVec, inlineTag) == 0x20, "inlineTag offset");

struct PlayerReportPayload {
    uint32_t idA;
    uint32_t idB;
    const char* strA;
    const char* strB;
    const char* strC;
    uint32_t values[0x23];
    float ratio;
    PlayerSmallUintVec extraIds;
    uint8_t padD4[0x04];
    uint32_t tailId;
    uint32_t padDC;
    const char* tags[4];
};
#pragma pack(pop)
static_assert(offsetof(PlayerReportPayload, strA) == 0x08, "strA offset");
static_assert(offsetof(PlayerReportPayload, values) == 0x20, "values offset");
static_assert(offsetof(PlayerReportPayload, ratio) == 0xAC, "ratio offset");
static_assert(offsetof(PlayerReportPayload, extraIds) == 0xB0, "extraIds offset");
static_assert(offsetof(PlayerReportPayload, tailId) == 0xD8, "tailId offset");
static_assert(offsetof(PlayerReportPayload, tags) == 0xE0, "tags offset");

} // namespace

extern "C" void sub_1405B91B0(void* pkt, uint32_t val);
extern "C" void sub_1405B9BD0(void* pkt, const char* str);
extern "C" void sub_1405B9250(void* pkt, float val);
extern "C" void sub_1405B9070(void* pkt, uint8_t val);

extern "C" void player_serialize_report_payload(const PlayerReportPayload* msg, void* pkt) {
    sub_1405B91B0(pkt, msg->idA);
    sub_1405B91B0(pkt, msg->idB);

    for (uint32_t i = 0; i < 4u; ++i) {
        const char* s = msg->tags[i];
        sub_1405B9BD0(pkt, (s != nullptr) ? s : "");
    }

    sub_1405B9BD0(pkt, msg->strA);
    sub_1405B9BD0(pkt, msg->strB);
    sub_1405B9BD0(pkt, msg->strC);

    for (uint32_t i = 0; i < 0x23u; ++i) {
        sub_1405B91B0(pkt, msg->values[i]);
    }

    sub_1405B9250(pkt, msg->ratio);

    const PlayerSmallUintVec* vec = &msg->extraIds;
    uint32_t count = (vec->inlineTag == -1) ? vec->count : static_cast<uint32_t>(vec->inlineTag);
    if (vec->inlineTag == -1) {
        sub_1405B9070(pkt, static_cast<uint8_t>(vec->count));
    }

    for (uint32_t i = 0; i < count; ++i) {
        const uint32_t* arr = (vec->inlineTag == -1)
            ? vec->data
            : reinterpret_cast<const uint32_t*>(vec);
        sub_1405B91B0(pkt, arr[i]);
    }

    sub_1405B91B0(pkt, msg->tailId);
}
