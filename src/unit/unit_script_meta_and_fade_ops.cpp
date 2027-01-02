#include "wow/unit.h"
#include <cstdint>
#include <cstring>
#include <intrin.h>

extern "C" char g_va_1425e4858; // 0x1425e4858
extern "C" char g_va_1425e4a54; // 0x1425e4a54
extern "C" char g_va_1425e6d80; // 0x1425e6d80
extern "C" char g_va_1425e95a8; // 0x1425e95a8
extern "C" char g_va_1425e96c4; // 0x1425e96c4
extern "C" char g_va_1427d1140; // 0x1427d1140
extern "C" char g_va_1427d1170; // 0x1427d1170
extern "C" char g_va_1427d11b0; // 0x1427d11b0
extern "C" char g_va_1427d1230; // 0x1427d1230
extern "C" char g_va_1427d1260; // 0x1427d1260
extern "C" char g_va_1427d12d0; // 0x1427d12d0
extern "C" char g_va_1427d1310; // 0x1427d1310
extern "C" char g_va_1427d1340; // 0x1427d1340
extern "C" char g_va_142bab958; // 0x142bab958
extern "C" char g_va_142cba4e0; // 0x142cba4e0
extern "C" char g_va_142fa8490; // 0x142fa8490
extern "C" char g_va_142fa84e8; // 0x142fa84e8
extern "C" char g_va_142fa8658; // 0x142fa8658
extern "C" char g_va_142fa865c; // 0x142fa865c
extern "C" char g_va_142fc56e0; // 0x142fc56e0
extern "C" char g_va_142fc5738; // 0x142fc5738
extern "C" char g_va_142fc58a8; // 0x142fc58a8
extern "C" char g_va_142fd3050; // 0x142fd3050
extern "C" char g_va_142fd30a8; // 0x142fd30a8
extern "C" char g_va_142fd3218; // 0x142fd3218

extern "C" const char* sub_1402DA9C0(void* typeDesc);
extern "C" void sub_1404E0D10(void* lock);
extern "C" void sub_1404E0D40(void* lock);
extern "C" void sub_1404FDFDC(int32_t* guard);
extern "C" void sub_1404FE03C(int32_t* guard);
extern "C" int32_t sub_14058E890(void*, int32_t);
extern "C" void sub_14058EBF0(void* L);
using u32 = uint32_t;
extern "C" u32 sub_14058F200(void*);
extern "C" void sub_14058FAB0(void*, const char*, const char*, const char*, const char*);
extern "C" void** sub_140590A90(void* L, int32_t idx);
extern "C" int32_t sub_140590AD0(void* L, int32_t idx);
extern "C" uint32_t sub_14097AA80();
extern "C" uint32_t sub_1413A72F0(void*, int32_t, void**);
extern "C" void* sub_1413B4C60();
extern "C" void* sub_1414372E0(void* rawPtr);
extern "C" const char* sub_141437340(void* param);
extern "C" const char* sub_141437350(void* param);
extern "C" uint64_t sub_141437360(void*);
extern "C" const char* sub_1414373B0(void* param);
extern "C" int32_t sub_141437F90(void* L, int32_t idx, void* outParam);
extern "C" uint32_t sub_141438000(void*, int32_t, float*);
extern "C" int32_t sub_1414381F0(void* L, int32_t idx, void* outParam);
extern "C" const char* sub_14143E520(void* param);
extern "C" int32_t sub_14143F3D0(void* L, int32_t idx, void* outParam);
extern "C" int32_t sub_14143F630(void* L, int32_t idx, void* outParam);
extern "C" void* sub_141471360();
extern "C" void* sub_141471760();
extern "C" void* sub_141471EE0();
extern "C" int32_t sub_141A56200(void* anim);
extern "C" bool sub_141A568E0(void* anim);
extern "C" void sub_141A57320(void* anim, uint32_t mode, const void* pos);
extern "C" void sub_141A57330(void* anim, float alpha);

namespace {

struct ScriptOwnerName {
    uint8_t pad00[0x08];
    const char* name;
};

struct ScriptFuncMeta {
    uint8_t pad00[0x08];
    const char* methodName;
    ScriptOwnerName* owner;
};

struct SimpleArgSlot {
    uint8_t flag;
    uint8_t pad01[0x07];
    const char* typeName;
    void* extraA;
    const char* argName;
    uint32_t flags;
    uint32_t pad24;
    void* extraB;
};

struct SimpleRetDesc {
    uint8_t pad00[0x04];
    uint32_t flags;
    uint8_t hasRet;
    uint8_t pad09[0x07];
    const char* retType;
    uint64_t zero18;
    uint8_t pad20[0x38];
    SimpleArgSlot args[8];
};

struct BitChunk {
    BitChunk* next;
    BitChunk** prevLink;
    uint64_t pad10;
    uint32_t mask;
};

struct BitEntry {
    uint32_t pad00;
    uint32_t index;
    BitChunk* chunk;
    BitEntry* next;
};

struct BitPoolBucket {
    uint8_t pad00[0x08];
    uint8_t lock[8];
    BitChunk* freeList;
    uint8_t pad18[0x0c];
    uint32_t fullCount;
    uint8_t pad28[0x08];
    BitChunk* fullList;
    uint8_t pad38[0x08];
    BitEntry* pending;
    uint8_t pad48[0x08];
};

struct FadeParams {
    uint8_t pad00[0x04];
    float targetVal;
    float startVal;
    uint8_t pad0c[0x04];
    float duration;
    uint8_t pad14[0x08];
    uint8_t posData[0x70];
    uint32_t flags;
};

struct FadeController {
    uint8_t pad00[0x18];
    void* anim;
    uint8_t pad20[0x08];
    FadeParams* params;
    uint8_t pad30[0x0c];
    uint32_t startTime;
};

inline int32_t ReadUnitTlsEpoch() {
    uint32_t tlsIdx = *reinterpret_cast<uint32_t*>(&g_va_142cba4e0);
    uint8_t** tlsArray = reinterpret_cast<uint8_t**>(__readgsqword(0x58));
    uint8_t* slot = tlsArray[tlsIdx];
    int32_t epoch = 0;
    std::memcpy(&epoch, slot + 0x110, sizeof(epoch));
    return epoch;
}

inline SimpleRetDesc* InitSimpleRet(SimpleRetDesc* dst, int32_t* guard, SimpleArgSlot* staticArgs, const char* (*typeFn)(void*), void* typeArg) {
    if (*guard > ReadUnitTlsEpoch()) {
        sub_1404FE03C(guard);
        if (*guard == -1) {
            for (int i = 0; i < 8; ++i) {
                staticArgs[i] = {};
            }
            sub_1404FDFDC(guard);
        }
    }
    SimpleRetDesc local{};
    std::memcpy(dst, &local, sizeof(local));
    if (typeFn) {
        dst->retType = typeFn(typeArg);
        dst->zero18 = 0;
        dst->hasRet = 1;
    }
    return dst;
}

inline void UnlinkBitChunk(BitChunk* chunk) {
    if (chunk->next) {
        *chunk->prevLink = chunk->next;
        chunk->next->prevLink = chunk->prevLink;
    }
    chunk->prevLink = nullptr;
    chunk->next = nullptr;
}

inline void LinkBitChunk(BitChunk* chunk, BitChunk* head) {
    chunk->prevLink = head->prevLink;
    chunk->next = head;
    head->prevLink = &chunk->next;
    *chunk->prevLink = chunk;
}

} // namespace

// 0x14146c600 (401B) - sub_14146C600
extern "C" SimpleRetDesc* sub_14146C600() {
    return InitSimpleRet(
        reinterpret_cast<SimpleRetDesc*>(&g_va_142fc56e0),
        reinterpret_cast<int32_t*>(&g_va_142fc58a8),
        reinterpret_cast<SimpleArgSlot*>(&g_va_142fc5738),
        reinterpret_cast<const char* (*)(void*)>(&sub_141437360),
        &g_va_142bab958);
}

// 0x141445240 (399B) - sub_141445240
extern "C" int32_t sub_141445240(void* L, ScriptFuncMeta* meta, void* unused, void* p1, void* p2, void* p3, void* p4, void* p5) {
    (void)unused;
    if (sub_14058F200(L) != 5) {
        sub_14058E890(L, 1);
        sub_14058FAB0(L, &g_va_1427d1310, meta->owner->name, meta->methodName, nullptr);
        sub_14058EBF0(L);
        return 0;
    }
    if (!sub_14143F3D0(L, 1, p1)) {
        sub_14058E890(L, 1);
        const char* t = sub_1402DA9C0(sub_141471760());
        sub_14058FAB0(L, &g_va_1427d1170, meta->owner->name, meta->methodName, t);
        sub_14058EBF0(L);
        return 0;
    }
    if (!sub_141437F90(L, 2, p2)) {
        sub_14058E890(L, 1);
        sub_14058FAB0(L, &g_va_1427d11b0, meta->owner->name, meta->methodName, sub_141437350(p2));
        sub_14058EBF0(L);
        return 0;
    }
    if (!sub_141438000(L, 3, static_cast<float*>(p3))) {
        sub_14058E890(L, 1);
        sub_14058FAB0(L, &g_va_1427d1260, meta->owner->name, meta->methodName, reinterpret_cast<const char*>(sub_141437360(p3)));
        sub_14058EBF0(L);
        return 0;
    }
    if (!sub_1414381F0(L, 4, p4)) {
        sub_14058E890(L, 1);
        sub_14058FAB0(L, &g_va_1427d12d0, meta->owner->name, meta->methodName, sub_1414373B0(p4));
        sub_14058EBF0(L);
        return 0;
    }
    if (!sub_14143F630(L, 5, p5)) {
        sub_14058E890(L, 1);
        sub_14058FAB0(L, &g_va_1427d1340, meta->owner->name, meta->methodName, sub_14143E520(p5));
        sub_14058EBF0(L);
        return 0;
    }
    return 1;
}

// 0x141514f40 (384B) - sub_141514F40
extern "C" void sub_141514F40(BitPoolBucket* buckets) {
    for (int i = 0; i < 25; ++i) {
        BitPoolBucket* b = &buckets[i];
        if (!b->pending) {
            continue;
        }
        sub_1404E0D10(b->lock);
        BitEntry* e = b->pending;
        b->pending = nullptr;
        sub_1404E0D40(b->lock);
        while (e) {
            BitChunk* chunk = e->chunk;
            uint32_t bit = e->index >> 26;
            uint32_t oldMask = chunk->mask;
            uint32_t newMask = oldMask | (1u << bit);
            chunk->mask = newMask;
            if (oldMask == 0) {
                UnlinkBitChunk(chunk);
                LinkBitChunk(chunk, b->freeList);
            } else if (newMask == 0xffffffffu) {
                ++b->fullCount;
                UnlinkBitChunk(chunk);
                LinkBitChunk(chunk, b->fullList);
            }
            e = e->next;
        }
    }
}

// 0x14143a320 (369B) - sub_14143A320
extern "C" SimpleRetDesc* sub_14143A320() {
    return InitSimpleRet(
        reinterpret_cast<SimpleRetDesc*>(&g_va_142fa8490),
        reinterpret_cast<int32_t*>(&g_va_142fa8658),
        reinterpret_cast<SimpleArgSlot*>(&g_va_142fa84e8),
        sub_141437340,
        &g_va_142fa865c);
}

// 0x14147a900 (353B) - sub_14147A900
extern "C" SimpleRetDesc* sub_14147A900() {
    return InitSimpleRet(
        reinterpret_cast<SimpleRetDesc*>(&g_va_142fd3050),
        reinterpret_cast<int32_t*>(&g_va_142fd3218),
        reinterpret_cast<SimpleArgSlot*>(&g_va_142fd30a8),
        nullptr,
        nullptr);
}

// 0x141447a00 (352B) - sub_141447A00
extern "C" int32_t sub_141447A00(void* L, ScriptFuncMeta* meta, void* unused, void* p1, uint32_t* p2, void* p3) {
    (void)unused;
    if (sub_14058F200(L) != 3) {
        sub_14058E890(L, 1);
        sub_14058FAB0(L, &g_va_1427d1230, meta->owner->name, meta->methodName, nullptr);
        sub_14058EBF0(L);
        return 0;
    }
    if (!sub_1413A72F0(L, 1, static_cast<void**>(p1))) {
        sub_14058E890(L, 1);
        const char* t = sub_1402DA9C0(sub_141471360());
        sub_14058FAB0(L, &g_va_1427d1170, meta->owner->name, meta->methodName, t);
        sub_14058EBF0(L);
        return 0;
    }
    uint32_t val = 3;
    int32_t ok = sub_141437F90(L, 2, &val);
    *p2 = val;
    if (!ok) {
        sub_14058E890(L, 1);
        const char* t = sub_1402DA9C0(sub_141471EE0());
        sub_14058FAB0(L, &g_va_1427d11b0, meta->owner->name, meta->methodName, t);
        sub_14058EBF0(L);
        return 0;
    }
    if (!sub_141437F90(L, 3, p3)) {
        sub_14058E890(L, 1);
        sub_14058FAB0(L, &g_va_1427d1260, meta->owner->name, meta->methodName, sub_141437350(p3));
        sub_14058EBF0(L);
        return 0;
    }
    return 1;
}

// 0x1413a4980 (320B) - sub_1413A4980
extern "C" int32_t sub_1413A4980(void* L, ScriptFuncMeta* meta, void (*fn)(void*, uint8_t)) {
    if (sub_14058F200(L) != 2) {
        sub_14058E890(L, 1);
        sub_14058FAB0(L, &g_va_1427d1140, meta->owner->name, meta->methodName, nullptr);
        sub_14058EBF0(L);
        return 0;
    }
    void* obj = nullptr;
    if (sub_14058F200(L) >= 1) {
        int32_t t = sub_140590AD0(L, 1);
        if (t != 0) {
            if (t != 7) {
                sub_14058E890(L, 1);
                sub_14058FAB0(L, &g_va_1427d1170, meta->owner->name, meta->methodName, sub_1402DA9C0(sub_1413B4C60()));
                sub_14058EBF0(L);
                return 0;
            }
            obj = sub_1414372E0(*sub_140590A90(L, 1));
            if (!obj) {
                sub_14058E890(L, 1);
                sub_14058FAB0(L, &g_va_1427d1170, meta->owner->name, meta->methodName, sub_1402DA9C0(sub_1413B4C60()));
                sub_14058EBF0(L);
                return 0;
            }
        }
        uint8_t flag = 0;
        if (!sub_1414381F0(L, 2, &flag)) {
            sub_14058E890(L, 1);
            sub_14058FAB0(L, &g_va_1427d11b0, meta->owner->name, meta->methodName, sub_1414373B0(&flag));
            sub_14058EBF0(L);
            return 0;
        }
        fn(obj, flag);
        return 0;
    }
    sub_14058E890(L, 1);
    sub_14058FAB0(L, &g_va_1427d1170, meta->owner->name, meta->methodName, sub_1402DA9C0(sub_1413B4C60()));
    sub_14058EBF0(L);
    return 0;
}

// 0x141391c10 (320B) - sub_141391C10
extern "C" bool sub_141391C10(FadeController* ctrl) {
    FadeParams* p = ctrl->params;
    float dur = p->duration;
    float absDur = (dur < 0.0f) ? -dur : dur;
    if (absDur < *reinterpret_cast<float*>(&g_va_1425e6d80)) {
        dur = *reinterpret_cast<float*>(&g_va_1425e95a8);
    }
    uint32_t elapsedMs = sub_14097AA80() - ctrl->startTime;
    float elapsed = static_cast<float>(elapsedMs) * *reinterpret_cast<float*>(&g_va_1425e4a54);
    float clamped = (elapsed < 0.0f) ? 0.0f : (elapsed < dur ? elapsed : dur);
    float t = clamped / dur;
    float startVal = p->startVal;
    float targetVal = p->targetVal;
    float span = targetVal - startVal;
    float alpha = t * span + startVal;
    float one = *reinterpret_cast<float*>(&g_va_1425e4858);

    if ((p->flags & 1u) == 0) {
        if (targetVal < startVal) {
            if (alpha < targetVal) {
                alpha = 0.0f;
            } else if (alpha >= startVal) {
                alpha = one;
            } else {
                float u = (alpha - targetVal) / (startVal - targetVal);
                alpha = (*reinterpret_cast<float*>(&g_va_1425e96c4) - (u + u)) * (u * u);
            }
        } else {
            if (alpha < startVal) {
                alpha = 0.0f;
            } else if (alpha >= targetVal) {
                alpha = one;
            } else {
                alpha = (*reinterpret_cast<float*>(&g_va_1425e96c4) - (t + t)) * (t * t);
            }
        }
    }
    if (alpha < 0.0f) {
        alpha = 0.0f;
    } else if (alpha >= one) {
        alpha = one;
    }
    if (sub_141A568E0(ctrl->anim)) {
        if (sub_141A56200(ctrl->anim) != 5) {
            sub_141A57320(ctrl->anim, 5, p->posData);
        }
        sub_141A57330(ctrl->anim, alpha);
    }
    return elapsed >= dur;
}
