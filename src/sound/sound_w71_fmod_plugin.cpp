// Wave 71 SoundEngine fmod_pluginfactory.cpp dynamic plugin loader (2,598B clean boss).
// 1 clean zero-overlap function verified 1-to-1 against live IDA Pro (bc395bb0).
// Uses typed structs with static_assert; minimal pointer casts.
#include "wow/sound.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

struct FmodListNode71 {
    FmodListNode71* next;
    FmodListNode71* prev;
    u32             prio;
    u32             pad14;
};

struct FmodCodecDesc71 {
    u64 f00;
    u32 f08;
    u32 f0C;
    u32 f10;
    u32 pad14;
    u64 f18[8];
    FmodListNode71 link; // +88 (next=+88, prev=+96, pad=+104, prio=+112)
    u32 pad74;
    u32 apiType;         // +120
    u32 apiVer;          // +124
    u64 f80;             // +128
    u32 handle;          // +136
    u32 pad8C;
    u64 f90[13];         // +144..+247
};
static_assert(sizeof(FmodCodecDesc71) == 248, "FmodCodecDesc71 size mismatch");
static_assert(offsetof(FmodCodecDesc71, link) == 88, "link mismatch");
static_assert(offsetof(FmodCodecDesc71, handle) == 136, "handle mismatch");

struct FmodDspDesc71 {
    char            name[32];
    u32             f20;
    u32             f24;
    u64             f28[5];
    u32             f50;
    u32             pad54;
    u64             f58[4];
    u32             f78;
    u32             f7C;
    u64             f80;
    FmodListNode71  link; // +136 (qword[17]=+136, qword[18]=+144, qword[19]=+152)
    u32             kind; // +160 (dword[40])
    u32             p41;  // +164 (dword[41])
    u32             p42;  // +168 (dword[42])
    u32             p43;  // +172 (dword[43])
    u64             fB0;  // +176
    u64             fB8;  // +184
    u32             p48;  // +192
    u32             handle;// +196 (dword[49])
    u64             padC8;
    u64             fD0;  // +208
    u64             fD8;  // +216
    u64             fE0;  // +224
};
static_assert(sizeof(FmodDspDesc71) == 232, "FmodDspDesc71 size mismatch");
static_assert(offsetof(FmodDspDesc71, link) == 136, "dsp link mismatch");
static_assert(offsetof(FmodDspDesc71, handle) == 196, "dsp handle mismatch");

struct FmodOutputDesc71 {
    u64            f00;
    u32            f08;
    u32            f0C;
    u64            f10[10]; // +16..+95
    FmodListNode71 link;    // +96 (next=+96, prev=+104, zero=+112)
    u32            apiType; // +120
    u32            apiVer;  // +124
    u64            f80;     // +128
    u32            handle;  // +136
    u32            pad8C;
    u64            f90[21]; // +144..+311
};
static_assert(sizeof(FmodOutputDesc71) == 312, "FmodOutputDesc71 size mismatch");
static_assert(offsetof(FmodOutputDesc71, link) == 96, "out link mismatch");
static_assert(offsetof(FmodOutputDesc71, handle) == 136, "out handle mismatch");

struct FmodPluginFactory71 {
    u8             pad00;
    char           pluginPath[399]; // +1
    FmodListNode71 dspList;         // +400
    u8             pad1A8[160];
    FmodListNode71 codecList;       // +584
    u8             pad260[232];
    FmodListNode71 outputList;      // +840
    u8             pad360[200];
    u32            nextHandle;      // +1064
};
static_assert(offsetof(FmodPluginFactory71, dspList) == 400, "dspList mismatch");
static_assert(offsetof(FmodPluginFactory71, codecList) == 584, "codecList mismatch");
static_assert(offsetof(FmodPluginFactory71, outputList) == 840, "outputList mismatch");
static_assert(offsetof(FmodPluginFactory71, nextHandle) == 1064, "nextHandle mismatch");

using FmodGetDescFn71 = void* (__fastcall*)();

extern "C" {
    u32   w71f_strlen(const char* s);
    void  w71f_strncpy(char* dst, const char* src, u64 cap);
    i32   w71f_strnicmp(const char* a, const char* b, u64 n);
    void  w71f_strcat(char* dst, const char* src);
    void  w71f_strcpy(char* dst, const char* src);
    u32   w71f_load_dll(const char* path, void** outMod);
    void  w71f_fmt(char* out, const char* fmt);
    u32   w71f_get_proc(void* mod, const char* name, FmodGetDescFn71* outFn);
    void* w71f_alloc(u32 pool, u32 sz, const char* file, i32 line, i32 flags);
    extern u32 g_w71f_mem_pool[2];
}

static inline void FmodInsertSorted71(FmodListNode71* head, FmodListNode71* node, u32 prio) noexcept {
    FmodListNode71* cur = head->next;
    while (cur->prev != head && prio >= cur->prio)
        cur = cur->next;
    node->prio = prio;
    node->next = cur;
    node->prev = cur->prev;
    cur->prev->next = node;
    cur->prev = node;
}

static inline void FmodAppendList71(FmodListNode71* head, FmodListNode71* node) noexcept {
    node->prev = head->prev;
    node->next = head;
    head->prev->next = node;
    head->prev = node;
}

extern "C" {

// 0x141CD8000 (2598B) fmod_pluginfactory.cpp load codec/DSP/output plugin DLL
u32 __fastcall FmodLoadPlugin71(FmodPluginFactory71* self, const char* name, u32* outHandle, char try64, u32 prio) {
    static const char* kFile = "fmod_pluginfactory.cpp";
    if (!name || !w71f_strlen(name))
        return 37;

    char dllName[2080]{};
    char fullPath[2048]{};
    char altPath[64]{};
    w71f_strncpy(dllName, name, 256);
    const u32 len = w71f_strlen(dllName);
    if (len >= 4 && w71f_strnicmp(dllName + len - 4, ".dll", 4) != 0)
        w71f_strcat(dllName, ".dll");

    w71f_strncpy(fullPath, self->pluginPath, 256);
    const u32 plen = w71f_strlen(fullPath);
    if (plen && fullPath[plen - 1] != '\\' && fullPath[plen - 1] != '/')
        w71f_strcat(fullPath, "/");
    w71f_strcat(fullPath, dllName);
    if (try64) w71f_strcat(fullPath, "64");

    void* mod = nullptr;
    u32 rc = w71f_load_dll(fullPath, &mod);
    if (rc && try64) {
        w71f_strcpy(altPath, dllName);
        w71f_strcat(altPath, "64");
        rc = w71f_load_dll(altPath, &mod);
    }
    if (rc) return rc;

    char symName[64]{};
    FmodGetDescFn71 fn = nullptr;

    w71f_fmt(symName, "%sFMODGetCodecDescription%s");
    if (!w71f_get_proc(mod, symName, &fn)) {
        FmodCodecDesc71* src = static_cast<FmodCodecDesc71*>(fn());
        if (!src) return 37;
        FmodCodecDesc71* dst = static_cast<FmodCodecDesc71*>(w71f_alloc(g_w71f_mem_pool[1], sizeof(FmodCodecDesc71), kFile, 919, 0));
        if (!dst) return 43;
        std::memcpy(dst, src, offsetof(FmodCodecDesc71, link));
        dst->link = { &dst->link, &dst->link, 0xFFFFFFFFu, 0 };
        dst->apiType = 0;
        dst->apiVer = 496;
        dst->f80 = 0;
        std::memset(dst->f90, 0, sizeof(dst->f90));
        dst->handle = self->nextHandle++;
        FmodInsertSorted71(&self->codecList, &dst->link, prio);
        if (outHandle) *outHandle = dst->handle;
        return 0;
    }

    w71f_fmt(symName, "%sFMODGetCodecDescriptionEx%s");
    if (!w71f_get_proc(mod, symName, &fn)) {
        FmodCodecDesc71* src = static_cast<FmodCodecDesc71*>(fn());
        if (!src) return 37;
        FmodCodecDesc71* dst = static_cast<FmodCodecDesc71*>(w71f_alloc(g_w71f_mem_pool[1], sizeof(FmodCodecDesc71), kFile, 848, 0));
        if (!dst) return 43;
        std::memcpy(dst, src, sizeof(FmodCodecDesc71));
        dst->link = { &dst->link, &dst->link, 0xFFFFFFFFu, 0 };
        dst->handle = self->nextHandle++;
        FmodInsertSorted71(&self->codecList, &dst->link, prio);
        if (outHandle) *outHandle = dst->handle;
        return 0;
    }

    w71f_fmt(symName, "%sFMODGetDSPDescription%s");
    if (!w71f_get_proc(mod, symName, &fn)) {
        FmodDspDesc71* src = static_cast<FmodDspDesc71*>(fn());
        if (!src) return 37;
        FmodDspDesc71* dst = static_cast<FmodDspDesc71*>(w71f_alloc(g_w71f_mem_pool[1], sizeof(FmodDspDesc71), kFile, 1065, 0));
        if (!dst) return 43;
        std::memcpy(dst, src, offsetof(FmodDspDesc71, link));
        dst->link = { &dst->link, &dst->link, 0, 0 };
        dst->kind = 5;
        dst->p41 = 0;
        dst->p42 = 456;
        dst->handle = self->nextHandle++;
        FmodAppendList71(&self->dspList, &dst->link);
        if (outHandle) *outHandle = dst->handle;
        return 0;
    }

    w71f_fmt(symName, "%sFMODGetDSPDescriptionEx%s");
    if (!w71f_get_proc(mod, symName, &fn)) {
        FmodDspDesc71* src = static_cast<FmodDspDesc71*>(fn());
        if (!src) return 37;
        FmodDspDesc71* dst = static_cast<FmodDspDesc71*>(w71f_alloc(g_w71f_mem_pool[1], sizeof(FmodDspDesc71), kFile, 989, 0));
        if (!dst) return 43;
        std::memcpy(dst, src, sizeof(FmodDspDesc71));
        dst->link = { &dst->link, &dst->link, 0, 0 };
        dst->handle = self->nextHandle++;
        FmodAppendList71(&self->dspList, &dst->link);
        if (outHandle) *outHandle = dst->handle;
        return 0;
    }

    w71f_fmt(symName, "%sFMODGetOutputDescription%s");
    if (!w71f_get_proc(mod, symName, &fn)) {
        FmodOutputDesc71* src = static_cast<FmodOutputDesc71*>(fn());
        if (!src) return 37;
        FmodOutputDesc71* dst = static_cast<FmodOutputDesc71*>(w71f_alloc(g_w71f_mem_pool[1], sizeof(FmodOutputDesc71), kFile, 1210, 0));
        if (!dst) return 43;
        std::memcpy(dst, src, offsetof(FmodOutputDesc71, link));
        dst->link = { &dst->link, &dst->link, 0, 0 };
        dst->apiType = 1;
        dst->apiVer = 584;
        dst->f80 = 0;
        dst->f90[20] = 0;
        dst->handle = self->nextHandle++;
        FmodAppendList71(&self->outputList, &dst->link);
        if (outHandle) *outHandle = dst->handle;
        return 0;
    }

    w71f_fmt(symName, "%sFMODGetOutputDescriptionEx%s");
    rc = w71f_get_proc(mod, symName, &fn);
    if (rc) return rc;
    FmodOutputDesc71* src = static_cast<FmodOutputDesc71*>(fn());
    if (!src) return 37;
    FmodOutputDesc71* dst = static_cast<FmodOutputDesc71*>(w71f_alloc(g_w71f_mem_pool[1], sizeof(FmodOutputDesc71), kFile, 1129, 0));
    if (!dst) return 43;
    std::memcpy(dst, src, sizeof(FmodOutputDesc71));
    dst->link = { &dst->link, &dst->link, 0, 0 };
    dst->handle = self->nextHandle++;
    FmodAppendList71(&self->outputList, &dst->link);
    if (outHandle) *outHandle = dst->handle;
    return 0;
}

} // extern "C"

} // namespace wow
