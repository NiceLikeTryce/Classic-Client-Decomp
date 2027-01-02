#include "wow/ui.h"

#include <cstdint>

extern "C" {
void* sub_141268AF0(); // 0x141268AF0
void* sub_1408638B0(void* db, uint32_t id, uint32_t a, void* outIdx); // 0x1408638B0
int8_t sub_14174ADF0(const void* field); // 0x14174ADF0
void* sub_141756100(uint32_t id); // 0x141756100
int32_t sub_141245368(void* player); // 0x141245368
extern uint8_t g_uiReqDb2_142CECEF0[]; // 0x142CECEF0
}

namespace {

struct ReqList {
    uint32_t pad00;
    uint32_t invertMask; // +0x04
    uint32_t* ids;       // +0x08
    uint64_t count;      // +0x10
};

} // namespace

// 0x141912C60 (262B) - ui_find_unmet_req_id
uint32_t ui_find_unmet_req_id(const ReqList* list) {
    if (list == nullptr) {
        return 0;
    }
    void* player = sub_141268AF0();
    if (player == nullptr) {
        return 0;
    }

    for (uint64_t i = 0; i < list->count; ++i) {
        uint32_t id = list->ids[i];
        uint32_t outIdx = 0;
        auto* rec = static_cast<const uint8_t*>(
            sub_1408638B0(g_uiReqDb2_142CECEF0, id, 0u, &outIdx));
        int32_t expectMissing = static_cast<int32_t>((list->invertMask >> (i + 0x10u)) & 1u);
        if (rec == nullptr) {
            continue;
        }
        const uint8_t* field = rec + 0x0C;
        int8_t reqClass = sub_14174ADF0(field);
        if (reqClass < 0) {
            int32_t missing = (sub_141756100(id) == nullptr) ? 1 : 0;
            if (missing != expectMissing) {
                return list->ids[i];
            }
        }
        if (sub_14174ADF0(field) >= 0) {
            int32_t cls = static_cast<int32_t>(sub_14174ADF0(field));
            if (cls == sub_141245368(player)) {
                int32_t missing = (sub_141756100(id) == nullptr) ? 1 : 0;
                if (missing != expectMissing) {
                    return list->ids[i];
                }
            }
        }
    }
    return 0;
}
