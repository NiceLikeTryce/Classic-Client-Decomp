#include "wow/zlib_inflate.h"

#include <cstring>

namespace wow {

extern const ZlibInfCode g_zlibFixedLenTable[512];
extern const ZlibInfCode g_zlibFixedDistTable[32];

extern uint32_t ZlibCrc32(uint32_t crc, const uint8_t* buf, uint32_t len);
extern uint32_t ZlibAdler32(uint32_t adler, const uint8_t* buf, uint32_t len);
extern int32_t ZlibInflateTable(
    int32_t type,
    uint16_t* lens,
    uint32_t codes,
    ZlibInfCode** table,
    uint32_t* bits,
    uint16_t* work);
extern void ZlibInflateFast(ZlibInfStream* strm, uint32_t startOut);
extern int32_t ZlibUpdateWindow(ZlibInfStream* strm, const uint8_t* endOut, uint32_t copyLen);

namespace {

static constexpr int32_t kZOk = 0;
static constexpr int32_t kZStreamEnd = 1;
static constexpr int32_t kZNeedDict = 2;
static constexpr int32_t kZStreamError = -2;
static constexpr int32_t kZDataError = -3;
static constexpr int32_t kZMemError = -4;
static constexpr int32_t kZBufError = -5;

static constexpr int32_t kZFinish = 4;
static constexpr int32_t kZBlock = 5;
static constexpr int32_t kZTrees = 6;

static constexpr uint16_t kCodeLenOrder[19] = {
    16, 17, 18, 0, 8, 7, 9, 6, 10, 5, 11, 4, 12, 3, 13, 2, 14, 1, 15
};

static inline uint32_t SwapU32(uint32_t v) {
    return ((v & 0x000000FFu) << 24) |
           ((v & 0x0000FF00u) << 8) |
           ((v & 0x00FF0000u) >> 8) |
           ((v & 0xFF000000u) >> 24);
}

static inline bool NeedBits(
    uint32_t n,
    uint32_t& bits,
    uint32_t& hold,
    const uint8_t*& next,
    uint32_t& have) {
    while (bits < n) {
        if (have == 0) {
            return false;
        }
        --have;
        hold += static_cast<uint32_t>(*next++) << bits;
        bits += 8u;
    }
    return true;
}

static inline void DropBits(uint32_t n, uint32_t& bits, uint32_t& hold) {
    hold >>= n;
    bits -= n;
}

static inline void ByteBits(uint32_t& bits, uint32_t& hold) {
    uint32_t rem = bits & 7u;
    hold >>= rem;
    bits -= rem;
}

static inline void InitBits(uint32_t& bits, uint32_t& hold) {
    hold = 0;
    bits = 0;
}

} // namespace

int32_t ZlibInflateStream(ZlibInfStream* strm, int32_t flush) {
    if (strm == nullptr || strm->zalloc == nullptr || strm->zfree == nullptr) {
        return kZStreamError;
    }
    ZlibInfState* state = strm->state;
    if (state == nullptr || state->strm != strm) {
        return kZStreamError;
    }
    if (static_cast<uint32_t>(state->mode - ZLIB_INF_HEAD) > 31u) {
        return kZStreamError;
    }
    if (strm->nextOut == nullptr) {
        return kZStreamError;
    }
    if (strm->nextIn == nullptr && strm->availIn != 0) {
        return kZStreamError;
    }

    if (state->mode == ZLIB_INF_TYPE) {
        state->mode = ZLIB_INF_TYPEDO;
    }

    uint8_t* put = strm->nextOut;
    uint32_t left = strm->availOut;
    const uint8_t* next = strm->nextIn;
    uint32_t have = strm->availIn;
    uint32_t hold = state->hold;
    uint32_t bits = state->bits;
    uint32_t inStart = have;
    uint32_t outStart = left;
    int32_t ret = kZOk;

    bool leaveLoop = false;
    while (!leaveLoop) {
        switch (state->mode) {
            case ZLIB_INF_HEAD: {
                if (state->wrap == 0) {
                    state->mode = ZLIB_INF_TYPEDO;
                    break;
                }
                if (!NeedBits(16u, bits, hold, next, have)) {
                    leaveLoop = true;
                    break;
                }
                if ((state->wrap & 2) != 0 && hold == 0x8B1Fu) {
                    if (state->wbits == 0) {
                        state->wbits = 15u;
                    }
                    state->check = ZlibCrc32(0u, nullptr, 0u);
                    uint8_t hdrBytes[2] = {0x1Fu, 0x8Bu};
                    state->check = ZlibCrc32(state->check, hdrBytes, 2u);
                    InitBits(bits, hold);
                    state->mode = ZLIB_INF_FLAGS;
                    break;
                }
                state->flags = 0;
                if (state->head != nullptr) {
                    state->head->done = -1;
                }
                uint32_t checkVal = ((hold & 0xFFu) << 8) + (hold >> 8);
                if ((state->wrap & 1) == 0 || (checkVal % 31u) != 0) {
                    strm->msg = "incorrect header check";
                    state->mode = ZLIB_INF_BAD;
                    break;
                }
                if ((hold & 0x0Fu) != 8u) {
                    strm->msg = "unknown compression method";
                    state->mode = ZLIB_INF_BAD;
                    break;
                }
                DropBits(4u, bits, hold);
                uint32_t wbits = (hold & 0x0Fu) + 8u;
                if (state->wbits == 0) {
                    state->wbits = wbits;
                }
                if (wbits > 15u || wbits > state->wbits) {
                    strm->msg = "invalid window size";
                    state->mode = ZLIB_INF_BAD;
                    break;
                }
                state->dmax = 1u << wbits;
                if ((strm->reserved & 1ull) == 0) {
                    uint32_t adler = ZlibAdler32(0u, nullptr, 0u);
                    state->check = adler;
                    strm->adler = adler;
                }
                state->mode = ((hold & 0x0200u) != 0) ? ZLIB_INF_DICTID : ZLIB_INF_TYPE;
                InitBits(bits, hold);
                break;
            }

            case ZLIB_INF_FLAGS: {
                if (!NeedBits(16u, bits, hold, next, have)) {
                    leaveLoop = true;
                    break;
                }
                state->flags = static_cast<int32_t>(hold);
                if ((state->flags & 0xFF) != 8) {
                    strm->msg = "unknown compression method";
                    state->mode = ZLIB_INF_BAD;
                    break;
                }
                if ((state->flags & 0xE000) != 0) {
                    strm->msg = "unknown header flags set";
                    state->mode = ZLIB_INF_BAD;
                    break;
                }
                if (state->head != nullptr) {
                    state->head->text = static_cast<int32_t>((hold >> 8) & 1u);
                }
                if ((state->flags & 0x0200) != 0 && (state->wrap & 4) != 0) {
                    uint8_t hbuf[2] = {
                        static_cast<uint8_t>(hold & 0xFFu),
                        static_cast<uint8_t>((hold >> 8) & 0xFFu)
                    };
                    state->check = ZlibCrc32(state->check, hbuf, 2u);
                }
                InitBits(bits, hold);
                state->mode = ZLIB_INF_TIME;
                break;
            }

            case ZLIB_INF_TIME: {
                if (!NeedBits(32u, bits, hold, next, have)) {
                    leaveLoop = true;
                    break;
                }
                if (state->head != nullptr) {
                    state->head->time = hold;
                }
                if ((state->flags & 0x0200) != 0 && (state->wrap & 4) != 0) {
                    uint8_t hbuf[4] = {
                        static_cast<uint8_t>(hold & 0xFFu),
                        static_cast<uint8_t>((hold >> 8) & 0xFFu),
                        static_cast<uint8_t>((hold >> 16) & 0xFFu),
                        static_cast<uint8_t>((hold >> 24) & 0xFFu)
                    };
                    state->check = ZlibCrc32(state->check, hbuf, 4u);
                }
                InitBits(bits, hold);
                state->mode = ZLIB_INF_OS;
                break;
            }

            case ZLIB_INF_OS: {
                if (!NeedBits(16u, bits, hold, next, have)) {
                    leaveLoop = true;
                    break;
                }
                if (state->head != nullptr) {
                    state->head->xflags = static_cast<int32_t>(hold & 0xFFu);
                    state->head->os = static_cast<int32_t>(hold >> 8);
                }
                if ((state->flags & 0x0200) != 0 && (state->wrap & 4) != 0) {
                    uint8_t hbuf[2] = {
                        static_cast<uint8_t>(hold & 0xFFu),
                        static_cast<uint8_t>((hold >> 8) & 0xFFu)
                    };
                    state->check = ZlibCrc32(state->check, hbuf, 2u);
                }
                InitBits(bits, hold);
                state->mode = ZLIB_INF_EXLEN;
                break;
            }

            case ZLIB_INF_EXLEN: {
                if ((state->flags & 0x0400) != 0) {
                    if (!NeedBits(16u, bits, hold, next, have)) {
                        leaveLoop = true;
                        break;
                    }
                    state->length = hold;
                    if (state->head != nullptr) {
                        state->head->extraLen = hold;
                    }
                    if ((state->flags & 0x0200) != 0 && (state->wrap & 4) != 0) {
                        uint8_t hbuf[2] = {
                            static_cast<uint8_t>(hold & 0xFFu),
                            static_cast<uint8_t>((hold >> 8) & 0xFFu)
                        };
                        state->check = ZlibCrc32(state->check, hbuf, 2u);
                    }
                    InitBits(bits, hold);
                } else if (state->head != nullptr) {
                    state->head->extra = nullptr;
                }
                state->mode = ZLIB_INF_EXTRA;
                break;
            }

            case ZLIB_INF_EXTRA: {
                if ((state->flags & 0x0400) != 0) {
                    uint32_t copy = (state->length <= have) ? state->length : have;
                    if (copy != 0) {
                        if (state->head != nullptr && state->head->extra != nullptr) {
                            uint32_t len = state->head->extraLen - state->length;
                            uint32_t toCopy = (len + copy > state->head->extraMax)
                                ? (state->head->extraMax - len)
                                : copy;
                            std::memcpy(state->head->extra + len, next, toCopy);
                        }
                        if ((state->flags & 0x0200) != 0 && (state->wrap & 4) != 0) {
                            state->check = ZlibCrc32(state->check, next, copy);
                        }
                        have -= copy;
                        next += copy;
                        state->length -= copy;
                    }
                    if (state->length != 0) {
                        leaveLoop = true;
                        break;
                    }
                }
                state->length = 0;
                state->mode = ZLIB_INF_NAME;
                break;
            }

            case ZLIB_INF_NAME: {
                if ((state->flags & 0x0800) != 0) {
                    if (have == 0) {
                        leaveLoop = true;
                        break;
                    }
                    uint32_t copy = 0;
                    uint8_t ch = 0;
                    do {
                        ch = next[copy++];
                        if (state->head != nullptr && state->head->name != nullptr &&
                            state->length < state->head->nameMax) {
                            state->head->name[state->length++] = ch;
                        }
                    } while (ch != 0 && copy < have);
                    if ((state->flags & 0x0200) != 0 && (state->wrap & 4) != 0) {
                        state->check = ZlibCrc32(state->check, next, copy);
                    }
                    have -= copy;
                    next += copy;
                    if (ch != 0) {
                        leaveLoop = true;
                        break;
                    }
                } else if (state->head != nullptr) {
                    state->head->name = nullptr;
                }
                state->length = 0;
                state->mode = ZLIB_INF_COMMENT;
                break;
            }

            case ZLIB_INF_COMMENT: {
                if ((state->flags & 0x1000) != 0) {
                    if (have == 0) {
                        leaveLoop = true;
                        break;
                    }
                    uint32_t copy = 0;
                    uint8_t ch = 0;
                    do {
                        ch = next[copy++];
                        if (state->head != nullptr && state->head->comment != nullptr &&
                            state->length < state->head->commMax) {
                            state->head->comment[state->length++] = ch;
                        }
                    } while (ch != 0 && copy < have);
                    if ((state->flags & 0x0200) != 0 && (state->wrap & 4) != 0) {
                        state->check = ZlibCrc32(state->check, next, copy);
                    }
                    have -= copy;
                    next += copy;
                    if (ch != 0) {
                        leaveLoop = true;
                        break;
                    }
                } else if (state->head != nullptr) {
                    state->head->comment = nullptr;
                }
                state->mode = ZLIB_INF_HCRC;
                break;
            }

            case ZLIB_INF_HCRC: {
                if ((state->flags & 0x0200) != 0) {
                    if (!NeedBits(16u, bits, hold, next, have)) {
                        leaveLoop = true;
                        break;
                    }
                    if ((state->wrap & 4) != 0 && hold != (state->check & 0xFFFFu)) {
                        strm->msg = "header crc mismatch";
                        state->mode = ZLIB_INF_BAD;
                        break;
                    }
                    InitBits(bits, hold);
                }
                if (state->head != nullptr) {
                    state->head->hcrc = (state->flags >> 9) & 1;
                    state->head->done = 1;
                }
                if ((strm->reserved & 1ull) == 0) {
                    uint32_t crc = ZlibCrc32(0u, nullptr, 0u);
                    state->check = crc;
                    strm->adler = crc;
                }
                state->mode = ZLIB_INF_TYPE;
                break;
            }

            case ZLIB_INF_DICTID: {
                if (!NeedBits(32u, bits, hold, next, have)) {
                    leaveLoop = true;
                    break;
                }
                if ((strm->reserved & 1ull) == 0) {
                    uint32_t dictAdler = SwapU32(hold);
                    state->check = dictAdler;
                    strm->adler = dictAdler;
                }
                InitBits(bits, hold);
                state->mode = ZLIB_INF_DICT;
                break;
            }

            case ZLIB_INF_DICT: {
                if (state->havedict == 0) {
                    strm->nextOut = put;
                    strm->availOut = left;
                    strm->nextIn = next;
                    strm->availIn = have;
                    state->hold = hold;
                    state->bits = bits;
                    return kZNeedDict;
                }
                if ((strm->reserved & 1ull) == 0) {
                    uint32_t adler = ZlibAdler32(0u, nullptr, 0u);
                    state->check = adler;
                    strm->adler = adler;
                }
                state->mode = ZLIB_INF_TYPE;
                break;
            }

            case ZLIB_INF_TYPE: {
                if (flush == kZBlock || flush == kZTrees) {
                    leaveLoop = true;
                    break;
                }
                state->mode = ZLIB_INF_TYPEDO;
                break;
            }

            case ZLIB_INF_TYPEDO: {
                if (state->last != 0) {
                    ByteBits(bits, hold);
                    state->mode = ZLIB_INF_CHECK;
                    break;
                }
                if (!NeedBits(3u, bits, hold, next, have)) {
                    leaveLoop = true;
                    break;
                }
                state->last = static_cast<int32_t>(hold & 1u);
                DropBits(1u, bits, hold);
                uint32_t btype = hold & 3u;
                DropBits(2u, bits, hold);
                switch (btype) {
                    case 0u:
                        state->mode = ZLIB_INF_STORED;
                        break;
                    case 1u:
                        state->lencode = g_zlibFixedLenTable;
                        state->lenbits = 9u;
                        state->distcode = g_zlibFixedDistTable;
                        state->distbits = 5u;
                        state->mode = ZLIB_INF_LEN_;
                        if (flush == kZTrees) {
                            leaveLoop = true;
                        }
                        break;
                    case 2u:
                        state->mode = ZLIB_INF_TABLE;
                        break;
                    default:
                        strm->msg = "invalid block type";
                        state->mode = ZLIB_INF_BAD;
                        break;
                }
                break;
            }

            case ZLIB_INF_STORED: {
                ByteBits(bits, hold);
                if (!NeedBits(32u, bits, hold, next, have)) {
                    leaveLoop = true;
                    break;
                }
                if ((hold & 0xFFFFu) != ((~hold >> 16) & 0xFFFFu)) {
                    strm->msg = "invalid stored block lengths";
                    state->mode = ZLIB_INF_BAD;
                    break;
                }
                state->length = hold & 0xFFFFu;
                InitBits(bits, hold);
                state->mode = ZLIB_INF_COPY_;
                if (flush == kZTrees) {
                    leaveLoop = true;
                }
                break;
            }

            case ZLIB_INF_COPY_:
                state->mode = ZLIB_INF_COPY;
                break;

            case ZLIB_INF_COPY: {
                uint32_t copy = state->length;
                if (copy != 0) {
                    if (copy > have) {
                        copy = have;
                    }
                    if (copy > left) {
                        copy = left;
                    }
                    if (copy == 0) {
                        leaveLoop = true;
                        break;
                    }
                    std::memcpy(put, next, copy);
                    have -= copy;
                    next += copy;
                    left -= copy;
                    put += copy;
                    state->length -= copy;
                } else {
                    state->mode = ZLIB_INF_TYPE;
                }
                break;
            }

            case ZLIB_INF_TABLE: {
                if (!NeedBits(14u, bits, hold, next, have)) {
                    leaveLoop = true;
                    break;
                }
                state->nlen = (hold & 0x1Fu) + 257u;
                DropBits(5u, bits, hold);
                state->ndist = (hold & 0x1Fu) + 1u;
                DropBits(5u, bits, hold);
                state->ncode = (hold & 0x0Fu) + 4u;
                DropBits(4u, bits, hold);
                if (state->nlen > 286u || state->ndist > 30u) {
                    strm->msg = "too many length or distance symbols";
                    state->mode = ZLIB_INF_BAD;
                    break;
                }
                state->have = 0;
                state->mode = ZLIB_INF_LENLENS;
                break;
            }

            case ZLIB_INF_LENLENS: {
                while (state->have < state->ncode) {
                    if (!NeedBits(3u, bits, hold, next, have)) {
                        leaveLoop = true;
                        break;
                    }
                    state->lens[kCodeLenOrder[state->have++]] = static_cast<uint16_t>(hold & 7u);
                    DropBits(3u, bits, hold);
                }
                if (leaveLoop) {
                    break;
                }
                while (state->have < 19u) {
                    state->lens[kCodeLenOrder[state->have++]] = 0;
                }
                state->next = state->codes;
                state->lencode = state->codes;
                state->lenbits = 7u;
                ret = ZlibInflateTable(0, state->lens, 19u, &state->next, &state->lenbits, state->work);
                if (ret != 0) {
                    strm->msg = "invalid code lengths set";
                    state->mode = ZLIB_INF_BAD;
                    break;
                }
                state->have = 0;
                state->mode = ZLIB_INF_CODELENS;
                break;
            }

            case ZLIB_INF_CODELENS: {
                while (state->have < state->nlen + state->ndist) {
                    ZlibInfCode here;
                    for (;;) {
                        here = state->lencode[hold & ((1u << state->lenbits) - 1u)];
                        if (here.bits <= bits) {
                            break;
                        }
                        if (have == 0) {
                            leaveLoop = true;
                            break;
                        }
                        --have;
                        hold += static_cast<uint32_t>(*next++) << bits;
                        bits += 8u;
                    }
                    if (leaveLoop) {
                        break;
                    }
                    if (here.val < 16u) {
                        DropBits(here.bits, bits, hold);
                        state->lens[state->have++] = here.val;
                    } else {
                        uint16_t lenVal = 0;
                        uint32_t copy = 0;
                        if (here.val == 16u) {
                            if (!NeedBits(static_cast<uint32_t>(here.bits) + 2u, bits, hold, next, have)) {
                                leaveLoop = true;
                                break;
                            }
                            DropBits(here.bits, bits, hold);
                            if (state->have == 0) {
                                strm->msg = "invalid bit length repeat";
                                state->mode = ZLIB_INF_BAD;
                                break;
                            }
                            lenVal = state->lens[state->have - 1u];
                            copy = 3u + (hold & 3u);
                            DropBits(2u, bits, hold);
                        } else if (here.val == 17u) {
                            if (!NeedBits(static_cast<uint32_t>(here.bits) + 3u, bits, hold, next, have)) {
                                leaveLoop = true;
                                break;
                            }
                            DropBits(here.bits, bits, hold);
                            copy = 3u + (hold & 7u);
                            DropBits(3u, bits, hold);
                        } else {
                            if (!NeedBits(static_cast<uint32_t>(here.bits) + 7u, bits, hold, next, have)) {
                                leaveLoop = true;
                                break;
                            }
                            DropBits(here.bits, bits, hold);
                            copy = 11u + (hold & 0x7Fu);
                            DropBits(7u, bits, hold);
                        }
                        if (state->have + copy > state->nlen + state->ndist) {
                            strm->msg = "invalid bit length repeat";
                            state->mode = ZLIB_INF_BAD;
                            break;
                        }
                        while (copy-- != 0) {
                            state->lens[state->have++] = lenVal;
                        }
                    }
                }
                if (leaveLoop || state->mode == ZLIB_INF_BAD) {
                    break;
                }
                if (state->lens[256] == 0) {
                    strm->msg = "invalid code -- missing end-of-block";
                    state->mode = ZLIB_INF_BAD;
                    break;
                }
                state->next = state->codes;
                state->lencode = state->codes;
                state->lenbits = 9u;
                ret = ZlibInflateTable(1, state->lens, state->nlen, &state->next, &state->lenbits, state->work);
                if (ret != 0) {
                    strm->msg = "invalid literal/lengths set";
                    state->mode = ZLIB_INF_BAD;
                    break;
                }
                state->distcode = state->next;
                state->distbits = 6u;
                ret = ZlibInflateTable(
                    2,
                    state->lens + state->nlen,
                    state->ndist,
                    &state->next,
                    &state->distbits,
                    state->work);
                if (ret != 0) {
                    strm->msg = "invalid distances set";
                    state->mode = ZLIB_INF_BAD;
                    break;
                }
                state->mode = ZLIB_INF_LEN_;
                if (flush == kZTrees) {
                    leaveLoop = true;
                }
                break;
            }

            case ZLIB_INF_LEN_:
                state->mode = ZLIB_INF_LEN;
                break;

            case ZLIB_INF_LEN: {
                if (have >= 6u && left >= 258u) {
                    strm->nextOut = put;
                    strm->availOut = left;
                    strm->nextIn = next;
                    strm->availIn = have;
                    state->hold = hold;
                    state->bits = bits;
                    ZlibInflateFast(strm, outStart);
                    put = strm->nextOut;
                    left = strm->availOut;
                    next = strm->nextIn;
                    have = strm->availIn;
                    hold = state->hold;
                    bits = state->bits;
                    if (state->mode == ZLIB_INF_TYPE) {
                        state->back = -1;
                    }
                    break;
                }
                state->back = 0;
                ZlibInfCode here;
                for (;;) {
                    here = state->lencode[hold & ((1u << state->lenbits) - 1u)];
                    if (here.bits <= bits) {
                        break;
                    }
                    if (have == 0) {
                        leaveLoop = true;
                        break;
                    }
                    --have;
                    hold += static_cast<uint32_t>(*next++) << bits;
                    bits += 8u;
                }
                if (leaveLoop) {
                    break;
                }
                if (here.op != 0 && (here.op & 0xF0u) == 0) {
                    ZlibInfCode lastCode = here;
                    for (;;) {
                        uint32_t idx = lastCode.val +
                            ((hold & ((1u << (lastCode.bits + lastCode.op)) - 1u)) >> lastCode.bits);
                        here = state->lencode[idx];
                        if (static_cast<uint32_t>(lastCode.bits) + here.bits <= bits) {
                            break;
                        }
                        if (have == 0) {
                            leaveLoop = true;
                            break;
                        }
                        --have;
                        hold += static_cast<uint32_t>(*next++) << bits;
                        bits += 8u;
                    }
                    if (leaveLoop) {
                        break;
                    }
                    DropBits(lastCode.bits, bits, hold);
                    state->back += lastCode.bits;
                }
                DropBits(here.bits, bits, hold);
                state->back += here.bits;
                state->length = here.val;
                if (here.op == 0) {
                    state->mode = ZLIB_INF_LIT;
                    break;
                }
                if ((here.op & 0x20u) != 0) {
                    state->back = -1;
                    state->mode = ZLIB_INF_TYPE;
                    break;
                }
                if ((here.op & 0x40u) != 0) {
                    strm->msg = "invalid literal/length code";
                    state->mode = ZLIB_INF_BAD;
                    break;
                }
                state->extra = here.op & 0x0Fu;
                state->mode = ZLIB_INF_LENEXT;
                break;
            }

            case ZLIB_INF_LENEXT: {
                if (state->extra != 0) {
                    if (!NeedBits(state->extra, bits, hold, next, have)) {
                        leaveLoop = true;
                        break;
                    }
                    state->length += hold & ((1u << state->extra) - 1u);
                    DropBits(state->extra, bits, hold);
                    state->back += static_cast<int32_t>(state->extra);
                }
                state->was = state->length;
                state->mode = ZLIB_INF_DIST;
                break;
            }

            case ZLIB_INF_DIST: {
                ZlibInfCode here;
                for (;;) {
                    here = state->distcode[hold & ((1u << state->distbits) - 1u)];
                    if (here.bits <= bits) {
                        break;
                    }
                    if (have == 0) {
                        leaveLoop = true;
                        break;
                    }
                    --have;
                    hold += static_cast<uint32_t>(*next++) << bits;
                    bits += 8u;
                }
                if (leaveLoop) {
                    break;
                }
                if ((here.op & 0xF0u) == 0) {
                    ZlibInfCode lastCode = here;
                    for (;;) {
                        uint32_t idx = lastCode.val +
                            ((hold & ((1u << (lastCode.bits + lastCode.op)) - 1u)) >> lastCode.bits);
                        here = state->distcode[idx];
                        if (static_cast<uint32_t>(lastCode.bits) + here.bits <= bits) {
                            break;
                        }
                        if (have == 0) {
                            leaveLoop = true;
                            break;
                        }
                        --have;
                        hold += static_cast<uint32_t>(*next++) << bits;
                        bits += 8u;
                    }
                    if (leaveLoop) {
                        break;
                    }
                    DropBits(lastCode.bits, bits, hold);
                    state->back += lastCode.bits;
                }
                DropBits(here.bits, bits, hold);
                state->back += here.bits;
                if ((here.op & 0x40u) != 0) {
                    strm->msg = "invalid distance code";
                    state->mode = ZLIB_INF_BAD;
                    break;
                }
                state->offset = here.val;
                state->extra = here.op & 0x0Fu;
                state->mode = ZLIB_INF_DISTEXT;
                break;
            }

            case ZLIB_INF_DISTEXT: {
                if (state->extra != 0) {
                    if (!NeedBits(state->extra, bits, hold, next, have)) {
                        leaveLoop = true;
                        break;
                    }
                    state->offset += hold & ((1u << state->extra) - 1u);
                    DropBits(state->extra, bits, hold);
                    state->back += static_cast<int32_t>(state->extra);
                }
                state->mode = ZLIB_INF_MATCH;
                break;
            }

            case ZLIB_INF_MATCH: {
                if (left == 0) {
                    leaveLoop = true;
                    break;
                }
                uint32_t produced = outStart - left;
                uint32_t copy = 0;
                const uint8_t* from = nullptr;
                if (state->offset > produced) {
                    uint32_t back = state->offset - produced;
                    if (back > state->whave && state->sane != 0) {
                        strm->msg = "invalid distance too far back";
                        state->mode = ZLIB_INF_BAD;
                        break;
                    }
                    if (back > state->wnext) {
                        back -= state->wnext;
                        from = state->window + (state->wsize - back);
                    } else {
                        from = state->window + (state->wnext - back);
                    }
                    copy = (back < state->length) ? back : state->length;
                } else {
                    from = put - state->offset;
                    copy = state->length;
                }
                if (copy > left) {
                    copy = left;
                }
                left -= copy;
                state->length -= copy;
                do {
                    *put++ = *from++;
                } while (--copy != 0);
                if (state->length == 0) {
                    state->mode = ZLIB_INF_LEN;
                }
                break;
            }

            case ZLIB_INF_LIT: {
                if (left == 0) {
                    leaveLoop = true;
                    break;
                }
                *put++ = static_cast<uint8_t>(state->length);
                --left;
                state->mode = ZLIB_INF_LEN;
                break;
            }

            case ZLIB_INF_CHECK: {
                if (state->wrap != 0) {
                    if (!NeedBits(32u, bits, hold, next, have)) {
                        leaveLoop = true;
                        break;
                    }
                    uint32_t produced = outStart - left;
                    strm->totalOut += produced;
                    state->total += produced;
                    if ((state->wrap & 4) != 0 && produced != 0 && (strm->reserved & 1ull) == 0) {
                        uint32_t updated = (state->flags != 0)
                            ? ZlibCrc32(state->check, put - produced, produced)
                            : ZlibAdler32(state->check, put - produced, produced);
                        state->check = updated;
                        strm->adler = updated;
                    }
                    outStart = left;
                    if ((state->wrap & 4) != 0 && (strm->reserved & 1ull) == 0) {
                        uint32_t expected = (state->flags != 0) ? hold : SwapU32(hold);
                        if (expected != state->check) {
                            strm->msg = "incorrect data check";
                            state->mode = ZLIB_INF_BAD;
                            break;
                        }
                    }
                    InitBits(bits, hold);
                }
                state->mode = ZLIB_INF_LENGTH;
                break;
            }

            case ZLIB_INF_LENGTH: {
                if (state->wrap != 0 && state->flags != 0) {
                    if (!NeedBits(32u, bits, hold, next, have)) {
                        leaveLoop = true;
                        break;
                    }
                    if (hold != state->total) {
                        strm->msg = "incorrect length check";
                        state->mode = ZLIB_INF_BAD;
                        break;
                    }
                    InitBits(bits, hold);
                }
                state->mode = ZLIB_INF_DONE;
                ret = kZStreamEnd;
                leaveLoop = true;
                break;
            }

            case ZLIB_INF_DONE:
                ret = kZStreamEnd;
                leaveLoop = true;
                break;

            case ZLIB_INF_BAD:
                ret = kZDataError;
                leaveLoop = true;
                break;

            case ZLIB_INF_MEM:
                return kZMemError;

            default:
                return kZStreamError;
        }
    }

    strm->nextOut = put;
    strm->availOut = left;
    strm->nextIn = next;
    strm->availIn = have;
    state->hold = hold;
    state->bits = bits;

    bool needWindowUpdate =
        state->wsize != 0 ||
        (outStart != strm->availOut && state->mode < ZLIB_INF_BAD &&
         (state->mode < ZLIB_INF_CHECK || flush != kZFinish));
    if (needWindowUpdate) {
        if (ZlibUpdateWindow(strm, strm->nextOut, outStart - strm->availOut) != 0) {
            state->mode = ZLIB_INF_MEM;
            return kZMemError;
        }
    }

    uint32_t consumedIn = inStart - strm->availIn;
    uint32_t producedOut = outStart - strm->availOut;
    strm->totalIn += consumedIn;
    strm->totalOut += producedOut;
    state->total += producedOut;

    if ((state->wrap & 4) != 0 && producedOut != 0 && (strm->reserved & 1ull) == 0) {
        uint32_t updated = (state->flags != 0)
            ? ZlibCrc32(state->check, strm->nextOut - producedOut, producedOut)
            : ZlibAdler32(state->check, strm->nextOut - producedOut, producedOut);
        state->check = updated;
        strm->adler = updated;
    }

    int32_t dt = static_cast<int32_t>(state->bits) +
                 ((state->last != 0) ? 64 : 0) +
                 ((state->mode == ZLIB_INF_TYPE) ? 128 : 0) +
                 ((state->mode == ZLIB_INF_LEN_ || state->mode == ZLIB_INF_COPY_) ? 256 : 0);
    strm->dataType = dt;

    if (((consumedIn == 0 && producedOut == 0) || flush == kZFinish) && ret == kZOk) {
        ret = kZBufError;
    }
    return ret;
}

} // namespace wow
