#include "wow/data.h"

#include <cstddef>
#include <cstdint>

namespace wow {

namespace {

constexpr u64 kInvalidParent = 0x1FFFFFFFFFFFFFFFULL;
constexpr u64 kRootObjTag = static_cast<u64>(-1LL);
constexpr u64 kRootArrTag = static_cast<u64>(-2LL);
constexpr u64 kTypeMask = 7ULL;
constexpr u64 kOffMask = ~7ULL;

struct JsonDomParser {
    u8 pad00[8];
    const u8* inputBegin;
    u8 pad10[8];
    const u8* inputEnd;
    u64 poolState;
    u64 arenaEnd;
    u64 arenaBase;
    u64 initialStackCap;
    u8 rootType;
    u8 pad41[7];
    u64 errorLine;
    u64 errorCol;
    u64 errorCode;
};
static_assert(offsetof(JsonDomParser, inputBegin) == 8, "JsonDomParser::inputBegin offset mismatch");
static_assert(offsetof(JsonDomParser, inputEnd) == 24, "JsonDomParser::inputEnd offset mismatch");
static_assert(offsetof(JsonDomParser, poolState) == 32, "JsonDomParser::poolState offset mismatch");
static_assert(offsetof(JsonDomParser, arenaEnd) == 40, "JsonDomParser::arenaEnd offset mismatch");
static_assert(offsetof(JsonDomParser, arenaBase) == 48, "JsonDomParser::arenaBase offset mismatch");
static_assert(offsetof(JsonDomParser, initialStackCap) == 56, "JsonDomParser::initialStackCap offset mismatch");
static_assert(offsetof(JsonDomParser, rootType) == 64, "JsonDomParser::rootType offset mismatch");
static_assert(offsetof(JsonDomParser, errorLine) == 72, "JsonDomParser::errorLine offset mismatch");
static_assert(offsetof(JsonDomParser, errorCol) == 80, "JsonDomParser::errorCol offset mismatch");
static_assert(offsetof(JsonDomParser, errorCode) == 88, "JsonDomParser::errorCode offset mismatch");

struct JsonStackState {
    u64* top;
    u64* base;
    u64* end;
};
static_assert(sizeof(JsonStackState) == 24, "JsonStackState size mismatch");

struct JsonNumResult {
    const u8* next;
    u8 type;
    u8 pad09[7];
};
static_assert(sizeof(JsonNumResult) == 16, "JsonNumResult size mismatch");

} // namespace

extern "C" {
extern const u8 g_w56e_jsonCharFlags[];                                         // 0x142969210
extern const u8 g_w56e_jsonAllocTag[];                                          // 0x142982315

void* w56e_JsonAlloc(u64 size, const void* tag);                                // 0x14020AF30
void w56e_JsonFree(void* ptr);                                                  // 0x14020B000
u8 w56e_JsonStackGrow(JsonStackState* st, u64 count);                           // 0x1423E58C0
const u8* w56e_JsonParseString(JsonDomParser* p, const u8* cur, u64 outSlot);   // 0x1423E7970
u64 w56e_JsonPoolAlloc(u64* poolState, u64 count, u8* ok);                      // 0x1423E8920
void w56e_JsonParseNumber(JsonDomParser* p, JsonNumResult* res, const u8* cur); // 0x1423E7040
}

namespace {

void SetJsonError(JsonDomParser* p, const u8* pos, u64 code) {
    const u8* it = p->inputBegin;
    p->errorLine = 1;
    p->errorCol = 1;
    while (it < pos) {
        if (*it == '\r') {
            if (it + 1 < pos && it[1] == '\n') {
                ++it;
            }
            ++p->errorLine;
            p->errorCol = 1;
        } else if (*it == '\n') {
            ++p->errorLine;
            p->errorCol = 1;
        } else {
            ++p->errorCol;
        }
        ++it;
    }
    p->errorCode = code;
}

const u8* SkipJsonWs(const u8* cur, const u8* end) {
    while (cur < end && (g_w56e_jsonCharFlags[*cur] & 2u) != 0) {
        ++cur;
    }
    return cur;
}

bool FailAndFree(JsonDomParser* p, JsonStackState* st, const u8* pos, u64 code) {
    SetJsonError(p, pos ? pos : p->inputEnd, code);
    w56e_JsonFree(st->base);
    return false;
}

} // namespace

// 0x1423E5AC0 (5496B)
u8 JsonDomParseIterative(void* rawParser) {
    auto* p = static_cast<JsonDomParser*>(rawParser);
    const u64 cap = p->initialStackCap;
    const u8* cur = p->inputBegin;
    const u64 allocBytes = (cap <= (static_cast<u64>(-1) / 8ULL)) ? (cap * 8ULL) : static_cast<u64>(-1);
    auto* mem = static_cast<u64*>(w56e_JsonAlloc(allocBytes, g_w56e_jsonAllocTag));

    JsonStackState st{mem, mem, nullptr};
    if (mem == nullptr) {
        SetJsonError(p, cur ? cur : p->inputEnd, 1);
        w56e_JsonFree(nullptr);
        return 0;
    }
    st.end = mem + cap;

    cur = SkipJsonWs(cur, p->inputEnd);
    if (cur == p->inputEnd) {
        return FailAndFree(p, &st, p->inputEnd, 3) ? 1 : 0;
    }

    u64 parentIdx = 0;
    u8 containerType = 0;
    u8 lastType = 0;

    enum class Phase : u8 {
        ObjectKeyOrClose,
        ObjectKey,
        Value,
        AfterValue,
        Done
    };

    Phase phase = Phase::Done;
    if (*cur == '[') {
        if (!w56e_JsonStackGrow(&st, 1)) {
            return FailAndFree(p, &st, cur, 1) ? 1 : 0;
        }
        *st.top++ = kRootArrTag;
        ++cur;
        cur = SkipJsonWs(cur, p->inputEnd);
        if (cur == p->inputEnd) {
            return FailAndFree(p, &st, p->inputEnd, 2) ? 1 : 0;
        }
        containerType = 6;
        lastType = 6;
        phase = (*cur == ']') ? Phase::AfterValue : Phase::Value;
    } else if (*cur == '{') {
        if (!w56e_JsonStackGrow(&st, 1)) {
            return FailAndFree(p, &st, cur, 1) ? 1 : 0;
        }
        *st.top++ = kRootObjTag;
        ++cur;
        cur = SkipJsonWs(cur, p->inputEnd);
        if (cur == p->inputEnd) {
            return FailAndFree(p, &st, p->inputEnd, 2) ? 1 : 0;
        }
        containerType = 7;
        lastType = 7;
        phase = (*cur == '}') ? Phase::AfterValue : Phase::ObjectKey;
    } else {
        return FailAndFree(p, &st, cur, 4) ? 1 : 0;
    }

    u8 valType = 0;
    const u8* nextCur = nullptr;

    while (phase != Phase::Done) {
        if (phase == Phase::ObjectKey) {
            cur = SkipJsonWs(cur, p->inputEnd);
            if (cur == p->inputEnd) {
                return FailAndFree(p, &st, p->inputEnd, 2) ? 1 : 0;
            }
            if (*cur != '"') {
                return FailAndFree(p, &st, cur, 6) ? 1 : 0;
            }
            if (!w56e_JsonStackGrow(&st, 2)) {
                return FailAndFree(p, &st, cur, 1) ? 1 : 0;
            }
            u64* keySlot = st.top;
            st.top += 2;
            const u8* afterKey = w56e_JsonParseString(p, cur, reinterpret_cast<u64>(keySlot));
            if (afterKey == nullptr) {
                w56e_JsonFree(st.base);
                return 0;
            }
            afterKey = SkipJsonWs(afterKey, p->inputEnd);
            if (afterKey == p->inputEnd || *afterKey != ':') {
                return FailAndFree(p, &st, afterKey, 7) ? 1 : 0;
            }
            cur = afterKey + 1;
            phase = Phase::Value;
            continue;
        }

        if (phase == Phase::Value) {
            cur = SkipJsonWs(cur, p->inputEnd);
            if (cur == p->inputEnd) {
                return FailAndFree(p, &st, p->inputEnd, 2) ? 1 : 0;
            }
            const u8 ch = *cur;
            if (ch == '{') {
                const u64 prevParent = parentIdx;
                parentIdx = static_cast<u64>(st.top - st.base);
                if (!w56e_JsonStackGrow(&st, 1)) {
                    return FailAndFree(p, &st, cur, 1) ? 1 : 0;
                }
                *st.top++ = static_cast<u64>(containerType) | (prevParent << 3);
                ++cur;
                cur = SkipJsonWs(cur, p->inputEnd);
                if (cur == p->inputEnd) {
                    return FailAndFree(p, &st, p->inputEnd, 2) ? 1 : 0;
                }
                containerType = 7;
                lastType = 7;
                phase = (*cur == '}') ? Phase::AfterValue : Phase::ObjectKey;
                continue;
            }
            if (ch == '[') {
                const u64 prevParent = parentIdx;
                parentIdx = static_cast<u64>(st.top - st.base);
                if (!w56e_JsonStackGrow(&st, 1)) {
                    return FailAndFree(p, &st, cur, 1) ? 1 : 0;
                }
                *st.top++ = static_cast<u64>(containerType) | (prevParent << 3);
                ++cur;
                cur = SkipJsonWs(cur, p->inputEnd);
                if (cur == p->inputEnd) {
                    return FailAndFree(p, &st, p->inputEnd, 2) ? 1 : 0;
                }
                containerType = 6;
                lastType = 6;
                phase = (*cur == ']') ? Phase::AfterValue : Phase::Value;
                continue;
            }
            if (ch == '"') {
                u8 ok = 0;
                const u64 strSlot = w56e_JsonPoolAlloc(&p->poolState, 2, &ok);
                if (!ok) {
                    return FailAndFree(p, &st, cur, 1) ? 1 : 0;
                }
                nextCur = w56e_JsonParseString(p, cur, strSlot);
                if (nextCur == nullptr) {
                    w56e_JsonFree(st.base);
                    return 0;
                }
                valType = 5;
            } else if (ch == '-' || (ch >= '0' && ch <= '9')) {
                JsonNumResult res{};
                w56e_JsonParseNumber(p, &res, cur);
                if (res.next == nullptr) {
                    w56e_JsonFree(st.base);
                    return 0;
                }
                nextCur = res.next;
                valType = res.type;
            } else if (ch == 'f') {
                if (static_cast<std::ptrdiff_t>(p->inputEnd - cur) < 5) {
                    return FailAndFree(p, &st, cur, 2) ? 1 : 0;
                }
                if (cur[1] != 'a' || cur[2] != 'l' || cur[3] != 's' || cur[4] != 'e') {
                    return FailAndFree(p, &st, cur, 12) ? 1 : 0;
                }
                nextCur = cur + 5;
                valType = 3;
            } else if (ch == 'n') {
                if (static_cast<std::ptrdiff_t>(p->inputEnd - cur) < 4) {
                    return FailAndFree(p, &st, cur, 2) ? 1 : 0;
                }
                if (cur[1] != 'u' || cur[2] != 'l' || cur[3] != 'l') {
                    return FailAndFree(p, &st, cur, 11) ? 1 : 0;
                }
                nextCur = cur + 4;
                valType = 2;
            } else if (ch == 't') {
                if (static_cast<std::ptrdiff_t>(p->inputEnd - cur) < 4) {
                    return FailAndFree(p, &st, cur, 2) ? 1 : 0;
                }
                if (cur[1] != 'r' || cur[2] != 'u' || cur[3] != 'e') {
                    return FailAndFree(p, &st, cur, 13) ? 1 : 0;
                }
                nextCur = cur + 4;
                valType = 4;
            } else if (ch == 0) {
                return FailAndFree(p, &st, cur, 2) ? 1 : 0;
            } else if (ch == ',') {
                return FailAndFree(p, &st, cur, 9) ? 1 : 0;
            } else {
                return FailAndFree(p, &st, cur, 10) ? 1 : 0;
            }

            const u64 relOff = static_cast<u64>(p->arenaEnd - p->arenaBase) >> 3;
            if (!w56e_JsonStackGrow(&st, 1)) {
                return FailAndFree(p, &st, nextCur, 1) ? 1 : 0;
            }
            *st.top++ = static_cast<u64>(valType) | (relOff << 3);
            cur = SkipJsonWs(nextCur, p->inputEnd);
            if (cur == p->inputEnd) {
                return FailAndFree(p, &st, p->inputEnd, 2) ? 1 : 0;
            }
            phase = Phase::AfterValue;
            continue;
        }

        // Phase::AfterValue
        if (containerType == 6) {
            if (*cur == ',') {
                ++cur;
                phase = Phase::Value;
                continue;
            }
            if (*cur != ']') {
                return FailAndFree(p, &st, cur, 5) ? 1 : 0;
            }
        } else {
            if (*cur == ',') {
                ++cur;
                phase = Phase::ObjectKey;
                continue;
            }
            if (*cur != '}') {
                return FailAndFree(p, &st, cur, 5) ? 1 : 0;
            }
        }

        // Close current array or object container
        u64* frame = st.base + parentIdx;
        const u64 savedHeader = *frame;
        u64* bodyStart = frame + 1;
        const u64 elemCount = static_cast<u64>(st.top - bodyStart);
        nextCur = cur + 1;

        u8 ok = 0;
        const u64 dstAddr = w56e_JsonPoolAlloc(&p->poolState, elemCount + 1, &ok);
        if (!ok) {
            return FailAndFree(p, &st, nextCur, 1) ? 1 : 0;
        }
        auto* dst = reinterpret_cast<u64*>(dstAddr) + (elemCount + 1);
        const u64 arenaEnd = p->arenaEnd;
        if (containerType == 6) {
            while (st.top > bodyStart) {
                const u64 v = *--st.top;
                --dst;
                *dst = (v & kTypeMask) | ((arenaEnd - (v & kOffMask) - dstAddr) & kOffMask);
            }
            *(dst - 1) = elemCount;
        } else {
            while (st.top > bodyStart) {
                const u64 v = *(st.top - 1);
                *(dst - 1) = (v & kTypeMask) | ((arenaEnd - (v & kOffMask) - dstAddr) & kOffMask);
                *(dst - 2) = *(st.top - 2);
                st.top -= 3;
                dst -= 3;
            }
            *(dst - 1) = elemCount / 3;
        }

        parentIdx = savedHeader >> 3;
        if (parentIdx == kInvalidParent) {
            phase = Phase::Done;
            break;
        }

        st.top = frame;
        const u64 relOff = static_cast<u64>(p->arenaEnd - p->arenaBase) >> 3;
        valType = lastType;
        containerType = static_cast<u8>(savedHeader & kTypeMask);
        lastType = containerType;
        if (!w56e_JsonStackGrow(&st, 1)) {
            return FailAndFree(p, &st, nextCur, 1) ? 1 : 0;
        }
        *st.top++ = static_cast<u64>(valType) | (relOff << 3);
        cur = SkipJsonWs(nextCur, p->inputEnd);
        if (cur == p->inputEnd) {
            return FailAndFree(p, &st, p->inputEnd, 2) ? 1 : 0;
        }
    }

    p->rootType = lastType;
    nextCur = SkipJsonWs(nextCur, p->inputEnd);
    if (nextCur != p->inputEnd) {
        return FailAndFree(p, &st, nextCur, 8) ? 1 : 0;
    }
    w56e_JsonFree(st.base);
    return 1;
}

} // namespace wow
