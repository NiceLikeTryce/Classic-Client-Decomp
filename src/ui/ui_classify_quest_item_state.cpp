#include "wow/ui.h"

#include <cstdint>

namespace {

struct QuestItemRef {
    uint8_t pad00[0x10];
    uint32_t entryId;
};

struct QuestItemOwner {
    uint8_t pad00[0x50];
    QuestItemRef* itemRef;
};

struct QuestItemRec {
    uint8_t pad00[0x08];
    uint8_t body[1];
};

}  // namespace

extern "C" {
extern uint8_t g_questItemDb[1];  // 0x142CFB720

const QuestItemRec* sub_1408638B0(void* db, uint32_t id, uint32_t unusedFlag, void* outHandle);
bool sub_14178A0F0(const QuestItemRec* rec);
uint8_t sub_1417808F0(const void* body);
uint8_t sub_1415CF2B0(const void* body);
uint32_t sub_14177FCC0(const void* body, uint32_t zero);
bool sub_14178A160(const QuestItemRec* rec);
bool sub_14178A1C0(const QuestItemRec* rec);
bool sub_14178A090(const QuestItemRec* rec);
bool sub_14178A220(const QuestItemRec* rec);
int32_t sub_14178EB20(const QuestItemRec* rec);
}

// 0x141786F30 (548B) - ui_classify_quest_item_state
int32_t ui_classify_quest_item_state(const QuestItemOwner* owner) {
    const QuestItemRef* ref = owner->itemRef;
    if ((reinterpret_cast<uint64_t>(ref) & 1ULL) != 0 || ref == nullptr) {
        return 7;
    }

    uint64_t handle = 0;
    const QuestItemRec* rec = sub_1408638B0(g_questItemDb, ref->entryId & 0xFFFFFU, 0, &handle);
    if (rec == nullptr) {
        return 7;
    }

    if (sub_14178A0F0(rec)) {
        return 0;
    }

    const uint8_t kind = sub_1417808F0(rec->body);
    if (kind != 3 && kind != 5) {
        if (sub_1415CF2B0(rec->body) == 6) {
            return 0;
        }
        if ((sub_14177FCC0(rec->body, 0) & 4U) != 0) {
            return 0;
        }
    }

    if (sub_1415CF2B0(rec->body) == 2) {
        return 1;
    }
    if (sub_14178A160(rec)) {
        return 2;
    }
    if (sub_14178A1C0(rec)) {
        return 3;
    }

    const uint32_t isSpecial = (sub_14177FCC0(rec->body, 0) >> 2) & 1U;
    if (sub_1417808F0(rec->body) == 3 && sub_1415CF2B0(rec->body) != 6 && isSpecial == 0) {
        return 3;
    }
    if (sub_14178A090(rec)) {
        return 4;
    }
    if (sub_14178A220(rec)) {
        return 5;
    }
    if (sub_1415CF2B0(rec->body) == 1 && sub_14178EB20(rec) == 7 &&
        (sub_14177FCC0(rec->body, 0) & 2U) != 0) {
        return 6;
    }

    return 7;
}
