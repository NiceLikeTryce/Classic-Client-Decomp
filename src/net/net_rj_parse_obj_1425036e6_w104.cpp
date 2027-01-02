#include "wow/net.h"
#include <cstdint>
#include <cstring>

#include <cstddef>
template <typename T>
static inline T& FieldAt(void* base, std::ptrdiff_t off) {
    return *reinterpret_cast<T*>(static_cast<uint8_t*>(base) + off);
}
template <typename T>
static inline const T& FieldAt(const void* base, std::ptrdiff_t off) {
    return *reinterpret_cast<const T*>(static_cast<const uint8_t*>(base) + off);
}
template <typename T>
static inline T* PtrAt(void* base, std::ptrdiff_t off) {
    return reinterpret_cast<T*>(static_cast<uint8_t*>(base) + off);
}
template <typename T>
static inline T* PtrAt(uintptr_t base, std::ptrdiff_t off) {
    return reinterpret_cast<T*>(reinterpret_cast<uint8_t*>(base) + off);
}
template <typename T>
static inline T* PtrAt(int64_t base, std::ptrdiff_t off) {
    return reinterpret_cast<T*>(reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(base)) + off);
}
template <typename T>
static inline const T* PtrAt(const void* base, std::ptrdiff_t off) {
    return reinterpret_cast<const T*>(static_cast<const uint8_t*>(base) + off);
}


static inline void SkipJsonWs(uint64_t* is) {
    const uint64_t wsMask = 0x100002600ULL;
    const uint8_t* p = reinterpret_cast<const uint8_t*>(is[0]);
    while (*p <= 0x20u && ((wsMask >> *p) & 1ULL)) {
        ++p;
    }
    is[0] = reinterpret_cast<uint64_t>(p);
}

static inline void PutByte(uint8_t* reader, uint8_t b) {
    uint8_t* dst = *PtrAt<uint8_t*>(reader, 24);
    uint8_t* end = *PtrAt<uint8_t*>(reader, 32);
    if (end - dst < 1) {
        reinterpret_cast<void (*)(void*, int64_t)>(0x142501E40ULL)(reader, 1);
        dst = *PtrAt<uint8_t*>(reader, 24);
    }
    *PtrAt<uint8_t*>(reader, 24) = dst + 1;
    *dst = b;
}

static inline int32_t ParseHex4(const uint8_t*& p, uint32_t& out) {
    uint32_t val = 0;
    for (int i = 0; i < 4; ++i) {
        uint8_t c = *p;
        uint32_t next = val * 16u + c;
        if (c >= '0' && c <= '9') val = next - '0';
        else if (c >= 'A' && c <= 'F') val = next - 55u;
        else if (c >= 'a' && c <= 'f') val = next - 87u;
        else return 0;
        ++p;
    }
    out = val;
    return 1;
}

// 0x1425036E6 (1694B) - RapidJson_ParseObject
uint64_t RapidJson_ParseObject(uint8_t* reader, uint64_t* is, uint64_t* doc) {
    auto* stack = doc + 4;
    is[0] += 1;
    uint64_t top = stack[3];
    if (static_cast<int64_t>(stack[4] - top) < 16) {
        reinterpret_cast<void (*)(void*, int64_t)>(0x142501EE0ULL)(stack, 1);
        top = stack[3];
    }
    stack[3] = top + 16;
    std::memset(reinterpret_cast<void*>(top), 0, 16);
    *PtrAt<uint16_t>(top, 14) = 3;

    SkipJsonWs(is);
    if (*PtrAt<int32_t>(reader, 48)) return 0;

    if (*reinterpret_cast<const uint8_t*>(is[0]) == '}') {
        is[0] += 1;
        uint64_t endTop = doc[7];
        *reinterpret_cast<uint16_t*>(endTop - 2) = 3;
        *reinterpret_cast<uint64_t*>(endTop - 8) &= 0xFFFF000000000000ULL;
        *reinterpret_cast<uint64_t*>(endTop - 16) = 0;
        return endTop;
    }

    const uint8_t* escTbl = reinterpret_cast<const uint8_t*>(0x1429765A0ULL);
    uint32_t memberCount = 0;
    for (;;) {
        if (*reinterpret_cast<const uint8_t*>(is[0]) != '"') {
            uint64_t off = is[0] - is[1];
            *PtrAt<int32_t>(reader, 48) = 4;
            *PtrAt<uint64_t>(reader, 56) = off;
            return off;
        }
        const uint8_t* base = reinterpret_cast<const uint8_t*>(is[1]);
        const uint8_t* p = reinterpret_cast<const uint8_t*>(is[0]) + 1;
        uint32_t len = 0;
        for (;;) {
            uint8_t ch = *p;
            if (ch == '\\') {
                uint8_t esc = p[1];
                int64_t errOff = p - base;
                p += 1;
                if (escTbl[esc]) {
                    PutByte(reader, escTbl[esc]);
                    p += 1;
                    len += 1;
                    continue;
                }
                if (esc != 'u') {
                    *PtrAt<int32_t>(reader, 48) = 10;
                    *PtrAt<int64_t>(reader, 56) = errOff;
                    goto parse_err;
                }
                p += 1;
                uint32_t cp = 0;
                if (!ParseHex4(p, cp)) {
                    *PtrAt<int32_t>(reader, 48) = 8;
                    *PtrAt<int64_t>(reader, 56) = errOff;
                    goto parse_err;
                }
                if (*PtrAt<int32_t>(reader, 48)) goto parse_err;
                if (cp >= 0xD800u && cp <= 0xDBFFu) {
                    if (p[0] != '\\' || p[1] != 'u') {
                        *PtrAt<int32_t>(reader, 48) = 9;
                        *PtrAt<int64_t>(reader, 56) = errOff;
                        goto parse_err;
                    }
                    p += 2;
                    uint32_t cp2 = 0;
                    if (!ParseHex4(p, cp2) || cp2 < 0xDC00u || cp2 > 0xDFFFu) {
                        *PtrAt<int32_t>(reader, 48) = 9;
                        *PtrAt<int64_t>(reader, 56) = errOff;
                        goto parse_err;
                    }
                    cp = (((cp - 0xD800u) << 10) | (cp2 - 0xDC00u)) + 0x10000u;
                }
                if (cp <= 0x7Fu) {
                    PutByte(reader, static_cast<uint8_t>(cp));
                    len += 1;
                } else if (cp <= 0x7FFu) {
                    PutByte(reader, static_cast<uint8_t>((cp >> 6) | 0xC0u));
                    PutByte(reader, static_cast<uint8_t>((cp & 0x3Fu) | 0x80u));
                    len += 2;
                } else if (cp <= 0xFFFFu) {
                    PutByte(reader, static_cast<uint8_t>((cp >> 12) | 0xE0u));
                    PutByte(reader, static_cast<uint8_t>(((cp >> 6) & 0x3Fu) | 0x80u));
                    PutByte(reader, static_cast<uint8_t>((cp & 0x3Fu) | 0x80u));
                    len += 3;
                } else {
                    PutByte(reader, static_cast<uint8_t>((cp >> 18) | 0xF0u));
                    PutByte(reader, static_cast<uint8_t>(((cp >> 12) & 0x3Fu) | 0x80u));
                    PutByte(reader, static_cast<uint8_t>(((cp >> 6) & 0x3Fu) | 0x80u));
                    PutByte(reader, static_cast<uint8_t>((cp & 0x3Fu) | 0x80u));
                    len += 4;
                }
                continue;
            }
            if (ch == '"') break;
            if (ch < 0x20u) {
                *PtrAt<int64_t>(reader, 56) = p - base;
                *PtrAt<int32_t>(reader, 48) = ch ? 12 : 11;
                goto parse_err;
            }
            PutByte(reader, ch);
            p += 1;
            len += 1;
        }
        PutByte(reader, 0);
        is[0] = reinterpret_cast<uint64_t>(p + 1);
        if (*PtrAt<int32_t>(reader, 48)) goto parse_err;
        *PtrAt<uint8_t*>(reader, 24) -= (len + 1);
        uint64_t sTop = stack[3];
        if (static_cast<int64_t>(stack[4] - sTop) < 16) {
            reinterpret_cast<void (*)(void*, int64_t)>(0x142501EE0ULL)(stack, 1);
            sTop = stack[3];
        }
        stack[3] = sTop + 16;
        void* sPtr = *PtrAt<void*>(reader, 24);
        if (!sPtr) sPtr = reinterpret_cast<void*>(0x1425EE8F0ULL);
        struct StrRef { void* ptr; uint32_t len; } sref{sPtr, len};
        std::memset(reinterpret_cast<void*>(sTop), 0, 16);
        reinterpret_cast<void (*)(void*, void*, uint64_t)>(0x142509BF0ULL)(
            reinterpret_cast<void*>(sTop), &sref, doc[2]);
        goto after_key;
    parse_err:
        is[0] = reinterpret_cast<uint64_t>(p);
        return 0;
    after_key:
        if (*PtrAt<int32_t>(reader, 48)) return 0;
        SkipJsonWs(is);
        if (*PtrAt<int32_t>(reader, 48)) return 0;
        if (*reinterpret_cast<const uint8_t*>(is[0]) != ':') {
            uint64_t off = is[0] - is[1];
            *PtrAt<int32_t>(reader, 48) = 5;
            *PtrAt<uint64_t>(reader, 56) = off;
            return off;
        }
        is[0] += 1;
        SkipJsonWs(is);
        if (*PtrAt<int32_t>(reader, 48)) return 0;
        reinterpret_cast<uint64_t (*)(void*, void*, void*)>(0x1425057D0ULL)(reader, is, doc);
        if (*PtrAt<int32_t>(reader, 48)) return 0;
        reinterpret_cast<uint64_t (*)(void*)>(0x140288EA0ULL)(is);
        if (*PtrAt<int32_t>(reader, 48)) return 0;
        memberCount += 1;
        uint8_t sep = *reinterpret_cast<const uint8_t*>(is[0]);
        if (sep == ',') {
            is[0] += 1;
            reinterpret_cast<uint64_t (*)(void*, void*)>(0x140288EF0ULL)(reader, is);
            if (*PtrAt<int32_t>(reader, 48)) return 0;
            continue;
        }
        if (sep == '}') {
            is[0] += 1;
            if (reinterpret_cast<uint8_t (*)(void*, uint32_t)>(0x142507EE0ULL)(doc, memberCount)) {
                return 1;
            }
            uint64_t off = is[0] - is[1];
            *PtrAt<int32_t>(reader, 48) = 16;
            *PtrAt<uint64_t>(reader, 56) = off;
            return off;
        }
        uint64_t off = is[0] - is[1];
        *PtrAt<int32_t>(reader, 48) = 6;
        *PtrAt<uint64_t>(reader, 56) = off;
        return off;
    }
}
