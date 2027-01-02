#include "wow/core.h"
#include <cstdint>

extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190

struct CoreOwnedBufTriplet {
    void* data;          // +0x00
    std::uint64_t count; // +0x08
    std::int64_t cap;    // +0x10
};

struct CoreTripleVecRecord {
    std::uint8_t pad00[0x10];
    CoreOwnedBufTriplet first;  // +0x10
    std::uint8_t pad28[0x08];
    CoreOwnedBufTriplet second; // +0x30
    CoreOwnedBufTriplet third;  // +0x48
};

struct CoreCloneableObj {
    void* vtbl;           // +0x00
    std::uint8_t data[8]; // +0x08
};

extern void* g_coreCloneVtbl_1425E4720; // 0x1425E4720
extern void* g_coreCloneVtbl_1426B1838; // 0x1426B1838
extern void* g_coreCloneVtbl_1428113F8; // 0x1428113F8
extern void* g_coreCloneVtbl_142811428; // 0x142811428
extern void* g_coreCloneVtbl_142812DA8; // 0x142812DA8
extern void* g_coreCloneVtbl_1428157D0; // 0x1428157D0
extern void* g_coreCloneVtbl_142815830; // 0x142815830
extern void* g_coreCloneVtbl_1428287F8; // 0x1428287F8
extern void* g_coreCloneVtbl_142835B60; // 0x142835B60
struct W96gCbSlot;
extern void w96g_dl_copy_cb_140371970(W96gCbSlot* dst, const void* src); // 0x140371970
extern void CoreClone_CopyInner_14037F220(void* dst, const void* src); // 0x14037F220
extern void CoreClone_CopyInner_140AEAAC0(void* dst, const void* src); // 0x140AEAAC0
extern void CoreClone_CopyInner_1418B5070(void* dst, const void* src); // 0x1418B5070

// 0x1406DAA40 (129B)
void CoreStrideElem_Dtor_1406DAA40(CoreTripleVecRecord* rec) {
    if (rec->third.cap >= 0) {
        sub_14020B190(rec->third.data, ".I", -6, 0);
        rec->third.data = nullptr;
    }
    if (rec->second.cap >= 0) {
        sub_14020B190(rec->second.data, ".?AUJamItemMod@@", -6, 0);
        rec->second.data = nullptr;
    }
    if (rec->first.cap >= 0) {
        sub_14020B190(rec->first.data, ".H", -6, 0);
        rec->first.data = nullptr;
    }
}

// 0x140AEDAF0 (129B)
void CoreTripleVec_Destroy_140AEDAF0(CoreTripleVecRecord* rec) {
    if (rec->third.cap >= 0) {
        sub_14020B190(rec->third.data, ".?AUClientCalendarSendCalendarRaidLockoutInfo@@", -6, 0);
        rec->third.data = nullptr;
    }
    if (rec->second.cap >= 0) {
        sub_14020B190(rec->second.data, ".?AUClientCalendarSendCalendarEventInfo@@", -6, 0);
        rec->second.data = nullptr;
    }
    if (rec->first.cap >= 0) {
        sub_14020B190(rec->first.data, ".?AUClientCalendarSendCalendarInviteInfo@@", -6, 0);
        rec->first.data = nullptr;
    }
}

// 0x14167D750 (129B)
void CoreTripleVec_Destroy_14167D750(CoreTripleVecRecord* rec) {
    if (rec->third.cap >= 0) {
        sub_14020B190(rec->third.data, ".?AUCommentatorSpellChargeEntry@@", -6, 0);
        rec->third.data = nullptr;
    }
    if (rec->second.cap >= 0) {
        sub_14020B190(rec->second.data, ".?AUSpellChargeEntry@@", -6, 0);
        rec->second.data = nullptr;
    }
    if (rec->first.cap >= 0) {
        sub_14020B190(rec->first.data, ".?AUSpellHistoryEntry@@", -6, 0);
        rec->first.data = nullptr;
    }
}

// 0x1424A8010 (129B)
void CoreTripleVec_Destroy_1424A8010(CoreTripleVecRecord* rec) {
    if (rec->third.cap >= 0) {
        sub_14020B190(rec->third.data, ".?AUJamLfgPlayerQuestRewardCurrency@@", -6, 0);
        rec->third.data = nullptr;
    }
    if (rec->second.cap >= 0) {
        sub_14020B190(rec->second.data, ".?AUJamLfgPlayerQuestRewardCurrency@@", -6, 0);
        rec->second.data = nullptr;
    }
    if (rec->first.cap >= 0) {
        sub_14020B190(rec->first.data, ".?AUJamLfgPlayerQuestRewardItem@@", -6, 0);
        rec->first.data = nullptr;
    }
}

// 0x1424A90D0 (129B)
void CoreTripleVec_Destroy_1424A90D0(CoreTripleVecRecord* rec) {
    if (rec->third.cap >= 0) {
        sub_14020B190(rec->third.data, ".?AUPetSpellHistory@@", -6, 0);
        rec->third.data = nullptr;
    }
    if (rec->second.cap >= 0) {
        sub_14020B190(rec->second.data, ".?AUPetSpellCooldown@@", -6, 0);
        rec->second.data = nullptr;
    }
    if (rec->first.cap >= 0) {
        sub_14020B190(rec->first.data, ".I", -6, 0);
        rec->first.data = nullptr;
    }
}

// 0x1403E1D10 (64B)
CoreCloneableObj* CoreClone_Into_1403E1D10(const CoreCloneableObj* src, CoreCloneableObj* dst) {
    if (dst == nullptr) return nullptr;
    dst->vtbl = &g_coreCloneVtbl_1425E4720;
    w96g_dl_copy_cb_140371970(reinterpret_cast<W96gCbSlot*>(dst->data), src->data);
    dst->vtbl = &g_coreCloneVtbl_1426B1838;
    return dst;
}

// 0x1418976F0 (64B)
CoreCloneableObj* CoreClone_Into_1418976F0(const CoreCloneableObj* src, CoreCloneableObj* dst) {
    if (dst == nullptr) return nullptr;
    dst->vtbl = &g_coreCloneVtbl_1425E4720;
    CoreClone_CopyInner_140AEAAC0(dst->data, src->data);
    dst->vtbl = &g_coreCloneVtbl_142811428;
    return dst;
}

// 0x141897790 (64B)
CoreCloneableObj* CoreClone_Into_141897790(const CoreCloneableObj* src, CoreCloneableObj* dst) {
    if (dst == nullptr) return nullptr;
    dst->vtbl = &g_coreCloneVtbl_1425E4720;
    CoreClone_CopyInner_140AEAAC0(dst->data, src->data);
    dst->vtbl = &g_coreCloneVtbl_1428113F8;
    return dst;
}

// 0x1418B5B30 (64B)
CoreCloneableObj* CoreClone_Into_1418B5B30(const CoreCloneableObj* src, CoreCloneableObj* dst) {
    if (dst == nullptr) return nullptr;
    dst->vtbl = &g_coreCloneVtbl_1425E4720;
    CoreClone_CopyInner_1418B5070(dst->data, src->data);
    dst->vtbl = &g_coreCloneVtbl_142812DA8;
    return dst;
}

// 0x1418E18A0 (64B)
CoreCloneableObj* CoreClone_Into_1418E18A0(const CoreCloneableObj* src, CoreCloneableObj* dst) {
    if (dst == nullptr) return nullptr;
    dst->vtbl = &g_coreCloneVtbl_1425E4720;
    w96g_dl_copy_cb_140371970(reinterpret_cast<W96gCbSlot*>(dst->data), src->data);
    dst->vtbl = &g_coreCloneVtbl_142815830;
    return dst;
}

// 0x1418E1A80 (64B)
CoreCloneableObj* CoreClone_Into_1418E1A80(const CoreCloneableObj* src, CoreCloneableObj* dst) {
    if (dst == nullptr) return nullptr;
    dst->vtbl = &g_coreCloneVtbl_1425E4720;
    w96g_dl_copy_cb_140371970(reinterpret_cast<W96gCbSlot*>(dst->data), src->data);
    dst->vtbl = &g_coreCloneVtbl_1428157D0;
    return dst;
}

// 0x141A17B40 (64B)
CoreCloneableObj* CoreClone_Into_141A17B40(const CoreCloneableObj* src, CoreCloneableObj* dst) {
    if (dst == nullptr) return nullptr;
    dst->vtbl = &g_coreCloneVtbl_1425E4720;
    CoreClone_CopyInner_14037F220(dst->data, src->data);
    dst->vtbl = &g_coreCloneVtbl_1428287F8;
    return dst;
}

// 0x141BF7DF0 (64B)
CoreCloneableObj* CoreClone_Into_141BF7DF0(const CoreCloneableObj* src, CoreCloneableObj* dst) {
    if (dst == nullptr) return nullptr;
    dst->vtbl = &g_coreCloneVtbl_1425E4720;
    w96g_dl_copy_cb_140371970(reinterpret_cast<W96gCbSlot*>(dst->data), src->data);
    dst->vtbl = &g_coreCloneVtbl_142835B60;
    return dst;
}
