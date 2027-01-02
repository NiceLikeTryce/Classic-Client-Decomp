#include "wow/world.h"
#include <cstdint>
#include <xmmintrin.h>

static inline int32_t FloorFast(float v) {
    int32_t i = static_cast<int32_t>(v);
    if (i != static_cast<int32_t>(0x80000000u) && static_cast<float>(i) != v) {
        __m128 mv = _mm_set_ss(v);
        i -= _mm_movemask_ps(_mm_unpacklo_ps(mv, mv)) & 1;
    }
    return i;
}

static inline void UnlinkIntrusiveOff(uint8_t* obj, int32_t linkOff, uint64_t freeHeadAddr) {
    uint8_t* link = obj + linkOff;
    uint8_t* next = *reinterpret_cast<uint8_t**>(link);
    if (next) {
        uintptr_t prevRaw = *reinterpret_cast<uintptr_t*>(link + 8);
        uint8_t** prevSlot = ((prevRaw & 1u) || !prevRaw)
            ? reinterpret_cast<uint8_t**>(prevRaw & ~uintptr_t(1))
            : reinterpret_cast<uint8_t**>(prevRaw + static_cast<int64_t>(static_cast<int32_t>(reinterpret_cast<uintptr_t>(link)))
                - *reinterpret_cast<int32_t*>(next + 8));
        *prevSlot = next;
        *reinterpret_cast<uint64_t*>(next + 8) = *reinterpret_cast<uint64_t*>(link + 8);
        *reinterpret_cast<uint64_t*>(link) = 0;
        *reinterpret_cast<uint64_t*>(link + 8) = 0;
    }
    uint8_t** fh = *reinterpret_cast<uint8_t***>(freeHeadAddr);
    *reinterpret_cast<uint8_t**>(link) = reinterpret_cast<uint8_t*>(fh);
    *reinterpret_cast<uint8_t**>(link + 8) = fh[1];
    fh[1] = obj;
    *reinterpret_cast<uint8_t**>(freeHeadAddr) = link;
}

// 0x141307ED0 (1876B) - WorldAreaTriggerGridUpdate
void __fastcall WorldAreaTriggerGridUpdate(uint8_t* grid, const int32_t* timeParam, int32_t forceFlush) {
    uint64_t gPlayer = *reinterpret_cast<uint64_t*>(0x142F91A50ULL);
    int32_t suppressed = (gPlayer && *reinterpret_cast<const uint32_t*>(gPlayer + 92) == 0) ? 1 : 0;
    int32_t flush = suppressed ? 1 : forceFlush;

    float minX = *reinterpret_cast<const float*>(grid + 8);
    float minY = *reinterpret_cast<const float*>(grid + 12);
    float invCell = 1.0f / *reinterpret_cast<const float*>(grid + 4);
    int32_t gridW = *reinterpret_cast<const int32_t*>(grid + 16);
    int32_t gridH = *reinterpret_cast<const int32_t*>(grid + 20);

    int32_t oldCx = static_cast<int32_t>(static_cast<float>(FloorFast(*reinterpret_cast<const float*>(grid + 28) - minX)) * invCell);
    int32_t oldCy = static_cast<int32_t>(static_cast<float>(FloorFast(*reinterpret_cast<const float*>(grid + 32) - minY)) * invCell);
    const float* camPos = reinterpret_cast<const float*>(0x142BA8638ULL);
    int32_t newCx = static_cast<int32_t>(static_cast<float>(FloorFast(camPos[0] - minX)) * invCell);
    int32_t newCy = static_cast<int32_t>(static_cast<float>(FloorFast(camPos[1] - minY)) * invCell);

    uint32_t ox0 = oldCx ? static_cast<uint32_t>(oldCx - 1) : 0u;
    uint32_t ox1 = (static_cast<uint32_t>(gridW - 1) < static_cast<uint32_t>(oldCx + 1)) ? static_cast<uint32_t>(gridW - 1) : static_cast<uint32_t>(oldCx + 1);
    uint32_t oy0 = oldCy ? static_cast<uint32_t>(oldCy - 1) : 0u;
    uint32_t oy1 = (static_cast<uint32_t>(gridH - 1) < static_cast<uint32_t>(oldCy + 1)) ? static_cast<uint32_t>(gridH - 1) : static_cast<uint32_t>(oldCy + 1);

    uint32_t nx0 = newCx ? static_cast<uint32_t>(newCx - 1) : 0u;
    uint32_t nx1 = (static_cast<uint32_t>(gridW - 1) < static_cast<uint32_t>(newCx + 1)) ? static_cast<uint32_t>(gridW - 1) : static_cast<uint32_t>(newCx + 1);
    uint32_t ny0 = newCy ? static_cast<uint32_t>(newCy - 1) : 0u;
    uint32_t ny1 = (static_cast<uint32_t>(gridH - 1) < static_cast<uint32_t>(newCy + 1)) ? static_cast<uint32_t>(gridH - 1) : static_cast<uint32_t>(newCy + 1);

    uint8_t** cells = *reinterpret_cast<uint8_t***>(grid + 40);
    int32_t linkOffFree = *reinterpret_cast<const int32_t*>(grid + 72);

    for (uint32_t cy = oy0; cy <= oy1; ++cy) {
        for (uint32_t cx = ox0; cx <= ox1; ++cx) {
            uint8_t* cell = cells[cx + static_cast<uint32_t>(gridW) * cy];
            if (!cell || !cell[2632]) continue;
            if (!flush && cx >= nx0 && cx <= nx1 && cy >= ny0 && cy <= ny1) continue;
            cell[2632] = 0;
            uint32_t cnt = (*reinterpret_cast<const uint32_t*>(cell + 2624) == 0xFFFFFFFFu)
                ? *reinterpret_cast<const uint32_t*>(cell) : *reinterpret_cast<const uint32_t*>(cell + 2624);
            uint8_t* base = (*reinterpret_cast<const uint32_t*>(cell + 2624) == 0xFFFFFFFFu)
                ? *reinterpret_cast<uint8_t**>(cell + 8) : cell;
            for (uint32_t i = 0; i < cnt; ++i) {
                uint8_t** slot = reinterpret_cast<uint8_t**>(base + 328ULL * i + 320);
                if (*slot) {
                    UnlinkIntrusiveOff(*slot, linkOffFree, reinterpret_cast<uint64_t>(grid + 80));
                    *slot = nullptr;
                }
            }
        }
    }

    auto destroyObj = reinterpret_cast<void(__fastcall*)(uint8_t*)>(0x141410C40ULL);
    if (flush) {
        uintptr_t cur = *reinterpret_cast<const uintptr_t*>(grid + 88);
        cur = (cur & 1u) ? 0 : cur;
        while (cur && !(cur & 1u)) {
            uintptr_t nxt = *reinterpret_cast<const uintptr_t*>(cur + linkOffFree + 8);
            destroyObj(reinterpret_cast<uint8_t*>(cur));
            cur = nxt;
        }
    }
    if (suppressed) return;

    auto getRec = reinterpret_cast<uint8_t*(__fastcall*)(void*, uint32_t, void*, void*)>(0x1408644B0ULL);
    auto createObj = reinterpret_cast<uint8_t*(__fastcall*)(void*, uint8_t*)>(0x141304B80ULL);
    auto updateObj = reinterpret_cast<void(__fastcall*)(uint8_t*, const int32_t*)>(0x14141A4F0ULL);
    auto isSpecial = reinterpret_cast<uint8_t(__fastcall*)(void*, uint32_t)>(0x14086A700ULL);
    auto isHidden  = reinterpret_cast<uint8_t(__fastcall*)(uint8_t*)>(0x142498F00ULL);
    int32_t linkOffAct = *reinterpret_cast<const int32_t*>(grid + 48);

    for (uint32_t cy = ny0; cy <= ny1; ++cy) {
        for (uint32_t cx = nx0; cx <= nx1; ++cx) {
            uint8_t* cell = cells[cx + static_cast<uint32_t>(gridW) * cy];
            if (!cell) continue;
            uint32_t cnt = (*reinterpret_cast<const uint32_t*>(cell + 2624) == 0xFFFFFFFFu)
                ? *reinterpret_cast<const uint32_t*>(cell) : *reinterpret_cast<const uint32_t*>(cell + 2624);
            uint8_t* base = (*reinterpret_cast<const uint32_t*>(cell + 2624) == 0xFFFFFFFFu)
                ? *reinterpret_cast<uint8_t**>(cell + 8) : cell;
            if (!cell[2632]) {
                cell[2632] = 1;
                for (uint32_t i = 0; i < cnt; ++i) {
                    uint32_t id = *reinterpret_cast<const uint32_t*>(base + 328ULL * i);
                    uint8_t* obj = nullptr;
                    if (!flush) {
                        uintptr_t scan = *reinterpret_cast<const uintptr_t*>(grid + 88);
                        scan = (scan & 1u) ? 0 : scan;
                        while (scan && !(scan & 1u)) {
                            if (*reinterpret_cast<const uint64_t*>(scan + 208) == id) {
                                obj = reinterpret_cast<uint8_t*>(scan);
                                break;
                            }
                            scan = *reinterpret_cast<const uintptr_t*>(scan + linkOffFree + 8);
                        }
                    }
                    if (!obj) {
                        int32_t dummy = 0;
                        uint8_t* rec = getRec(reinterpret_cast<void*>(0x142CE1360ULL), id, nullptr, &dummy);
                        if (rec) {
                            obj = createObj(reinterpret_cast<void*>(0x142BA8570ULL), rec);
                            if (obj) {
                                int32_t t = *timeParam;
                                updateObj(obj, &t);
                            }
                        }
                    }
                    if (obj) {
                        *reinterpret_cast<uint8_t**>(base + 328ULL * i + 320) = obj;
                        UnlinkIntrusiveOff(obj, linkOffAct, reinterpret_cast<uint64_t>(grid + 56));
                    }
                }
            }
            for (uint32_t i = 0; i < cnt; ++i) {
                uint8_t* entry = base + 328ULL * i;
                uint8_t* obj = *reinterpret_cast<uint8_t**>(entry + 320);
                if (!obj) continue;
                bool vis = true;
                if (isSpecial(reinterpret_cast<void*>(0x142CE1360ULL), *reinterpret_cast<const uint32_t*>(obj + 208))) {
                    vis = (isHidden(entry + 8) == 0);
                }
                uint16_t flags = *reinterpret_cast<const uint16_t*>(obj + 280);
                flags = vis ? (flags | 4u) : (flags & ~4u);
                flags = flush ? (flags | 0x10u) : (flags & ~0x10u);
                *reinterpret_cast<uint16_t*>(obj + 280) = flags;
                int32_t t = *timeParam;
                updateObj(obj, &t);
            }
        }
    }

    *reinterpret_cast<uint64_t*>(grid + 28) = *reinterpret_cast<const uint64_t*>(0x142BA8638ULL);
    *reinterpret_cast<uint32_t*>(grid + 36) = *reinterpret_cast<const uint32_t*>(0x142BA8640ULL);

    uintptr_t cur = *reinterpret_cast<const uintptr_t*>(grid + 88);
    cur = (cur & 1u) ? 0 : cur;
    while (cur && !(cur & 1u)) {
        uintptr_t nxt = *reinterpret_cast<const uintptr_t*>(cur + linkOffFree + 8);
        uint8_t* obj = reinterpret_cast<uint8_t*>(cur);
        if (flush) {
            destroyObj(obj);
        } else {
            *reinterpret_cast<uint16_t*>(obj + 280) |= 4u;
            if (reinterpret_cast<uint8_t(__fastcall*)(void*)>(0x141295E10ULL)(obj + 272)) {
                int32_t t = *timeParam;
                updateObj(obj, &t);
            } else {
                destroyObj(obj);
            }
        }
        cur = nxt;
    }
}
