#include "wow/ui.h"

// 0x140832A10
extern "C" void* sub_140832A10(uint32_t spellId, uint32_t flag);
// 0x1410B2050
extern "C" int16_t sub_1410B2050(void* spellInfo);
// 0x141108430
extern "C" uint8_t sub_141108430(void* auraMgr, int32_t category);
// 0x1411083A0
extern "C" int32_t sub_1411083A0(void* auraMgr, int32_t category);
// 0x1411084C0
extern "C" int32_t sub_1411084C0(void* auraMgr, uint32_t category, uint32_t spellId,
                                 int32_t* outExpire, float* outScale);

// 0x141685200 (213B) - ui_query_spell_charge_info
extern "C" int32_t sub_141685200(uint8_t* owner, uint32_t spellId, int32_t* outMaxCharges,
                                 int32_t* outRemainTime, int32_t* outDuration) {
    void* spellInfo = sub_140832A10(spellId, 0);
    int32_t category = (spellInfo != nullptr) ? static_cast<int32_t>(sub_1410B2050(spellInfo)) : 0;
    uint8_t* auraMgr = owner + 0x80;

    int32_t maxCharges = static_cast<int32_t>(sub_141108430(auraMgr, category));
    int32_t duration = sub_1411083A0(auraMgr, category);
    int32_t remain = 0;
    int32_t curCharges = 0;

    if (maxCharges != 0) {
        int32_t expireTime = 0;
        float scale = 1.0f;
        int32_t used = sub_1411084C0(auraMgr, static_cast<uint32_t>(category), spellId, &expireTime, &scale);
        remain = expireTime - duration;
        int32_t avail = maxCharges - used;
        curCharges = (avail >= 0) ? avail : 0;
    }

    *outMaxCharges = maxCharges;
    *outRemainTime = remain;
    *outDuration = duration;
    return curCharges;
}
