#include "wow/core.h"

#include <cstdint>
#include <cstring>

namespace {

using i32 = int32_t;
using i64 = int64_t;
using u8 = uint8_t;
using u32 = uint32_t;
using u64 = uint64_t;

struct CoreHashSlot {
    u64 key;
    u64 val;
};

struct CoreHashMap {
    u64 bucketCount;
    CoreHashSlot* slots;
    u64 size;
    u64 pad18;
    float maxLoad;
};

struct CoreHashIter {
    CoreHashMap* map;
    CoreHashSlot* slot;
    CoreHashSlot* end;
    u8 inserted;
};

struct CoreWowGuid {
    u64 lo;
    u64 hi;
};

struct CoreFileWrap {
    u8 pad0[0x30];
    u32 seekFlag;
    u32 pad34;
    void* handle;
    u8 pad40[0x10];
    i64 buffered;
};

struct CoreU32Array {
    u8 pad0[8];
    u32 cap;
    u32 count;
    u32 alignStep;
    u32 pad14;
    u32* data;
};

struct CoreTripleSso {
    u64 cbSlot;
    u8 pad8[0x28];
    u8 ssoA[0x28];
    u8 pad58[0x30];
    u8 ssoB[0x28];
    u8 padB0[0x30];
    u8 ssoC[0x28];
};

struct CoreShutdownCfg {
    u8 pad0[0x4C];
    u32 mode;
    u8 pad50[0x18];
    u64 paramA;
    u32 paramB;
    u8 pad74[0x208];
    u8 byteA;
    u8 byteB;
    u8 pad27E[0x133];
    u8 enabled;
};

extern "C" {
void core_hash_rehash(CoreHashMap* map, u32 zero);

char* core_guid_fmt_prefix(char* dst, const CoreWowGuid* g, char* end);
char* core_guid_fmt_mid_a(char* dst, u32 val);
char* core_guid_fmt_mid_b(char* dst, u32 val);
char* core_guid_fmt_tail_a(char* dst, const CoreWowGuid* g, char* end);
char* core_guid_fmt_tail_b(char* dst, const CoreWowGuid* g, char* end);

u32 core_win32_seek(void* h, i32 dist, void* high, u32 method);
i32 core_win32_write(void* h, const void* buf, u32 len, u32* written, void* ov);
void core_file_set_err(u32 code);

void core_arr_grow(CoreU32Array* arr, u32 newCap);
void core_free_raw(void* ptr, const char* file, i32 line, u32 flags);
void core_delete_sized(void* ptr, u64 size);

CoreShutdownCfg* core_get_shutdown_cfg();
void core_shut_a1();
void core_shut_a2();
void core_shut_a3();
void core_shut_a4();
void core_shut_a5();
void core_shut_a6(u8 a, u8 b, u64* paramA);
void core_shut_a7();
void core_shut_a8();
void core_shut_a9();
void core_shut_a10(u32 zero);
extern u8 g_core_shut_done_a;
extern u64 g_core_shut_p1;
extern u32 g_core_shut_p2;
extern u32 g_core_shut_p3;
extern u8 g_core_shut_flag;
extern u32 g_core_shut_state;
extern u32 g_core_shut_extra;

void core_shut_b1();
void core_shut_b2(u32 val);
void* core_shut_b3();
void* core_shut_b4(void* mgr, u32 id, u32 zero, u32* scratch);
bool core_shut_b5(void* obj);
uint16_t core_shut_b6(void* obj);
void core_shut_b7(u32 zero);
void core_shut_b8();
void core_shut_b9();
void core_shut_b10(u32 val);
void core_shut_b11();
void core_shut_b12();
void core_shut_b13();
void core_shut_b14();
void core_shut_b15();
void core_shut_b16();
void core_shut_b17();
void core_shut_b18();
void core_shut_b19();
void core_shut_b20();
void core_shut_b21();
extern void* g_core_shut_mgr;
extern u8 g_core_shut_b_flag;
extern u32 g_core_shut_b_val;
extern u32 g_core_shut_b_mode;
}

static u64 core_fmix64(u64 k) {
    k ^= k >> 33;
    k *= 0xFF51AFD7ED558CCDull;
    k ^= k >> 33;
    k *= 0xC4CEB9FE1A85EC53ull;
    k ^= k >> 33;
    return k;
}

static void core_write_guid_mid(char*& cur, char* end, u32 val, char* (*fmtFn)(char*, u32)) {
    char scratch[0x20];
    u64 rem = static_cast<u64>(end - cur);
    if (rem >= sizeof(scratch)) {
        cur = fmtFn(cur, val);
    } else {
        char* fin = fmtFn(scratch, val);
        u64 n = static_cast<u64>(fin - scratch);
        if (n < rem) rem = n;
        std::memcpy(cur, scratch, rem);
        cur += rem;
    }
}

// 0x1402A2D90 (real 0x1402A3990, 400B)
CoreHashIter* core_hashmap_insert(CoreHashMap* map, CoreHashIter* out, const u64* keyPtr, const u64* valPtr) {
    u64 key = *keyPtr;
    u64 val = *valPtr;
    float load = static_cast<float>(map->size + 1) / static_cast<float>(map->bucketCount);
    if (load > map->maxLoad) {
        core_hash_rehash(map, 0);
    }

    u64 mask = map->bucketCount - 1;
    u64 idx = core_fmix64(key) & mask;
    u64 step = 0;
    CoreHashSlot* tomb = nullptr;
    for (;;) {
        CoreHashSlot* s = &map->slots[idx];
        if (s->key == 0) {
            if (tomb != nullptr) {
                s = tomb;
            }
            ++map->size;
            s->key = key;
            s->val = val;
            out->map = map;
            out->slot = s;
            out->end = map->slots + map->bucketCount;
            out->inserted = 1;
            return out;
        }
        if (s->key == ~0ull) {
            if (tomb == nullptr) {
                tomb = s;
            }
        } else if (s->key == key) {
            out->map = map;
            out->slot = s;
            out->end = map->slots + map->bucketCount;
            out->inserted = 0;
            return out;
        }
        ++step;
        idx = (idx + step) & mask;
    }
}

// 0x1402AF130 (real 0x1402AFD30, 211B)
i32 core_guid_fmt_variant_a(const CoreWowGuid* guid, char* dst, u32 cap) {
    char* end = dst + cap;
    char* cur = core_guid_fmt_prefix(dst, guid, end);
    *cur++ = '-';
    core_write_guid_mid(cur, end, static_cast<u32>((guid->hi >> 18) & 0xFFFFFFu), core_guid_fmt_mid_a);
    *cur++ = '-';
    cur = core_guid_fmt_tail_a(cur, guid, end);
    *cur = '\0';
    return static_cast<i32>(cur - dst);
}

// 0x1402AF460 (real 0x1402B0060, 211B)
i32 core_guid_fmt_variant_b(const CoreWowGuid* guid, char* dst, u32 cap) {
    char* end = dst + cap;
    char* cur = core_guid_fmt_prefix(dst, guid, end);
    *cur++ = '-';
    core_write_guid_mid(cur, end, static_cast<u32>((guid->hi >> 33) & 0x1FFu), core_guid_fmt_mid_b);
    *cur++ = '-';
    cur = core_guid_fmt_tail_b(cur, guid, end);
    *cur = '\0';
    return static_cast<i32>(cur - dst);
}

// 0x14030F760 (real 0x140310360, 211B)
u32 core_file_write_blocks(CoreFileWrap* f, const void* buf, u64 elemSize, u64 count) {
    u64 total = elemSize * count;
    if (f == nullptr || f->handle == reinterpret_cast<void*>(-1) || total == 0 || elemSize == 0) {
        return 0;
    }
    if (f->buffered != 0) {
        core_win32_seek(f->handle, -static_cast<i32>(f->buffered), nullptr, 1);
        f->buffered = 0;
    }
    if (f->seekFlag != 0) {
        if (core_win32_seek(f->handle, 0, nullptr, 2) == ~0u) {
            core_file_set_err(2);
            return 0;
        }
    }
    u32 written = 0;
    if (core_win32_write(f->handle, buf, static_cast<u32>(total), &written, nullptr) == 0) {
        core_file_set_err(2);
        return 0;
    }
    return static_cast<u32>(written / elemSize);
}

// 0x14022CA80 (real 0x14022D680, 210B)
void core_shutdown_phase_a() {
    CoreShutdownCfg* cfg = core_get_shutdown_cfg();
    g_core_shut_p1 = cfg->paramA;
    g_core_shut_p2 = cfg->paramB;
    g_core_shut_p3 = cfg->mode;
    if (g_core_shut_done_a == 0) {
        core_shut_a1();
        core_shut_a2();
        core_shut_a3();
        core_shut_a4();
        core_shut_a5();
        g_core_shut_done_a = 1;
    }
    g_core_shut_flag = (cfg->enabled != 0) ? 1 : 0;
    if (cfg->enabled != 0) {
        core_shut_a6(cfg->byteB, cfg->byteA, &g_core_shut_p1);
    }
    g_core_shut_extra = g_core_shut_extra;
    core_shut_a7();
    core_shut_a8();
    core_shut_a9();
    core_shut_a10(0);
    g_core_shut_state = 3;
}

// 0x1411EA910 (real 0x1411EB510, 210B)
u32 core_u32_array_append(CoreU32Array* arr, u32 addCount, const u32* values) {
    u32 needed = arr->count + addCount;
    if (needed > arr->cap) {
        u32 step = arr->alignStep;
        if (step == 0) {
            if (needed < 0x40) {
                step = needed;
                while ((step & (step - 1)) != 0) {
                    step &= step - 1;
                }
                if (step < 1) step = 1;
            } else {
                step = 0x40;
                arr->alignStep = 0x40;
            }
        }
        u32 rem = needed % step;
        if (rem != 0) {
            needed += step - rem;
        }
        core_arr_grow(arr, needed);
    }
    u32 start = arr->count;
    for (u32 i = 0; i < addCount; ++i) {
        arr->data[start + i] = values[i];
    }
    arr->count = start + addCount;
    return start;
}

// 0x140239C30 (real 0x14023A830, 209B)
CoreTripleSso* core_triple_sso_dtor(CoreTripleSso* obj, u32 deleteFlags) {
    auto freeBuf = [](u8* sso) {
        if (*reinterpret_cast<const i64*>(sso + 0x10) >= 0) {
            core_free_raw(*reinterpret_cast<void**>(sso), nullptr, -6, 0);
        }
    };
    freeBuf(obj->ssoC);
    freeBuf(obj->ssoB);
    freeBuf(obj->ssoA);
    void* cb = ((obj->cbSlot & 1u) != 0) ? reinterpret_cast<void*>(obj->cbSlot & ~1ull) : &obj->cbSlot;
    if (cb != nullptr) {
        auto** vtbl = *reinterpret_cast<void***>(cb);
        reinterpret_cast<void (*)(void*, u32)>(vtbl[0])(cb, 0);
        if ((obj->cbSlot & 1u) != 0) {
            core_free_raw(cb, nullptr, -6, 0);
        }
        obj->cbSlot = 1;
    }
    if ((deleteFlags & 1u) != 0) {
        core_delete_sized(obj, 0x138);
    }
    return obj;
}

// 0x14022CB60 (real 0x14022D760, 208B)
void core_shutdown_phase_b() {
    core_shut_b1();
    core_shut_b2(~0u);
    auto* ctx = static_cast<u8*>(core_shut_b3());
    u32 id = *reinterpret_cast<const u32*>(ctx + 0x114);
    u32 scratch = 0;
    void* obj = core_shut_b4(g_core_shut_mgr, id, 0, &scratch);
    if (obj != nullptr) {
        g_core_shut_b_flag = core_shut_b5(obj) ? 1 : 0;
        g_core_shut_b_val = core_shut_b6(obj);
    }
    core_shut_b7(0);
    core_shut_b8();
    core_shut_b9();
    core_shut_b10(g_core_shut_b_mode);
    core_shut_b11();
    core_shut_b12();
    core_shut_b13();
    core_shut_b14();
    core_shut_b15();
    core_shut_b16();
    core_shut_b17();
    core_shut_b18();
    core_shut_b19();
    core_shut_b20();
    core_shut_b21();
    g_core_shut_state = 4;
}

} // namespace
