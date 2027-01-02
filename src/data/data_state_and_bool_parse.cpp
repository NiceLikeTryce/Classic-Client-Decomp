#include "wow/data.h"

#include <cstdint>
#include <cstring>

namespace {

using i32 = int32_t;
using u8 = uint8_t;
using u32 = uint32_t;
using u64 = uint64_t;

struct DataSessInner {
    u8 pad0[0x28];
    void* provider;
};

struct DataSessObj {
    u8 pad0[0x60];
    u8 lock[0x10];
    DataSessInner* inner;
    u8 pad78[0x10];
    void* handler;
    u8 pad90[0xc041];
    u8 active;
    u8 hasPending;
    u8 closed;
    u8 padC0D4[4];
    u32* outState;
    u8 pending[0x20];
};

struct DataBoolSpec {
    u8 pad0[0x38];
    u8 wasSet;
    u8 pad39[7];
    u8 defaultVal;
    u8 pad41[3];
    i32 fieldOff;
};

struct DataBoolMeta {
    u8 pad0[8];
    u32 kind;
};

struct DataPendingMsg {
    u8 pad0[0x18];
    void* payload;
    void* owner;
    u8 hasMsg;
};

struct DataPendingDst {
    u8 pad0[0x28];
    u8 buf[0x3f];
    u8 cleared;
    u8 pad68[8];
    void* lastPayload;
};

struct DataRefWrap {
    void* ptr;
    void* ctrl;
};

struct DataRefCtrl {
    void** vtable;
    u32 useCount;
    u32 weakCount;
    void* value;
};

} // namespace

extern "C" {

void data_lock_enter(void* lock);
void data_lock_leave(void* lock);
void data_sess_stop_a(DataSessObj* obj, u32 mode);
void data_sess_stop_b(DataSessObj* obj, u32 mode);
void data_sess_stop_c(DataSessObj* obj, u32 mode);
void data_sess_post(DataSessObj* obj, void** lockSlot);
u8 data_is_true_str(const char* s, u64 len);
u8 data_is_false_str(const char* s, u64 len);
void data_pending_forward(void* owner, u8* buf);
void* data_alloc_dbg_s(u32 size, u32 flags, const char* file, u32 line);

// 0x142582D20 (real 0x142583920, 160B)
void data_sess_transition(DataSessObj* obj, u32 mode, void* arg) {
    void* lockPtr = obj->lock;
    data_lock_enter(lockPtr);
    obj->active = 0;
    u32 eff = (obj->closed != 0) ? 1u : mode;
    if (eff != 0) {
        data_sess_stop_a(obj, eff);
        data_sess_stop_b(obj, eff);
        data_sess_stop_c(obj, eff);
    } else {
        auto* vtbl = *reinterpret_cast<void (***)(void*, void*)>(obj->handler);
        vtbl[3](obj->handler, arg);
        data_sess_post(obj, &lockPtr);
    }
    data_lock_leave(lockPtr);
}

// 0x142583D00 (real 0x142584900, 159B)
u32 data_sess_cancel(DataSessObj* obj) {
    data_lock_enter(obj->lock);
    if (obj->closed != 0) {
        data_lock_leave(obj->lock);
        return 3;
    }
    void* prov = obj->inner->provider;
    if (prov != nullptr) {
        auto* vtbl = *reinterpret_cast<void* (***)(void*)>(prov);
        void* sink = vtbl[3](prov);
        if (obj->hasPending != 0) {
            if (obj->outState != nullptr) {
                *obj->outState = 1;
            }
            auto* svtbl = *reinterpret_cast<void (***)(void*, u8*)>(sink);
            svtbl[5](sink, obj->pending);
            obj->hasPending = 0;
        }
    }
    data_sess_stop_b(obj, 1);
    data_sess_stop_c(obj, 1);
    data_lock_leave(obj->lock);
    return 0;
}

// 0x14213E5E0 (real 0x14213F1E0, 158B)
u8 data_parse_bool_field(DataBoolSpec* spec, const char* str, u64 len, const DataBoolMeta* meta, u8* dstBase) {
    u8* dst = dstBase + spec->fieldOff;
    if (len == 0) {
        *dst = spec->defaultVal;
        return 1;
    }
    if (meta->kind == 2) {
        if (len != 1) {
            return 0;
        }
        if (str[0] == '0') {
            *dst = 0;
            spec->wasSet = 1;
            return 1;
        }
        if (str[0] == '1') {
            *dst = 1;
            spec->wasSet = 1;
            return 1;
        }
        return 0;
    }
    if (meta->kind == 1) {
        if (data_is_true_str(str, len) != 0) {
            *dst = 1;
            spec->wasSet = 1;
            return 1;
        }
        if (data_is_false_str(str, len) != 0) {
            *dst = 0;
            spec->wasSet = 1;
            return 1;
        }
    }
    return 0;
}

// 0x1421AA470 (real 0x1421AB070, 156B)
void data_pending_consume(DataPendingDst* dst, DataPendingMsg* msg) {
    if (msg->hasMsg != 0) {
        u8 buf[0x60];
        std::memset(buf, 0, sizeof(buf));
        *reinterpret_cast<u32*>(buf + 0x20) = 1;
        std::memcpy(buf + 0x24, msg, 0x18);
        *reinterpret_cast<void**>(buf + 0x48) = msg->payload;
        auto* vtbl = *reinterpret_cast<void (***)(void*, u8*, u8*)>(msg->owner);
        vtbl[3](msg->owner, buf, buf + 0x18);
    }
    dst->lastPayload = msg->payload;
    data_pending_forward(msg, dst->buf);
    dst->cleared = 0;
}

// 0x140370A50 (real 0x140371650, 155B)
DataRefWrap* data_ref_wrap_create(DataRefWrap* out) {
    auto* ctrl = static_cast<DataRefCtrl*>(data_alloc_dbg_s(0x18, 0xb, "data_ref", 0x398));
    if (ctrl != nullptr) {
        ctrl->useCount = 1;
        ctrl->weakCount = 1;
        ctrl->vtable = nullptr;
        ctrl->value = nullptr;
    }
    out->ctrl = ctrl;
    out->ptr = (ctrl != nullptr) ? &ctrl->value : nullptr;
    return out;
}

} // extern "C"
