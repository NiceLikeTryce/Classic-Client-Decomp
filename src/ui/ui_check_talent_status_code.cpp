#include "wow/ui.h"

struct TalentTreeNode {
    uint8_t pad00[0x08];
    TalentTreeNode* left;
    TalentTreeNode* right;
    uint8_t pad18[0x08];
    uint32_t key;
};

struct TalentMapHeader {
    TalentTreeNode* root;
};

extern uint64_t g_talentGateA_1431C2980;        // 0x1431C2980
extern uint64_t g_talentGateB_1431C2988;        // 0x1431C2988
extern TalentMapHeader g_talentMap_142BBC4A0;   // 0x142BBC4A0

// 0x1418329B0
extern "C" void* sub_1418329B0(uint32_t id);
// 0x14182EFB0
extern "C" uint32_t sub_14182EFB0(void* entry);
// 0x1416C58D0
extern "C" int32_t sub_1416C58D0(uint32_t category);
// 0x141832A20
extern "C" void* sub_141832A20(uint32_t id);
// 0x14182EDF0
extern "C" uint32_t sub_14182EDF0(void* entry);
// 0x141833D40
extern "C" void* sub_141833D40(uint32_t reqId);
// 0x14182F350
extern "C" uint32_t sub_14182F350(void* entry);
// 0x1413D86E0
extern "C" bool sub_1413D86E0(uint32_t a, uint32_t b);

// 0x141831f10 (245B) - ui_check_talent_status_code
extern "C" uint8_t sub_141831F10(uint32_t id) {
    if (g_talentGateA_1431C2980 == 0 && g_talentGateB_1431C2988 == 0) {
        return 1;
    }

    TalentTreeNode* sentinel = reinterpret_cast<TalentTreeNode*>(&g_talentMap_142BBC4A0);
    TalentTreeNode* best = sentinel;
    TalentTreeNode* cur = g_talentMap_142BBC4A0.root;
    while (cur != nullptr) {
        if (cur->key >= id) {
            best = cur;
            cur = cur->left;
        } else {
            cur = cur->right;
        }
    }
    if (best != sentinel && id >= best->key) {
        return 7;
    }

    void* entry = sub_1418329B0(id);
    if (entry == nullptr || sub_1416C58D0(sub_14182EFB0(entry)) != 1) {
        return 2;
    }

    void* details = sub_141832A20(id);
    if (details == nullptr) {
        return 3;
    }
    if (sub_141833D40(sub_14182EDF0(details)) == nullptr) {
        return 4;
    }
    uint32_t condId = sub_14182F350(details);
    if (condId != 0 && !sub_1413D86E0(sub_14182F350(details), 0)) {
        return 5;
    }
    return 0;
}
