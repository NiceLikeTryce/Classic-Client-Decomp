#include "wow/bnet.h"
#include <cstdint>

struct BnetSlotTable2_Fam082 {
    std::uint8_t pad00[0x10];
    void* slots[2];
};

struct BnetSlotTable24_Fam082 {
    std::uint8_t pad00[0x28];
    void* slots[24];
};

struct BnetSlotTable5_Fam082 {
    std::uint8_t pad00[0x58];
    void* slots[5];
};

extern void PtrElem_Release_141A78B10(void* elem); // 0x141A78B10
extern void PtrElem_Release_141AA9D10(void* elem); // 0x141AA9D10
extern void PtrElem_Release_141AA9D80(void* elem); // 0x141AA9D80
extern void PtrElem_Release_141AA9E30(void* elem); // 0x141AA9E30
extern void PtrElem_Release_141AB0B20(void* elem); // 0x141AB0B20
extern void PtrElem_Release_141AB0BC0(void* elem); // 0x141AB0BC0
extern void PtrElem_Release_141B477F0(void* elem); // 0x141B477F0

// 0x141A68580 (53B)
void BnetArr_ReleaseSlots_141A68580(BnetSlotTable2_Fam082* owner) {
    for (int i = 0; i < 2; ++i) {
        if (owner->slots[i] != nullptr) {
            PtrElem_Release_141AB0B20(owner->slots[i]);
        }
    }
}

// 0x141A68640 (53B)
void BnetArr_ReleaseSlots_141A68640(BnetSlotTable2_Fam082* owner) {
    for (int i = 0; i < 2; ++i) {
        if (owner->slots[i] != nullptr) {
            PtrElem_Release_141AB0BC0(owner->slots[i]);
        }
    }
}

// 0x141AACCC0 (53B)
void BnetArr_ReleaseSlots_141AACCC0(BnetSlotTable24_Fam082* owner) {
    for (int i = 0; i < 24; ++i) {
        if (owner->slots[i] != nullptr) {
            PtrElem_Release_141AA9D10(owner->slots[i]);
        }
    }
}

// 0x141AACD00 (53B)
void BnetArr_ReleaseSlots_141AACD00(BnetSlotTable24_Fam082* owner) {
    for (int i = 0; i < 24; ++i) {
        if (owner->slots[i] != nullptr) {
            PtrElem_Release_141AA9D80(owner->slots[i]);
        }
    }
}

// 0x141AACD40 (53B)
void BnetArr_ReleaseSlots_141AACD40(BnetSlotTable24_Fam082* owner) {
    for (int i = 0; i < 24; ++i) {
        if (owner->slots[i] != nullptr) {
            PtrElem_Release_141AA9E30(owner->slots[i]);
        }
    }
}

// 0x141AB1400 (53B)
void BnetArr_ReleaseSlots_141AB1400(BnetSlotTable24_Fam082* owner) {
    for (int i = 0; i < 24; ++i) {
        if (owner->slots[i] != nullptr) {
            PtrElem_Release_141B477F0(owner->slots[i]);
        }
    }
}

// 0x141B3DA80 (53B)
void BnetArr_ReleaseSlots_141B3DA80(BnetSlotTable5_Fam082* owner) {
    for (int i = 0; i < 5; ++i) {
        if (owner->slots[i] != nullptr) {
            PtrElem_Release_141A78B10(owner->slots[i]);
        }
    }
}
