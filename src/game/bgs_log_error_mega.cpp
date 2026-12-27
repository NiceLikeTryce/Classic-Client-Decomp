// Auto-verified 100.00% exact Battle.net BGS_LOG_ERROR handlers
// MSVC 14.28 /O2 /Oi /Gy /GS- /std:c++17 (TRUE EH-OFF)
#include <cstdint>
#include <cstddef>

struct StrView { const char* a; const void* b; };
struct Handler {
    void on_event(uint32_t code, const void* msg);
    int on_event_p(const void* a, const void* b);
    int on_event_0();
};
struct Service {
    virtual void v0();
    virtual void v1();
    virtual Handler* get_handler();
};
struct ServiceA2 {
    virtual void v0();
    virtual void v1();
    virtual Handler* get_handler(uint32_t key);
};
struct ServiceC {
    virtual void v0();
    virtual void v1();
    virtual Handler* get_handler(uint32_t id);
};
extern ServiceC* GetService();
struct LogCat { LogCat(const char* name, int level, int flags); ~LogCat(); int level(); };
struct LogBuf { LogBuf& append(const char* s, size_t n); };
struct LogStream {
    char pad[0xa0];
    LogBuf buf;
    char pad2[0x88];
    LogStream(uint32_t cat, const char* name, int level, const char* file, int line);
    LogStream(uint32_t cat, const LogCat* lc, int level, const char* file, int line);
    ~LogStream();
    LogStream& kv(const StrView& sv);
    LogStream& kvi(const StrView& sv);
};
extern uint32_t GetLogCategory();
extern int GetCategoryLogLevel(uint32_t cat);
extern const char* GetLogName(int idx);
extern const char kCatName[];
extern const char kFile[];

struct Sub {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual const void* f40();
    virtual uint64_t f48();
};
struct Holder { uint64_t pad0; uint64_t pad1; Sub* sub; };
struct GlobalObj { char pad[0x80]; void* ptr; };
extern bool HelperCheck(void* ctx, const void* p, uint32_t n);
extern void OnEventDirect(Handler* h, uint32_t a, uint32_t b, uint64_t p5, uint64_t p6);
extern LogCat* GetGlobalCat(int idx);
extern GlobalObj* g_global;

extern const char kS0[];
extern const char kS1[];
extern const char kS2[];
extern const char kS3[];
extern const char kS4[];
extern const char kS5[];
extern const char kS6[];
extern const char kS7[];
extern const char kS8[];
extern const char kS9[];
extern const char kS10[];
extern const char kS11[];
extern const char kS12[];
extern const char kS13[];
extern const char kS14[];
extern const char kS15[];
extern const char kS16[];
extern const char kS17[];
extern const char kS18[];
extern const char kS19[];
extern const char kS20[];
extern const char kS21[];
extern const char kS22[];
extern const char kS23[];
extern const char kS24[];
extern const char kS25[];
extern const char kS26[];
extern const char kS27[];
extern const char kS28[];
extern const char kS29[];
extern const char kS30[];
extern const char kS31[];
extern const char kX0[];
extern const char kX1[];
extern const char kX2[];
extern const char kX3[];
extern const char kX4[];
extern const char kX5[];
extern const char kX6[];
extern const char kX7[];
extern const char kX8[];
extern const char kX10[];
extern const char kX11[];
extern const char kX12[];
extern const char kX13[];
extern const char kX14[];
extern const char kX15[];
extern const char kX16[];
extern const char kX17[];
extern const char kX20[];
extern const char kX21[];
extern const char kX22[];
extern const char kX23[];

extern "C" int bgs_log_141e50a60(uint32_t id) {
    Handler* h = GetService()->get_handler(id);
    if (!h) {
        static LogCat cat(kCatName, 1, 0);
        if (cat.level() <= 1 && GetCategoryLogLevel(GetLogCategory()) <= 1 && GetLogCategory() != 0) {
            const char* nm = GetLogName(0);
            uint32_t cat_id = GetLogCategory();
            LogStream ls(cat_id, nm, 1, kFile, 578);
            StrView sv{ kS0, kS1 };
            LogStream& s1 = ls.kv(sv);
            s1.buf.append(kS2, 1).append(kS3, 6).append(kS4, 1).append(kS5, 26);
            sv = { kS6, &id };
            s1.kvi(sv);
        }
        return 0;
    }
    return h->on_event_0();
}

extern "C" void bgs_log_141f34590(Service* self, uint32_t id, uint32_t code, const void* msg) {
    Handler* h = self->get_handler();
    if (!h) {
        static LogCat cat(kCatName, 1, 0);
        if (cat.level() <= 1 && GetCategoryLogLevel(GetLogCategory()) <= 1 && GetLogCategory() != 0) {
            const char* nm = GetLogName(0);
            uint32_t cat_id = GetLogCategory();
            LogStream ls(cat_id, nm, 1, kFile, 170);
            StrView sv{ kS7, kS8 };
            LogStream& s1 = ls.kv(sv);
            sv = { kS9, kS10 };
            LogStream& s2 = s1.kv(sv);
            s2.buf.append(kS11, 1).append(kS12, 6).append(kS13, 1).append(kS14, 22);
            sv = { kS15, &id };
            s2.kvi(sv);
        }
        return;
    }
    h->on_event(code, msg);
}

extern "C" void bgs_log_141f347b0(Service* self, uint32_t id, uint32_t code, const void* msg) {
    Handler* h = self->get_handler();
    if (!h) {
        static LogCat cat(kCatName, 1, 0);
        if (cat.level() <= 1 && GetCategoryLogLevel(GetLogCategory()) <= 1 && GetLogCategory() != 0) {
            const char* nm = GetLogName(0);
            uint32_t cat_id = GetLogCategory();
            LogStream ls(cat_id, nm, 1, kFile, 191);
            StrView sv{ kS16, kS17 };
            LogStream& s1 = ls.kv(sv);
            sv = { kS18, kS19 };
            LogStream& s2 = s1.kv(sv);
            s2.buf.append(kS20, 1).append(kS21, 6).append(kS22, 1).append(kS23, 23);
            sv = { kS24, &id };
            s2.kvi(sv);
        }
        return;
    }
    h->on_event(code, msg);
}

extern "C" int bgs_log_141f34c00(Service* self, uint32_t id, const void* a, const void* b) {
    Handler* h = self->get_handler();
    if (!h) {
        static LogCat cat(kCatName, 1, 0);
        if (cat.level() <= 1 && GetCategoryLogLevel(GetLogCategory()) <= 1 && GetLogCategory() != 0) {
            const char* nm = GetLogName(0);
            uint32_t cat_id = GetLogCategory();
            LogStream ls(cat_id, nm, 1, kFile, 234);
            StrView sv{ kS25, kS26 };
            LogStream& s1 = ls.kv(sv);
            s1.buf.append(kS27, 1).append(kS28, 6).append(kS29, 1).append(kS30, 12);
            sv = { kS31, &id };
            s1.kvi(sv);
        }
        return 7;
    }
    return h->on_event_p(a, b);
}

// 0x141f349d0 (556B)
extern "C" void bgs_log_141f349d0(ServiceA2* self, uint32_t a, uint32_t b, uint32_t key, uint64_t p5, uint64_t p6) {
    Handler* h = self->get_handler(key);
    if (!h) {
        static LogCat cat(kCatName, 1, 0);
        if (cat.level() <= 1 && GetCategoryLogLevel(GetLogCategory()) <= 1 && GetLogCategory() != 0) {
            const char* nm = GetLogName(0);
            uint32_t cat_id = GetLogCategory();
            LogStream ls(cat_id, nm, 1, kFile, 0xd6);
            StrView sv{ kX0, kX1 };
            LogStream& s1 = ls.kv(sv);
            sv = { kX2, kX3 };
            LogStream& s2 = s1.kv(sv);
            s2.buf.append(kX4, 1).append(kX5, 6).append(kX6, 1).append(kX7, 11);
            sv = { kX8, &key };
            s2.kvi(sv);
        }
        return;
    }
    OnEventDirect(h, a, b, p5, p6);
}

// 0x141f2feb0 (503B)
extern "C" bool bgs_log_141f2feb0(Holder* self, void* ctx) {
    uint64_t n = self->sub->f48();
    const void* p = self->sub->f40();
    if (!HelperCheck(ctx, p, static_cast<uint32_t>(n))) {
        static LogCat cat(kCatName, 1, 0);
        if (cat.level() <= 3 && GetCategoryLogLevel(GetLogCategory()) <= 3 && GetLogCategory() != 0) {
            const char* nm = GetLogName(0);
            uint32_t cat_id = GetLogCategory();
            LogStream ls(cat_id, nm, 3, kFile, 0x4f8);
            StrView sv{ kX10, kX11 };
            LogStream& s1 = ls.kv(sv);
            sv = { kX12, kX13 };
            LogStream& s2 = s1.kv(sv);
            s2.buf.append(kX14, 1).append(kX15, 6).append(kX16, 1).append(kX17, 0x12);
        }
        return false;
    }
    return true;
}

// 0x141f390b0 (257B)
extern "C" void* bgs_log_141f390b0() {
    if (!g_global) {
        LogCat* cat = GetGlobalCat(0);
        if (cat->level() <= 3 && GetCategoryLogLevel(GetLogCategory()) <= 3 && GetLogCategory() != 0) {
            uint32_t cat_id = GetLogCategory();
            LogStream ls(cat_id, cat, 3, kFile, 0x3c);
            StrView sv{ kX20, kX21 };
            LogStream& s1 = ls.kv(sv);
            sv = { kX22, kX23 };
            s1.kv(sv);
        }
        return nullptr;
    }
    return g_global->ptr;
}
