// Tier 1 bnet module: Battle.net BGS client notification dispatcher thunks.
// Uses include/wow/bnet.h and include/wow/stub.h (exact 1-to-1 ABI, zero pseudocode).
#include "wow/bnet.h"
#include "wow/stub.h"
#include <cstdint>
#include <intrin.h>

namespace wow {

extern "C" void bgs_notify_free(void* p);
extern "C" uint64_t bgs_notify_encode_arg(void* buf, const void* arg);

struct BgsNotifyRefBlock {
    virtual void v0();
    virtual void v1();
    virtual void destroy();
    virtual void delete_this();
    long uses;
    long weaks;

    __forceinline void dec_weak() noexcept {
        if (_InterlockedExchangeAdd(&weaks, -1) == 1) {
            delete_this();
        }
    }
};

struct BgsNotifyWeakPtr {
    void* ptr;
    BgsNotifyRefBlock* ctrl;

    __forceinline void reset() noexcept {
        if (ctrl) {
            ctrl->dec_weak();
        }
    }
};

struct BgsNotifyFallback {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4(u8 code);
    virtual void v5();
    virtual void v6(u8 code, uint64_t zero, uint64_t arg);
    virtual void v7(u8 code, u32 val);
    virtual void v8(u8 code, u32 val);
    virtual void v9(u8 code, u32 val);
    virtual void v10(u8 code, u32 val);
    virtual void v11(u32 val);
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23(u8 val);
    virtual void v24(u8 val);
    virtual void v25();
    virtual void v26();
    virtual void v27(u32 val);
    virtual void v28(u32 val);
};

struct BgsNotifyBufTail {
    uint64_t cap;
    uint64_t extra;
};

struct BgsNotifyBuf {
    u8* data;
    uint64_t size;
    BgsNotifyBufTail tail;

    BgsNotifyBuf() noexcept : data(nullptr), size(0), tail{} {}
    ~BgsNotifyBuf() noexcept { bgs_notify_free(data); }
};

struct BgsNotifyCtx {
    u8 pad00[0x18];
    BgsNotifyWeakPtr out;
    u8 pad28[0x50];

    void init(void* client, BgsNotifyBuf* buf, void* zero);
    void send_noarg(BgsNotifyWeakPtr* out_ptr);
    void send_u8(BgsNotifyWeakPtr* out_ptr, u8 val);
    void send_u32(BgsNotifyWeakPtr* out_ptr, u32 val);
    void send_u64(BgsNotifyWeakPtr* out_ptr, uint64_t val);
    void send_u32_u32_u8(BgsNotifyWeakPtr* out_ptr, u32 a, u32 b, u8 c);
    void send_u32_u32_u32(BgsNotifyWeakPtr* out_ptr, u32 a, u32 b, u32 c);
};

struct BgsNotifyDispatcher {
    u8 pad00[0x10];
    void* client;
    BgsNotifyFallback* fallback;
    u8 enabled;
};

void bgs_notify_1418E1CB0(BgsNotifyDispatcher* self, u32 val) noexcept {
    if (self->enabled) {
        BgsNotifyBuf b{};
        BgsNotifyCtx c;
        c.init(self->client, &b, nullptr);
        c.send_u32(&c.out, val);
        c.out.reset();
    } else {
        self->fallback->v7(4, val);
    }
}

void bgs_notify_1418E1EE0(BgsNotifyDispatcher* self, u8 val) noexcept {
    if (self->enabled) {
        BgsNotifyBuf b{};
        BgsNotifyCtx c;
        c.init(self->client, &b, nullptr);
        c.send_u8(&c.out, val);
        c.out.reset();
    }
}

void bgs_notify_1418E2220(BgsNotifyDispatcher* self) noexcept {
    if (self->enabled) {
        BgsNotifyBuf b{};
        BgsNotifyCtx c;
        c.init(self->client, &b, nullptr);
        c.send_noarg(&c.out);
        c.out.reset();
    }
}

void bgs_notify_1418E22A0(BgsNotifyDispatcher* self, u32 val) noexcept {
    if (self->enabled) {
        BgsNotifyBuf b{};
        BgsNotifyCtx c;
        c.init(self->client, &b, nullptr);
        c.send_u32(&c.out, val);
        c.out.reset();
    }
}

void bgs_notify_1418E2320(BgsNotifyDispatcher* self) noexcept {
    if (self->enabled) {
        BgsNotifyBuf b{};
        BgsNotifyCtx c;
        c.init(self->client, &b, nullptr);
        c.send_noarg(&c.out);
        c.out.reset();
    }
}

void bgs_notify_1418E2900(BgsNotifyDispatcher* self, u32 val) noexcept {
    if (self->enabled) {
        BgsNotifyBuf b{};
        BgsNotifyCtx c;
        c.init(self->client, &b, nullptr);
        c.send_u32(&c.out, val);
        c.out.reset();
    } else {
        self->fallback->v8(4, val);
    }
}

void bgs_notify_1418E2B30(BgsNotifyDispatcher* self) noexcept {
    if (self->enabled) {
        BgsNotifyBuf b{};
        BgsNotifyCtx c;
        c.init(self->client, &b, nullptr);
        c.send_noarg(&c.out);
        c.out.reset();
    }
}

void bgs_notify_1418E3470(BgsNotifyDispatcher* self, const void* arg) noexcept {
    if (self->enabled) {
        BgsNotifyBuf b{};
        BgsNotifyCtx c;
        c.init(self->client, &b, nullptr);
        uint64_t off = bgs_notify_encode_arg(&b, arg);
        c.send_u64(&c.out, off);
        c.out.reset();
    } else {
        self->fallback->v6(4, 0, reinterpret_cast<uint64_t>(arg));
    }
}

void bgs_notify_1418E36E0(BgsNotifyDispatcher* self, u32 val) noexcept {
    if (self->enabled) {
        BgsNotifyBuf b{};
        BgsNotifyCtx c;
        c.init(self->client, &b, nullptr);
        c.send_u32(&c.out, val);
        c.out.reset();
    } else {
        self->fallback->v11(val);
    }
}

void bgs_notify_1418E3A90(BgsNotifyDispatcher* self) noexcept {
    if (self->enabled) {
        BgsNotifyBuf b{};
        BgsNotifyCtx c;
        c.init(self->client, &b, nullptr);
        c.send_noarg(&c.out);
        c.out.reset();
    } else {
        self->fallback->v4(5);
    }
}

void bgs_notify_1418E3B40(BgsNotifyDispatcher* self, u8 val) noexcept {
    if (self->enabled) {
        BgsNotifyBuf b{};
        BgsNotifyCtx c;
        c.init(self->client, &b, nullptr);
        c.send_u8(&c.out, val);
        c.out.reset();
    }
}

void bgs_notify_1418E3E70(BgsNotifyDispatcher* self) noexcept {
    if (self->enabled) {
        BgsNotifyBuf b{};
        BgsNotifyCtx c;
        c.init(self->client, &b, nullptr);
        c.send_noarg(&c.out);
        c.out.reset();
    }
}

void bgs_notify_1418E4190(BgsNotifyDispatcher* self) noexcept {
    if (self->enabled) {
        BgsNotifyBuf b{};
        BgsNotifyCtx c;
        c.init(self->client, &b, nullptr);
        c.send_noarg(&c.out);
        c.out.reset();
    }
}

void bgs_notify_1418E44B0(BgsNotifyDispatcher* self, u8 val) noexcept {
    if (self->enabled) {
        BgsNotifyBuf b{};
        BgsNotifyCtx c;
        c.init(self->client, &b, nullptr);
        c.send_u32(&c.out, val);
        c.out.reset();
    }
}

void bgs_notify_1418E4530(BgsNotifyDispatcher* self, u8 val) noexcept {
    if (self->enabled) {
        BgsNotifyBuf b{};
        BgsNotifyCtx c;
        c.init(self->client, &b, nullptr);
        c.send_u8(&c.out, val);
        c.out.reset();
    } else {
        self->fallback->v23(val);
    }
}

void bgs_notify_1418E4730(BgsNotifyDispatcher* self, u32 val) noexcept {
    if (self->enabled) {
        BgsNotifyBuf b{};
        BgsNotifyCtx c;
        c.init(self->client, &b, nullptr);
        c.send_u32(&c.out, val);
        c.out.reset();
    } else {
        self->fallback->v28(val);
    }
}

void bgs_notify_1418E47D0(BgsNotifyDispatcher* self, u32 a, u32 b, u8 c) noexcept {
    if (self->enabled) {
        BgsNotifyBuf buf{};
        BgsNotifyCtx ctx;
        ctx.init(self->client, &buf, nullptr);
        ctx.send_u32_u32_u8(&ctx.out, b, a, c);
        ctx.out.reset();
    }
}

void bgs_notify_1418E4880(BgsNotifyDispatcher* self, u32 a, u32 b, u32 c) noexcept {
    if (self->enabled) {
        BgsNotifyBuf buf{};
        BgsNotifyCtx ctx;
        ctx.init(self->client, &buf, nullptr);
        ctx.send_u32_u32_u32(&ctx.out, b, a, c);
        ctx.out.reset();
    }
}

void bgs_notify_1418E4930(BgsNotifyDispatcher* self, u8 val) noexcept {
    if (self->enabled) {
        BgsNotifyBuf b{};
        BgsNotifyCtx c;
        c.init(self->client, &b, nullptr);
        c.send_u8(&c.out, val);
        c.out.reset();
    }
}

void bgs_notify_1418E49C0(BgsNotifyDispatcher* self, u8 val) noexcept {
    if (self->enabled) {
        BgsNotifyBuf b{};
        BgsNotifyCtx c;
        c.init(self->client, &b, nullptr);
        c.send_u8(&c.out, val);
        c.out.reset();
    } else {
        self->fallback->v24(val);
    }
}

void bgs_notify_1418E4BC0(BgsNotifyDispatcher* self, u32 val) noexcept {
    if (self->enabled) {
        BgsNotifyBuf b{};
        BgsNotifyCtx c;
        c.init(self->client, &b, nullptr);
        c.send_u32(&c.out, val);
        c.out.reset();
    } else {
        self->fallback->v27(val);
    }
}

void bgs_notify_1418E4DC0(BgsNotifyDispatcher* self, u8 val) noexcept {
    if (self->enabled) {
        BgsNotifyBuf b{};
        BgsNotifyCtx c;
        c.init(self->client, &b, nullptr);
        c.send_u8(&c.out, val);
        c.out.reset();
    }
}

void bgs_notify_1418E4E50(BgsNotifyDispatcher* self, u32 val) noexcept {
    if (self->enabled) {
        BgsNotifyBuf b{};
        BgsNotifyCtx c;
        c.init(self->client, &b, nullptr);
        c.send_u32(&c.out, val);
        c.out.reset();
    }
}

void bgs_notify_1418E4ED0(BgsNotifyDispatcher* self) noexcept {
    if (self->enabled) {
        BgsNotifyBuf b{};
        BgsNotifyCtx c;
        c.init(self->client, &b, nullptr);
        c.send_noarg(&c.out);
        c.out.reset();
    }
    self->enabled = 0;
}

} // namespace wow
