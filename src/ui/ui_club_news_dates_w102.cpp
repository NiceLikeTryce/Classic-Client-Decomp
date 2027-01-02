#include "wow/ui.h"
#include <cstdint>
#include <cstdlib>
#include <cstring>

struct NewsHeaderDate {
    uint8_t bytes[32];
};

static inline void CopyPlayerGuidVec(uint8_t* dst, const uint8_t* src) {
    uint64_t count = *reinterpret_cast<const uint64_t*>(src + 16);
    uint8_t* srcData = *reinterpret_cast<uint8_t* const*>(src + 8);
    uint8_t* dstData = *reinterpret_cast<uint8_t* const*>(dst + 8);
    uint64_t dstSize = *reinterpret_cast<const uint64_t*>(dst + 16);
    int64_t dstCapRaw = *reinterpret_cast<const int64_t*>(dst + 24);
    uint64_t dstCap = static_cast<uint64_t>(dstCapRaw) & 0x7FFFFFFFFFFFFFFFULL;

    auto memCopy = reinterpret_cast<void(__fastcall*)(void*, const void*, uint64_t)>(0x1404FFE30ULL);
    auto initGuid = reinterpret_cast<void(__fastcall*)(void*, void*)>(0x1402250A0ULL);
    auto freeMem = reinterpret_cast<void(__fastcall*)(void*, const char*, int64_t)>(0x14020BD90ULL);
    const char* rtti = reinterpret_cast<const char*>(0x142C202C8ULL);

    if (count <= dstSize) {
        memCopy(dstData, srcData, 16ULL * count);
        *reinterpret_cast<uint64_t*>(dst + 16) = count;
        return;
    }
    if (count <= dstCap) {
        memCopy(dstData, srcData, 16ULL * dstSize);
        for (uint64_t i = dstSize; i < count; ++i) {
            uint8_t* d = dstData + 16ULL * i;
            std::memcpy(d, srcData + 16ULL * i, 16);
            if (((*reinterpret_cast<const uint64_t*>(d + 8) >> 58) & 0xFDu) != 0) {
                uint8_t zero[16]{};
                uint8_t out[16]{};
                initGuid(out, zero);
                std::memcpy(d, out, 16);
            }
        }
        *reinterpret_cast<uint64_t*>(dst + 16) = count;
        return;
    }
    if (dstCapRaw >= 0) {
        freeMem(dstData, rtti, -6);
    }
    uint32_t hash = 0x811C9DC5u;
    for (const char* p = rtti; *p; ++p) {
        hash = 16777619u * (hash ^ static_cast<uint8_t>(*p));
    }
    uint8_t* fresh = reinterpret_cast<uint8_t*(__fastcall*)(uint64_t, int32_t, const char*, uint32_t, int32_t, int32_t)>(0x14020BCA0ULL)(
        16ULL * count, 11, rtti, hash, -6, 0);
    for (uint64_t i = 0; i < count; ++i) {
        uint8_t* d = fresh + 16ULL * i;
        std::memcpy(d, srcData + 16ULL * i, 16);
        if (((*reinterpret_cast<const uint64_t*>(d + 8) >> 58) & 0xFDu) != 0) {
            uint8_t zero[16]{};
            uint8_t out[16]{};
            initGuid(out, zero);
            std::memcpy(d, out, 16);
        }
    }
    *reinterpret_cast<uint8_t**>(dst + 8) = fresh;
    *reinterpret_cast<uint64_t*>(dst + 16) = count;
    *reinterpret_cast<uint64_t*>(dst + 24) = count & 0x7FFFFFFFFFFFFFFFULL;
}

// 0x141919210 (1883B) - ClubNewsRebuildHeaderDates
uint64_t __fastcall ClubNewsRebuildHeaderDates() {
    auto& gCount = *reinterpret_cast<uint32_t*>(0x1431F5490ULL);
    auto& gItems = *reinterpret_cast<uint8_t**>(0x1431F5498ULL);
    auto& gUnreadCount = *reinterpret_cast<uint32_t*>(0x1431F3734ULL);
    auto& gReadMask = *reinterpret_cast<int32_t*>(0x142BBF8F8ULL);

    auto sameDate = reinterpret_cast<uint8_t(__fastcall*)(const void*, const void*)>(0x141C472B0ULL);
    auto initDate = reinterpret_cast<void(__fastcall*)(void*)>(0x141C465E0ULL);
    auto setDateFlags = reinterpret_cast<void(__fastcall*)(void*, uint64_t)>(0x141C473B0ULL);
    auto freeMem = reinterpret_cast<void(__fastcall*)(void*, const char*, int64_t)>(0x14020BD90ULL);

    NewsHeaderDate* headers = nullptr;
    uint32_t hCount = 0;
    uint32_t hCap = 0;
    uint32_t hGran = 0;

    for (uint32_t i = 0; i < gCount; ++i) {
        uint8_t* item = gItems + 224ULL * i;
        bool found = false;
        for (uint32_t j = 0; j < hCount; ++j) {
            if (sameDate(item + 4, &headers[j])) {
                found = true;
                if (!headers[j].bytes[28] && item[216]) {
                    headers[j].bytes[28] = 1;
                }
                break;
            }
        }
        if (!found) {
            NewsHeaderDate h{};
            initDate(&h);
            std::memcpy(h.bytes, item + 4, 28);
            h.bytes[28] = item[216];
            setDateFlags(&h, 0);

            uint32_t needed = hCount + 1;
            if (needed > hCap) {
                if (!hGran) {
                    if (needed >= 8u) {
                        hGran = 8;
                    } else {
                        uint32_t g = needed;
                        for (uint32_t t = needed & (needed - 1u); t; t &= t - 1u) g = t;
                        hGran = g ? g : 1u;
                    }
                }
                uint32_t newCap = (needed % hGran) ? (needed + hGran - (needed % hGran)) : needed;
                NewsHeaderDate* oldBuf = headers;
                headers = newCap ? reinterpret_cast<NewsHeaderDate*(__fastcall*)(uint32_t, int32_t, uint64_t, int32_t, int32_t, int32_t)>(0x14020BCA0ULL)(
                    32u * newCap, 8, 0, 0, -7, 0) : nullptr;
                if (oldBuf) {
                    uint32_t copyN = (newCap < hCount) ? newCap : hCount;
                    std::memcpy(headers, oldBuf, 32ULL * copyN);
                    freeMem(oldBuf, reinterpret_cast<const char*>(0x142C390F0ULL), -2);
                }
                hCap = newCap;
            }
            headers[hCount++] = h;
        }
    }

    auto initVec = reinterpret_cast<void(__fastcall*)(void*)>(0x140C4A3E0ULL);
    auto copyVec = reinterpret_cast<void(__fastcall*)(void*, void*)>(0x140A9D7B0ULL);
    auto dtorVec = reinterpret_cast<void(__fastcall*)(void*)>(0x1406DB640ULL);
    auto growItems = reinterpret_cast<void(__fastcall*)(void*, uint64_t, uint64_t)>(0x1419174C0ULL);
    auto copyEntry = reinterpret_cast<void(__fastcall*)(void*, void*)>(0x14190EF60ULL);
    const char* guidRtti = reinterpret_cast<const char*>(0x142C202C8ULL);

    for (uint32_t i = 0; i < hCount; ++i) {
        if (headers[i].bytes[28]) continue;
        uint8_t srcEntry[224]{};
        initDate(srcEntry + 4);
        initVec(srcEntry + 96);
        std::memcpy(srcEntry + 4, headers[i].bytes, 28);

        uint8_t dstEntry[224]{};
        initDate(dstEntry + 4);
        initVec(dstEntry + 96);
        std::memcpy(dstEntry + 4, headers[i].bytes, 28);
        CopyPlayerGuidVec(dstEntry + 56, srcEntry + 56);
        copyVec(dstEntry + 96, srcEntry + 96);
        dstEntry[216] = 1;

        growItems(&gCount, 1, 0);
        uint8_t* slot = gItems + 224ULL * gCount++;
        copyEntry(slot, dstEntry);
        slot[216] = 1;

        dtorVec(dstEntry + 96);
        if (*reinterpret_cast<const int64_t*>(dstEntry + 80) >= 0) {
            freeMem(*reinterpret_cast<void* const*>(dstEntry + 64), guidRtti, -6);
        }
        dtorVec(srcEntry + 96);
        if (*reinterpret_cast<const int64_t*>(srcEntry + 80) >= 0) {
            freeMem(*reinterpret_cast<void* const*>(srcEntry + 64), guidRtti, -6);
        }
    }

    std::qsort(gItems, gCount, 0xE0, reinterpret_cast<int(__cdecl*)(const void*, const void*)>(0x141916420ULL));
    gUnreadCount = 0;
    uint32_t vis = 0;
    for (uint32_t i = 0; i < gCount; ++i) {
        const uint8_t* p = gItems + 224ULL * i + 32;
        if (p[184] || ((gReadMask >> (*reinterpret_cast<const uint32_t*>(p) & 31)) & 1)) {
            gUnreadCount = ++vis;
        }
    }
    if (headers) {
        return reinterpret_cast<uint64_t(__fastcall*)(void*, const char*, int64_t)>(0x14020BD90ULL)(
            headers, reinterpret_cast<const char*>(0x142C39030ULL), -2);
    }
    return 0;
}
