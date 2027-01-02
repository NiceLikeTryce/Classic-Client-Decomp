#include "wow/ui.h"

#include <cmath>
#include <cstdint>

namespace {

struct SpellTooltipEffectRec {
    uint8_t pad00[0x3D];
    uint8_t effectType[3];
    uint8_t pad40[0x04];
    uint8_t scalingLevel;
};

static inline void AppendTruncated(char* dst, uint32_t dstCap, const char* src) {
    if (dstCap == 0) {
        return;
    }
    char* cur = dst;
    uint64_t rem = dstCap;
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

static inline float RoundNearestCheck(float absVal, int32_t* outRounded, bool* outIsInt) {
    const float eps = 0.0010000000474974513f;
    const float fl = std::floorf(absVal);
    if (absVal - fl < eps) {
        *outIsInt = true;
    } else {
        const float cl = std::ceilf(absVal);
        if (cl - absVal < eps) {
            *outIsInt = true;
            if (*outRounded != static_cast<int32_t>(cl) && cl - absVal < eps) {
                ++(*outRounded);
            }
            return cl;
        }
        *outIsInt = false;
        return cl;
    }
    const float cl = std::ceilf(absVal);
    if (*outRounded != static_cast<int32_t>(cl) && cl - absVal < eps) {
        ++(*outRounded);
    }
    return cl;
}

}  // namespace

extern "C" {
extern uint8_t g_spellEffectDb[1];  // 0x142CE2B70
int32_t sub_141106C10(uint32_t spellId);
bool sub_141637F10(uint32_t spellId);
void sub_141637F50(
    uint32_t spellId,
    uint32_t effectIdx,
    float* outMin,
    float* outMax,
    uint32_t flag1,
    uint32_t flag2,
    uint32_t flag3,
    uint8_t flag4,
    uint8_t flag5,
    uint32_t flag6,
    uint32_t flag7,
    uint8_t flag8);
void sub_14020C530(char* dst, size_t dstSize, const char* fmt, ...);
void sub_141631970(char* dst, uint32_t dstCap, int64_t value);
const char* sub_141634D10(const char* key);
void sub_14020C390(char* dst, uint32_t maxLen, const char* fmt, ...);
const SpellTooltipEffectRec* sub_1408638B0(void* db, uint32_t spellId, uint32_t unusedFlag, void* outHandle);
int32_t sub_1417F2600(uint32_t level, const SpellTooltipEffectRec* rec, uint32_t idx, uint8_t flag);
void sub_141631370(char* dst, uint32_t dstCap, double value);
}

// 0x1417F88C0 (1569B) - ui_format_spell_tooltip_points
bool ui_format_spell_tooltip_points(
    void* /*unusedCtx*/,
    char* outBuf,
    uint32_t outCap,
    const char** cursorPtr,
    uint32_t spellId) {
    const char* cur = *cursorPtr;
    if (cur == nullptr) {
        return true;
    }

    int32_t parsedPrefix = 0;
    bool hasPrefix = false;
    while (*cur != '\0') {
        const unsigned char ch = static_cast<unsigned char>(*cur);
        if (static_cast<unsigned char>(ch - '0') > 9) {
            break;
        }
        parsedPrefix = parsedPrefix * 10 + (static_cast<int32_t>(ch) - '0');
        hasPrefix = true;
        ++cur;
        *cursorPtr = cur;
    }

    if (hasPrefix) {
        spellId = static_cast<uint32_t>(parsedPrefix);
    }

    const unsigned char token = static_cast<unsigned char>(*cur);
    if (token == 's' || token == 'S') {
        *cursorPtr = cur + 1;
        const int32_t maxEffects = sub_141106C10(spellId);

        int32_t effectIdx = 0;
        bool hasIndex = false;
        const char* p = *cursorPtr;
        while (*p != '\0') {
            const unsigned char ch = static_cast<unsigned char>(*p);
            if (static_cast<unsigned char>(ch - '0') > 9) {
                break;
            }
            effectIdx = effectIdx * 10 + (static_cast<int32_t>(ch) - '0');
            hasIndex = true;
            ++p;
            *cursorPtr = p;
        }

        const uint32_t targetIdx = hasIndex ? static_cast<uint32_t>(effectIdx) : spellId;
        if (!sub_141637F10(spellId) || targetIdx == 0 || static_cast<int32_t>(targetIdx) > maxEffects) {
            return false;
        }

        float minVal = 0.0f;
        float maxVal = 0.0f;
        sub_141637F50(spellId, targetIdx, &minVal, &maxVal, 1, 0, 0, 0, 0, 0, 0, 0);

        const float absMin = std::fabsf(minVal);
        const float absMax = std::fabsf(maxVal);
        const int32_t truncMin = static_cast<int32_t>(absMin);
        const int32_t truncMax = static_cast<int32_t>(absMax);
        int32_t roundMin = truncMin;
        int32_t roundMax = truncMax;
        bool minIsInt = false;
        bool maxIsInt = false;
        RoundNearestCheck(absMin, &roundMin, &minIsInt);
        RoundNearestCheck(absMax, &roundMax, &maxIsInt);
        const bool anyFloat = !(minIsInt && maxIsInt);

        char workBuf[0x20] = {};
        char minBuf[0x20] = {};
        char maxBuf[0x20] = {};

        if (minVal == maxVal) {
            if (!minIsInt && anyFloat) {
                sub_14020C530(workBuf, sizeof(workBuf), "%.1f", static_cast<double>(absMin));
            } else {
                sub_141631970(workBuf, sizeof(workBuf), static_cast<int64_t>(roundMin));
            }
        } else if (minIsInt && maxIsInt) {
            sub_141631970(maxBuf, sizeof(maxBuf), static_cast<int64_t>(roundMin));
            sub_141631970(minBuf, sizeof(minBuf), static_cast<int64_t>(roundMax));
            const char* fmt = sub_141634D10("INT_SPELL_POINTS_SPREAD_TEMPLATE");
            sub_14020C390(workBuf, sizeof(workBuf), fmt, maxBuf, minBuf);
        } else if (anyFloat) {
            const char* fmt = sub_141634D10("INT_SPELL_POINTS_SPREAD_TEMPLATE");
            sub_14020C390(workBuf, sizeof(workBuf), fmt, static_cast<double>(absMin), static_cast<double>(absMax));
        } else {
            sub_141631970(minBuf, sizeof(minBuf), static_cast<int64_t>(truncMin));
            const int32_t adjustedMax = maxIsInt ? roundMax : (truncMax + 1);
            sub_141631970(maxBuf, sizeof(maxBuf), static_cast<int64_t>(adjustedMax));
            const char* fmt = sub_141634D10("INT_SPELL_POINTS_SPREAD_TEMPLATE");
            sub_14020C390(workBuf, sizeof(workBuf), fmt, minBuf, maxBuf);
        }

        AppendTruncated(outBuf, outCap, workBuf);
        return true;
    }

    if (token == 'e' || token == 'E') {
        const char* next = cur + 1;
        *cursorPtr = next;
        const char effChar = *next;
        *cursorPtr = next + 1;

        uint32_t outHandle = spellId;
        const SpellTooltipEffectRec* rec = sub_1408638B0(g_spellEffectDb, spellId, 0, &outHandle);
        if (rec == nullptr || effChar <= '0' || effChar > '3') {
            return false;
        }
        const uint32_t idx = static_cast<uint32_t>(effChar - '1');
        const uint8_t effType = rec->effectType[idx];
        if (effType <= 1 || effType == 7) {
            return false;
        }

        uint32_t level = rec->scalingLevel;
        if (level == 0) {
            level = 100;
        } else if (level > 100) {
            level = 100;
        }

        int32_t val = sub_1417F2600(level, rec, idx, 0);
        if (effType == 6) {
            val = static_cast<int32_t>(static_cast<float>(val) * 0.0010000000474974513f);
        }

        char numBuf[8] = {};
        sub_141631370(numBuf, sizeof(numBuf), static_cast<double>(static_cast<float>(val)));
        AppendTruncated(outBuf, outCap, numBuf);
        return true;
    }

    return false;
}
