// 0x1418E8070 (529B) - UI_ApplyGuildMemberList  [real=0x1418E8C70]
#include "wow/ui.h"
#include <cstdint>
#include <cstring>

extern "C" {
extern void sub_1418E7780(void* list, void* srcVec); // 0x1418E7780
extern void sub_1406CBBB0(void* mgr); // 0x1406CBBB0
extern void sub_1406CEE60(void*, const char*, uint8_t, uint8_t, uint8_t); // 0x1406CEE60
extern void sub_1401FF710(void* str, uint64_t cap); // 0x1401FF710
extern void* w98e_memcpy_1404ff230(void* dst, const void* src, uint64_t n); // 0x1404FFE30
extern void sub_1418E4A60(void* target, void* str); // 0x1418E4A60
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern void sub_1418E7DD0(void* self, void* target); // 0x1418E7DD0

extern uint8_t* g_uiClubMgr_1431F1380; // 0x1431F1380
extern const char g_uiClubStrTag_142BE5530[]; // 0x142BE5530
}

namespace {

struct MemberEntry {
    const char* name;
    uint8_t     pad08[0x48];
    uint8_t     active;
    uint8_t     selected;
    uint8_t     pad52[6];
};
static_assert(sizeof(MemberEntry) == 0x58, "MemberEntry size");

struct MemberVec {
    MemberEntry* data;
    uint64_t     count;
};

struct ClubState {
    uint8_t  pad00[0x50];
    const char* currentName;
    uint8_t  pad58[0x28];
    const char* cachedName;
};

struct GuildListCtx {
    uint16_t stateFlags;
    uint16_t readyFlags;
    uint8_t  pad04[0x24];
    uint64_t pad28;
    void*    listData;
};

struct SmallStr {
    char*    data;
    uint64_t len;
    uint64_t cap;
    char     inlineBuf[0x10];
};

static bool StringsEqual(const char* a, const char* b) {
    while (*a && *a == *b) {
        ++a;
        ++b;
    }
    return *a == *b;
}

} // namespace

// 0x1418E8070 (529B) - UI_ApplyGuildMemberList
extern "C" void UI_ApplyGuildMemberList(uint8_t* selfPtr, void* target, uint8_t* vecPtr) {
    auto* self = reinterpret_cast<GuildListCtx*>(selfPtr);
    auto* vec = reinterpret_cast<MemberVec*>(vecPtr);
    uint16_t wasReady = static_cast<uint16_t>(self->readyFlags & 4u);

    if (wasReady && self->listData) {
        self->stateFlags |= 4u;
        sub_1418E7780(&self->pad28, vec);
        auto* mgr = g_uiClubMgr_1431F1380;
        for (uint64_t i = 0; i < vec->count; ++i) {
            const MemberEntry& e = vec->data[i];
            if (!e.active || !mgr) {
                continue;
            }
            if (e.selected) {
                sub_1406CBBB0(mgr);
            } else {
                reinterpret_cast<void (*)(void*, const char*, uint8_t, uint32_t, uint8_t, uint8_t)>(&sub_1406CEE60)(mgr, e.name, 1, 0, 0, 1);
            }
        }
        return;
    }

    self->stateFlags |= 4u;
    sub_1418E7780(&self->pad28, vec);
    if (wasReady != 0) {
        return;
    }

    self->readyFlags |= 4u;
    auto* mgr = reinterpret_cast<ClubState*>(g_uiClubMgr_1431F1380);
    if (mgr && (!mgr->cachedName || !StringsEqual(mgr->currentName, mgr->cachedName))) {
        const char* src = mgr->currentName;
        uint64_t len = 0;
        while (src[len] != '\0') {
            ++len;
        }
        SmallStr str{};
        str.data = str.inlineBuf;
        str.len = 0;
        str.cap = 0x800000000000000FULL;
        str.inlineBuf[0] = '\0';
        sub_1401FF710(&str, len);
        if (len > 0) {
            w98e_memcpy_1404ff230(str.data, src, len);
        }
        str.data[len] = '\0';
        str.len = len;
        if ((self->readyFlags & 4u) != 0) {
            sub_1418E4A60(target, &str);
        }
        if (static_cast<int64_t>(str.cap) >= 0) {
            w98d_free_14020b190(str.data, g_uiClubStrTag_142BE5530, -6);
        }
    }
    sub_1418E7DD0(self, target);
}
