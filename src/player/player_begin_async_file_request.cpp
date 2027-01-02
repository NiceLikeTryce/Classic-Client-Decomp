#include "wow/player.h"

#include <cstdint>

extern "C" {
extern void* sub_1408A9910(void* mgr, uint8_t flag, void* user, void* cb0, void* cb1, void* cb2, void* cb3, uint8_t zero); // 0x1408a9910
extern void sub_14112AAD0(); // 0x14112aad0
extern void bone_load_cb_141122930(); // 0x141122930
extern void sub_14116F130(uint8_t* req, void* item); // 0x14116f130
extern void sub_14116F1F0(); // 0x14116f1f0
extern void sub_14116EA60(); // 0x14116ea60
}

// 0x14116eee0 (184B) - player_begin_async_file_request
extern "C" void sub_14116EEE0(uint8_t* req, void* mgr, uint32_t rawFlags, uint8_t mode) {
    uint32_t flags = *reinterpret_cast<uint32_t*>(req + 0x10) & 0xfffff2f1u;
    flags |= ((rawFlags >> 5) & 4u) | ((rawFlags & 4u) << 9) | ((rawFlags >> 2) & 0x500u) | (rawFlags & 2u);
    *reinterpret_cast<uint32_t*>(req + 0x10) = flags;
    req[0x14] = mode;

    *reinterpret_cast<void**>(req + 0x138) = sub_1408A9910(
        mgr, mode, req,
        reinterpret_cast<void*>(&sub_14112AAD0),
        reinterpret_cast<void*>(&sub_14116EA60),
        reinterpret_cast<void*>(&sub_14116F1F0),
        reinterpret_cast<void*>(&sub_14116F130),
        0u);
}
