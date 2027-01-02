#include "wow/player.h"

namespace {

struct Vec3 {
    float x;
    float y;
    float z;
};

struct Vec4 {
    float x;
    float y;
    float z;
    float w;
};

struct Mat4 {
    Vec4 row[4];
};

struct PassengerState {
    uint8_t pad00[0x10];
    uint64_t transportGuidLo;
    uint64_t transportGuidHi;
    uint8_t pad20[0x18];
    uint64_t seatIndex;
};

} // namespace

// 0x1425E76E0
extern const float g_identRow0_1425E76E0[4];
// 0x1425E76F0
extern const float g_identRow1_1425E76F0[4];
// 0x1425E7710
extern const float g_identRow2_1425E7710[4];
// 0x1425E7720
extern const float g_identRow3_1425E7720[4];

// 0x141285FB0
extern "C" void sub_141285FB0(const void* guid, void* outMat, uint64_t seat, const char* file, uint32_t line);
// 0x14159A530
extern "C" void sub_14159A530(void* dst, const void* src);

// 0x14118e340 (209B) - player_transform_passenger_pos
extern "C" Vec3* sub_14118E340(const PassengerState* state, Vec3* outPos, const Vec3* localPos) {
    if ((state->transportGuidHi >> 58) == 0) {
        *outPos = *localPos;
        return outPos;
    }

    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\Movement\\Passenger.cpp";
    Mat4 mat{{
        {g_identRow0_1425E76E0[0], g_identRow0_1425E76E0[1], g_identRow0_1425E76E0[2], g_identRow0_1425E76E0[3]},
        {g_identRow1_1425E76F0[0], g_identRow1_1425E76F0[1], g_identRow1_1425E76F0[2], g_identRow1_1425E76F0[3]},
        {g_identRow2_1425E7710[0], g_identRow2_1425E7710[1], g_identRow2_1425E7710[2], g_identRow2_1425E7710[3]},
        {g_identRow3_1425E7720[0], g_identRow3_1425E7720[1], g_identRow3_1425E7720[2], g_identRow3_1425E7720[3]},
    }};
    sub_141285FB0(&state->transportGuidLo, &mat, state->seatIndex, kFile, 0x80u);

    Vec4 transformed{
        localPos->x * mat.row[0].x + localPos->y * mat.row[1].x + localPos->z * mat.row[2].x + mat.row[3].x,
        localPos->x * mat.row[0].y + localPos->y * mat.row[1].y + localPos->z * mat.row[2].y + mat.row[3].y,
        localPos->x * mat.row[0].z + localPos->y * mat.row[1].z + localPos->z * mat.row[2].z + mat.row[3].z,
        localPos->x * mat.row[0].w + localPos->y * mat.row[1].w + localPos->z * mat.row[2].w + mat.row[3].w,
    };
    sub_14159A530(outPos, &transformed);
    return outPos;
}
