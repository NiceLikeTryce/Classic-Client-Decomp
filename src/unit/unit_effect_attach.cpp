#include "wow/unit.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void sub_14024F0A0(void*, uint8_t); // 0x14024F0A0
extern int8_t sub_1404759D0(); // 0x1404759D0
extern bool sub_1412978A0(uint8_t*, uint8_t); // 0x1412978A0
extern void sub_1413118A0(void*, int32_t); // 0x1413118A0
extern bool sub_141314830(void*); // 0x141314830
extern void sub_141346AA0(void*, uint8_t*); // 0x141346AA0
extern void* sub_141348300(void*, uint8_t*); // 0x141348300
extern int8_t sub_1413EA990(); // 0x1413EA990
extern void* sub_141485300(const uint8_t*, int32_t, const char*, uint32_t); // 0x141485300
extern uint8_t g_data_1425E7984[]; // 0x1425E7984
extern uint8_t g_data_1427C7530[]; // 0x1427C7530
}

namespace wow {

struct Guid128_w412 {
    uint64_t lo;
    uint64_t hi;
};

struct EffectObj_w412 {
    uint8_t      pad000[0x08];
    Guid128_w412 casterGuid;
    Guid128_w412 targetGuid;
    Guid128_w412 srcGuid;
    uint32_t     id38;
    uint32_t     param3C;
    uint8_t      pad040[0x24];
    uint32_t     flags64;
    uint32_t     flags68;
    uint32_t     flags6C;
    uint32_t     field70;
    uint8_t      pad074[0xF0];
    uint32_t     zero164;
    uint8_t      pad168[0x50];
    uint8_t      state1B8;
};
static_assert(offsetof(EffectObj_w412, id38) == 0x38, "id38");
static_assert(offsetof(EffectObj_w412, flags64) == 0x64, "flags64");
static_assert(offsetof(EffectObj_w412, zero164) == 0x164, "zero164");
static_assert(offsetof(EffectObj_w412, state1B8) == 0x1B8, "state1B8");

// 0x14133ECB0 (446B) - Effect_C_Attach
void Effect_C_Attach_w412(
    EffectObj_w412* fx, uint32_t id38, uint32_t p3c, const Guid128_w412* targetGuid,
    const uint32_t* p70, const Guid128_w412* casterGuid, float durSec, uint8_t flag) {
    using GetMaskFn  = int8_t(__fastcall*)();
    using FindUnitFn = uint8_t*(__fastcall*)(const Guid128_w412*, int32_t, const char*, uint32_t);
    using GetFlgFn   = uint8_t(__fastcall*)();
    using CheckUnitFn = bool(__fastcall*)(uint8_t*, uint8_t);
    using IsReadyFn  = bool(__fastcall*)(void*);
    using SetTimeFn  = void(__fastcall*)(void*, int32_t);
    using AttachFn   = void*(__fastcall*)(EffectObj_w412*, uint8_t*);
    using PostFn     = void(__fastcall*)(EffectObj_w412*, uint8_t*);
    using NotifyFn   = void(__fastcall*)(uint8_t*, uint8_t);

    int32_t mask = reinterpret_cast<GetMaskFn>(&sub_1404759D0)();
    uint8_t* unit = reinterpret_cast<FindUnitFn>(&sub_141485300)(
        casterGuid, mask, reinterpret_cast<const char*>(g_data_1427C7530), 0x909);
    if (!unit) {
        return;
    }

    uint8_t fl = reinterpret_cast<GetFlgFn>(&sub_1413EA990)();
    if (reinterpret_cast<CheckUnitFn>(&sub_1412978A0)(unit, fl)) {
        fx->flags68 &= ~8U;
        void* model = *reinterpret_cast<void**>(unit + 0x1D8);
        if (model) {
            if (!reinterpret_cast<IsReadyFn>(&sub_141314830)(model)) {
                fx->flags68 |= 8U;
            }
            int32_t ms = (durSec > 0.0f)
                ? static_cast<int32_t>(durSec * *reinterpret_cast<const float*>(g_data_1425E7984))
                : -1;
            reinterpret_cast<SetTimeFn>(&sub_1413118A0)(model, ms);
        }
    }

    fx->flags68 &= ~4U;
    void* attachMdl = reinterpret_cast<AttachFn>(&sub_141348300)(fx, unit);
    if (attachMdl) {
        if (!reinterpret_cast<IsReadyFn>(&sub_141314830)(attachMdl)) {
            fx->flags68 |= 4U;
        }
        int32_t ms = (durSec > 0.0f)
            ? static_cast<int32_t>(durSec * *reinterpret_cast<const float*>(g_data_1425E7984))
            : -1;
        reinterpret_cast<SetTimeFn>(&sub_1413118A0)(attachMdl, ms);
    }

    fx->id38 = id38;
    fx->param3C = p3c;
    fx->targetGuid = *targetGuid;
    fx->field70 = *p70;
    fx->zero164 = 0;
    fx->casterGuid = *casterGuid;
    fx->srcGuid = *casterGuid;
    if (flag) {
        fx->flags6C |= 0x100U;
        fx->flags64 |= (1U << 0x14) | 4U;
    }
    reinterpret_cast<PostFn>(&sub_141346AA0)(fx, unit);
    reinterpret_cast<NotifyFn>(&sub_14024F0A0)(&fx->state1B8, 1);
}

} // namespace wow
