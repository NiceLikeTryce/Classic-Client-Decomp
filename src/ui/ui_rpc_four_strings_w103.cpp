#include "wow/ui.h"

#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

namespace {

struct StringSlice {
    const char* ptr;
    size_t len;
};

struct DynBuf {
    char* data;
    size_t len;
    size_t cap;
    size_t pad;
};

using WrapFn = void (*)(void* out, void* ctx, DynBuf* buf, uint32_t zero);
using GrowBufFn = void (*)(DynBuf* buf, size_t needed);
using CommitMsgFn = void (*)(void* out, void* ref, size_t posB, size_t posA, size_t off3, size_t off2);
using FreeBufFn = void (*)(void* ptr);

const auto fn_wrap = reinterpret_cast<WrapFn>(0x141A46E00ULL);
const auto fn_growBuf = reinterpret_cast<GrowBufFn>(0x1421D3310ULL);
const auto fn_commitMsg = reinterpret_cast<CommitMsgFn>(0x141A48E30ULL);
const auto fn_freeBuf = reinterpret_cast<FreeBufFn>(0x14020B000ULL);

inline size_t AppendSlice(DynBuf* buf, const StringSlice* s) {
    const size_t prevLen = buf->len;
    const size_t diff = static_cast<size_t>(s->ptr - buf->data);
    const bool aliased = (diff < prevLen);
    const size_t addBytes = s->len + 1;
    const size_t newLen = prevLen + addBytes;
    if (buf->cap < newLen) {
        fn_growBuf(buf, newLen);
    } else {
        std::memset(buf->data + prevLen, 0, addBytes);
    }
    buf->len = newLen;
    const char* src = aliased ? (buf->data + diff) : s->ptr;
    std::memmove(buf->data + prevLen, src, s->len);
    buf->data[prevLen + s->len] = '\0';
    return prevLen;
}

} // namespace

// 0x1418E3780 (773B) - UiRpc_DispatchFourStrings
void UiRpc_DispatchFourStrings(uint8_t* state, const StringSlice* s0, const StringSlice* s1, const StringSlice* s2, const StringSlice* s3) {
    if (state[0x20] == 0) {
        uint8_t* sink = *reinterpret_cast<uint8_t**>(state + 0x18);
        reinterpret_cast<void (*)(void*, uint8_t)>((*reinterpret_cast<void***>(sink))[0x18 / 8])(sink, 4);
        return;
    }

    uint8_t msg[0x40]{};
    DynBuf buf{};
    fn_wrap(msg, *reinterpret_cast<void**>(state + 0x10), &buf, 0);

    const size_t off0 = AppendSlice(&buf, s3);
    const size_t off1 = AppendSlice(&buf, s2);
    const size_t off2 = AppendSlice(&buf, s1);
    const size_t off3 = AppendSlice(&buf, s0);

    uint8_t ref[0x18]{};
    fn_commitMsg(msg, ref, off3, off2, off1, off0);
    uint8_t* refObj = *reinterpret_cast<uint8_t**>(ref + 8);
    if (refObj) {
        if (_InterlockedExchangeAdd(reinterpret_cast<volatile long*>(refObj + 0x0C), -1) == 1) {
            reinterpret_cast<void (*)(void*)>((*reinterpret_cast<void***>(refObj))[0x18 / 8])(refObj);
        }
    }
    fn_freeBuf(buf.data);
}

} // namespace wow
