#include "wow/world.h"

#include <cmath>
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <emmintrin.h>

namespace {

template <typename T>
inline T& w100f_at(uintptr_t base, intptr_t offset) {
    return *reinterpret_cast<T*>(base + offset);
}

inline uint32_t w100f_fnv1a_cstr(const char* s) {
    uint32_t h = 2166136261u;
    while (*s != '\0') {
        h = 16777619u * (h ^ static_cast<uint8_t>(*s));
        ++s;
    }
    return h;
}

inline uint64_t w100f_murmur64_mix(uint64_t k) {
    k ^= (k >> 33);
    k *= 0xFF51AFD7ED558CCDuLL;
    k ^= (k >> 33);
    k *= 0xC4CEB9FE1A85EC53uLL;
    k ^= (k >> 33);
    return k;
}

} // namespace

extern "C" {

extern const char aAuChainedHashN_111[];
extern const char aAujamavailable[];
extern int32_t dword_1432488B0;
extern uint32_t dword_1432488B4;
extern uintptr_t off_1426B0660;
extern uintptr_t off_142BC53C0[];
extern uint64_t off_142B8DE90;

void* sub_14020B0A0(uint64_t size, int align, uint32_t tag, uint32_t hash, int flags, int extra);
void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190
void sub_1404FF230(void* dst, const void* src, uint64_t len);

void sub_1413BC9E0(int64_t* table, int64_t newBuckets);
void sub_1407AB9B0(uintptr_t recPtr);

uint32_t db2_get_u32_140248df0(uintptr_t rec);
uintptr_t cfg27_14147d8b0(uintptr_t unit);
char sub_14147C640(uintptr_t stealthState, uint8_t enable, uint8_t* outPrev);
uint32_t sub_14118A720(uintptr_t unit);
const uint64_t* sub_141268770();
void sub_1405E46E0(uintptr_t soundObj, int64_t slot);
uintptr_t sub_141268AF0(uint64_t guidHi, int64_t unused);
uintptr_t sub_1413CF3D0(uintptr_t table, int a, int b, int c, int d);
uint32_t sub_14132B1A0(uintptr_t entry);
void sub_1405CE880(uintptr_t soundObj, int64_t slot, uint32_t soundId, int64_t extra);

void sub_141FC89C0(uintptr_t ctx, uintptr_t certEntry, int64_t reason);

void sub_14252B1C0();
uint8_t sub_14252B210();
uint8_t sub_141AED150(uintptr_t scene);
double sub_141A67FA0(uintptr_t world);
uintptr_t sub_141AEBA40(uintptr_t scene);
void sub_1414BC6D0(uintptr_t jobMgr);
void BlzFunctionSwapSlots(void* a, void* b);
void sub_1414BBFD0(uint32_t count, void* tasks, int64_t mode);

void sub_14042A310();
void sub_1403E78B0(uintptr_t statePtr, int64_t unused);

void sub_14020BD60(void* slot, int64_t a, int64_t b);
uintptr_t sub_1402C28E0(void* base, void* entry, int64_t flag);
void sub_140B8FF20(void* entry);
uintptr_t sub_1409BC490(void* cache, const void* guid, void (*cb)(), int64_t timeout);
void cfg14_1402c4100();
uintptr_t sub_1409BC3A0(uintptr_t nameEntry, char* outBuf, int64_t bufLen, int64_t flags);
uintptr_t sub_14020BCF0(uintptr_t strPtr, int64_t a, int64_t b);
uintptr_t sub_141667820(const void* guid, int flag);
uintptr_t sub_14166A510(const void* guid, int64_t flag);
void sub_141907AF0(uint8_t flag, int64_t unused);
void sub_1416C0780();
void cfg20_1416c08b0();
void sub_1402C6040();
int sub_1402C6E30(const void* a, const void* b);
int sub_1402C6EB0(const void* a, const void* b);
uintptr_t sub_141042220(int64_t unused);
uintptr_t sub_141042230();

void sub_14159A530(void* outCoord, const __m128* inPos);
uintptr_t cfg2_141a8aee0(uintptr_t wmo, int64_t a, uint32_t groupId, int64_t b);
float sub_141AF3060(uintptr_t wmo, uintptr_t group, const void* coord, int64_t flag);
void sub_141AEB2F0(uintptr_t ctx, const __m128* inst, const void* coord, void* outLight);
void sub_141AED230(uintptr_t ctx, const __m128* inst, const void* coord, void* outLight);

void sub_14085AC00(uint32_t splineId, float* outRange);
double sub_14085A9C0(uint32_t splineId, int64_t a, int64_t b);

} // extern "C"

// 0x14113E9C0 (830B) - M2GetBoneParentIndex
uint16_t M2GetBoneParentIndex(uintptr_t m2Instance, uint16_t boneIndex) {
    const uintptr_t headerPtr = w100f_at<uintptr_t>(m2Instance, 1536);
    const uintptr_t bonesDesc = w100f_at<uintptr_t>(headerPtr, 0);
    if (boneIndex < w100f_at<uint16_t>(bonesDesc, 0)) {
        const uint64_t dataLo = w100f_at<uint32_t>(bonesDesc, 4);
        const uint64_t dataHi = static_cast<uint64_t>(w100f_at<uint16_t>(bonesDesc, 2)) << 32;
        const uintptr_t boneArray = static_cast<uintptr_t>(dataLo | dataHi);
        return w100f_at<uint16_t>(boneArray, 88 * static_cast<intptr_t>(boneIndex) + 8);
    }
    return 0xFFFFu;
}

// 0x1413A8530 (829B) - SceneScriptTextHashTableInsert
uintptr_t SceneScriptTextHashTableInsert(int64_t* table, uintptr_t outResult, const int32_t* keyValPair) {
    uintptr_t bucketsPtr = static_cast<uintptr_t>(table[1]);
    if (bucketsPtr == 0) {
        sub_1413BC9E0(table, table[0]);
        bucketsPtr = static_cast<uintptr_t>(table[1]);
    }

    const uint64_t bucketCount = static_cast<uint64_t>(table[0]);
    const int32_t key = keyValPair[0];
    const uint64_t bucketIdx = (bucketCount - 1uLL) & w100f_murmur64_mix(static_cast<uint64_t>(static_cast<int64_t>(key)));

    uintptr_t* bucketSlot = reinterpret_cast<uintptr_t*>(bucketsPtr + 8 * bucketIdx);
    uintptr_t* prevLink = bucketSlot;
    for (uintptr_t cur = *bucketSlot; cur != 0; cur = w100f_at<uintptr_t>(cur, 0)) {
        if (w100f_at<int32_t>(cur, 8) == key) {
            break;
        }
        prevLink = reinterpret_cast<uintptr_t*>(cur);
    }

    if (*prevLink != 0) {
        w100f_at<uintptr_t>(outResult, 0) = *prevLink;
        w100f_at<uintptr_t*>(outResult, 8) = bucketSlot;
        w100f_at<uintptr_t>(outResult, 16) = bucketsPtr + 8 * bucketCount;
        w100f_at<uint8_t>(outResult, 24) = 0;
        return outResult;
    }

    const uint32_t hash = w100f_fnv1a_cstr(aAuChainedHashN_111);
    const uintptr_t newNode = reinterpret_cast<uintptr_t>(
        sub_14020B0A0(24, 11, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(aAuChainedHashN_111)), hash, -6, 0));
    if (newNode != 0) {
        w100f_at<uintptr_t>(newNode, 0) = 0;
        w100f_at<int32_t>(newNode, 8) = key;
        const uintptr_t recPtr = *reinterpret_cast<const uintptr_t*>(keyValPair + 2);
        w100f_at<uintptr_t>(newNode, 16) = recPtr;
        if (recPtr != 0) {
            sub_1407AB9B0(recPtr);
        }
    }

    *prevLink = newNode;
    const uint64_t newSize = static_cast<uint64_t>(++table[2]);
    uint64_t curBuckets = static_cast<uint64_t>(table[0]);
    const float loadFactor = static_cast<float>(newSize) / static_cast<float>(curBuckets);
    const float maxLoad = *reinterpret_cast<const float*>(table + 3);

    uintptr_t finalBuckets = static_cast<uintptr_t>(table[1]);
    if (loadFactor > maxLoad) {
        sub_1413BC9E0(table, static_cast<int64_t>(2 * curBuckets));
        curBuckets = static_cast<uint64_t>(table[0]);
        finalBuckets = static_cast<uintptr_t>(table[1]);
        const uint64_t newIdx = (curBuckets - 1uLL) & w100f_murmur64_mix(static_cast<uint64_t>(static_cast<int64_t>(key)));
        bucketSlot = reinterpret_cast<uintptr_t*>(finalBuckets + 8 * newIdx);
    }

    w100f_at<uintptr_t>(outResult, 0) = newNode;
    w100f_at<uintptr_t*>(outResult, 8) = bucketSlot;
    w100f_at<uintptr_t>(outResult, 16) = finalBuckets + 8 * curBuckets;
    w100f_at<uint8_t>(outResult, 24) = 1;
    return outResult;
}

// 0x1413F4800 (828B) - UnitSetStealthVisualFlag
char UnitSetStealthVisualFlag(uintptr_t unit, uint8_t enable) {
    const uintptr_t model = w100f_at<uintptr_t>(unit, 512);
    using GetRecFn = uintptr_t (*)(uintptr_t, int64_t);
    const uintptr_t rec = reinterpret_cast<GetRecFn>(w100f_at<uintptr_t>(w100f_at<uintptr_t>(model, 0), 32))(model, 0);
    if (rec != 0 && (db2_get_u32_140248df0(rec + 24) & 0x10u) != 0) {
        return 0;
    }

    uintptr_t stealthState = w100f_at<uintptr_t>(unit, 584);
    if (stealthState == 0) {
        stealthState = cfg27_14147d8b0(unit);
        w100f_at<uintptr_t>(unit, 584) = stealthState;
    }

    uint8_t prevFlag = 0;
    const char changed = sub_14147C640(stealthState, enable, &prevFlag);

    const uintptr_t soundObj = w100f_at<uintptr_t>(unit, 520);
    if (soundObj != 0 && sub_14118A720(unit) != 0) {
        const uint64_t* activeGuid = sub_141268770();
        if (activeGuid[0] == w100f_at<uint64_t>(unit, 8) && activeGuid[1] == w100f_at<uint64_t>(unit, 16)) {
            if (enable != 0) {
                sub_1405E46E0(soundObj, 11);
                return changed;
            }
            if (prevFlag == 0) {
                const uintptr_t player = sub_141268AF0(w100f_at<uint64_t>(unit, 16), 0);
                if (player != 0) {
                    const uintptr_t entry = sub_1413CF3D0(player + 167904, 11, 4, 18, 0);
                    if (entry != 0) {
                        const uint32_t soundId = sub_14132B1A0(entry);
                        sub_1405CE880(w100f_at<uintptr_t>(unit, 520), 11, soundId, 0);
                    }
                }
            }
        }
    }
    return changed;
}

// 0x141FC89C0 (826B) - CertChainCheckRevocationByTimestamp
char CertChainCheckRevocationByTimestamp(uintptr_t ctx, uintptr_t chainInfo, const uint64_t* unixTimePtr, uint32_t (*compareFileTimeFn)(const int64_t*, uintptr_t)) {
    if (unixTimePtr == nullptr || w100f_at<uint32_t>(chainInfo, 12) == 0) {
        return 1;
    }

    const int64_t fileTime = 10000000LL * (static_cast<int64_t>(static_cast<int32_t>(*unixTimePtr) / 1000000000) + 0x2B6109100LL);
    const uintptr_t listPtr = w100f_at<uintptr_t>(w100f_at<uintptr_t>(chainInfo, 16), 0);
    const uint32_t count = w100f_at<uint32_t>(listPtr, 12);
    if (count == 0) {
        return 1;
    }

    const uintptr_t itemsArr = w100f_at<uintptr_t>(listPtr, 16);
    for (uint32_t i = 0; i < count; ++i) {
        const uintptr_t entry = w100f_at<uintptr_t>(w100f_at<uintptr_t>(itemsArr, 8 * static_cast<intptr_t>(i)), 8);
        if (compareFileTimeFn != nullptr && compareFileTimeFn(&fileTime, w100f_at<uintptr_t>(entry, 24)) != 0) {
            sub_141FC89C0(ctx, entry, 2);
            return 0;
        }
    }
    return 1;
}

// 0x141AFD4A0 (824B) - WorldSceneDispatchParallelUpdateTasks
void WorldSceneDispatchParallelUpdateTasks(uintptr_t scene) {
    const uint32_t taskCount = w100f_at<uint32_t>(scene, 180);
    if (taskCount == 0) {
        return;
    }

    for (uint32_t i = 0; i < taskCount; ++i) {
        if (w100f_at<uintptr_t>(scene, 48 + 8 * static_cast<intptr_t>(i)) != 0) {
            sub_14252B1C0();
        }
    }

    dword_1432488B0 = 0;
    dword_1432488B4 = 0;
    if (sub_14252B210() == 0 || sub_141AED150(scene) == 0) {
        return;
    }

    const float viewDist = static_cast<float>(sub_141A67FA0(w100f_at<uintptr_t>(scene, 8)));
    const float minThreshold = std::fmax(
        w100f_at<float>(scene, 712),
        w100f_at<float>(sub_141AEBA40(scene), 48));
    if ((viewDist - minThreshold) < 16.0f) {
        return;
    }

    dword_1432488B4 = w100f_at<uint32_t>(scene, 180);
    if (dword_1432488B4 == 0) {
        return;
    }

    sub_1414BC6D0(w100f_at<uintptr_t>(w100f_at<uintptr_t>(scene, 8), 144));

    struct TaskSlot {
        uintptr_t vtblOrPtr;
        uintptr_t fnPtr;
        uintptr_t ctx;
        uintptr_t pad[2];
    };

    TaskSlot slots[16]{};
    for (int i = 0; i < 16; ++i) {
        slots[i].vtblOrPtr = 1;
    }

    auto destroySlot = [](TaskSlot& slot) {
        uintptr_t obj = ((slot.vtblOrPtr & 1u) != 0) ? (slot.vtblOrPtr & ~uintptr_t(1)) : reinterpret_cast<uintptr_t>(&slot);
        if (obj != 0) {
            using DtorFn = void (*)(uintptr_t, int64_t);
            reinterpret_cast<DtorFn>(w100f_at<uintptr_t>(w100f_at<uintptr_t>(obj, 0), 0))(obj, 0);
            if ((slot.vtblOrPtr & 1u) != 0) {
                sub_14020B190(reinterpret_cast<void*>(slot.vtblOrPtr & ~uintptr_t(1)), nullptr, static_cast<std::int32_t>(4294967290LL), 0);
            }
            slot.vtblOrPtr = 1;
        }
    };

    uint32_t count = w100f_at<uint32_t>(scene, 180);
    for (uint32_t i = 0; i < count; ++i) {
        TaskSlot tmp{};
        tmp.vtblOrPtr = off_1426B0660;
        tmp.fnPtr = off_142BC53C0[i];
        tmp.ctx = scene;
        BlzFunctionSwapSlots(&tmp, &slots[i]);
        destroySlot(tmp);
        count = w100f_at<uint32_t>(scene, 180);
    }

    sub_1414BBFD0(count, slots, 2);
    for (int i = 15; i >= 0; --i) {
        destroySlot(slots[i]);
    }
}

// 0x140431480 (824B) - D3d12CommandContextResetState
uintptr_t D3d12CommandContextResetState(uintptr_t cmdCtx) {
    sub_14042A310();
    w100f_at<uint8_t>(cmdCtx, 8376) = 0;
    w100f_at<uint64_t>(cmdCtx, 8392) = 0;
    w100f_at<uint64_t>(cmdCtx, 8288) = 0;
    w100f_at<uint64_t>(cmdCtx, 8272) = 0;
    w100f_at<uint64_t>(cmdCtx, 8280) = 0;
    w100f_at<uint64_t>(cmdCtx, 8368) = 0;
    w100f_at<int32_t>(cmdCtx, 8380) = -1;
    w100f_at<uint8_t>(cmdCtx, 8300) = 1;
    w100f_at<uint32_t>(cmdCtx, 8304) = 0;
    w100f_at<uint64_t>(cmdCtx, 8360) = 0;
    w100f_at<uint8_t>(cmdCtx, 7620) = 1;
    sub_1403E78B0(cmdCtx + 7640, 0);
    w100f_at<uint64_t>(cmdCtx, 2920) = 0;
    w100f_at<uint64_t>(cmdCtx, 2928) = 0;

    uintptr_t cur = w100f_at<uintptr_t>(cmdCtx, 2744);
    const uintptr_t end = cur + 40 * w100f_at<uint64_t>(cmdCtx, 2752);
    while (cur != end) {
        w100f_at<uint64_t>(cur, 8) = 0;
        cur += 40;
    }
    return cur;
}

// 0x1402C2D30 (818B) - FriendIgnoreListPopulateAndSort
uintptr_t FriendIgnoreListPopulateAndSort(uint32_t* base, uintptr_t packet) {
    uint32_t friendIdx = 0;
    const uint32_t listFlags = w100f_at<uint32_t>(packet, 32);

    if ((listFlags & 1u) != 0) {
        for (uint32_t i = 0; i < 100u; ++i) {
            sub_14020BD60(&base[144 * i + 2], 0, 0);
            *reinterpret_cast<uint64_t*>(&base[144 * i + 2]) = 0;
        }
    }

    if ((listFlags & 2u) != 0) {
        uint8_t* ign = reinterpret_cast<uint8_t*>(base + 14406);
        uint8_t* ignEnd = reinterpret_cast<uint8_t*>(base + 15306);
        while (ign != ignEnd) {
            sub_1402C28E0(base, ign, 0);
            sub_140B8FF20(ign);
            ign[64] = 0;
            std::memset(ign + 24, 0, 16);
            ign += 72;
        }
    }

    uintptr_t entry = w100f_at<uintptr_t>(packet, 40);
    const uint64_t count = w100f_at<uint64_t>(packet, 48);
    const uintptr_t entryEnd = entry + 576 * count;
    uintptr_t result = count;

    char nameBuf[320]{};
    while (entry != entryEnd) {
        const uint32_t pktMask = w100f_at<uint32_t>(packet, 32);
        const uint32_t entryFlags = w100f_at<uint32_t>(entry, 40);
        result = entryFlags & pktMask;

        if ((result & 1u) != 0 && friendIdx < 100u) {
            uint8_t* dst = reinterpret_cast<uint8_t*>(&base[144 * friendIdx]);
            std::memcpy(dst + 544, reinterpret_cast<const void*>(entry), 16);
            *reinterpret_cast<uint32_t*>(dst + 536) = w100f_at<uint32_t>(entry, 32);
            dst[572] = 0;
            dst[0] = (w100f_at<uint8_t>(entry, 557) != 0) ? 1 : 0;
            dst[1] = w100f_at<uint8_t>(entry, 557);
            *reinterpret_cast<uint32_t*>(dst + 568) = w100f_at<uint32_t>(entry, 560);
            *reinterpret_cast<uint32_t*>(dst + 560) = w100f_at<uint32_t>(entry, 564);
            *reinterpret_cast<uint32_t*>(dst + 564) = w100f_at<uint32_t>(entry, 568);
            dst[573] = w100f_at<uint8_t>(entry, 572);

            const char* noteSrc = reinterpret_cast<const char*>(entry + 44);
            char* noteDst = reinterpret_cast<char*>(dst + 16);
            size_t rem = 512;
            while (rem > 0) {
                const char ch = *noteSrc++;
                *noteDst++ = ch;
                if (ch == '\0') {
                    break;
                }
                if (--rem == 0) {
                    *noteDst = '\0';
                    break;
                }
            }

            const uintptr_t cachedName = sub_1409BC490(&off_142B8DE90, dst + 544, &cfg14_1402c4100, 1050);
            if (cachedName != 0) {
                const uintptr_t formatted = sub_1409BC3A0(cachedName, nameBuf, 306, 0);
                *reinterpret_cast<uintptr_t*>(dst + 8) = sub_14020BCF0(formatted, 0, 0);
            } else {
                ++base[14400];
            }

            sub_141667820(reinterpret_cast<const void*>(entry), 0);
            result = sub_141667820(reinterpret_cast<const void*>(entry), 0);
            if (dst[0] == 0) {
                result = sub_14166A510(reinterpret_cast<const void*>(entry), 32);
            }
            ++friendIdx;
        }

        if ((w100f_at<uint32_t>(entry, 40) & w100f_at<uint32_t>(packet, 32) & 2u) != 0) {
            uint8_t* ignBase = reinterpret_cast<uint8_t*>(base + 14406);
            uint8_t* ignEnd = reinterpret_cast<uint8_t*>(base + 15306);
            for (uint8_t* slot = ignBase; slot != ignEnd; slot += 72) {
                if ((*reinterpret_cast<const uint64_t*>(slot + 16) >> 58) == 0) {
                    std::memcpy(slot + 8, reinterpret_cast<const void*>(entry), 16);
                    std::memcpy(slot + 24, reinterpret_cast<const void*>(entry + 16), 16);
                    slot[64] = 0;
                    *reinterpret_cast<uint32_t*>(slot) = w100f_at<uint32_t>(entry, 32);
                    std::memset(slot + 40, 0, 24);
                    sub_141907AF0(1, 0);
                    sub_1416C0780();
                    cfg20_1416c08b0();
                    break;
                }
            }

            result = sub_1409BC490(&off_142B8DE90, reinterpret_cast<const void*>(entry), &sub_1402C6040, 1050);
            if (result != 0) {
                for (uint8_t* slot = ignBase; slot != ignEnd; slot += 72) {
                    if (*reinterpret_cast<const uint64_t*>(slot + 8) == w100f_at<uint64_t>(entry, 0)
                        && *reinterpret_cast<const uint64_t*>(slot + 16) == w100f_at<uint64_t>(entry, 8)) {
                        std::memcpy(slot + 40, reinterpret_cast<const void*>(result + 88), 24);
                        result = sub_1402C28E0(base, slot, 1);
                        break;
                    }
                }
            } else {
                ++base[15306];
            }
        }
        entry += 576;
    }

    const uint32_t finalFlags = w100f_at<uint32_t>(packet, 32);
    if ((finalFlags & 1u) != 0 && base[14400] == 0) {
        std::qsort(base, 100, 0x240, &sub_1402C6E30);
        result = sub_141042220(0);
    }
    if ((w100f_at<uint32_t>(packet, 32) & 2u) != 0 && base[15306] == 0) {
        std::qsort(base + 14406, 50, 0x48, &sub_1402C6EB0);
        return sub_141042230();
    }
    return result;
}

// 0x141AEE3F0 (816B) - WmoGroupSampleAmbientLighting
int64_t WmoGroupSampleAmbientLighting(uintptr_t queryCtx, void* outLight, uint8_t* outHasPortal, float* outMinDist) {
    const __m128* wmoInst = w100f_at<const __m128*>(queryCtx, 216);
    if (wmoInst == nullptr) {
        return 0;
    }
    const uintptr_t wmoObj = static_cast<uintptr_t>(wmoInst[5].m128_u64[1]);
    if (wmoObj == 0) {
        return 0;
    }

    const __m128 px = _mm_set1_ps(w100f_at<float>(queryCtx, 688));
    const __m128 py = _mm_set1_ps(w100f_at<float>(queryCtx, 692));
    const __m128 pz = _mm_set1_ps(w100f_at<float>(queryCtx, 696));
    const __m128 localPos = _mm_add_ps(
        _mm_add_ps(_mm_mul_ps(py, wmoInst[20]), _mm_mul_ps(px, wmoInst[19])),
        _mm_add_ps(_mm_mul_ps(pz, wmoInst[21]), wmoInst[22]));

    uint8_t coordBuf[16]{};
    sub_14159A530(coordBuf, &localPos);

    *outHasPortal = 0;
    const uint32_t groupCount = w100f_at<uint32_t>(queryCtx, 232);
    for (uint32_t i = 0; i < groupCount; ++i) {
        const uintptr_t group = cfg2_141a8aee0(wmoObj, 0, w100f_at<uint32_t>(queryCtx, 236 + 4 * static_cast<intptr_t>(i)), 0);
        if (group != 0 && (w100f_at<uint8_t>(group, 40) & 0x48u) == 0) {
            *outHasPortal = 1;
            const float dist = sub_141AF3060(wmoObj, group, coordBuf, 1);
            if (dist < *outMinDist) {
                *outMinDist = dist;
            }
        }
    }
    if (*outHasPortal == 0) {
        *outMinDist = 0.0f;
    }

    std::memcpy(outLight, w100f_at<const void*>(wmoObj, 632), 48);
    const uint32_t lightFlags = *reinterpret_cast<const uint32_t*>(outLight);
    if (w100f_at<uint32_t>(wmoObj, 820) == 1u && (lightFlags & 0x1000u) == 0) {
        return 0;
    }
    if ((lightFlags & 0x11000u) == 0x11000u) {
        return 0;
    }

    if ((lightFlags & 0x1000u) != 0) {
        sub_141AEB2F0(queryCtx, wmoInst, coordBuf, outLight);
    } else {
        sub_141AED230(queryCtx, wmoInst, coordBuf, outLight);
    }
    return 1;
}

// 0x1414CC3E0 (816B) - RibbonBeamUpdateVertexPositions
void RibbonBeamUpdateVertexPositions(uintptr_t beam, float timeSec) {
    const uint64_t vertexCount = w100f_at<uint64_t>(beam, 8);
    if (vertexCount == 0) {
        return;
    }

    const uint32_t strandCount = ((w100f_at<uint32_t>(beam, 2044) & 1u) != 0) ? 6u : 1u;
    const float amp = w100f_at<float>(beam, 2032);
    const float freq = w100f_at<float>(beam, 2036);
    const bool hasWave = (std::fabs(amp) >= 0.00000047683716f && std::fabs(freq) >= 0.00000047683716f);
    const uintptr_t vertBase = w100f_at<uintptr_t>(beam, 0);

    for (uint64_t idx = 0; idx < vertexCount; ++idx) {
        const uintptr_t vert = vertBase + 216 * idx;
        for (uint32_t s = 0; s < strandCount; ++s) {
            if (w100f_at<uint8_t>(beam, 336 + 312 * static_cast<intptr_t>(s)) == 0) {
                continue;
            }
            const uintptr_t strandOut = vert + 24 + 32 * static_cast<uintptr_t>(s);
            w100f_at<float>(strandOut, 0) = w100f_at<float>(vert, 0);
            w100f_at<float>(strandOut, 4) = w100f_at<float>(vert, 4);
            w100f_at<float>(strandOut, 8) = w100f_at<float>(vert, 8);

            if (hasWave) {
                const float phase = (freq * w100f_at<float>(vert, 12)) * (timeSec + w100f_at<float>(strandOut, 12));
                const float wave = std::sin(phase * 3.0f) + std::cos(phase);
                w100f_at<float>(strandOut, 8) += wave * (w100f_at<float>(vert, 16) * amp);
            }

            if (w100f_at<uint8_t>(beam, 43) != 0) {
                for (int axis = 0; axis < 3; ++axis) {
                    const int32_t splineId = w100f_at<int32_t>(beam, 2072 + 4 * axis);
                    if (splineId > 0) {
                        float range[2]{};
                        sub_14085AC00(static_cast<uint32_t>(splineId), range);
                        if (range[0] > 0.0f) {
                            const float val = static_cast<float>(sub_14085A9C0(static_cast<uint32_t>(splineId), 0, 0));
                            const float scale = w100f_at<float>(beam, 2088 + 8 * axis);
                            w100f_at<float>(strandOut, 16 + 4 * axis) = val * scale * w100f_at<float>(vert, 16);
                        }
                    }
                }

                const bool isLast = (idx == vertexCount - 1);
                const uint64_t neighborIdx = isLast ? (idx - 1) : (idx + 1);
                const uintptr_t neighbor = vertBase + 216 * neighborIdx;

                float tx = w100f_at<float>(neighbor, 0) - w100f_at<float>(vert, 0);
                float ty = w100f_at<float>(neighbor, 4) - w100f_at<float>(vert, 4);
                float tz = w100f_at<float>(neighbor, 8) - w100f_at<float>(vert, 8);
                const float invLen = 1.0f / std::sqrt(tx * tx + ty * ty + tz * tz);
                tx *= invLen;
                ty *= invLen;
                tz *= invLen;
                if (isLast) {
                    tx = -tx;
                    ty = -ty;
                    tz = -tz;
                }

                float sx = 1.0f;
                float sy = 0.0f;
                if (std::fabs(tz - 1.0f) >= 0.00000047683716f) {
                    const float invSide = 1.0f / std::sqrt(ty * ty + tx * tx);
                    sx = -ty * invSide;
                    sy = tx * invSide;
                }

                const float bx = -(tz * sy);
                const float by = tz * sx;
                const float bz = tx * sy - ty * sx;
                const float invB = 1.0f / std::sqrt(bx * bx + by * by + bz * bz);

                const float offT = w100f_at<float>(strandOut, 16);
                const float offS = w100f_at<float>(strandOut, 20);
                const float offB = w100f_at<float>(strandOut, 24);

                w100f_at<float>(strandOut, 0) += tx * offT + sx * offS + (bx * invB) * offB;
                w100f_at<float>(strandOut, 4) += ty * offT + sy * offS + (by * invB) * offB;
                w100f_at<float>(strandOut, 8) += tz * offT + (bz * invB) * offB;
            }
        }
    }
}

// 0x140B0CA30 (816B) - JamAvailableCharacterTemplateCopy
uintptr_t JamAvailableCharacterTemplateCopy(uintptr_t dst, uintptr_t src) {
    std::memcpy(reinterpret_cast<void*>(dst), reinterpret_cast<const void*>(src), 1093);

    if (dst + 1096 != src + 1096) {
        const uint64_t srcLen = w100f_at<uint64_t>(src, 1104);
        const uint64_t dstLen = w100f_at<uint64_t>(dst, 1104);
        const int16_t* srcData = w100f_at<const int16_t*>(src, 1096);
        int16_t* dstData = w100f_at<int16_t*>(dst, 1096);

        if (srcLen > dstLen) {
            const uint64_t dstCapRaw = w100f_at<uint64_t>(dst, 1112);
            const uint64_t dstCap = dstCapRaw & 0x7FFFFFFFFFFFFFFFuLL;
            if (srcLen > dstCap) {
                if (static_cast<int64_t>(dstCapRaw) >= 0) {
                    sub_14020B190(dstData, aAujamavailable, static_cast<std::int32_t>(4294967290LL), 0);
                    w100f_at<uintptr_t>(dst, 1096) = 0;
                }
                const uint32_t hash = w100f_fnv1a_cstr(aAujamavailable);
                int16_t* newBuf = static_cast<int16_t*>(
                    sub_14020B0A0(2 * srcLen, 11, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(aAujamavailable)), hash, -6, 0));
                if (srcLen != 0) {
                    std::memcpy(newBuf, srcData, 2 * srcLen);
                }
                w100f_at<int16_t*>(dst, 1096) = newBuf;
                w100f_at<uint64_t>(dst, 1104) = srcLen;
                w100f_at<uint64_t>(dst, 1112) = srcLen & 0x7FFFFFFFFFFFFFFFuLL;
            } else {
                sub_1404FF230(dstData, srcData, 2 * dstLen);
                for (uint64_t i = dstLen; i < srcLen; ++i) {
                    dstData[i] = srcData[i];
                }
                w100f_at<uint64_t>(dst, 1104) = srcLen;
            }
        } else {
            sub_1404FF230(dstData, srcData, 2 * srcLen);
            w100f_at<uint64_t>(dst, 1104) = srcLen;
        }
    }
    return dst;
}
