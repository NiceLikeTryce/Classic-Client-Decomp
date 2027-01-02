#include "wow/player.h"
#include <cstdint>
#include <cstring>

extern "C" char g_va_1425e4858; // 0x1425e4858
extern "C" char g_va_1425e6d80; // 0x1425e6d80
extern "C" char g_va_1425e76d4; // 0x1425e76d4
extern "C" char g_va_1425ea634; // 0x1425ea634
extern "C" char g_va_1425ea644; // 0x1425ea644
extern "C" char g_va_1427c2180; // 0x1427c2180
extern "C" char g_va_142c19d78; // 0x142c19d78
extern "C" char g_va_142cd3bf0; // 0x142cd3bf0
extern "C" char g_va_142cfc4b0; // 0x142cfc4b0

extern "C" void* sub_14020B0A0(size_t, uint32_t, const char*, uint32_t, uint32_t, uint32_t);
extern "C" void sub_14020B190(void*, const char*, int32_t, uint32_t);
extern "C" float sub_140537FE0(float x);
extern "C" uint8_t sub_14070ACA0(const void* item);
extern "C" uint8_t sub_14070B3D0(void*);
extern "C" void sub_1407E4C60(void* item);
extern "C" void sub_1407E4E60(void* item);
extern "C" uint8_t* sub_1408638B0(void*, int32_t, uint32_t, void*);
extern "C" void* sub_140884F80(void* table, uint32_t id, uint32_t flags, void* outHandle);
extern "C" float sub_14118E250(void*, float);
struct PlayerTravelState;
struct PlayerVec3;
extern "C" void sub_14118E340(PlayerTravelState*, PlayerVec3*, const void*);
extern "C" uint32_t sub_141191BF0(const void* move);
extern "C" bool sub_1411922C0(const void* move);
extern "C" uint8_t sub_141192300(void*, uint32_t);
extern "C" uint32_t sub_14124315C(void* player);
extern "C" uint32_t sub_141269730(void* player);
extern "C" uint32_t sub_1412699D0(void* player, uint32_t a, uint8_t b, uint32_t c);
extern "C" void* sub_1413D04C0(void* bag, uint32_t slot);
extern "C" float sub_14158F830(void* spline);
extern "C" void sub_141592030(void* curve, float t, float* outPos, uint32_t mode);
extern "C" void sub_1415A1AD0(float* outMat, float angle, const float* axis, uint32_t mode);

namespace {

uint32_t HashFnv1aPlayer(const char* s) {
    uint32_t h = 0x811c9dc5u;
    while (*s) {
        h = (h ^ static_cast<uint8_t>(*s++)) * 0x01000193u;
    }
    return h;
}

struct Vec3P {
    float x;
    float y;
    float z;
};

struct SplineWrap {
    uint8_t pad00[0x08];
    void* spline;
};

struct MoveArcCtx {
    uint8_t pad00[0x10];
    SplineWrap* splineWrap;
    uint32_t flags;
    uint8_t pad1c[0x04];
    int32_t durationOffset;
    uint8_t pad24[0x0c];
    uint8_t curve[0x40];
};

struct TactBlockVec {
    void** data;
    uint64_t size;
    uint64_t capacityFlags;
};

struct EquipSlotItem {
    uint8_t pad00[0x10];
    uint32_t itemId;
};

struct EquipSlotWrap {
    uint8_t pad00[0x10];
    EquipSlotItem* item;
};

struct ItemDelayRec {
    uint8_t pad00[0x110];
    uint16_t delayMs;
};

struct MoveTransportRef {
    uint8_t pad00[0x18];
    uint32_t entryId;
};

struct MoveSnapshot {
    uint8_t guid[16];
    float pos[3];
    uint32_t flags;
    uint32_t flags2;
    uint32_t time;
    uint32_t transportSeat;
    uint32_t pad2c;
    uint32_t pad30;
    uint32_t pitch;
    float speed;
    uint8_t byte3c;
    uint16_t zero3d;
    uint8_t fallingFlag;
    uint8_t zero40;
    uint8_t extraFlag;
};

struct MoveState {
    uint8_t pad00[0x10];
    uint8_t guid[16];
    uint8_t relPos[0x10];
    float baseSpeed;
    uint8_t pad34[0x24];
    uint32_t flags;
    uint32_t flags2;
    uint32_t time;
    uint8_t pad64[0x6c];
    float fallTime;
    uint8_t padD4[0x04];
    MoveTransportRef* transport;
    uint8_t padE0[0x18];
    uint8_t byteF8;
    uint8_t padF9[0x17];
    uint32_t pitch;
};

} // namespace

// 0x141196f90 (1088B) - sub_141196F90
extern "C" Vec3P* sub_141196F90(MoveArcCtx* ctx, Vec3P* outDir, uint32_t durationMs, const Vec3P* origin, const Vec3P* fwd, const float* matBasis) {
    float one = *reinterpret_cast<float*>(&g_va_1425e4858);
    float t = one;
    if (durationMs != 0) {
        t = static_cast<float>(ctx->durationOffset + 1000) / static_cast<float>(durationMs);
    }
    if ((ctx->flags & (1u << 12)) != 0 && t > one) {
        t += *reinterpret_cast<float*>(&g_va_1425e76d4);
    }
    if (t < 0.0f) {
        t = 0.0f;
    } else if (t >= one) {
        t = one;
    }
    if (ctx->splineWrap && ctx->splineWrap->spline) {
        t = sub_14158F830(ctx->splineWrap->spline);
    }
    float targetPos[3]{};
    sub_141592030(ctx->curve, t, targetPos, 1);

    float fx = fwd->x;
    float fy = fwd->y;
    float eps = *reinterpret_cast<float*>(&g_va_1425e6d80);
    float fLenSq = fx * fx + fy * fy;
    if (fLenSq > eps) {
        float inv = one / fLenSq;
        fx *= inv;
        fy *= inv;
    }

    float dx = targetPos[0] - origin->x;
    float dy = targetPos[1] - origin->y;
    float dLenSq = dx * dx + dy * dy;
    if (dLenSq > eps) {
        float inv = one / dLenSq;
        dx *= inv;
        dy *= inv;
    }

    float dot = fx * dx + fy * dy;
    float cross = fx * dy - fy * dx;
    float negOne = *reinterpret_cast<float*>(&g_va_1425e76d4);
    if (dot < negOne) {
        dot = negOne;
    } else if (dot >= one) {
        dot = one;
    }
    float angle = sub_140537FE0(dot);
    if (cross >= 0.0f) {
        angle = -angle;
    }
    angle += angle;
    float minAngle = *reinterpret_cast<float*>(&g_va_1425ea644);
    float maxAngle = *reinterpret_cast<float*>(&g_va_1425ea634);
    if (angle < minAngle) {
        angle = minAngle;
    } else if (angle > maxAngle) {
        angle = maxAngle;
    }

    float rotMat[9]{};
    sub_1415A1AD0(rotMat, angle, &fwd->x, 0);

    float bx = matBasis[8];
    float by = matBasis[9];
    float bz = matBasis[10];
    outDir->x = bx * rotMat[0] + by * rotMat[4] + bz * rotMat[6];
    outDir->y = bx * rotMat[1] + by * rotMat[5] + bz * rotMat[7];
    outDir->z = bx * rotMat[2] + by * rotMat[6] + bz * rotMat[8];
    return outDir;
}

// 0x14126b1a0 (304B) - sub_14126B1A0
extern "C" float sub_14126B1A0(uint8_t* player, uint8_t offhand) {
    EquipSlotWrap* slot = static_cast<EquipSlotWrap*>(sub_1413D04C0(player + 0x28fe0, 0x0f));
    uint32_t itemId = slot ? slot->item->itemId : 0u;
    uint32_t handle = 0;
    void* itemInfo = sub_140884F80(&g_va_142cd3bf0, itemId, 0, &handle);
    uint32_t dmg = 0;
    if (!itemInfo || sub_14070B3D0(itemInfo) != 2 || sub_14070ACA0(itemInfo) != 0x13) {
        dmg = sub_141269730(player);
    }
    uint32_t speed = 0;
    if (itemInfo && sub_14070B3D0(itemInfo) == 2) {
        uint8_t subCls = sub_14070ACA0(itemInfo);
        if (subCls == 2 || subCls == 3 || subCls == 0x10 || subCls == 0x12 || subCls == 0x13) {
            if (offhand) {
                speed = 0xaf0;
            } else {
                ItemDelayRec* rec = static_cast<ItemDelayRec*>(sub_140884F80(&g_va_142cfc4b0, itemId, 0, &handle));
                if (rec) {
                    sub_1407E4C60(rec);
                    speed = rec->delayMs;
                    sub_1407E4E60(rec);
                } else {
                    speed = sub_14124315C(player);
                }
            }
            return static_cast<float>(dmg) * *reinterpret_cast<float*>(&g_va_1427c2180) * static_cast<float>(speed);
        }
    }
    speed = sub_1412699D0(player, 0, offhand, 0);
    return static_cast<float>(dmg) * *reinterpret_cast<float*>(&g_va_1427c2180) * static_cast<float>(speed);
}

// 0x141199f80 (302B) - sub_141199F80
extern "C" MoveSnapshot* sub_141199F80(MoveSnapshot* out, MoveState* move) {
    std::memset(out, 0, sizeof(MoveSnapshot));
    std::memcpy(out->guid, move->guid, 16);
    sub_14118E340(reinterpret_cast<PlayerTravelState*>(move), reinterpret_cast<PlayerVec3*>(out->pos), move->relPos);
    out->flags = move->flags;
    out->flags2 = move->flags2;
    out->time = move->time;
    out->transportSeat = move->transport ? move->transport->entryId : 0u;
    out->pad2c = sub_141191BF0(move);
    out->pitch = move->pitch;
    out->speed = sub_14118E250(move, move->baseSpeed);
    out->byte3c = move->byteF8;
    out->zero3d = 0;

    bool falling = ((move->flags >> 11) & 1u) != 0 && move->fallTime != 0.0f;
    if (!falling && move->transport && !sub_141192300(move, 0x80) && sub_141192300(move, 0x4000000)) {
        falling = true;
    }
    out->fallingFlag = falling ? 1 : 0;
    if (move->transport && !sub_141192300(move, 0x80) && sub_141192300(move, 0x4000040)) {
        out->flags |= 0x1800u;
    }
    out->zero40 = 0;
    out->extraFlag = sub_1411922C0(move) ? 1 : 0;
    return out;
}

// 0x1411c0060 (304B) - sub_1411C0060
extern "C" void sub_1411C0060(TactBlockVec* vec, uint64_t newSize) {
    const uint64_t capMask = 0x7fffffffffffffffULL;
    const uint64_t halfMask = 0x3fffffffffffffffULL;
    uint64_t cap = vec->capacityFlags & capMask;
    void** data = vec->data;
    if (newSize > cap) {
        uint64_t grow = (vec->capacityFlags >> 1) & halfMask;
        uint64_t newCap = cap + grow;
        if (newCap < newSize) {
            newCap = newSize;
        }
        vec->capacityFlags = ((newCap ^ vec->capacityFlags) & capMask) ^ vec->capacityFlags;
        const char* tag = &g_va_142c19d78;
        uint32_t hash = HashFnv1aPlayer(tag);
        data = static_cast<void**>(sub_14020B0A0(newCap * sizeof(void*), 11, tag, hash, -6, 0));
        for (uint64_t i = 0; i < vec->size; ++i) {
            data[i] = vec->data[i];
        }
        if (static_cast<int64_t>(vec->capacityFlags) >= 0) {
            sub_14020B190(vec->data, tag, -6, 0);
        }
        vec->data = data;
        vec->capacityFlags &= capMask;
    }
    for (uint64_t i = vec->size; i < newSize; ++i) {
        data[i] = nullptr;
    }
    vec->size = newSize;
}
