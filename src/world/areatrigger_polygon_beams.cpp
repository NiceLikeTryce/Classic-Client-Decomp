#include "wow/areatrigger_polygon_beams.h"

#include <cstring>
#include <vector>

namespace wow {

namespace {

constexpr const char* kU16Tag = ".G";
constexpr const char* kGuidTag = ".?AVWOWGUID@@";

uint32_t HashTypeTag(const char* str) {
    uint32_t hash = 2166136261u;
    const unsigned char* p = reinterpret_cast<const unsigned char*>(str);
    while (*p != 0) {
        hash = 16777619u * (hash ^ *p);
        ++p;
    }
    return hash;
}

bool LoopsDiffer(const AtPolyTriggerObj* trigger, AtPolyIndexArray* const* activeLoops) {
    for (uint32_t i = 0; i < 2; ++i) {
        const AtPolyIndexArray* src = activeLoops[i];
        const AtPolyIndexArray& dst = trigger->loops[i].indices;
        if (src == nullptr) {
            if (dst.count != 0) {
                return true;
            }
            continue;
        }
        if (src->count != dst.count) {
            return true;
        }
        for (uint64_t j = 0; j < src->count; ++j) {
            if (src->data[j] != dst.data[j]) {
                return true;
            }
        }
    }
    return false;
}

AtPolyMat4 MakeIdentityMat4() {
    AtPolyMat4 m{};
    m.m[0] = 1.0f;
    m.m[5] = 1.0f;
    m.m[10] = 1.0f;
    m.m[15] = 1.0f;
    return m;
}

void CopyIndexArray(
    AtPolyIndexArray& dst,
    const AtPolyIndexArray& src,
    const AtPolyBeamEnv* env) {
    if (&dst == &src) {
        return;
    }
    if (src.count > dst.count) {
        const uint64_t cap = static_cast<uint64_t>(dst.capacityFlags) & 0x7FFFFFFFFFFFFFFFuLL;
        if (src.count > cap) {
            if (dst.capacityFlags >= 0) {
                env->FreeTracked(dst.data, kU16Tag, 4294967290uLL);
                dst.data = nullptr;
            }
            const uint32_t hash = HashTypeTag(kU16Tag);
            const uint32_t tagLow = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(kU16Tag));
            uint16_t* mem = static_cast<uint16_t*>(
                env->AllocTracked(static_cast<uint32_t>(2 * src.count), 11, tagLow, hash, -6, 0));
            for (uint64_t i = 0; i < src.count; ++i) {
                mem[i] = src.data[i];
            }
            dst.data = mem;
            dst.count = src.count;
            dst.capacityFlags = static_cast<int64_t>(src.count & 0x7FFFFFFFFFFFFFFFuLL);
        } else {
            if (dst.count != 0) {
                std::memcpy(dst.data, src.data, static_cast<size_t>(dst.count) * sizeof(uint16_t));
            }
            for (uint64_t i = dst.count; i < src.count; ++i) {
                dst.data[i] = src.data[i];
            }
            dst.count = src.count;
        }
    } else {
        if (src.count != 0) {
            std::memcpy(dst.data, src.data, static_cast<size_t>(src.count) * sizeof(uint16_t));
        }
        dst.count = src.count;
    }
}

} // namespace

// AreaTriggerUpdatePolygonBeamVisuals (REAL 0x1410EB400, 3129B)
void AreaTriggerUpdatePolygonBeamVisuals(
    AtPolyTriggerObj* trigger,
    const AtPolyVec3* centerPos,
    const AtPolyBeamEnv* env) {
    if (trigger == nullptr || centerPos == nullptr || env == nullptr || trigger->dirtyVisuals == 0) {
        return;
    }

    AtPolyIndexArray* const* activeLoops = env->GetActivePolyLoops();
    const bool topologyChanged = LoopsDiffer(trigger, activeLoops);

    float basis[9]{};
    env->ExtractBasis3x3(basis, &trigger->worldTransform);

    AtPolyMat4 rootMat = trigger->worldTransform;
    rootMat.m[12] = centerPos->x;
    rootMat.m[13] = centerPos->y;
    rootMat.m[14] = centerPos->z;

    const uint64_t vertCount = trigger->polyVertCount;
    std::vector<AtPolyMat4> vertMats(static_cast<size_t>(vertCount));
    for (uint64_t i = 0; i < vertCount; ++i) {
        vertMats[static_cast<size_t>(i)] = MakeIdentityMat4();
    }

    const float zOff = env->verticalOffsetZ;
    for (uint64_t i = 0; i < vertCount; ++i) {
        const float px = trigger->polyVerts[i].x;
        const float py = trigger->polyVerts[i].y;
        AtPolyMat4& mat = vertMats[static_cast<size_t>(i)];
        mat = MakeIdentityMat4();
        mat.m[12] = (basis[0] * px + basis[6] * zOff) + (basis[3] * py + centerPos->x);
        mat.m[13] = (basis[1] * px + basis[7] * zOff) + (basis[4] * py + centerPos->y);
        mat.m[14] = (basis[2] * px + basis[8] * zOff) + (basis[5] * py + centerPos->z);
    }

    if (topologyChanged) {
        env->ClearExistingVisuals(trigger);

        AtPolyAnchorSpawnDesc spawn{};
        spawn.kind0 = 5;
        spawn.kind1 = 1;
        spawn.scale = 1.0f;
        spawn.activeFlag = 1;

        bool useModernModel = false;
        if (env->globalDisplayFlagObj != nullptr) {
            uint32_t flagVal = 0;
            std::memcpy(&flagVal, static_cast<const uint8_t*>(env->globalDisplayFlagObj) + 92, sizeof(flagVal));
            useModernModel = (flagVal != 0);
        }
        if (useModernModel) {
            spawn.scale = 2.5f;
            spawn.fileDataId = 397939;
        } else {
            spawn.modelKitId = 61544;
        }

        spawn.transform = rootMat;
        trigger->rootAnchor = env->SpawnAnchor(&spawn, 0);

        env->ResizeAnchorPtrArray(&trigger->vertAnchors, vertCount);
        if (vertCount != 0) {
            std::memset(trigger->vertAnchors, 0, static_cast<size_t>(vertCount) * sizeof(AtPolyAnchor*));
        }

        for (uint32_t loopIdx = 0; loopIdx < 2; ++loopIdx) {
            const AtPolyIndexArray* srcLoop = activeLoops[loopIdx];
            AtPolyCachedLoop& dstLoop = trigger->loops[loopIdx];
            if (srcLoop == nullptr) {
                dstLoop.indices.count = 0;
                continue;
            }

            CopyIndexArray(dstLoop.indices, *srcLoop, env);

            for (uint64_t k = 0; k < srcLoop->count; ++k) {
                const uint16_t vertIdx = srcLoop->data[k];
                if (trigger->vertAnchors[vertIdx] == nullptr) {
                    spawn.transform = vertMats[vertIdx];
                    AtPolyAnchor* anchor = env->SpawnAnchor(&spawn, 0);
                    if (anchor != nullptr) {
                        AtPolyAttachDesc attach{};
                        attach.attachSlot = 0xFFFFu;
                        attach.scale = 1.0f;
                        if (trigger->rootAnchor != nullptr) {
                            attach.parentGuid = trigger->rootAnchor->guid;
                        }
                        env->AttachAnchorToParent(anchor, &attach);
                    }
                    trigger->vertAnchors[vertIdx] = anchor;
                }
            }
        }

        trigger->totalEdgeSegments = 0.0f;
        const uint32_t guidTagHash = HashTypeTag(kGuidTag);
        const uint32_t guidTagLow = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(kGuidTag));

        for (uint32_t loopIdx = 0; loopIdx < 2; ++loopIdx) {
            AtPolyCachedLoop& loop = trigger->loops[loopIdx];
            AtPolyBeamDesc beam{};
            const uint32_t initialCap = static_cast<uint32_t>(loop.indices.count + 1);
            if (initialCap != 0) {
                beam.guidPoints = static_cast<AtPolyGuid*>(
                    env->AllocTracked(16u * initialCap, 11, guidTagLow, guidTagHash, -6, 0));
                env->FreeTracked(nullptr, kGuidTag, 4294967290uLL);
                beam.guidPointCapFlags = initialCap;
            }

            for (uint64_t k = 0; k < loop.indices.count; ++k) {
                AtPolyAnchor* anchor = trigger->vertAnchors[loop.indices.data[k]];
                if (anchor != nullptr) {
                    const uint64_t cap = static_cast<uint64_t>(beam.guidPointCapFlags) & 0x7FFFFFFFFFFFFFFFuLL;
                    if (beam.guidPointCount == cap) {
                        env->GrowGuidVector(&beam.guidPoints, cap + 1);
                    }
                    beam.guidPoints[beam.guidPointCount++] = anchor->guid;
                }
            }

            if (beam.guidPointCount != 0) {
                if (beam.guidPointCount > 1) {
                    const AtPolyGuid& first = beam.guidPoints[0];
                    const AtPolyGuid& last = beam.guidPoints[beam.guidPointCount - 1];
                    if (last.lo != first.lo || last.hi != first.hi) {
                        const uint64_t cap = static_cast<uint64_t>(beam.guidPointCapFlags) & 0x7FFFFFFFFFFFFFFFuLL;
                        if (beam.guidPointCount == cap) {
                            env->GrowGuidVector(&beam.guidPoints, cap + 1);
                        }
                        const AtPolyGuid closeGuid = beam.guidPoints[0];
                        beam.guidPoints[beam.guidPointCount++] = closeGuid;
                    }
                }

                beam.spellVisualId = trigger->spellVisualId;
                beam.kitA = 414;
                beam.kitB = 415;
                beam.beamFlags |= 2u;

                AtPolyAnchor* firstAnchor = trigger->vertAnchors[loop.indices.data[0]];
                void* visualEntity = (firstAnchor != nullptr) ? firstAnchor->visualEntity : nullptr;

                void* lookupCtx = trigger;
                const void* row = env->LookupSpellVisualDb2(env->spellVisualDb2, trigger->spellVisualId, 0, &lookupCtx);
                if (row != nullptr) {
                    env->TouchSpellVisualRow(row);
                }
                if (visualEntity != nullptr) {
                    env->ApplyPolygonBeamVisual(visualEntity, 0, 0, &beam, loop.beamState, 12, 14);
                }

                trigger->totalEdgeSegments += static_cast<float>(beam.guidPointCount - 1);
            }

            if (beam.guidPointCapFlags >= 0) {
                env->FreeTracked(beam.guidPoints, kGuidTag, 4294967290uLL);
            }
        }
    } else {
        if (trigger->rootAnchor != nullptr) {
            env->UpdateAnchorTransform(trigger->rootAnchor, &rootMat);
        }
        for (uint64_t i = 0; i < trigger->vertAnchorCount; ++i) {
            AtPolyAnchor* anchor = trigger->vertAnchors[i];
            if (anchor != nullptr) {
                AtPolyAttachDesc detach{};
                detach.attachSlot = 0xFFFFu;
                detach.scale = 1.0f;
                env->AttachAnchorToParent(anchor, &detach);
                env->UpdateAnchorTransform(anchor, &vertMats[static_cast<size_t>(i)]);
                if (trigger->rootAnchor != nullptr) {
                    detach.parentGuid = trigger->rootAnchor->guid;
                }
                env->AttachAnchorToParent(anchor, &detach);
            }
        }
    }

    trigger->dirtyVisuals = 0;
}

} // namespace wow
