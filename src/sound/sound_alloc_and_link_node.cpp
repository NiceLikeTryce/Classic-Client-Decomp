// 0x14157D0A0 (312B) - Sound_AllocAndLinkNode  [real=0x14157DCA0]
#include "wow/sound.h"
#include <cstdint>

extern "C" {
extern void* w98d_alloc_z_14020b0a0(int32_t sz, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t f); // 0x14020BCA0
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90

extern const char g_soundNodeAllocFile_142C2E840[]; // 0x142C2E840
extern const char g_soundNodeFreeFile_142BE5E58[]; // 0x142BE5E58
}

namespace {

struct SoundLink {
    SoundLink* next;
    uint64_t   prevRaw;
};

struct SoundLinkMeta {
    uint64_t pad00;
    int32_t  linkOffset;
};

struct SoundListHead {
    int32_t   linkOffset;
    uint32_t  pad04;
    SoundLink sentinel;
};

struct SoundNode {
    uint64_t q[5];
    uint32_t d28;
    uint32_t pad2C;
    uint32_t d30;
    uint32_t pad34;
    uint64_t q38;
    uint32_t d40;
    uint32_t pad44;
    uint32_t d48;
    uint32_t pad4C;
    uint32_t d50;
    uint32_t pad54;
    void*    ptr58;
    uint32_t d60;
    uint32_t pad64;
    uint32_t d68;
    uint32_t pad6C;
};

static void UnlinkSoundLink(SoundLink* link) {
    SoundLink* next = link->next;
    if (!next) {
        return;
    }
    uint64_t prevRaw = link->prevRaw;
    SoundLink** backPtr;
    if ((prevRaw & 1ULL) == 0 && prevRaw != 0) {
        auto* prevObj = reinterpret_cast<uint8_t*>(prevRaw);
        auto* meta = reinterpret_cast<const SoundLinkMeta*>(next);
        int32_t rel = static_cast<int32_t>(reinterpret_cast<uintptr_t>(link)) - meta->linkOffset;
        backPtr = reinterpret_cast<SoundLink**>(prevObj + rel);
    } else {
        backPtr = reinterpret_cast<SoundLink**>(prevRaw & ~1ULL);
    }
    *backPtr = next;
    next->prevRaw = link->prevRaw;
    link->next = nullptr;
    link->prevRaw = 0;
}

} // namespace

// 0x14157D0A0 (312B) - Sound_AllocAndLinkNode
extern "C" SoundNode* Sound_AllocAndLinkNode(void* unused, SoundListHead* list, uint32_t extraSize, uint32_t flags) {
    (void)unused;
    auto* node = reinterpret_cast<SoundNode*>(
        w98d_alloc_z_14020b0a0(static_cast<int32_t>(extraSize + 0x70u), 8, g_soundNodeAllocFile_142C2E840, 0, -2, static_cast<int32_t>(flags | 8u)));

    node->q[0] = 0;
    node->q[1] = 0;
    node->q[2] = 0;
    node->q[3] = 0;
    node->q[4] = 0;
    node->d28 = 0;
    node->d48 = 0;
    node->d50 = 0;
    node->ptr58 = nullptr;
    node->d60 = 0;
    node->d68 = 0;
    node->d40 = 0;
    node->d30 = 0;
    node->q38 = 0;

    if (node->ptr58) {
        w98d_free_14020b190(node->ptr58, g_soundNodeFreeFile_142BE5E58, -2);
        node->d60 = 0;
        node->d50 = 0;
        node->ptr58 = nullptr;
    }

    auto* link = reinterpret_cast<SoundLink*>(reinterpret_cast<uint8_t*>(node) + static_cast<intptr_t>(list->linkOffset));
    UnlinkSoundLink(link);

    SoundLink* sentinel = &list->sentinel;
    uint64_t tailRaw = sentinel->prevRaw;
    link->next = sentinel;
    link->prevRaw = tailRaw;

    SoundLink** prevNext;
    if ((tailRaw & 1ULL) == 0 && tailRaw != 0 && list->linkOffset < 0) {
        auto* tailObj = reinterpret_cast<uint8_t*>(tailRaw);
        auto* meta = reinterpret_cast<const SoundLinkMeta*>(sentinel->next);
        int32_t rel = static_cast<int32_t>(reinterpret_cast<uintptr_t>(sentinel)) - meta->linkOffset;
        prevNext = reinterpret_cast<SoundLink**>(tailObj + rel);
    } else {
        prevNext = reinterpret_cast<SoundLink**>(tailRaw & ~1ULL);
    }
    *prevNext = link;
    sentinel->prevRaw = reinterpret_cast<uint64_t>(node);
    return node;
}
