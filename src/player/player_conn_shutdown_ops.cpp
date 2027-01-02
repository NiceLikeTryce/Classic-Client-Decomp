#include "wow/player.h"
#include <cstdint>

extern "C" char g_va_142c26e58; // 0x142c26e58

extern "C" void sub_14020B190(void*, const char*, int32_t, uint32_t);
extern "C" void sub_1402502E0(void* conn);
extern "C" void sub_140250370(void* conn);
extern "C" void sub_1402525E0(void* conn);
extern "C" void sub_140252EA0(void* conn, uint32_t a, uint32_t b);
extern "C" void sub_1404E1320(void* lock);
extern "C" void sub_1404E1360(void* lock);
extern "C" void sub_1411C5E80(void* dstArr, uint32_t cap, void* retAddr);

namespace {

struct WowConn {
    uint8_t pad00[0xd4];
    uint32_t state;
};

struct ConnArray {
    uint32_t count;
    uint32_t pad04;
    WowConn** data;
    uint32_t capacity;
};

struct ConnManager {
    uint8_t pad00[0x2d0];
    uint8_t lock[0x28];
    ConnArray conns;
};

} // namespace

// 0x1411c2f90 (1947B) - sub_1411C2F90
extern "C" void sub_1411C2F90(ConnManager* mgr, uint8_t graceful) {
    ConnArray snapshot{};
    sub_1404E1320(mgr->lock);

    uint32_t count = mgr->conns.count;
    WowConn** oldData = mgr->conns.data;
    if (&snapshot != &mgr->conns && count != 0) {
        sub_1411C5E80(&snapshot, count, nullptr);
        uint32_t dstCount = snapshot.count;
        for (uint32_t i = 0; i < dstCount; ++i) {
            snapshot.data[i] = oldData[i];
        }
        for (uint32_t i = dstCount; i < count; ++i) {
            snapshot.data[i] = oldData[i];
        }
    }
    if (mgr->conns.data) {
        sub_14020B190(mgr->conns.data, &g_va_142c26e58, -2, 0);
    }
    mgr->conns.capacity = 0;
    mgr->conns.count = 0;
    mgr->conns.data = nullptr;
    sub_1404E1360(mgr->lock);

    for (uint32_t i = 0; i < count; ++i) {
        WowConn* conn = snapshot.data[i];
        sub_140252EA0(conn, 0, 0);
        conn = snapshot.data[i];
        if (graceful) {
            if (conn->state == 2 || conn->state == 5) {
                sub_140250370(conn);
            }
        } else {
            sub_1402502E0(conn);
        }
        sub_1402525E0(snapshot.data[i]);
    }
    if (snapshot.data) {
        sub_14020B190(snapshot.data, &g_va_142c26e58, -2, 0);
    }
}
