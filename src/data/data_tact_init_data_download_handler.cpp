#include <cstdint>
#include "wow/types.h"
#include "wow/data.h"

namespace {

struct TactRefVtbl {
    void* pad0;
    void (__fastcall* addRef)(void* self);
    void (__fastcall* release)(void* self);
};

struct TactRefObj {
    TactRefVtbl* vtbl;
};

struct TactPrimarySource {
    std::uint8_t pad0[0x10];
    TactRefObj* handle;
};

struct TactSecondarySource {
    std::uint8_t pad0[0x70];
    TactRefObj* handle;
};

struct TactHandlerInitArgs {
    std::uint8_t pad0[0x10];
    TactPrimarySource* primary;
    TactSecondarySource* secondary;
};

struct TactHandlerHolder {
    std::uint8_t pad0[0x28];
    TactRefObj* handler;
};

struct TactLogBuf {
    std::uint64_t handle;
    const char* domain;
    char* text;
    std::uint64_t capacity;
    std::uint64_t length;
    std::uint32_t severity;
    std::uint32_t pad2C;
    const char* file;
    char inlineBuf[0x200];
};

inline void replace_ref(TactRefObj*& slot, TactRefObj* next) {
    if (next != slot) {
        if (slot != nullptr) {
            slot->vtbl->release(slot);
        }
        slot = next;
        if (next != nullptr) {
            next->vtbl->addRef(next);
        }
    }
}

inline void assign_ref(TactRefObj*& slot, TactRefObj* next) {
    if (next != nullptr) {
        next->vtbl->addRef(next);
    }
    if (slot != nullptr) {
        slot->vtbl->release(slot);
    }
    slot = next;
}

inline void drop_ref(TactRefObj*& slot) {
    if (slot != nullptr) {
        slot->vtbl->release(slot);
    }
}

} // namespace

extern "C" {
// 0x1403DEBD0
void w57b_LogFlush(TactLogBuf* buf);
// 0x1403E0430
void w57b_LogBegin(TactLogBuf* buf, const char* fmt, int level);
// 0x1403E0700
void w57b_LogEnd(TactLogBuf* buf);
// 0x142185840
TactRefObj** tact_config_handler_create_142184c40(TactRefObj** out, TactRefObj* pair[2], std::uint64_t zero);
}

// 0x1421BFC50 (568B) - TactInitDataDownloadHandler
extern "C" std::int32_t __fastcall TactInitDataDownloadHandler(TactHandlerHolder* holder, const TactHandlerInitArgs* args) {
    if (args->primary == nullptr || args->secondary == nullptr) {
        TactLogBuf log{};
        log.domain = "missing download handler for prefix 'config/'";
        log.text = log.inlineBuf;
        log.capacity = sizeof(log.inlineBuf);
        log.severity = 4;
        log.file = "DownloadHandler.cpp";
        w57b_LogBegin(&log, "download handler for prefix 'data/'", 0x8F);
        w57b_LogEnd(&log);
        w57b_LogFlush(&log);
        return 2;
    }

    if (holder->handler != nullptr) {
        return 0;
    }

    TactRefObj* pair[2] = { nullptr, nullptr };
    assign_ref(pair[1], args->secondary->handle);
    assign_ref(pair[0], args->primary->handle);

    TactRefObj* created = nullptr;
    tact_config_handler_create_142184c40(&created, pair, 0);
    replace_ref(holder->handler, created);
    drop_ref(created);

    if (holder->handler == nullptr) {
        TactLogBuf log{};
        log.domain = "download handler";
        log.text = log.inlineBuf;
        log.capacity = sizeof(log.inlineBuf);
        log.severity = 4;
        log.file = "DownloadHandler.cpp";
        w57b_LogBegin(&log, "download handler for prefix 'data/'", 0xA1);
        w57b_LogEnd(&log);
        w57b_LogFlush(&log);
        drop_ref(pair[1]);
        drop_ref(pair[0]);
        return 1;
    }

    drop_ref(pair[1]);
    drop_ref(pair[0]);
    return 0;
}
