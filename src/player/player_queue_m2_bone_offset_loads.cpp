#include "wow/player.h"
#include <cstdint>

extern "C" {
void* sub_14020B0A0(size_t size, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t flags);
void* sub_1408A96D0(
    uint32_t fileId,
    uint32_t prio,
    void* ctx,
    uint32_t zero,
    void* cb0,
    void* cb1,
    void* cb2,
    void* cb3,
    void* cb4);
}

namespace {

struct BoneOffsetLoadReq {
    BoneOffsetLoadReq* prev;
    BoneOffsetLoadReq* next;
    void* ioHandle;
    void* owner;
    uint32_t index;
    uint32_t pad24;
};

struct BoneOffsetSlot {
    uint32_t state;
    uint8_t pad04[0x1C];
};
static_assert(sizeof(BoneOffsetSlot) == 0x20, "BoneOffsetSlot size");

struct M2SkeletonData {
    uint8_t pad00[0x1D0];
    uint32_t* fileIds;
    uint8_t pad1D8[0x18];
    BoneOffsetLoadReq* loadHead;
    uint8_t pad1F8[0x08];
    uint32_t slotCount;
    uint32_t pad204;
    BoneOffsetSlot* slots;
};

constexpr const char* kLoadListTag =
    ".?AV?$TSList@UCM2BoneOffsetSkeletonLoad@@V?$TSGetLink@UCM2BoneOffsetSkeletonLoad@@@@$07@@";

} // namespace

extern void bone_load_cb_141122930(); // 0x141122930
extern void bone_load_cb_1411229E0(); // 0x1411229E0
extern void bone_load_cb_141177F40(); // 0x141177F40
extern void bone_load_cb_141177F70(); // 0x141177F70
extern void bone_load_cb_141178010(); // 0x141178010

// 0x14117a1c0 (327B) - player_queue_m2_bone_offset_loads
int32_t player_queue_m2_bone_offset_loads(M2SkeletonData* skel) {
    const uint32_t count = skel->slotCount;
    if (count == 0) {
        return 0;
    }

    for (uint32_t i = 0; i < count; ++i) {
        BoneOffsetSlot* slot = &skel->slots[i];
        if ((slot->state & 3u) != 0) {
            continue;
        }
        slot->state |= 1u;

        BoneOffsetLoadReq* req = static_cast<BoneOffsetLoadReq*>(
            sub_14020B0A0(sizeof(BoneOffsetLoadReq), 8, kLoadListTag, 0, -2, 8));
        req->ioHandle = nullptr;
        req->owner = skel;
        req->index = i;

        BoneOffsetLoadReq* head = skel->loadHead;
        req->prev = head;
        req->next = head->next;
        head->next = req;
        skel->loadHead = req;

        req->ioHandle = sub_1408A96D0(
            skel->fileIds[i],
            3,
            req,
            0,
            reinterpret_cast<void*>(&bone_load_cb_141177F40),
            nullptr,
            reinterpret_cast<void*>(&bone_load_cb_141178010),
            reinterpret_cast<void*>(&bone_load_cb_141177F70),
            reinterpret_cast<void*>(&bone_load_cb_141122930));
    }
    return 1;
}
