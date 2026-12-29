#include "wow/missile_impact_visuals.h"

#include <cstring>

namespace wow {

namespace {

constexpr const char* kMissileSrcPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Missile_C.cpp";
constexpr const char* kMissileIterTag = ".?AUiterData@iterator@CompositeSpellVisual@@";

void ReleaseRangeIters(
    MissileVisRange& range,
    MissileVisIter& curIter,
    MissileVisIter& endIter,
    const MissileImpactEnv* env) {
    if (endIter.heapFlags >= 0) {
        env->FreeIterBuffer(endIter.items, kMissileIterTag, 4294967290uLL);
        endIter.items = nullptr;
    }
    if (curIter.heapFlags >= 0) {
        env->FreeIterBuffer(curIter.items, kMissileIterTag, 4294967290uLL);
        curIter.items = nullptr;
    }
    if (range.heapFlags >= 0) {
        env->FreeIterBuffer(range.heapBuf, kMissileIterTag, 4294967290uLL);
    }
}

uint32_t ReadCategory7Field1(
    MissileVisDb2Table* table,
    const uint8_t* record,
    int32_t (*getRecordBitfieldId)(MissileVisDb2Table*, const uint8_t*)) {
    const MissileVisDb2Section* sec = table->section;
    const uintptr_t recAddr = reinterpret_cast<uintptr_t>(record);
    if (sec != nullptr &&
        (recAddr - sec->baseAddr) < static_cast<uint64_t>(sec->recordSize * sec->recordCount)) {
        const MissileVisDb2Fields* info = table->fields;
        const uint32_t bitOffset = info->bitOffsetOrDefault;
        const uint32_t bitWidth = info->bitWidth;
        switch (info->compressionType) {
            case 1: {
                uint64_t raw = 0;
                std::memcpy(&raw, record + (bitOffset >> 3), sizeof(raw));
                const uint32_t shiftL = 64u - static_cast<uint8_t>(bitWidth) - (bitOffset & 7u);
                const uint32_t shiftR = 64u - static_cast<uint8_t>(bitWidth);
                return static_cast<uint32_t>((raw << shiftL) >> shiftR);
            }
            case 2: {
                const uint64_t key64 = static_cast<uint64_t>(static_cast<int64_t>(getRecordBitfieldId(table, record)));
                const MissileVisDb2CommonMap* map = table->commonMaps;
                const uint64_t cap = map->capacity;
                const MissileVisDb2CommonSlot* slots = map->slots;

                uint64_t h = key64 ^ (key64 >> 33);
                h *= 0xFF51AFD7ED558CCDuLL;
                h ^= (h >> 33);
                h *= 0xC4CEB9FE1A85EC53uLL;
                h ^= (h >> 33);

                uint64_t idx = (cap - 1) & h;
                uint64_t probe = 0;
                int32_t slotKey = slots[idx].key;
                const MissileVisDb2CommonSlot* found = &slots[idx];
                if (slotKey == -2) {
                    found = &slots[cap];
                } else {
                    while ((map->hasTombstones != 0 && slotKey == -3) ||
                           slotKey != static_cast<int32_t>(key64)) {
                        idx = (cap - 1) & (++probe + idx);
                        slotKey = slots[idx].key;
                        found = &slots[idx];
                        if (slotKey == -2) {
                            found = &slots[cap];
                            break;
                        }
                    }
                }
                return (found == &slots[cap]) ? bitOffset : found->value;
            }
            case 3: {
                uint64_t raw = 0;
                std::memcpy(&raw, record + (bitOffset >> 3), sizeof(raw));
                const uint32_t shiftL = 64u - static_cast<uint8_t>(bitWidth) - (bitOffset & 7u);
                const uint32_t shiftR = 64u - static_cast<uint8_t>(bitWidth);
                const uint32_t idx = static_cast<uint32_t>((raw << shiftL) >> shiftR);
                return table->palletArrays[3][idx];
            }
            case 5: {
                uint64_t raw = 0;
                std::memcpy(&raw, record + (bitOffset >> 3), sizeof(raw));
                const uint32_t shiftL = 64u - bitWidth - (bitOffset & 7u);
                const uint32_t shiftR = 64u - static_cast<uint8_t>(bitWidth);
                const uint32_t val = static_cast<uint32_t>((raw << shiftL) >> shiftR);
                const uint32_t signBit = 1u << (bitWidth - 1u);
                return (signBit ^ val) - signBit;
            }
            default:
                return 0;
        }
    }

    const uint32_t byteOff = table->meta->fieldOffsets[1];
    uint32_t val = 0;
    std::memcpy(&val, record + byteOff, sizeof(val));
    return val;
}

} // namespace

// MissileImpactTriggerVisuals (REAL 0x14137F170, 3034B)
// Original source: Classic/Source/Object/ObjectClient/Missile_C.cpp
void MissileImpactTriggerVisuals(
    MissileVisObj* missile,
    MissileVisTarget* target,
    uint32_t spellId,
    uint32_t spellVisualId,
    const MissileImpactEnv* env) {
    if (missile == nullptr || target == nullptr || env == nullptr) {
        return;
    }

    uint8_t scratch[16]{};
    MissileVisUnitObj* targetUnit = env->FindUnitByGuid(&target->targetGuid, 8, kMissileSrcPath, 1707);
    const uint8_t* spellVisRow = env->LookupDb2(env->spellVisualDb2, spellVisualId, 0, scratch);

    if (env->IsTargetInactive(target) != 0) {
        env->ClearTargetHitA(target, 0);
    } else if (spellVisRow == nullptr || (env->ReadSpellVisFlags(spellVisRow + 24) & 0x40u) == 0) {
        env->ClearTargetHitB(target, 0);
    }

    env->NotifyMissileState(missile);
    if (missile->suppressedFlag != 0) {
        return;
    }

    const uint8_t typeMask = env->GetObjectTypeMask();
    MissileVisTarget* casterTarget = env->FindTargetByGuid(&missile->casterGuid, typeMask, kMissileSrcPath, 1720);
    const bool isSelfHit = (target == casterTarget);
    const uint32_t expectedMode = isSelfHit ? 1u : 4u;

    void* impactHandle = nullptr;
    bool hasImpactHandle = false;
    const uint32_t svFlags = env->ReadSpellVisFlags(spellVisRow + 24);
    const uint8_t allowTraceFlag = ((svFlags >> 27u) & 1u) == 0 ? 1u : 0u;

    if (targetUnit != nullptr && (svFlags & 0x4000u) != 0) {
        if (env->ShouldTraceImpact(missile, &target->targetGuid, spellVisRow)) {
            impactHandle = env->AllocImpactHandle(0);
            hasImpactHandle = env->InitImpactHandle(impactHandle, missile, casterTarget, target, allowTraceFlag);
            if (hasImpactHandle) {
                env->AttachImpactToUnit(targetUnit, missile, 0, 1, impactHandle);
            }
        }
    }

    MissileVisFilter filter{};
    env->InitVisualFilter(&filter, spellVisualId, missile, &target->targetGuid);
    if (filter.valid == 0) {
        return;
    }

    const uint8_t* missileRow = env->LookupDb2(env->missileDb2, missile->missileDb2Id, 0, scratch);
    bool flagBit0 = false;
    bool flagBit3 = false;
    if (missileRow != nullptr) {
        const uint32_t mFlags = env->ReadMissileFlags(missileRow + 24);
        flagBit0 = (mFlags & 1u) != 0;
        flagBit3 = (mFlags & 8u) != 0;
    }

    MissileVisVec3 impactPos{};
    MissileVisGuid impactExtraGuid{};
    bool hasImpactPos = false;
    if (missile->mover != nullptr && (missile->missileFlags & 0x8000u) != 0) {
        if (env->IsMoverValid(missile->mover->moverObj)) {
            env->ReadMoverPosition(&impactPos, missile->mover->moverObj);
        } else {
            target->posProvider->vtable->GetPosition(target->posProvider, &impactPos);
        }
        hasImpactPos = true;
    } else if (flagBit0 && flagBit3) {
        MissileVisVec3 fallbackScratch{};
        impactPos = *env->ComputeFallbackImpactPos(missile, &fallbackScratch, &impactExtraGuid);
        hasImpactPos = true;
    }

    if ((svFlags & 0x40000u) != 0) {
        MissileVisUnitObj* casterUnit = env->FindUnitByGuid(&missile->casterGuid, 8, kMissileSrcPath, 1771);
        if (targetUnit != nullptr && casterTarget != nullptr) {
            env->TriggerCombatImpact(targetUnit, casterUnit, 0, 0, 0, 1);
            if (env->HasCombatEventHost(targetUnit->combatEventHost)) {
                env->FireCombatEvent(targetUnit->combatEventHost, 3, 0, 0);
            }
        }
    }

    if (env->CanPlayTargetVisuals(target)) {
        // Category 6: primary impact visuals
        MissileVisRange range{};
        MissileVisIter curIter{};
        MissileVisIter endIter{};
        env->BuildVisualRange(&range, &filter, 6, 6, missile, &target->targetGuid, 1);
        env->GetBeginIter(&range, &curIter);
        env->GetEndIter(&range, &endIter);

        while (curIter.index != endIter.index) {
            const MissileVisIterItem& item = curIter.items[curIter.index];
            const uint32_t targetMode = env->ReadVisualTargetMode(item.db2Row);
            if ((targetMode == expectedMode || targetMode == 2u) &&
                ((env->ReadKitFilterFlags(item.kitMaskArg, 0) & 2u) == 0 || missile->bounceCount <= 0)) {
                MissileVisTarget* playTarget = env->FindTargetByGuid(&item.targetGuid, env->GetObjectTypeMask(), kMissileSrcPath, 1802);
                if (playTarget != nullptr) {
                    if (!hasImpactHandle && impactHandle == nullptr) {
                        impactHandle = env->AllocImpactHandle(0);
                        hasImpactHandle = env->InitImpactHandle(impactHandle, missile, casterTarget, playTarget, allowTraceFlag);
                    }
                    const uint32_t kitId = env->ReadVisualKitId(item.db2Row);
                    MissileVisRequest req{};
                    env->InitVisualRequest(&req, spellId, spellVisualId, kitId, 1);
                    if (hasImpactPos) {
                        req.impactPos = impactPos;
                        if (req.hasImpactPos == 0) {
                            req.hasImpactPos = 1;
                        }
                    } else {
                        req.hasImpactPos = 0;
                    }
                    req.extraGuid = impactExtraGuid;
                    req.casterGuid = missile->casterGuid;
                    req.targetGuid = item.targetGuid;
                    if (hasImpactHandle) {
                        req.impactHandle = impactHandle;
                    }
                    env->PlayVisualOnTarget(playTarget, &req);
                    env->DestroyVisualRequest(&req);
                }
            }
            env->AdvanceIter(&curIter);
        }
        ReleaseRangeIters(range, curIter, endIter, env);

        // Category 5: secondary / area visuals
        env->BuildVisualRange(&range, &filter, 5, 5, missile, &target->targetGuid, 1);
        env->GetBeginIter(&range, &curIter);
        env->GetEndIter(&range, &endIter);

        while (curIter.index != endIter.index) {
            const MissileVisIterItem& item = curIter.items[curIter.index];
            MissileVisTarget* playTarget = env->FindTargetByGuid(&item.targetGuid, env->GetObjectTypeMask(), kMissileSrcPath, 1829);
            if (playTarget != nullptr) {
                const uint32_t kitId = env->ReadVisualKitId(item.db2Row);
                MissileVisRequest req{};
                env->InitVisualRequest(&req, spellId, spellVisualId, kitId, 1);
                req.casterGuid = missile->casterGuid;
                req.targetGuid = item.targetGuid;
                req.isSpecialKit13 = (env->ReadVisualKitKind(item.db2Row) == 13u) ? 1u : 0u;
                if (hasImpactHandle) {
                    req.impactHandle = impactHandle;
                }
                env->PlayVisualOnTarget(playTarget, &req);
                env->DestroyVisualRequest(&req);
            }
            env->AdvanceIter(&curIter);
        }
        ReleaseRangeIters(range, curIter, endIter, env);
    }

    // Category 7: aura impact visuals
    if (spellId != 0 &&
        env->IsTargetInactive(target) == 0 &&
        target->visualComp->vtable->HasAuraVisual(target->visualComp, spellId, missile, 0) != 0) {
        MissileVisRange range{};
        MissileVisIter curIter{};
        MissileVisIter endIter{};
        env->BuildVisualRange(&range, &filter, 7, 7, missile, &target->targetGuid, 1);
        env->GetBeginIter(&range, &curIter);
        env->GetEndIter(&range, &endIter);

        MissileVisDb2Table* compTable = env->GetCompositeDb2Table();
        while (curIter.index != endIter.index) {
            const MissileVisIterItem& item = curIter.items[curIter.index];
            const uint32_t kindVal = ReadCategory7Field1(compTable, item.db2Row, env->GetRecordBitfieldId);
            if (kindVal == 8u) {
                const uint32_t targetMode = env->ReadVisualTargetMode(item.db2Row);
                if ((targetMode == expectedMode || (!isSelfHit && targetMode == 2u)) &&
                    ((env->ReadKitFilterFlags(item.kitMaskArg, 0) & 0x80u) == 0 ||
                     target->visualComp->vtable->HasAuraVisual(target->visualComp, spellId, missile, 1) != 0)) {
                    int32_t auraSlot = 0;
                    target->visualComp->vtable->QueryAuraSlot(target->visualComp, &auraSlot, spellId, missile);
                    if (env->IsAuraSlotValid(&auraSlot)) {
                        const uint32_t kitId = env->ReadVisualKitId(item.db2Row);
                        MissileVisRequest req{};
                        env->InitVisualRequest(&req, spellId, spellVisualId, kitId, 2);
                        req.auraSlot = auraSlot;
                        req.casterGuid = missile->casterGuid;
                        req.targetGuid = item.targetGuid;
                        env->PlayVisualOnTarget(target, &req);
                        env->DestroyVisualRequest(&req);
                    }
                }
            }
            env->AdvanceIter(&curIter);
        }
        ReleaseRangeIters(range, curIter, endIter, env);
    }

    if (hasImpactHandle) {
        MissileVisHostRecord* hostRec = env->ResolveVisualHost(missile->visualHostRef);
        if (hostRec != nullptr) {
            hostRec->activeFlags |= 1u;
            hostRec->timestampMs = env->GetCurrentTimeMs();
            MissileVisHostSlot* hostSlot = env->FindOrCreateHostSlot(hostRec, &target->targetGuid);
            if (hostSlot != nullptr) {
                hostSlot->readyFlag = 1;
                if (impactHandle != nullptr) {
                    if (hostSlot->impactHandle != nullptr) {
                        env->ReleaseImpactHandle(&hostSlot->impactHandle);
                    }
                    hostSlot->impactHandle = impactHandle;
                    impactHandle = nullptr;
                }
                env->FinalizeHostSlot(hostSlot);
            }
        }
    }

    if (impactHandle != nullptr) {
        env->ReleaseImpactHandle(&impactHandle);
    }
}

} // namespace wow
