#include "wow/unit.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace {

extern "C" {
char g_va_1427ca740; // 0x1427ca740
char g_va_1427ce1c0; // 0x1427ce1c0
char g_va_1427ca960; // 0x1427ca960
char g_va_1425e7698; // 0x1425e7698
char g_va_1425e96c0; // 0x1425e96c0

void sub_1402AE9E0(void* vec, uint64_t count);
void sub_141291790(void* obj, uint8_t mode);
void* sub_14020B0A0(size_t size, int32_t align, const char* file, uint32_t hash, int32_t line, int32_t flags);
void sub_14131A4E0(void* vis, void* cb, const void* ctx);
void sub_14131A730(void* vis, uint32_t a, uint32_t b);
void sub_141317C30(void* vis);
void sub_141319B10(void* mgr, uint32_t mode);
uint64_t sub_1402133E0();
uint32_t* sub_141A4D9B0(uint32_t* out, uint64_t val);
void** sub_140A3C670(uint32_t format, uint32_t width, uint32_t height);
void sub_140A3C940(uint32_t format, uint32_t width, uint32_t height, uint32_t flag, void* levels);
void sub_1404FFA10(void* dst, int32_t val, size_t size);
int32_t sub_14058F200(void* L);
int32_t sub_140590AD0(void* L, int32_t idx);
void* sub_141471460();
uint8_t sub_141437C00(void* mgr, void* L, int32_t idx, void* out);
uint8_t sub_141296460(void* obj);
void* sub_141411900(void* obj);
uint8_t sub_141A568E0(void* model);
void sub_14138F9D0(void* target, const void* pair);
}

inline uint32_t HashFnv1a(const char* text) {
    uint32_t hash = 0x811c9dc5u;
    for (const char* p = text; *p != '\0'; ++p) {
        hash ^= static_cast<uint8_t>(*p);
        hash *= 0x1000193u;
    }
    return hash;
}

struct Vec16 {
    uint64_t low;
    uint64_t high;
};

struct Vec16ArrayOwner {
    uint8_t pad00[0x260];
    Vec16* data;
    uint64_t count;
};

struct GameObjVtbl {
    void* slot0;
    void (*detach)(void* self, void* handle, uint32_t zero);
};

struct GameObjHolder {
    uint8_t pad00[0x1b8];
    void* visMgr;
};

struct AnimStateSmall {
    void* vtable;
    void* owner;
    uint32_t mode;
    uint32_t speed;
    uint64_t zero18;
};

struct AnimStateLarge {
    void* vtable;
    void* owner;
    uint32_t mode;
    uint32_t speed;
    uint64_t zero18;
    uint64_t zero20;
    uint64_t zero28;
    uint64_t zero30;
    uint64_t zero38;
    uint32_t kind;
};

struct GameObjOwner {
    uint8_t pad00[8];
    GameObjHolder* holder;
    void* handle;
    uint8_t pad18[0x458];
    void* animState;
};

struct VisualTriple {
    uint8_t pad00[0x20];
    void* visA;
    void* visB;
    void* visC;
};

struct TimerInterpolator {
    uint8_t pad00[0xe0];
    uint32_t flags;
    uint8_t padE4[0x118];
    uint32_t endTime;
    uint32_t startTime;
    uint32_t duration;
};

struct ScriptValOut {
    uint64_t zero00;
    uint64_t zero08;
    uint64_t zero10;
    uint64_t zero18;
    uint32_t value;
    uint8_t pad24[0x1c];
    uint32_t extra;
};

struct FlaggedModelUnit {
    uint8_t pad00[0xc8];
    uint32_t flags;
};

} // namespace

// 0x1413f0b30 (207B) - sub_1413F0B30
extern "C" void sub_1413F0B30(Vec16ArrayOwner* owner, uint32_t count, const Vec16* src) {
    sub_1402AE9E0(&owner->data, count);
    if (owner->count != 0) {
        for (uint32_t i = 0; i < count; ++i) {
            owner->data[i] = src[count - 1 - i];
        }
    }
}

// 0x14134b230 (206B) - sub_14134B230
extern "C" void sub_14134B230(GameObjOwner* obj) {
    sub_141291790(obj, 1);
    GameObjVtbl* vtbl = *reinterpret_cast<GameObjVtbl**>(obj->holder);
    vtbl->detach(obj->holder, obj->handle, 0);
    uint32_t hash = HashFnv1a(&g_va_1427ca740);
    AnimStateSmall* state = static_cast<AnimStateSmall*>(
        sub_14020B0A0(sizeof(AnimStateSmall), 3, &g_va_1427ca740, hash, 0x1bd1, 0));
    state->vtable = &g_va_1427ce1c0;
    state->owner = obj;
    state->mode = 0x101u;
    state->speed = 0x40a00000u;
    state->zero18 = 0;
    obj->animState = state;
}

// 0x141362000 (192B) - sub_141362000
extern "C" void sub_141362000(VisualTriple* triple) {
    uint64_t zeroCtx[2] = { 0, 0 };
    if (triple->visA) {
        sub_14131A4E0(triple->visA, nullptr, zeroCtx);
        sub_14131A730(triple->visA, 1, 0);
        sub_141317C30(triple->visA);
        triple->visA = nullptr;
    }
    if (triple->visB) {
        sub_14131A4E0(triple->visB, nullptr, zeroCtx);
        sub_14131A730(triple->visB, 1, 0);
        sub_141317C30(triple->visB);
        triple->visB = nullptr;
    }
    if (triple->visC) {
        sub_14131A4E0(triple->visC, nullptr, zeroCtx);
        sub_14131A730(triple->visC, 1, 0);
        sub_141317C30(triple->visC);
        triple->visC = nullptr;
    }
}

// 0x141377330 (175B) - sub_141377330
extern "C" void sub_141377330(TimerInterpolator* obj, uint32_t targetMs) {
    if ((obj->flags & (1u << 16)) == 0) {
        return;
    }
    obj->flags |= (1u << 18);
    uint32_t now = 0;
    sub_141A4D9B0(&now, sub_1402133E0());
    obj->startTime = now;
    float span = static_cast<float>(static_cast<int32_t>(obj->endTime - now));
    if (span <= 0.0f) {
        obj->duration = 1;
        return;
    }
    float ratio = static_cast<float>(static_cast<int32_t>(targetMs != 0 ? targetMs : 1u)) / span;
    float minRatio = *reinterpret_cast<const float*>(&g_va_1425e7698);
    float maxRatio = *reinterpret_cast<const float*>(&g_va_1425e96c0);
    if (ratio < minRatio) {
        ratio = minRatio;
    } else if (ratio >= maxRatio) {
        ratio = maxRatio;
    }
    uint32_t clamped = static_cast<uint32_t>(ratio * span);
    obj->duration = (clamped != 0) ? clamped : 1u;
}

// 0x1414bfaa0 (175B) - sub_1414BFAA0
extern "C" void sub_1414BFAA0(uint32_t width, uint32_t height, uint32_t unused, uint8_t flag, void*** outLevels) {
    (void)unused;
    void** levels = *outLevels;
    if (!levels) {
        levels = sub_140A3C670(2, width, height);
        *outLevels = levels;
    }
    sub_140A3C940(2, width, height, flag, levels);
    uint32_t w = width;
    uint32_t h = height;
    uint32_t mip = 0;
    while (w > 1 || h > 1) {
        sub_1404FFA10((*outLevels)[mip], 0xff, static_cast<size_t>(w) * static_cast<size_t>(h) * 4);
        w >>= 1;
        h >>= 1;
        if (w < 1) {
            w = 1;
        }
        if (h < 1) {
            h = 1;
        }
        ++mip;
    }
}

// 0x14134a7a0 (174B) - sub_14134A7A0
extern "C" void sub_14134A7A0(GameObjOwner* obj) {
    sub_141291790(obj, 3);
    GameObjVtbl* vtbl = *reinterpret_cast<GameObjVtbl**>(obj->holder);
    vtbl->detach(obj->holder, obj->handle, 0);
    sub_141319B10(obj->holder->visMgr, 2);
    uint32_t hash = HashFnv1a(&g_va_1427ca740);
    AnimStateLarge* state = static_cast<AnimStateLarge*>(
        sub_14020B0A0(sizeof(AnimStateLarge), 3, &g_va_1427ca740, hash, 0x1bd1, 0));
    state->vtable = &g_va_1427ca960;
    state->owner = obj;
    state->mode = 0x103u;
    state->speed = 0x40a00000u;
    state->zero18 = 0;
    state->zero20 = 0;
    state->zero28 = 0;
    state->zero30 = 0;
    state->zero38 = 0;
    state->kind = 0x9du;
    obj->animState = state;
}

// 0x1414493b0 (161B) - sub_1414493B0
extern "C" uint8_t sub_1414493B0(void* L, int32_t idx, ScriptValOut* out) {
    out->zero00 = 0;
    out->zero08 = 0;
    out->zero10 = 0;
    out->zero18 = 0;
    out->value = 0;
    out->extra = 0;
    if (sub_14058F200(L) < idx || sub_140590AD0(L, idx) != 5) {
        return 0;
    }
    return sub_141437C00(sub_141471460(), L, idx, out);
}

// 0x14138d2d0 (160B) - sub_14138D2D0
extern "C" uint8_t sub_14138D2D0(FlaggedModelUnit* unit, void* target) {
    if (((unit->flags >> 7) & 1u) != 0 && sub_141296460(unit)) {
        void* model = sub_141411900(unit);
        if (model && sub_141A568E0(model)) {
            void* pair[2] = { nullptr, unit };
            sub_14138F9D0(target, pair);
        }
    }
    return 1;
}
