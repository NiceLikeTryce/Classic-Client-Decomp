#include "wow/player.h"

namespace {

struct GuidTargetUnit {
    void (**vtable)();
    uint8_t pad08[0x08];
    uint8_t guid[0x10];   // 0x10
    uint8_t pad20[0x160];
    uint8_t subData[8];   // 0x180
};

} // namespace

// 0x141249520
extern "C" bool sub_141249520(const void* guid, uint32_t size);
// 0x1412A3B60
extern "C" void* sub_1412A3B60(void* outBuf, GuidTargetUnit* target);
// 0x140B8DD50
extern "C" bool sub_140B8DD50(const void* guidA, const void* guidB);
// 0x1412447C0
extern "C" void* sub_1412447C0(void* subData);
// 0x14124D81C
extern "C" void sub_14124D81C(GuidTargetUnit* target);

// 0x1412478d0 (222B) - player_check_guid_target
extern "C" int32_t sub_1412478D0(GuidTargetUnit* target, const void* queryGuid) {
    if (target == nullptr) {
        return 1;
    }

    if (!sub_141249520(target->guid, 0x10u)) {
        uint8_t tempBuf[0x18] = {};
        void* resolved = sub_1412A3B60(tempBuf, target);
        if (sub_140B8DD50(resolved, queryGuid)) {
            using ActivateFn = void (*)(GuidTargetUnit*);
            auto activate = reinterpret_cast<ActivateFn>(target->vtable[0x278 / 8]);
            activate(target);
        }
        return 1;
    }

    void* subGuid = sub_1412447C0(target->subData);
    if (sub_140B8DD50(subGuid, queryGuid)) {
        sub_14124D81C(target);
    }
    return 1;
}
