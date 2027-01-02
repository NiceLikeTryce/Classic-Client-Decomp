// Animation frame sequence walk, kit state resolver, playback rate, and bone parent propagation.
#include "wow/animation.h"
#include <cmath>
#include <cstdint>
#include <cstring>

using i32 = std::int32_t;
using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

namespace {

struct AnimArrayHeader {
    u16 count;
    u16 ptrHigh;
    u32 ptrLow;
};

struct AnimSeqRecord {
    u8 pad00[0x10];
    u32 weight;
    u8 pad14[0x28];
    u16 nextIndex;
    u16 pad3e;
};

struct AnimKitStateOut {
    u16 kitId;
    u8 playMode;
    u8 loopFlag;
    u8 fallbackFlag;
    u8 overrideFlag;
};

struct AnimKitOverrideTable {
    u8 pad00[0x68];
    AnimArrayHeader* overrideIds;
    AnimArrayHeader* overrideMap;
    u8 pad78[0x18];
    u32 flags;
};

struct AnimTrackConfig {
    u8 pad00[0x02];
    u8 mode;
};

struct AnimLengthEntry {
    u32 pad00;
    u32 multiplier;
};

struct AnimPlaybackState {
    u8 pad00[0x0C];
    i32 startTime;
    i32 endTime;
    float rate;
    float invRate;
    u32 curOffset;
    u32 duration;
};

struct AnimInstanceCtx {
    u8 pad00[0x78];
    i32 baseTime;
    u8 pad7c[0x14];
    u32 flags;
};

struct AnimBoneDef {
    u8 pad00[0x08];
    u16 parentIndex;
    u8 pad0a[0x4E];
};

struct AnimBoneState {
    u8 pad00[0x40];
    u64 parentTransform;
    u64 auxTransform;
    u8 pad50[0x08];
    u32 flags;
    u32 parentMask;
    u8 pad60[0x30];
};

template <typename T>
static T* unpackM2ArrayPtr(const AnimArrayHeader* hdr) {
    u64 addr = (static_cast<u64>(hdr->ptrHigh) << 32) | static_cast<u64>(hdr->ptrLow);
    return reinterpret_cast<T*>(addr);
}

static bool arrayContainsU16(const AnimArrayHeader* hdr, u16 value) {
    if (hdr == nullptr || hdr->count == 0) {
        return false;
    }
    const u16* items = unpackM2ArrayPtr<const u16>(hdr);
    for (u32 i = 0; i < hdr->count; ++i) {
        if (items[i] == value) {
            return true;
        }
    }
    return false;
}

} // namespace

extern u32 rng_rand_14234b424(); // 0x14234B424
extern void w93_memset_140500610(void* dst, i32 val, std::size_t n); // 0x140500610
extern u16 AnimResolveBoneIndex(u16 rawBoneId); // 0x141186000
extern void* w90_spell_get_record_1408644b0(void* tbl, u32 id, u64 zero, char* out); // 0x1408644B0
extern u16 anim_kit_parent_id_141185c30(void* rec); // 0x141185C30
extern std::uint32_t w91c_vis_flags_141185260(void* rec, std::int32_t idx); // 0x141185E60

static u8 g_animKitTableAnchor = 0;

// 0x141186310 (1280B) - Anim frame sequence walk, kit state resolver, playback rate, bone propagation
void AnimWalkFrameSeq(u32* outSteps, u16* ioSeqIndex, const AnimArrayHeader* seqArray) {
    u32 steps = 0;
    *outSteps = 0;
    u32 roll = rng_rand_14234b424();
    u16 cur = *ioSeqIndex;
    if (cur == 0xFFFFu) {
        return;
    }
    const AnimSeqRecord* seqs = unpackM2ArrayPtr<const AnimSeqRecord>(seqArray);
    while (cur != 0xFFFFu) {
        const AnimSeqRecord& rec = seqs[cur];
        if (roll < rec.weight) {
            *ioSeqIndex = cur;
            *outSteps = steps;
            return;
        }
        roll -= rec.weight;
        cur = rec.nextIndex;
        ++steps;
    }
}

void AnimResolveKitState(
    u32 kitId,
    AnimKitStateOut* out,
    const AnimKitOverrideTable* overrideTbl,
    const AnimArrayHeader* kitList,
    const void* lookupMap,
    const AnimArrayHeader* skipIds) {
    out->fallbackFlag = 0;
    constexpr u32 kVisitedMax = 0x688;
    u32 visited[kVisitedMax];
    w93_memset_140500610(visited, 0, sizeof(visited));

    i32 dir = 1;
    i32 accum = 0;
    u8 hasLoop = 0;
    u32 curKit = kitId;
    char recBuf[8]{};

    while (true) {
        u16 resolved = AnimResolveBoneIndex(static_cast<u16>(curKit));
        if (resolved < kitList->count) {
            break;
        }
        if ((overrideTbl->flags & 1u) != 0 && !arrayContainsU16(skipIds, static_cast<u16>(curKit))) {
            u16 ov = AnimResolveBoneIndex(static_cast<u16>(curKit));
            if (ov < overrideTbl->overrideIds->count) {
                out->overrideFlag = 1;
                break;
            }
        }
        void* rec = w90_spell_get_record_1408644b0(&g_animKitTableAnchor, curKit, 0, recBuf);
        if (curKit >= kVisitedMax || visited[curKit] != 0 || rec == nullptr) {
            curKit = 0;
            u16 zeroIdx = AnimResolveBoneIndex(0);
            if (zeroIdx >= kitList->count) {
                curKit = 0x93;
                u16 fallbackIdx = AnimResolveBoneIndex(0x93);
                if (fallbackIdx >= kitList->count) {
                    const u16* firstKit = unpackM2ArrayPtr<const u16>(kitList);
                    curKit = firstKit[0];
                }
            }
            out->fallbackFlag = 1;
            out->kitId = static_cast<u16>(curKit);
            out->playMode = 0;
            out->loopFlag = hasLoop;
            return;
        }
        u16 parentId = anim_kit_parent_id_141185c30(rec);
        if (curKit == parentId) {
            curKit = 0;
            u16 zeroIdx = AnimResolveBoneIndex(0);
            if (zeroIdx >= kitList->count) {
                curKit = 0x93;
                u16 fallbackIdx = AnimResolveBoneIndex(0x93);
                if (fallbackIdx >= kitList->count) {
                    const u16* firstKit = unpackM2ArrayPtr<const u16>(kitList);
                    curKit = firstKit[0];
                }
            }
            out->fallbackFlag = 1;
            out->kitId = static_cast<u16>(curKit);
            out->playMode = 0;
            out->loopFlag = hasLoop;
            return;
        }
        visited[curKit] = 1;
        curKit = parentId;
        u32 visFlags = w91c_vis_flags_141185260(rec, 0);
        i32 nextAccum = ((visFlags & 0x10u) != 0) ? (accum + dir) : accum;
        i32 nextDir = ((visFlags & 0x10u) != 0) ? -dir : dir;
        u32 visFlags2 = w91c_vis_flags_141185260(rec, 0);
        accum = ((visFlags2 & 0x20u) != 0) ? (nextAccum + nextDir) : nextAccum;
        dir = ((visFlags2 & 0x20u) != 0) ? nextDir : 0;
        u32 visFlags3 = w91c_vis_flags_141185260(rec, 0);
        if ((visFlags3 & 0x80u) != 0) {
            hasLoop = 1;
        }
    }

    (void)lookupMap;
    u8 playMode = 0;
    if (dir <= 0) {
        playMode = (dir < 0) ? 1 : static_cast<u8>((accum > 0) ? 3 : 2);
    }
    out->kitId = static_cast<u16>(curKit);
    out->playMode = playMode;
    out->loopFlag = hasLoop;
}

void AnimComputePlaybackRate(
    const AnimTrackConfig* cfg,
    u32 elapsedMs,
    float speed,
    AnimPlaybackState* state,
    const AnimLengthEntry* lenEntry,
    const AnimInstanceCtx* inst) {
    u32 totalDuration = state->duration * lenEntry->multiplier;
    if (speed > 10000.0f) {
        speed = 1.0f;
    } else if (speed < -10000.0f) {
        speed = -1.0f;
    }

    u32 curOffset = elapsedMs;
    if (speed != 0.0f) {
        u8 mode = cfg->mode;
        if (mode == 1 || mode == 3) {
            speed = -speed;
        }
        curOffset = 0;
        if (totalDuration != 0 && speed < 0.0f) {
            curOffset = totalDuration - (elapsedMs % totalDuration);
        }
        if (mode == 2 || mode == 3) {
            speed = 0.0f;
        }
    }

    float absSpeed = std::fabs(speed);
    float invRate = (absSpeed > 9.999999747378752e-06f) ? (1.0f / speed) : 0.0f;
    float absInv = std::fabs(invRate);
    i32 startTime = inst->baseTime - static_cast<i32>(static_cast<float>(elapsedMs) * absInv);
    if (((inst->flags >> 2) & 1u) == 0) {
        startTime += 1;
    }

    state->rate = speed;
    state->invRate = invRate;
    state->curOffset = curOffset;
    state->startTime = startTime;
    state->endTime = startTime + static_cast<i32>(static_cast<float>(totalDuration) * absInv);
}

void AnimPropagateBoneParents(AnimBoneState* states, const AnimArrayHeader* boneArray) {
    const u16 count = boneArray->count;
    const AnimBoneDef* defs = unpackM2ArrayPtr<const AnimBoneDef>(boneArray);
    for (u32 i = 0; i < count; ++i) {
        const AnimBoneDef& def = defs[i];
        AnimBoneState& st = states[i];
        if (st.parentTransform == 0 || (st.flags & 0x2000u) == 0) {
            u16 parent = def.parentIndex;
            if (parent < count) {
                st.parentTransform = states[parent].parentTransform;
                st.parentMask = states[parent].parentMask;
            } else if (i != 0) {
                st.parentTransform = states[0].parentTransform;
                st.parentMask = states[0].parentMask;
            }
        }
        if (st.auxTransform == 0 || (st.flags & 0x4000u) == 0) {
            u16 parent = def.parentIndex;
            if (parent < count) {
                st.auxTransform = states[parent].auxTransform;
            } else if (i != 0) {
                st.auxTransform = states[0].auxTransform;
            }
        }
    }
}
