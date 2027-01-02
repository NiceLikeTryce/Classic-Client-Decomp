// 0x14193F690 (341B) - Ui_NotifyMatchedItemEvent  [real=0x141940290]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern uint32_t sub_141BB4E30(const void* a); // 0x141BB4E30
extern void sub_14166B160(uint32_t slot, int32_t flag); // 0x14166B160
extern void sub_141042D90(uint32_t key); // 0x141042D90
extern void* sub_1406CDB60(const char*); // 0x1406CDB60
extern const char* const* sub_1419398A0(const void* a, uint8_t b, uint8_t c); // 0x1419398A0
extern void sub_1416074E0(const char* fmt, uint32_t a, void* b); // 0x1416074E0
extern void sub_140212050(const char* fmt, ...); // 0x140212050

extern uint8_t g_uiNotifyMgr_1427F2170[]; // 0x1427F2170
extern uint8_t g_uiNotifyBus_14281FB90[]; // 0x14281FB90
extern uint8_t g_uiNotifyBus2_14281FBC0[]; // 0x14281FBC0
}

namespace {

struct NotifyRecord {
    uint32_t id;
    uint8_t  pad04[0x2C];
};

struct NotifyOwner {
    uint8_t  active;
    uint8_t  pad01[0x0F];
    NotifyRecord* data;
    uint64_t count;
};

struct NotifyPayload {
    uint8_t  pad00[0x04];
    uint32_t key;
    uint8_t  flag;
    uint8_t  pad09[0x0F];
    uint32_t zero18;
    uint32_t pad1C;
    uint8_t  body[0x78];
    uint32_t mode98;
    uint32_t pad9C;
    float    valA0;
    uint32_t padA4;
    uint64_t tail[4];
};

} // namespace

// 0x14193F690 (341B) - Ui_NotifyMatchedItemEvent
extern "C" void Ui_NotifyMatchedItemEvent(const NotifyOwner* owner, const uint32_t* target) {
    uint32_t key = sub_141BB4E30(target);
    sub_14166B160(key, 0x20u);

    const NotifyRecord* cur = owner->data;
    const NotifyRecord* end = cur + owner->count;
    while (cur != end) {
        if (cur->id == *target) {
            sub_141042D90(key);
            auto* mgrState = static_cast<uint8_t*>(sub_1406CDB60(reinterpret_cast<const char*>(g_uiNotifyMgr_1427F2170)));
            if (owner->active && mgrState && *reinterpret_cast<const uint32_t*>(mgrState + 0x5C) != 0) {
                NotifyPayload payload{};
                payload.key = key;
                payload.flag = 1;
                payload.mode98 = 0x100u;
                uint64_t arg[2]{};
                arg[0] = reinterpret_cast<uint64_t>(*sub_1419398A0(target, 1u, 0u));
                sub_1416074E0(reinterpret_cast<const char*>(g_uiNotifyBus_14281FB90), 0x35u, arg);
            }
            sub_140212050(reinterpret_cast<const char*>(g_uiNotifyBus2_14281FBC0), key);
            return;
        }
        ++cur;
    }
}
