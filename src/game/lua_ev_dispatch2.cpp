namespace wow {
struct EvNode { unsigned long long id; unsigned long long pad; };
struct EvListener { unsigned int pad0; unsigned int flag; void* frame; };
struct EvVec {
    EvNode* data;
    unsigned long long count;
    template <unsigned long long Hash> void dispatch_pfn(const void* arg);
};
struct EvLuaGuard { unsigned char buf[0x190]; EvLuaGuard(EvVec* v); ~EvLuaGuard(); };
struct EvScope { unsigned char buf[0x20]; EvScope(unsigned long long hash, unsigned long long id); ~EvScope(); };

extern bool ev_should_fire_v(EvVec* vec, EvNode* it);
extern void* ev_get_lua_state();
extern void ev_get_listeners(unsigned long long id, EvListener* out, int tag);
extern int ev_push_void(void* L, unsigned long long hash, unsigned int flag, unsigned long long id);
extern int lua_push_custom(void* L, const void* arg);
extern void ev_pcall_wrap(void* L, int nargs, int nret);
extern void ev_set_frame(void* L, void* frame);
extern void ev_lua_hook(void* L);

struct EvLuaCtx {
    void* cur_frame;
    int depth;
    int locked;
    unsigned char pad[0x18];
    void* top_frame;
    int hook;
};
extern EvLuaCtx ev_ctx;

struct EvFrameScope {
    void* saved;
    void* L;
    __forceinline EvFrameScope(void* l, const EvListener* p) : saved(ev_ctx.cur_frame), L(l) {
        if (++ev_ctx.depth && !ev_ctx.locked) {
            void* frame = p->frame;
            ev_set_frame(L, frame);
            void* f2 = p->frame;
            ev_ctx.cur_frame = f2;
            if (f2 && !ev_ctx.top_frame) {
                ev_ctx.top_frame = f2;
                if (ev_ctx.hook) ev_lua_hook(L);
            }
        }
    }
    __forceinline ~EvFrameScope() {
        if (ev_ctx.depth && !ev_ctx.locked) {
            ev_set_frame(L, saved);
            ev_ctx.cur_frame = saved;
            if (saved && !ev_ctx.top_frame) {
                ev_ctx.top_frame = saved;
                if (ev_ctx.hook) ev_lua_hook(L);
            }
        }
        if (--ev_ctx.depth <= 0) {
            ev_ctx.depth = 0;
            ev_ctx.top_frame = nullptr;
        }
    }
};

static __forceinline EvListener* ev_skip(EvListener* p, EvListener* end) {
    while (p != end && !p->flag) ++p;
    return p;
}

template <unsigned long long Hash>
void EvVec::dispatch_pfn(const void* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire_v(this, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(Hash, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_void(L, Hash, p->flag, it->id);
                    int nargs = lua_push_custom(L, arg);
                    ev_pcall_wrap(L, nargs, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}

template void EvVec::dispatch_pfn<0x0306bf2336507033ull>(const void*);
template void EvVec::dispatch_pfn<0x03b9147db9dac681ull>(const void*);
template void EvVec::dispatch_pfn<0x0445e1f43bcb9b0full>(const void*);
template void EvVec::dispatch_pfn<0x07320a8d23f5b140ull>(const void*);
template void EvVec::dispatch_pfn<0x0b31fdf4c859cf7cull>(const void*);
template void EvVec::dispatch_pfn<0x1a22ec541861f50cull>(const void*);
template void EvVec::dispatch_pfn<0x1e3feca152c81e75ull>(const void*);
template void EvVec::dispatch_pfn<0x1ea5d7cad93d13e9ull>(const void*);
template void EvVec::dispatch_pfn<0x1f5f853f90187553ull>(const void*);
template void EvVec::dispatch_pfn<0x288f67e68bfa3fe9ull>(const void*);
template void EvVec::dispatch_pfn<0x295a945c7ac3aacdull>(const void*);
template void EvVec::dispatch_pfn<0x2ecea8cecd0386adull>(const void*);
template void EvVec::dispatch_pfn<0x2f7cbf35048eae62ull>(const void*);
template void EvVec::dispatch_pfn<0x33726dbb4bdb3bd0ull>(const void*);
template void EvVec::dispatch_pfn<0x3825f2814ec4e99aull>(const void*);
template void EvVec::dispatch_pfn<0x3926620f2b9b5ccaull>(const void*);
template void EvVec::dispatch_pfn<0x3e6d1cf65e36e179ull>(const void*);
template void EvVec::dispatch_pfn<0x481427ba21b59001ull>(const void*);
template void EvVec::dispatch_pfn<0x483e5d9dfbb2702dull>(const void*);
template void EvVec::dispatch_pfn<0x4891e587e5612f3bull>(const void*);
template void EvVec::dispatch_pfn<0x4911c5c2d7782a78ull>(const void*);
template void EvVec::dispatch_pfn<0x49de9e3b6467eaf1ull>(const void*);
template void EvVec::dispatch_pfn<0x4b2fe7a991b07d63ull>(const void*);
template void EvVec::dispatch_pfn<0x4bd5f3e42e033827ull>(const void*);
template void EvVec::dispatch_pfn<0x4cb2714a40ca5a8cull>(const void*);
template void EvVec::dispatch_pfn<0x4ecb568a021fe7e1ull>(const void*);
template void EvVec::dispatch_pfn<0x527469552dcc9993ull>(const void*);
template void EvVec::dispatch_pfn<0x5330feba3c07b069ull>(const void*);
template void EvVec::dispatch_pfn<0x545ccf098d0be19bull>(const void*);
template void EvVec::dispatch_pfn<0x5685dbad5e89c3faull>(const void*);
template void EvVec::dispatch_pfn<0x56d781e086eff111ull>(const void*);
template void EvVec::dispatch_pfn<0x56d8ab88f371d8adull>(const void*);
template void EvVec::dispatch_pfn<0x57a18ff31fe9d1d4ull>(const void*);
template void EvVec::dispatch_pfn<0x6b5e18451c6e3902ull>(const void*);
template void EvVec::dispatch_pfn<0x733fbc607a3bf09cull>(const void*);
template void EvVec::dispatch_pfn<0x739c2bcf6ffa7609ull>(const void*);
template void EvVec::dispatch_pfn<0x7658a651170ab1faull>(const void*);
template void EvVec::dispatch_pfn<0x7d22cc59ce3c2140ull>(const void*);
template void EvVec::dispatch_pfn<0x809e4756d91ae435ull>(const void*);
template void EvVec::dispatch_pfn<0x85d266b9b196532full>(const void*);
template void EvVec::dispatch_pfn<0x866439c1412a442full>(const void*);
template void EvVec::dispatch_pfn<0x8c146a05db52973bull>(const void*);
template void EvVec::dispatch_pfn<0x8e914136927b8945ull>(const void*);
template void EvVec::dispatch_pfn<0x9a651299e656fe7full>(const void*);
template void EvVec::dispatch_pfn<0xa5ef331eaebcf1a6ull>(const void*);
template void EvVec::dispatch_pfn<0xa6312d4e295af918ull>(const void*);
template void EvVec::dispatch_pfn<0xa8e5e3640593594full>(const void*);
template void EvVec::dispatch_pfn<0xa9f071cd288fe9c5ull>(const void*);
template void EvVec::dispatch_pfn<0xb07c63c020274080ull>(const void*);
template void EvVec::dispatch_pfn<0xb274463f191c7582ull>(const void*);
template void EvVec::dispatch_pfn<0xb5f0d2147e8036a9ull>(const void*);
template void EvVec::dispatch_pfn<0xb844967290e8270bull>(const void*);
template void EvVec::dispatch_pfn<0xb89403faa9146757ull>(const void*);
template void EvVec::dispatch_pfn<0xb8e0492f395c19b4ull>(const void*);
template void EvVec::dispatch_pfn<0xba546966515406d1ull>(const void*);
template void EvVec::dispatch_pfn<0xbc3bcecfb81fe9b9ull>(const void*);
template void EvVec::dispatch_pfn<0xbd910791d569b80cull>(const void*);
template void EvVec::dispatch_pfn<0xc087be18b98e8c04ull>(const void*);
template void EvVec::dispatch_pfn<0xc142b2a50ce0e8d7ull>(const void*);
template void EvVec::dispatch_pfn<0xc35e9bdec0709dc5ull>(const void*);
template void EvVec::dispatch_pfn<0xc3f57e476f838407ull>(const void*);
template void EvVec::dispatch_pfn<0xc98a479a6f067233ull>(const void*);
template void EvVec::dispatch_pfn<0xcbe46e9852b95773ull>(const void*);
template void EvVec::dispatch_pfn<0xce71c27455ddd2aeull>(const void*);
template void EvVec::dispatch_pfn<0xcf1931f720210254ull>(const void*);
template void EvVec::dispatch_pfn<0xd23271716ebbc520ull>(const void*);
template void EvVec::dispatch_pfn<0xd2f43550056be354ull>(const void*);
template void EvVec::dispatch_pfn<0xd9f17a0e075d1fabull>(const void*);
template void EvVec::dispatch_pfn<0xde969715e622c3deull>(const void*);
template void EvVec::dispatch_pfn<0xe7a6027f593632ecull>(const void*);
template void EvVec::dispatch_pfn<0xf260db5d9310b1c7ull>(const void*);
template void EvVec::dispatch_pfn<0xf2872c5c4e853e9aull>(const void*);
template void EvVec::dispatch_pfn<0xf2f2ab74748c9ed3ull>(const void*);
template void EvVec::dispatch_pfn<0xf2fdd26a939f1304ull>(const void*);
template void EvVec::dispatch_pfn<0xfac5b3b609b6eda8ull>(const void*);
template void EvVec::dispatch_pfn<0xfef91b6e18d9625cull>(const void*);
template void EvVec::dispatch_pfn<0xffc4b772b1dccbc2ull>(const void*);
} // namespace wow
