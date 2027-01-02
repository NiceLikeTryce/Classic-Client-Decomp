#include "wow/ui.h"

#include <cstdint>

namespace {

constexpr const char* kQueueTag =
    ".?AV?$TSList@UDFQueueData@@V?$TSGetLink@UDFQueueData@@@@$07@@";

struct DfQueuePayload {
    uint8_t low[0x10];
    uint8_t high[0x10];
};

struct DfQueueNode {
    DfQueueNode* next;
    DfQueueNode* prev;
    uint32_t queueId;
    uint32_t pad14;
    DfQueuePayload payload;
    uint8_t tail[0x40];
};

static_assert(sizeof(DfQueueNode) == 0x78, "DfQueueNode size mismatch");

struct RefListNode {
    RefListNode* next;
    uint32_t refOffset;
    int16_t refCount;
};

struct CleanupContainer {
    uint8_t pad00[0x180];
    int32_t refOffset;
    uint8_t pad184[0x0C];
    void* refListHead;
    uint8_t pad198[0x40];
    void* objListB;
    uint8_t pad1E0[0x18];
    void* objListA;
    uint8_t pad200[0x68];
    int32_t unlinkOffset;
    uint8_t pad26C[0x0C];
    void* unlinkListHead;
};

struct TimeBounds {
    uint8_t pad00[0x14];
    uint32_t startMs;
    uint32_t endMs;
};

struct TimeSampleState {
    uint8_t pad00[0x14];
    uint32_t durationMs;
    int32_t lastTick;
    uint8_t pad1C[0x1C];
    void* timeTarget;
};

struct TimeSampleInput {
    uint8_t pad00[0x24];
    int32_t tick;
};

struct IdentityMat4 {
    float row0[4];
    float row1[4];
    float row2[4];
    float row3[4];
};

static inline void UnlinkNode(DfQueueNode* node) {
    DfQueueNode* next = node->next;
    if (next == nullptr) {
        return;
    }
    uint64_t prevBits = reinterpret_cast<uint64_t>(node->prev);
    DfQueueNode** backSlot = nullptr;
    if ((prevBits & 1ULL) == 0 && prevBits != 0) {
        const int64_t delta = static_cast<int32_t>(
            static_cast<uint32_t>(reinterpret_cast<uint64_t>(node)) -
            static_cast<uint32_t>(reinterpret_cast<uint64_t>(next->prev)));
        backSlot = reinterpret_cast<DfQueueNode**>(prevBits + delta);
    } else {
        backSlot = reinterpret_cast<DfQueueNode**>(prevBits & ~1ULL);
    }
    *backSlot = next;
    node->next->prev = node->prev;
    node->next = nullptr;
    node->prev = nullptr;
}

static inline void* UntagPtr(void* p) {
    const uint64_t v = reinterpret_cast<uint64_t>(p);
    return ((v & 1ULL) != 0) ? nullptr : p;
}

}  // namespace

extern "C" {
extern DfQueueNode g_dfQueueHead;      // 0x142BB9CC8

void* sub_14020B0A0(uint64_t size, uint32_t align, const char* tag, uint32_t tagHash, int32_t line, uint32_t flags);
DfQueueNode* sub_141786130(const DfQueuePayload* payload);
DfQueueNode* sub_14177EF50(DfQueueNode* raw);

void sub_141A4FB80(void* obj);
void sub_141A90C60(void* obj);
void sub_141A71F50(void* obj);

bool sub_14116B760(void* target);
void sub_1411398A0(void* target, uint32_t mask, TimeBounds* outBounds, const IdentityMat4* mat);
void sub_14114ABB0(
    void* target,
    uint32_t mask,
    uint32_t zeroA,
    uint32_t zeroB,
    uint32_t timeOffset,
    float speed,
    uint32_t one,
    uint32_t zeroC,
    uint8_t zeroD,
    uint16_t zeroE,
    uint32_t zeroF,
    float weight);
}

// 0x141785DD0 (335B) - ui_enqueue_df_queue_data
void ui_enqueue_df_queue_data(const DfQueuePayload* payload) {
    if (sub_141786130(payload) != nullptr) {
        return;
    }

    uint32_t nextId = 1;
    for (;;) {
        DfQueueNode* cur = static_cast<DfQueueNode*>(UntagPtr(g_dfQueueHead.prev));
        bool found = false;
        while (cur != nullptr && (reinterpret_cast<uint64_t>(cur) & 1ULL) == 0) {
            if (cur->queueId == nextId) {
                found = true;
                break;
            }
            cur = cur->prev;
        }
        if (!found) {
            break;
        }
        ++nextId;
    }

    DfQueueNode* raw = static_cast<DfQueueNode*>(
        sub_14020B0A0(sizeof(DfQueueNode), 8, kQueueTag, 0, -2, 8));
    DfQueueNode* node = sub_14177EF50(raw);
    DfQueueNode* target = (node != nullptr) ? node : &g_dfQueueHead;
    UnlinkNode(target);

    target->next = g_dfQueueHead.next;
    target->prev = g_dfQueueHead.next->prev;
    g_dfQueueHead.next->prev = node;
    g_dfQueueHead.next = target;

    node->queueId = nextId;
    node->payload = *payload;
}

// 0x141AAE060 (335B) - ui_cleanup_ref_lists
void ui_cleanup_ref_lists(CleanupContainer* obj) {
    while (void* a = UntagPtr(obj->objListA)) {
        sub_141A4FB80(a);
    }
    while (void* b = UntagPtr(obj->objListB)) {
        sub_141A4FB80(b);
    }

    void* refCur = UntagPtr(obj->refListHead);
    while (refCur != nullptr) {
        uint8_t* raw = static_cast<uint8_t*>(refCur);
        void* next = *reinterpret_cast<void**>(raw + obj->refOffset + 8);
        RefListNode* node = static_cast<RefListNode*>(refCur);
        if (node->refCount > 0) {
            --node->refCount;
            if (node->refCount == 0) {
                sub_141A90C60(refCur);
            }
        }
        refCur = UntagPtr(next);
    }

    void* unlCur = UntagPtr(obj->unlinkListHead);
    while (unlCur != nullptr) {
        uint8_t* raw = static_cast<uint8_t*>(unlCur);
        DfQueueNode* link = reinterpret_cast<DfQueueNode*>(raw + obj->unlinkOffset);
        void* next = link->prev;
        UnlinkNode(link);
        sub_141A71F50(unlCur);
        unlCur = UntagPtr(next);
    }
}

// 0x141B01760 (335B) - ui_update_time_sample
void ui_update_time_sample(
    void* /*unused*/,
    const TimeSampleInput* input,
    TimeSampleState* state) {
    if (!sub_14116B760(state->timeTarget)) {
        return;
    }

    uint32_t dur = state->durationMs;
    if (dur == 0) {
        IdentityMat4 identity = {};
        identity.row0[0] = 1.0f;
        identity.row1[1] = 1.0f;
        identity.row2[2] = 1.0f;
        identity.row3[3] = 1.0f;
        TimeBounds bounds = {};
        sub_1411398A0(state->timeTarget, 0xFFFFFFFFU, &bounds, &identity);
        dur = bounds.endMs - bounds.startMs;
        state->durationMs = dur;
    }

    if (dur == 0) {
        return;
    }

    int32_t delta = input->tick - state->lastTick;
    if (delta < 0) {
        delta = -delta;
    }
    if (delta < 2) {
        return;
    }

    const float durF = static_cast<float>(dur);
    const float speed = durF * 1.157407e-08f;
    const uint32_t offset = static_cast<uint32_t>(
        static_cast<int32_t>(static_cast<float>(input->tick) * 0.0006944445f * durF));
    sub_14114ABB0(state->timeTarget, 0xFFFFFFFFU, 0, 0, offset, speed, 1, 0, 0, 0, 0, 1.0f);
    state->lastTick = input->tick;
}
