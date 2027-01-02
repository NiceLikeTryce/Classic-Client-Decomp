#include "wow/sound.h"

#include <cmath>
#include <cstdint>
#include <cstring>

extern "C" {
extern void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags); // 0x14020b190
extern void sub_141538840(uint8_t id); // 0x141538840
extern uint64_t sub_1402560A0(void* list_node); // 0x1402560a0
extern void* sub_1402BABB0(); // 0x1402babb0
extern void sub_1411C5070(void* mgr, float* outA, float* outB); // 0x1411c5070
extern void lua_pushnum_14058fbf0(void* L, double val); // 0x14058fbf0
extern void sub_1411C5120(void* mgr, uint32_t idx, uint32_t* outVal); // 0x1411c5120
extern void sub_1407E4C60(void* rec); // 0x1407e4c60
extern void sub_14109A5A0(uint32_t id, uint8_t flag); // 0x14109a5a0
extern void sub_1407E4E60(void* rec); // 0x1407e4e60
extern void* sub_141268AF0(); // 0x141268af0
extern void sub_1410C4AC0(uint32_t eventId, void* argA, int32_t argB); // 0x1410c4ac0
extern void sub_140A98490(void* pkt); // 0x140a98490
extern void sub_1402BCD10(void* packet); // 0x1402bcd10
extern void sub_141041510(const char* name); // 0x141041510
extern void sub_141C73E30(void* ctx, uint32_t idx, char* dst, size_t cap, uint64_t zero); // 0x141c73e30
extern void* sub_14020B0A0(size_t size, uint32_t tag, const char* file, uint32_t hash, uint32_t line, uint32_t flags); // 0x14020b0a0

extern uint32_t g_soundBusCount_14316FA80; // 0x14316fa80
extern uint8_t* g_soundBusArr_14316FA88; // 0x14316fa88
extern uint32_t g_soundBusCap_14316FA90; // 0x14316fa90
extern uint8_t g_soundTargetGuid_143171BB8[16]; // 0x143171bb8
extern uint32_t g_soundTargetFlag_143171670; // 0x143171670
extern uint8_t g_soundMirrorArr_143171CF0[]; // 0x143171cf0
extern uint64_t g_soundVerPtr_142BACD98; // 0x142bacd98
extern void* g_soundCtx_14316F550; // 0x14316f550
extern const char g_soundDefaultName_14316F570[]; // 0x14316f570
}

namespace {

struct SoundListLink {
    SoundListLink* prev;
    uintptr_t nextTagged;
};

struct SoundCombinableList {
    uint8_t pad00[0x50];
    int32_t linkOffset;   // 0x50
    uint8_t pad54[0x0C];
    uintptr_t headRaw;    // 0x60
};

struct SoundItemRec {
    uint8_t pad00[0x118];
    uint16_t itemSoundId; // 0x118
};

struct SoundItemEvtCtx {
    uint64_t pad00;
    uint32_t* outValue;   // 0x08
};

struct SoundMirrorTimerSlot {
    uint64_t type;        // 0x00
    uint32_t value;       // 0x08
    uint32_t maxValue;    // 0x0C
    uint32_t scale;       // 0x10
    uint32_t paused;      // 0x14
    uint32_t pad18;       // 0x18
};
static_assert(sizeof(SoundMirrorTimerSlot) == 0x20, "SoundMirrorTimerSlot size");

struct SoundTargetPacket {
    uint8_t header[0x20];
    uint8_t guid[0x10];
    uint8_t pad30[0x08];
};

struct SoundNSpline {
    uint64_t pad00;
    uint64_t capacity;    // 0x08
    uint64_t countA;      // 0x10
    uint64_t countB;      // 0x18
    void* buffer;         // 0x20
};

} // namespace

// 0x1415242c0 (138B) - sound_free_combinable_list
extern "C" void sub_1415242C0(SoundCombinableList* self) {
    const int32_t linkOff = self->linkOffset;
    while (true) {
        const uintptr_t raw = self->headRaw;
        if ((raw & 1u) != 0u || raw == 0u) {
            break;
        }
        auto* node = reinterpret_cast<uint8_t*>(raw);
        auto* link = reinterpret_cast<SoundListLink*>(node + linkOff);
        SoundListLink* prev = link->prev;
        if (prev != nullptr) {
            const uintptr_t nxtVal = link->nextTagged;
            SoundListLink** slot = nullptr;
            if ((nxtVal & 1u) == 0u && nxtVal != 0u) {
                const int32_t delta = static_cast<int32_t>(reinterpret_cast<uintptr_t>(link)) -
                                      static_cast<int32_t>(prev->nextTagged);
                slot = reinterpret_cast<SoundListLink**>(nxtVal + delta);
            } else {
                slot = reinterpret_cast<SoundListLink**>(nxtVal & ~1ULL);
            }
            *slot = prev;
            prev->nextTagged = nxtVal;
            link->prev = nullptr;
            link->nextTagged = 0u;
        }
        sub_14020B190(node, ".?AV?$TSHashTableReuse@USE3CombinableSoundList@@VHASHKEY_NONE@@$07@@", -2, 0u);
    }
}

// 0x141538aa0 (137B) - sound_shutdown_sound_buses
extern "C" void sub_141538AA0() {
    sub_141538840(0x16u);
    for (uint32_t i = 0; i < g_soundBusCount_14316FA80; ++i) {
        sub_1402560A0(g_soundBusArr_14316FA88 + (static_cast<size_t>(i) * 9u + 6u) * 8u);
    }
    if (g_soundBusArr_14316FA88 != nullptr) {
        sub_14020B190(g_soundBusArr_14316FA88, ".?AV?$TSFixedArray@VSE3SoundBus@@$07@@", -2, 0u);
    }
    g_soundBusCap_14316FA90 = 0u;
    g_soundBusCount_14316FA80 = 0u;
    g_soundBusArr_14316FA88 = nullptr;
}

// 0x1415bcf70 (135B) - sound_lua_get_audio_stats
extern "C" int32_t sub_1415BCF70(void* L) {
    float a = 0.0f;
    float b = 0.0f;
    sub_1411C5070(sub_1402BABB0(), &a, &b);
    lua_pushnum_14058fbf0(L, a);
    lua_pushnum_14058fbf0(L, b);
    for (uint32_t i = 0; i < 2u; ++i) {
        uint32_t v = 0u;
        sub_1411C5120(sub_1402BABB0(), i, &v);
        lua_pushnum_14058fbf0(L, static_cast<double>(v));
    }
    return 4;
}

// 0x1415be960 (134B) - sound_handle_item_record_event
extern "C" void sub_1415BE960(SoundItemEvtCtx* self, const uint32_t* idPtr, SoundItemRec** recPtr, const uint32_t* opPtr) {
    SoundItemRec* rec = *recPtr;
    const uint32_t op = *opPtr;
    if (rec != nullptr) {
        sub_1407E4C60(rec);
    }
    const uint32_t id = *idPtr;
    if (op == 0u) {
        *self->outValue = rec->itemSoundId;
    } else if (op == 2u) {
        sub_14109A5A0(id, 1u);
    } else if (op == 3u || op == 4u) {
        sub_14109A5A0(id, 0u);
    }
    if (rec != nullptr) {
        sub_1407E4E60(rec);
    }
}

// 0x1415ef990 (134B) - sound_set_active_target_guid
extern "C" void sub_1415EF990(const uint64_t* guid, uint8_t notify) {
    if (memcmp(g_soundTargetGuid_143171BB8, guid, 16u) == 0) {
        return;
    }
    memcpy(g_soundTargetGuid_143171BB8, guid, 16u);
    if (notify != 0u) {
        void* p = sub_141268AF0();
        if (p != nullptr) {
            sub_1410C4AC0(0xa18u, p, -1);
        }
    }
    g_soundTargetFlag_143171670 = 0u;
    uint64_t hi = 0;
    memcpy(&hi, g_soundTargetGuid_143171BB8 + 8, 8);
    if ((hi >> 0x3a) != 0u) {
        SoundTargetPacket pkt = {};
        sub_140A98490(&pkt);
        memcpy(pkt.guid, g_soundTargetGuid_143171BB8, 16u);
        sub_1402BCD10(&pkt);
    }
}

// 0x1415960e0 (133B) - sound_mat4_rotate_y
extern "C" void sub_1415960E0(float* m, float angle) {
    const float c = std::cos(angle);
    const float s = std::sin(angle);
    float r0[4], r2[4];
    for (int i = 0; i < 4; ++i) {
        r0[i] = c * m[i] - s * m[8 + i];
        r2[i] = s * m[i] + c * m[8 + i];
    }
    memcpy(m, r0, 16u);
    memcpy(m + 8, r2, 16u);
}

// 0x141599c40 (132B) - sound_sphere_ray_hit_check
extern "C" bool sub_141599C40(double px, double py, double pz, double dx, double dy, double dz, double r2) {
    const double len2 = px * px + py * py + pz * pz;
    if (len2 < r2) {
        return true;
    }
    const double proj = -(py * dy + pz * dz);
    if (px * dx > proj) {
        return false;
    }
    const double d = proj - px * dx;
    return r2 > len2 - d * d;
}

// 0x1415d5e00 (132B) - sound_init_mirror_timers
extern "C" void sub_1415D5E00() {
    static const char* const kNames[3] = {"EXHAUSTION", "BREATH", "FEIGNDEATH"};
    auto* slots = reinterpret_cast<SoundMirrorTimerSlot*>(g_soundMirrorArr_143171CF0);
    for (int i = 0; i < 3; ++i) {
        sub_141041510(kNames[i]);
        slots[i].type = 3u;
        slots[i].value = 0u;
        slots[i].maxValue = 0u;
        slots[i].scale = 0u;
        slots[i].paused = 0u;
    }
}

// 0x14153a4f0 (130B) - sound_query_packed_version
extern "C" uint32_t sub_14153A4F0(void* arg) {
    uint32_t hi = 0u;
    uint32_t lo = 0u;
    const uint64_t raw = g_soundVerPtr_142BACD98;
    if ((raw & 1u) != 0u && (raw & ~1ULL) == 0u) {
        return 0u;
    }
    void* obj = ((raw & 1u) != 0u) ? reinterpret_cast<void*>(raw & ~1ULL) : &g_soundVerPtr_142BACD98;
    uint32_t* pLo = &lo;
    uint32_t* pHi = &hi;
    using QueryFn = void (*)(void*, void*, uint32_t**, uint32_t**);
    auto** vtbl = *reinterpret_cast<void***>(obj);
    reinterpret_cast<QueryFn>(vtbl[1])(obj, arg, &pHi, &pLo);
    return (hi << 16) | lo;
}

// 0x141596050 (130B) - sound_mat4_rotate_x
extern "C" void sub_141596050(float* m, float angle) {
    const float c = std::cos(angle);
    const float s = std::sin(angle);
    float r1[4], r2[4];
    for (int i = 0; i < 4; ++i) {
        r1[i] = c * m[4 + i] + s * m[8 + i];
        r2[i] = -s * m[4 + i] + c * m[8 + i];
    }
    memcpy(m + 4, r1, 16u);
    memcpy(m + 8, r2, 16u);
}

// 0x141525330 (128B) - sound_get_device_name
extern "C" bool sub_141525330(int32_t idx, char* dst, int32_t cap) {
    if (g_soundCtx_14316F550 == nullptr) {
        return false;
    }
    const int32_t clamped = (idx < 0) ? 0 : idx;
    if (clamped == 0) {
        if (cap > 0) {
            const size_t n = static_cast<size_t>(cap - 1);
            strncpy(dst, g_soundDefaultName_14316F570, n);
            dst[n] = '\0';
        }
        return true;
    }
    sub_141C73E30(g_soundCtx_14316F550, static_cast<uint32_t>(clamped - 1), dst, static_cast<size_t>(cap), 0u);
    return true;
}

// 0x14159ee90 (128B) - sound_nspline_ensure_buffer
extern "C" void sub_14159EE90(SoundNSpline* self) {
    const uint64_t count = self->countB * self->countA;
    const uint64_t bytes = count << 4;
    if (self->capacity != 0u && self->capacity >= bytes) {
        return;
    }
    self->capacity = 0u;
    static const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Tempest\\NSpline.cpp";
    uint32_t hash = 0x811c9dc5u;
    for (const char* p = kFile; *p != '\0'; ++p) {
        hash = (hash ^ static_cast<uint8_t>(*p)) * 0x1000193u;
    }
    self->buffer = sub_14020B0A0(bytes, 3u, kFile, hash, 0x24u, 0u);
}
