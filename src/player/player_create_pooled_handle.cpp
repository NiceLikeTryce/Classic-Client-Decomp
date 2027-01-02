#include "wow/player.h"

namespace {

struct PoolHandleMgr {
    uint32_t mode;
    uint32_t pad04;
    uint8_t pad08[0x18];
    void* innerPool;
    uint8_t pad28[0x90];
    uint8_t lockObj[8];
};

} // namespace

// 0x1404E1320
extern "C" void sub_1404E1320(void* lockObj);
// 0x1404E1360
extern "C" void sub_1404E1360(void* lockObj);
// 0x141112AA0
extern "C" void* sub_141112AA0(void* innerPool, uint32_t paramA, uint32_t flags, uint8_t extra);
// 0x141113B00
extern "C" void* sub_141113B00(uint32_t flags);
// 0x141140AC0
extern "C" int32_t sub_141140AC0(void* handle, void* mgr, void* slot, uint32_t extra, uint32_t flags, uint32_t zero);
// 0x1411144F0
extern "C" void sub_1411144F0(void* handle);
// 0x14112A580
extern "C" int32_t sub_14112A580(void* slot);

// 0x14115a990 (203B) - player_create_pooled_handle
extern "C" void* sub_14115A990(void* rawMgr, uint32_t paramA, uint32_t flags, uint8_t extra, uint32_t extraArg) {
    auto* mgr = static_cast<PoolHandleMgr*>(rawMgr);
    sub_1404E1320(mgr->lockObj);
    void* slot = sub_141112AA0(mgr->innerPool, paramA, flags, extra);
    void* result = nullptr;
    if (slot != nullptr) {
        result = sub_141113B00(flags);
        uint32_t kindOffset = mgr->mode - 1u;
        if ((kindOffset & 0xFFFFFFFBu) == 0) {
            flags |= (1u << 13);
        }
        if (result != nullptr && sub_141140AC0(result, mgr, slot, extraArg, flags, 0u) == 0) {
            sub_1411144F0(result);
            result = nullptr;
        }
        sub_14112A580(slot);
    }
    sub_1404E1360(mgr->lockObj);
    return result;
}
