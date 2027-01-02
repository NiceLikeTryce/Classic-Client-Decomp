// 0x141129A60 (1197B) - M2Shared_FinishAnimSeqLoad
// Reconstructed from orig/wow_world_module.exe

#include "wow/combat.h"
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

struct IntrusiveNode {
    IntrusiveNode* next;
    uint64_t prevRaw;
};

using FnSMemAlloc = void* (*)(size_t size, uint32_t flags, const char* file, int32_t line, uint32_t tag);
using FnSMemFree = void (*)(void* ptr, const void* file, int32_t line, uint32_t tag);
using FnM2LoadSeq = int32_t (*)(void* shared, uint32_t seqIdx, void* chunkInfo);
using FnModelHasBone = int32_t (*)(void* model, uint32_t animId);
using FnModelGetBones = M2BoneSlot* (*)(void* model);
using FnModelApplySeqA = void (*)(
    void* model, uint16_t seqIdx, uint16_t boneIdx, const void* data,
    uint32_t param, float blend, uint32_t flag, uint8_t mode, uint16_t extra, float weight);
using FnModelApplySeqB = void (*)(
    void* model, uint16_t seqIdx, uint16_t boneIdx, const void* data,
    uint32_t param, float blend, uint32_t flag);
using FnM2FlushPending = void (*)(void* sub);
using FnReqDestroy = void (*)(void* req, uint32_t zero);

inline void UnlinkNode(IntrusiveNode* node) {
    if (!node->next) {
        return;
    }
    uint64_t prevRaw = node->prevRaw;
    IntrusiveNode** prevPtr = nullptr;
    if ((prevRaw & 1) == 0 && prevRaw != 0) {
        intptr_t diff = static_cast<intptr_t>(static_cast<int32_t>(
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(node)) -
            *reinterpret_cast<const uint32_t*>(reinterpret_cast<uintptr_t>(node->next) + 8)));
        prevPtr = reinterpret_cast<IntrusiveNode**>(static_cast<uintptr_t>(prevRaw) + diff);
    } else {
        prevPtr = reinterpret_cast<IntrusiveNode**>(prevRaw & ~1ULL);
    }
    *prevPtr = node->next;
    node->next->prevRaw = node->prevRaw;
    node->next = nullptr;
    node->prevRaw = 0;
}

inline M2AnimSequence* GetSeqTableBase(const M2SphereHeader* header) {
    return reinterpret_cast<M2AnimSequence*>((static_cast<uint64_t>(header->seq_count) << 32) | header->seq_off);
}

} // namespace

void M2Shared_FinishAnimSeqLoad(M2SphereShared* shared, M2SeqLoadReq* req, uint8_t* rawData, uint32_t rawSize) {
    const auto smemAlloc = reinterpret_cast<FnSMemAlloc>(0x14020BCA0ULL);
    const auto smemFree = reinterpret_cast<FnSMemFree>(0x14020BD90ULL);
    const auto loadSeq = reinterpret_cast<FnM2LoadSeq>(0x141127260ULL);

    M2SeqCacheEntry* entry = static_cast<M2SeqCacheEntry*>(
        smemAlloc(sizeof(M2SeqCacheEntry), 8, reinterpret_cast<const char*>(0x142C26AA0ULL), -2, 8));
    std::memset(entry, 0, 0x24);
    entry->seq_idx = 0xFFFF;

    auto** listHead = reinterpret_cast<IntrusiveNode**>(&shared->seq_list_head);
    auto* entryNode = reinterpret_cast<IntrusiveNode*>(entry);
    entryNode->next = *listHead;
    entryNode->prevRaw = (*listHead)->prevRaw;
    (*listHead)->prevRaw = reinterpret_cast<uintptr_t>(entryNode);
    *listHead = entryNode;

    entry->raw_data = rawData;
    entry->raw_size = rawSize;
    uint16_t seqIdx = req->seq_idx;
    entry->seq_idx = seqIdx;

    auto* mgr = static_cast<M2SeqMgr*>(shared->mgr);
    auto* sharedNode = reinterpret_cast<IntrusiveNode*>(reinterpret_cast<uint8_t*>(shared) + mgr->link_off);
    UnlinkNode(sharedNode);

    auto** mgrTail = reinterpret_cast<IntrusiveNode**>(&mgr->tail);
    sharedNode->next = *mgrTail;
    sharedNode->prevRaw = (*mgrTail)->prevRaw;
    (*mgrTail)->prevRaw = reinterpret_cast<uintptr_t>(shared);
    *mgrTail = sharedNode;

    M2SphereHeader* header = shared->header;
    struct ChunkInfo {
        uint32_t state;
        uint32_t afm2Size;
        uint64_t pad08;
        uint32_t flags;
        uint32_t pad14;
        uint8_t* afm2Data;
        uint8_t zero[0x22];
    } chunk{};
    chunk.state = 0xFFFFFFFFu;
    chunk.afm2Data = rawData;
    chunk.afm2Size = rawSize;

    if ((header->flags & 0x200000u) != 0) {
        uint8_t* cur = rawData;
        uint8_t* end = rawData + rawSize;
        while (cur < end) {
            uint32_t tag = *reinterpret_cast<const uint32_t*>(cur);
            uint32_t sz = *reinterpret_cast<const uint32_t*>(cur + 4);
            cur += 8;
            if (tag == 0x324D4641u) {
                chunk.afm2Data = cur;
                chunk.afm2Size = sz;
            }
            cur += sz;
        }
    }

    shared->load_flags |= 8u;
    M2AnimSequence* seqBase = GetSeqTableBase(header);
    uint16_t curSeq = seqIdx;
    if (loadSeq(shared, curSeq, &chunk) != 0) {
        uint16_t alias = seqBase[curSeq].pad3E;
        while (alias != seqIdx && loadSeq(shared, alias, &chunk) != 0) {
            alias = GetSeqTableBase(shared->header)[alias].pad3E;
        }
    }

    uintptr_t nodeRaw = req->node_head;
    M2SeqWaitNode* node = ((nodeRaw & 1) == 0) ? reinterpret_cast<M2SeqWaitNode*>(nodeRaw) : nullptr;
    while (node && (reinterpret_cast<uintptr_t>(node) & 1) == 0) {
        M2SeqWaitNode* nextNode = node->list_next;
        if ((node->flags & 8) != 0) {
            UnlinkNode(reinterpret_cast<IntrusiveNode*>(node));
            smemFree(node, reinterpret_cast<const void*>(0x142C26B60ULL), -2, 0);
            node = nextNode;
            continue;
        }

        uint8_t* model = node->model;
        uint16_t boneIdx = node->bone_idx;
        auto* alt = static_cast<M2SeqAltData*>(shared->alt_data);
        uint32_t animId = 0;
        if (!alt) {
            animId = shared->header->anim_id;
        } else {
            CombatM2PackedArray* tbl = alt->sub->bone_tbl;
            animId = *reinterpret_cast<const uint32_t*>(tbl->unpack() + static_cast<size_t>(boneIdx) * 0x58);
        }

        if (reinterpret_cast<FnModelHasBone>(0x141146EF0ULL)(model, animId) != 0) {
            M2BoneSlot& boneState = reinterpret_cast<FnModelGetBones>(0x14113ACE0ULL)(model)[boneIdx];
            uint16_t reqSeq = req->seq_idx;
            if ((node->flags & 2) != 0) {
                auto* alt2 = static_cast<M2SeqAltData*>(shared->alt_data);
                const M2AnimSequence* sBase = nullptr;
                if (alt2) {
                    const auto* packed = reinterpret_cast<const CombatM2PackedArray*>(alt2->sub->seq_tbl + 8);
                    sBase = reinterpret_cast<const M2AnimSequence*>(packed->unpack());
                } else {
                    sBase = GetSeqTableBase(shared->header);
                }
                const M2AnimSequence& sInfo = sBase[reqSeq];
                boneState.active_anim_id = sInfo.id;
                boneState.active_seq_idx = sInfo.variation;

                uint8_t mode = (node->flags & 1) ? node->mode : 5;
                reinterpret_cast<FnModelApplySeqA>(0x14114D7C0ULL)(
                    model, reqSeq, boneIdx, node->anim_info, node->duration, node->blend,
                    node->play_flag, mode, node->extra, node->weight);
                boneState.state_a[0x0B] = node->flags & 4;
            } else {
                reinterpret_cast<FnModelApplySeqB>(0x14114E1F0ULL)(
                    model, reqSeq, boneIdx, node->anim_info, node->duration, node->blend, node->play_flag);
                boneState.state_b[0x0B] = node->flags & 4;
            }
            node->model = nullptr;
        }
        node = nextNode;
    }

    if ((shared->load_flags & 0x10u) != 0) {
        reinterpret_cast<FnM2FlushPending>(0x141123B80ULL)(shared->pending_sub);
        shared->load_flags &= ~0x18u;
    } else {
        reinterpret_cast<FnReqDestroy>(0x1411232B0ULL)(req, 0);
        smemFree(req, reinterpret_cast<const void*>(0x142C26B00ULL), -2, 0);
        shared->load_flags &= ~8u;
    }
}

} // namespace wow
