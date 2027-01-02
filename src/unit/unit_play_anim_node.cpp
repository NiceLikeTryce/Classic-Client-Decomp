// 0x141474E50 (767B) - UnitPlayAnimNode  [real=0x141475A50]
#include "wow/unit.h"
#include <cstddef>
#include <cstdint>

extern "C" {
extern int8_t sub_1413EA990(); // 0x1413EA990
extern void* sub_141485300(const uint8_t*, int32_t, const char*, uint32_t); // 0x141485300
extern void sub_14147AA10(void* mgr, uint32_t animId); // 0x14147AA10
extern void sub_14147AB00(void* mgr, int32_t count); // 0x14147AB00
extern void* sub_141316B70(void* mgr, uint32_t typeId, uint32_t id, uint32_t zero); // 0x141316B70
extern int32_t sub_141314850(void* anim); // 0x141314850
extern void sub_14131AEC0(void* anim, int32_t idx, uint32_t mode, float rate); // 0x14131AEC0
extern void sub_141318830(void* anim); // 0x141318830
extern void sub_14131B0E0(void* anim, const void* cb, const void* ctx); // 0x14131B0E0
extern void* sub_142363620(void* pool, uint32_t idx, const char* file, int32_t line, uint32_t count); // 0x142363620
extern void sub_141437230(void* task); // 0x141437230
extern uint32_t g_animPoolLimit_142BAC460; // 0x142BAC460
extern uint32_t g_animMaxVar_142CFFA68; // 0x142CFFA68
extern float g_animMaxSpeed_1425E5408; // 0x1425E5408
extern char g_animFile_1427D5358[]; // 0x1427D5358
extern uint8_t g_animTaskVtbl_1427D51B8[]; // 0x1427D51B8
extern uint8_t g_animTaskPool_142FAE7E8[]; // 0x142FAE7E8
extern uint8_t g_animTaskMeta_142C2B028[]; // 0x142C2B028
extern uint8_t g_animNodePool_142FAE7C0[]; // 0x142FAE7C0
extern uint8_t g_animNodeMeta_142C2B060[]; // 0x142C2B060
extern uint8_t g_animCbFn_14147A9F0[]; // 0x14147A9F0
}

namespace {

struct AnimNodeLink {
    AnimNodeLink* next;
    uintptr_t     prevRaw;
};

struct AnimNode {
    AnimNodeLink link;
    void*        anim;
    void*        task;
};

struct AnimTask {
    void*     vtbl;
    uint64_t  pad08;
    AnimNode* node;
};

struct AnimManager {
    uint8_t       pad00[0x10];
    uint8_t       guid[0x10];
    uint8_t       pad20[0x08];
    uint16_t      activeCount;
    uint8_t       pad2A[0x06];
    int32_t       linkOff;
    uint32_t      pad34;
    AnimNodeLink* head;
    uintptr_t     tailRaw;
};
static_assert(offsetof(AnimManager, activeCount) == 0x28, "activeCount");
static_assert(offsetof(AnimManager, head) == 0x38, "head");

struct AnimPlayRequest {
    uint32_t animId;
    uint32_t pad04;
    int32_t  variation;
    int32_t  subId;
    uint32_t flags;
    int32_t  priority;
    float    speed;
    uint8_t  mode;
    uint8_t  pad1D[0x03];
    uint16_t tag;
    uint8_t  pad22[0x02];
    uint32_t blendMode;
    float    blendRate;
};

struct AnimSpawnOpts {
    int32_t  subId;
    uint32_t flags;
    int32_t  priority;
    float    speed;
    uint8_t  unused50;
    uint8_t  mode;
    uint16_t tag;
    uint64_t zero54;
    uint8_t  pad5C[0x04];
    uint8_t  flag60;
};

} // namespace

// 0x141474E50 (767B) - UnitPlayAnimNode
extern "C" void* UnitPlayAnimNode(AnimManager* mgr, AnimPlayRequest* req) {
    int32_t typeMask = reinterpret_cast<int8_t (*)(void*)>(&sub_1413EA990)(mgr);
    auto* obj = static_cast<uint8_t*>(sub_141485300(mgr->guid, typeMask, g_animFile_1427D5358, 0x457));
    if (!obj) {
        return nullptr;
    }
    void* skeleton = *reinterpret_cast<void* const*>(obj + 0x1B8);
    sub_14147AA10(mgr, req->animId);

    uint32_t limit = g_animPoolLimit_142BAC460;
    if (mgr->activeCount >= limit) {
        uintptr_t raw = mgr->tailRaw;
        uint16_t count = 0;
        while ((raw & 1ULL) == 0 && raw != 0) {
            ++count;
            raw = *reinterpret_cast<const uintptr_t*>(raw + mgr->linkOff + 8);
        }
        mgr->activeCount = count;
        if (count >= limit && (mgr->tailRaw & 1ULL) == 0 && mgr->tailRaw != 0) {
            sub_14147AB00(mgr, 1);
        }
    }
    ++mgr->activeCount;

    if (static_cast<uint32_t>(req->variation) >= 0x688u) {
        req->variation = -1;
    }
    if (static_cast<uint32_t>(req->subId) > g_animMaxVar_142CFFA68) {
        req->subId = -1;
    }
    if (req->flags > 0xFFu) {
        req->flags = 0xFFu;
    }
    if (req->priority < 0) {
        req->priority = 0;
    }
    float spd = req->speed > 0.0f ? req->speed : 0.0f;
    if (spd > g_animMaxSpeed_1425E5408) {
        spd = g_animMaxSpeed_1425E5408;
    }
    uint32_t blendMode = req->blendMode < 4u ? req->blendMode : 0u;

    AnimSpawnOpts opts{};
    opts.subId = req->subId;
    opts.flags = req->flags;
    opts.priority = req->priority;
    opts.speed = spd;
    opts.unused50 = 0;
    opts.mode = req->mode < 6u ? req->mode : 0u;
    opts.tag = req->tag;
    opts.zero54 = 0;
    opts.flag60 = 0;

    void* anim = reinterpret_cast<void* (*)(void*, uint32_t, int32_t, void*)>(&sub_141316B70)(skeleton, req->animId, req->variation, &opts);
    if (!anim) {
        return nullptr;
    }
    if (!sub_141314850(anim) && blendMode != 0) {
        sub_14131AEC0(anim, 0, blendMode, req->blendRate);
    }
    if (sub_141314850(anim)) {
        sub_141318830(anim);
        return nullptr;
    }

    auto* task = static_cast<AnimTask*>(sub_142363620(g_animTaskPool_142FAE7E8, 0, reinterpret_cast<const char*>(g_animTaskMeta_142C2B028), -2, 1));
    sub_141437230(task);
    task->vtbl = g_animTaskVtbl_1427D51B8;
    task->node = nullptr;

    auto* node = static_cast<AnimNode*>(sub_142363620(g_animNodePool_142FAE7C0, 0, reinterpret_cast<const char*>(g_animNodeMeta_142C2B060), -2, 1));
    node->link.next = nullptr;
    node->link.prevRaw = 0;
    node->anim = anim;
    node->task = task;
    task->node = node;

    auto* link = reinterpret_cast<AnimNodeLink*>(reinterpret_cast<uint8_t*>(node) + mgr->linkOff);
    link->next = mgr->head;
    link->prevRaw = mgr->head->prevRaw;
    mgr->head->prevRaw = reinterpret_cast<uintptr_t>(node);
    mgr->head = link;

    void* cbCtx[2]{ node, nullptr };
    sub_14131B0E0(anim, g_animCbFn_14147A9F0, cbCtx);
    return task;
}
