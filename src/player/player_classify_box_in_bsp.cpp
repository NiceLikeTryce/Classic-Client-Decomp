#include "wow/player.h"

#include <cstddef>
#include <cstdint>

namespace {

struct Vec3f {
    float x;
    float y;
    float z;
};

struct Aabb3f {
    float v[6];
};

struct BspPlane {
    float data[4];
};

struct BspQueryNode {
    std::uint8_t pad00[0x1C];
    BspPlane planes[4];
};

struct BspQueryState {
    std::uint8_t pad00[0x458];
    BspQueryNode* node;
    std::uint8_t pad460[0x80];
};

struct BspOwner {
    std::uint8_t pad00[0xDAF0];
    void* bsp_tree;
};

static_assert(offsetof(BspOwner, bsp_tree) == 0xDAF0);

static const std::size_t kCornerIdx[8][3] = {
    { 3, 4, 5 }, { 0, 4, 5 }, { 3, 1, 5 }, { 0, 1, 5 },
    { 3, 4, 2 }, { 0, 4, 2 }, { 3, 1, 2 }, { 0, 1, 2 },
};

static const Vec3f kInteriorSamples[24] = {
    {  1.052600026f, -0.410281986f,  0.781819999f },
    {  0.956915975f,  0.212798998f,  0.196546003f },
    {  0.511087000f,  0.517989993f, -0.921993971f },
    {  0.859777987f, -0.443554014f, -0.790477991f },
    {  0.101500000f, -0.838600000f,  0.943200000f },
    { -0.412300000f, -0.095300000f, -0.683200000f },
    { -0.988200000f, -0.353300000f, -0.213900000f },
    {  0.326400000f,  0.056700000f,  1.085000000f },
    {  0.326100000f,  0.512800000f,  0.422900000f },
    {  0.132400000f, -0.678800000f, -0.405800000f },
    { -1.063400000f,  0.324700000f,  0.167700000f },
    { -0.123100000f,  0.897600000f,  0.940800000f },
    { -1.052000000f,  0.792200000f, -0.634700000f },
    {  0.800300000f,  0.949900000f,  0.792900000f },
    { -0.319700000f,  0.809300000f,  0.193700000f },
    { -0.916700000f,  0.803700000f,  0.761400000f },
    { -0.579400000f,  0.164900000f,  0.941900000f },
    { -0.720400000f, -1.039500000f, -0.508600000f },
    {  0.694200000f, -0.566200000f,  0.110100000f },
    {  0.916400000f,  0.971000000f, -0.359500000f },
    { -0.605800000f, -0.996300000f,  0.273400000f },
    { -0.111700000f,  1.040200000f, -0.469100000f },
    { -0.946200000f, -0.966000000f,  0.954400000f },
    {  0.932300000f, -0.972200000f,  0.150800000f },
};

} // namespace

extern "C" {

extern void sub_1414B20C0(void* q); // 0x1414b20c0
extern void sub_1414B4440(void* q, const void* tree); // 0x1414b4440
extern int32_t sub_1414B29B0(void* q, const float point[3], const float plane[16], uint32_t zero_a, uint32_t zero_b); // 0x1414b29b0

// 0x141168960 (922B) - player_classify_box_in_bsp
int player_classify_box_in_bsp(BspOwner* owner, const Aabb3f* box) {
    if (owner->bsp_tree == nullptr) {
        return 0;
    }
    if (box->v[0] > box->v[3] && box->v[1] > box->v[4] && box->v[2] > box->v[5]) {
        return 2;
    }

    BspQueryState query{};
    sub_1414B20C0(&query);
    sub_1414B4440(&query, owner->bsp_tree);

    const float center[3] = {
        (box->v[0] + box->v[3]) * 0.5f,
        (box->v[1] + box->v[4]) * 0.5f,
        (box->v[2] + box->v[5]) * 0.5f,
    };
    int mask = (sub_1414B29B0(&query, center, query.node->planes[0].data, 0, 0) != 0) ? 2 : 1;

    for (int i = 0; i < 8; ++i) {
        const float corner[3] = {
            box->v[kCornerIdx[i][0]],
            box->v[kCornerIdx[i][1]],
            box->v[kCornerIdx[i][2]],
        };
        mask |= (sub_1414B29B0(&query, corner, query.node->planes[0].data, 0, 0) != 0) ? 2 : 1;
    }

    const float sx = box->v[3] - box->v[0];
    const float sy = box->v[4] - box->v[1];
    const float sz = box->v[5] - box->v[2];
    if ((sx * sx + sy * sy + sz * sz) > 1000000.0f) {
        for (int i = 0; i < 24; ++i) {
            const float pt[3] = {
                center[0] + sx * kInteriorSamples[i].x,
                center[1] + sy * kInteriorSamples[i].y,
                center[2] + sz * kInteriorSamples[i].z,
            };
            mask |= (sub_1414B29B0(&query, pt, query.node->planes[0].data, 0, 0) != 0) ? 2 : 1;
            if (mask == 3) {
                break;
            }
        }
    }
    return mask;
}

} // extern "C"
