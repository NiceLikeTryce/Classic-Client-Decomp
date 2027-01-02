#include "wow/ui.h"

#include <cstdint>

namespace {

struct InputAxisState {
    uint8_t pad00[0x0C];
    float strafeAlt;
    uint8_t pad10[0x30];
    float forward;
    float strafe;
    float turn;
};

struct AuctionTriplet {
    void* ptrA;
    uint64_t lenA;
    int64_t capA;
    uint8_t pad18[0x08];
    void* ptrB;
    uint64_t lenB;
    int64_t capB;
    uint8_t pad38[0x08];
    void* ptrC;
    uint64_t lenC;
    int64_t capC;
    uint8_t pad58[0x20];
};

static_assert(sizeof(AuctionTriplet) == 0x78, "AuctionTriplet size mismatch");

struct AuctionSortItem {
    uint8_t header[0xC0];
    AuctionTriplet groups[3];
    uint8_t tail[0x60];
};

static_assert(sizeof(AuctionSortItem) == 0x288, "AuctionSortItem size mismatch");

struct AuctionTempItem {
    uint8_t pad00[0x08];
    uint8_t header[0xB8];
    AuctionTriplet groups[3];
};

struct StatTokenText {
    const char* text;
};

struct StatTokenCtx {
    uint8_t pad00[0x08];
    uint8_t failedFlag;
    uint8_t pad09[0x07];
    StatTokenText* tokenText;
};

struct PlayerStatsBlock {
    uint8_t pad00[0x1EC];
    int32_t baseStats[4];
};

struct UnitStatOwner {
    uint8_t pad00[0x188];
    PlayerStatsBlock* stats;
};

using AuctionLessFn = bool (*)(const AuctionSortItem* a, const AuctionSortItem* b);

static inline void AppendText(char* dst, uint32_t cap, const char* src) {
    if (cap == 0) {
        return;
    }
    char* cur = dst;
    uint64_t rem = cap;
    while (rem != 0 && *cur != '\0') {
        ++cur;
        --rem;
    }
    if (rem == 0 || *src == '\0') {
        return;
    }
    while (rem > 1 && *src != '\0') {
        *cur++ = *src++;
        --rem;
    }
    *cur = '\0';
}

}  // namespace

extern "C" {
void* sub_141268AF0();
void* sub_141BA0AD0();
void sub_141238A50(void* player, uint32_t flag);

void sub_140C497E0(void* dst);
void sub_141895D00(void* dst, const void* src);
void sub_14020B190(void* ptr, const char* tag, int32_t line, uint32_t flags);
void sub_1406DAA40(void* header);

UnitStatOwner* sub_1416352B0(void* ctx);
int32_t sub_14051D7E8(const char* lhs, const char* rhs, uint64_t len);
void sub_14020C530(char* dst, size_t dstSize, const char* fmt, ...);
}

// 0x14168A200 (393B) - ui_update_input_axes
void ui_update_input_axes(InputAxisState* state, uint32_t inputBits, uint32_t active) {
    void* player = sub_141268AF0();
    if (player == nullptr || sub_141BA0AD0() == nullptr) {
        return;
    }
    if (active == 0) {
        state->forward = 0.0f;
        state->strafe = 0.0f;
        state->turn = 0.0f;
        state->strafeAlt = 0.0f;
        return;
    }

    int32_t fwd = static_cast<int32_t>((inputBits >> 12) & 1U);
    if ((inputBits & 0x10U) != 0) {
        ++fwd;
    }
    if ((inputBits & 3U) == 3U) {
        ++fwd;
    }
    if ((inputBits & 0x20U) != 0) {
        --fwd;
    }
    if (fwd != 0) {
        sub_141238A50(player, 0);
        state->forward = (fwd > 0) ? 1.0f : -1.0f;
    } else {
        state->forward = 0.0f;
    }

    int32_t strafe = static_cast<int32_t>((inputBits >> 6) & 1U);
    if ((inputBits & 0x101U) == 0x101U) {
        ++strafe;
    }
    if ((inputBits & 0x80U) != 0) {
        --strafe;
    }
    if ((inputBits & 0x201U) == 0x201U) {
        --strafe;
    }
    if (strafe != 0) {
        sub_141238A50(player, 0);
        state->strafe = (strafe > 0) ? 1.0f : -1.0f;
    } else {
        state->strafe = 0.0f;
    }

    const int32_t turnDir = static_cast<int32_t>((inputBits >> 13) & 1U) -
        static_cast<int32_t>((inputBits >> 14) & 1U);
    const int32_t altDir = ((inputBits & 1U) != 0)
        ? (static_cast<int32_t>((inputBits >> 8) & 1U) -
           static_cast<int32_t>((inputBits >> 9) & 1U))
        : 0;
    state->turn = static_cast<float>(turnDir);
    state->strafeAlt = static_cast<float>(altDir);
}

// 0x141894960 (393B) - ui_insertion_sort_auction_items
void ui_insertion_sort_auction_items(
    AuctionSortItem* begin,
    AuctionSortItem* end,
    AuctionLessFn lessFn) {
    for (AuctionSortItem* it = begin + 1; it != end; ++it) {
        AuctionTempItem temp = {};
        sub_140C497E0(temp.header);
        for (int g = 0; g < 3; ++g) {
            sub_140C497E0(&temp.groups[g]);
        }
        sub_141895D00(&temp, it);

        AuctionSortItem* hole = it;
        while (hole != begin) {
            AuctionSortItem* prev = hole - 1;
            if (!lessFn(reinterpret_cast<const AuctionSortItem*>(&temp), prev)) {
                break;
            }
            sub_141895D00(hole, prev);
            hole = prev;
        }
        sub_141895D00(hole, &temp);

        for (int g = 2; g >= 0; --g) {
            AuctionTriplet* grp = &temp.groups[g];
            if (grp->capC >= 0) {
                sub_14020B190(grp->ptrC, ".I", -6, 0);
                grp->ptrC = nullptr;
            }
            if (grp->capB >= 0) {
                sub_14020B190(grp->ptrB, ".?AUJamItemMod@@", -6, 0);
                grp->ptrB = nullptr;
            }
            if (grp->capA >= 0) {
                sub_14020B190(grp->ptrA, ".H", -6, 0);
                grp->ptrA = nullptr;
            }
        }
        sub_1406DAA40(temp.header);
    }
}

// 0x1418EE130 (393B) - ui_format_stat_tooltip_token
float ui_format_stat_tooltip_token(
    void* ctx,
    StatTokenCtx* tok,
    char* outBuf,
    uint32_t outCap) {
    UnitStatOwner* owner = sub_1416352B0(ctx);
    if (owner == nullptr) {
        tok->failedFlag = 1;
        return 0.0f;
    }

    const char* name = tok->tokenText->text;
    int32_t statIdx = -1;
    if (sub_14051D7E8(name, "STR", 3) == 0) {
        statIdx = 0;
    } else if (sub_14051D7E8(name, "STA", 3) == 0) {
        statIdx = 2;
    } else if (sub_14051D7E8(name, "int", 3) == 0) {
        statIdx = 3;
    } else if (sub_14051D7E8(name, "SPI", 3) == 0) {
        tok->failedFlag = 1;
        return 0.0f;
    } else {
        statIdx = (sub_14051D7E8(name, "AGI", 3) == 0) ? 1 : 0;
    }

    const int32_t rawStat = owner->stats->baseStats[statIdx];
    const int32_t clamped = (rawStat >= 0) ? 0 : rawStat;
    const float result = static_cast<float>(clamped);
    char numBuf[0x20] = {};
    sub_14020C530(numBuf, sizeof(numBuf), "%d", static_cast<int32_t>(result));
    AppendText(outBuf, outCap, numBuf);
    return result;
}
