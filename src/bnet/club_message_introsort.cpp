#include "wow/club_message_introsort.h"

namespace wow {

namespace {

constexpr const char* kClubStrTag = ".D";
constexpr const char* kClubMemberIdTag = ".?AVClubMemberIdVeiled@bgs@@";
constexpr const char* kClubContentChainTag = ".?AVClubContentChainVeiled@bgs@@";

bool KeyLess(const ClubSortMessageEntry& a, const ClubSortMessageEntry& b) {
    return a.keyHi < b.keyHi || (a.keyHi == b.keyHi && a.keyLo < b.keyLo);
}

bool KeyEqual(const ClubSortMessageEntry& a, const ClubSortMessageEntry& b) {
    return a.keyHi == b.keyHi && a.keyLo == b.keyLo;
}

void DestroyTempEntry(ClubSortMessageEntry& tmp, const ClubSortEnv* env) {
    if (tmp.hasOptional != 0 && tmp.optionalStr.capFlags >= 0) {
        env->FreeTracked(tmp.optionalStr.data, kClubStrTag, 4294967290uLL);
    }
    tmp.hasOptional = 0;

    if (tmp.chainsData != nullptr) {
        for (uint64_t i = 0; i < tmp.chainsCount; ++i) {
            ClubSortContentChain& c = tmp.chainsData[i];
            env->FreeRaw(c.tailAlloc);
            if (c.memberIdsCapFlags >= 0) {
                env->FreeTracked(c.memberIdsData, kClubMemberIdTag, 4294967290uLL);
                c.memberIdsData = nullptr;
            }
            for (int32_t j = 0; j < c.objCount; ++j) {
                if (c.objArray[j] != nullptr) {
                    c.objArray[j]->vtable->Destroy(c.objArray[j], 1);
                }
            }
            env->FreeRaw(c.objArray);
            if (c.strB.capFlags >= 0) {
                env->FreeTracked(c.strB.data, kClubStrTag, 4294967290uLL);
            }
            if (c.strA.capFlags >= 0) {
                env->FreeTracked(c.strA.data, kClubStrTag, 4294967290uLL);
            }
        }
    }

    if (tmp.chainsCapFlags >= 0) {
        env->FreeTracked(tmp.chainsData, kClubContentChainTag, 4294967290uLL);
        tmp.chainsData = nullptr;
    }
    if (tmp.authorStr.capFlags >= 0) {
        env->FreeTracked(tmp.authorStr.data, kClubStrTag, 4294967290uLL);
    }
}

void DeepSwapEntries(ClubSortMessageEntry* a, ClubSortMessageEntry* b, const ClubSortEnv* env) {
    ClubSortMessageEntry tmp{};
    tmp.keyHi = a->keyHi;
    tmp.keyLo = a->keyLo;
    tmp.headerTag = a->headerTag;
    env->CopyString(&tmp.authorStr, &a->authorStr);
    tmp.chainsData = nullptr;
    tmp.chainsCount = 0;
    tmp.chainsCapFlags = 0;
    env->CopyContentChains(&tmp.chainsData, &a->chainsData);
    tmp.hasOptional = a->hasOptional;
    if (tmp.hasOptional != 0) {
        tmp.optionalTag = a->optionalTag;
        env->CopyString(&tmp.optionalStr, &a->optionalStr);
    }
    tmp.trailingFlag = a->trailingFlag;

    env->AssignEntry(a, b);
    env->AssignEntry(b, &tmp);

    DestroyTempEntry(tmp, env);
}

} // namespace

// ClubMessageListIntrosort (REAL 0x141BCA7B0, 3057B)
int64_t ClubMessageListIntrosort(
    ClubSortMessageEntry* first,
    ClubSortMessageEntry* last,
    int64_t depthLimit,
    uint8_t cmpMode,
    const ClubSortEnv* env) {
    if (first == nullptr || last == nullptr || env == nullptr) {
        return 0;
    }

    constexpr ptrdiff_t kInsertThresholdElems = 33; // 33 * 152 = 5016 bytes
    ClubSortMessageEntry* curFirst = first;
    int64_t depth = depthLimit;

    while ((last - curFirst) >= kInsertThresholdElems && depth > 0) {
        ClubSortMessageEntry* pivotSlot = last - 1;
        ClubSortMessageEntry* pivot = env->ChoosePivot(curFirst, last, cmpMode);
        env->SwapEntries(pivot, pivotSlot);

        ClubSortMessageEntry* left = curFirst;
        ClubSortMessageEntry* right = pivotSlot;
        ClubSortMessageEntry* eqLeft = curFirst;
        ClubSortMessageEntry* eqRight = pivotSlot;

        while (true) {
            while (KeyLess(*left, *pivotSlot)) {
                ++left;
            }
            do {
                --right;
            } while (KeyLess(*pivotSlot, *right) && right != curFirst);

            if (left >= right) {
                break;
            }

            DeepSwapEntries(left, right, env);

            if (KeyEqual(*left, *pivotSlot)) {
                DeepSwapEntries(eqLeft, left, env);
                ++eqLeft;
            }
            if (KeyEqual(*pivotSlot, *right)) {
                --eqRight;
                DeepSwapEntries(right, eqRight, env);
            }
            ++left;
        }

        env->SwapEntries(left, pivotSlot);

        ClubSortMessageEntry* lessEnd = left - 1;
        ClubSortMessageEntry* greaterBegin = left + 1;

        for (ClubSortMessageEntry* p = curFirst; p < eqLeft; ++p, --lessEnd) {
            DeepSwapEntries(p, lessEnd, env);
        }
        for (ClubSortMessageEntry* p = pivotSlot - 1; p > eqRight; --p, ++greaterBegin) {
            DeepSwapEntries(greaterBegin, p, env);
        }

        depth >>= 1;
        ClubMessageListIntrosort(curFirst, lessEnd + 1, depth, cmpMode, env);
        curFirst = greaterBegin;
    }

    const ptrdiff_t remainingBytes =
        reinterpret_cast<const uint8_t*>(last) - reinterpret_cast<const uint8_t*>(curFirst);
    if ((last - curFirst) < kInsertThresholdElems) {
        if (last > curFirst) {
            env->InsertionSort(curFirst, last, cmpMode);
        }
    } else {
        env->MakeHeap(curFirst, last, cmpMode);
        env->SortHeap(curFirst, last, cmpMode);
    }

    return remainingBytes;
}

} // namespace wow
