#include "wow/ui.h"

#include <cstdint>

extern "C" {
void sub_141AFF6C0(void* mgr); // 0x141AFF6C0
void sub_141AFE2C0(void* mgr, void* node); // 0x141AFE2C0
bool sub_141AFE070(void* mgr, void* node); // 0x141AFE070
void sub_141AFE7B0(void* mgr, void* node); // 0x141AFE7B0
void sub_141AFDE70(void* sub, uint32_t flag); // 0x141AFDE70
}

namespace {

struct SkyStateNode {
    uint8_t pad00[0x18];
    uint32_t state; // +0x18
};

struct SkyStateMgr {
    uint8_t pad00[0x218];
    int32_t linkOffset; // +0x218
    uint8_t pad21C[0x0C];
    SkyStateNode* head; // +0x228
    uint8_t sub230[1];  // +0x230
};

static inline bool is_sentinel(const void* ptr) {
    return ptr == nullptr || (reinterpret_cast<uintptr_t>(ptr) & 1u) != 0;
}

} // namespace

// 0x141AFDB80 (263B) - ui_update_sky_state_list
void ui_update_sky_state_list(SkyStateMgr* mgr) {
    sub_141AFF6C0(mgr);

    SkyStateNode* cur = is_sentinel(mgr->head) ? nullptr : mgr->head;
    while (!is_sentinel(cur)) {
        SkyStateNode* next = *reinterpret_cast<SkyStateNode**>(
            reinterpret_cast<uint8_t*>(cur) + mgr->linkOffset + 0x08);
        if (cur->state == 3u) {
            sub_141AFE2C0(mgr, cur);
        }
        cur = next;
    }

    cur = is_sentinel(mgr->head) ? nullptr : mgr->head;
    while (!is_sentinel(cur)) {
        SkyStateNode* next = *reinterpret_cast<SkyStateNode**>(
            reinterpret_cast<uint8_t*>(cur) + mgr->linkOffset + 0x08);
        if (cur->state == 1u) {
            if (sub_141AFE070(mgr, cur)) {
                sub_141AFE7B0(mgr, cur);
                cur->state = 2u;
            }
        } else if (cur->state == 2u) {
            if (!sub_141AFE070(mgr, cur)) {
                cur->state = 1u;
            }
        }
        cur = next;
    }

    sub_141AFDE70(mgr->sub230, 0u);
}
