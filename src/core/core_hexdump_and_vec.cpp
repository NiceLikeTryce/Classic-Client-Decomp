// Real 1-to-1 C++ rebuilds of core memory hex dumper and UpdatePair vector insert:
//   0x140209930 (709B) - CoreLog_HexDumpMemory
//   0x140220BF0 (794B) - BlzUpdatePairVec_InsertN
#include "wow/core.h"

#include <cctype>
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

using HexDumpPrintFn = void (*)(void* ctx, const char* fmt, const char* line);

extern "C" int CoreStr_Format(char* dst, const char* fmt, ...); // 0x1402057A0
extern "C" int CoreStr_AppendFormat(char* dst, const char* fmt, ...); // 0x140205770

// 0x140209930 (709B)
void CoreLog_HexDumpMemory(
    HexDumpPrintFn printFn,
    void* printCtx,
    const std::uint8_t* addr,
    std::uint32_t byteCount,
    int alignStart,
    int showHeader,
    int stopOnFault) {
    (void)stopOnFault;
    std::uint32_t rows = byteCount >> 4;
    std::uint32_t offset = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(addr) & 0xFu);
    std::uint32_t marker = 0;
    if (alignStart != 0 && offset != 0) {
        addr -= offset;
        ++rows;
        marker = offset;
    }

    char line[128] = {};
    if (showHeader != 0) {
        std::memset(line, ' ', 0x56);
        std::memcpy(line, "* addr =", 8);
        std::size_t col = 0x12 + marker * 3 + (marker >> 2);
        line[col] = '*';
        line[col + 1] = '*';
        line[0x46 + marker] = '*';
        line[0x56] = '\0';
        printFn(printCtx, "%s", line);
    }

    for (std::uint32_t r = 0; r < rows; ++r, addr += 16) {
        CoreStr_Format(line, "%p: ", addr);
        std::uint8_t raw[17] = {};
        std::memcpy(raw, addr, 16);
        for (int g = 0; g < 4; ++g) {
            const std::uint8_t* p = raw + g * 4;
            CoreStr_AppendFormat(line, "%02X %02X %02X %02X  ", p[0], p[1], p[2], p[3]);
        }
        for (int i = 0; i < 16; ++i) {
            if (!std::isprint(raw[i])) {
                raw[i] = '.';
            }
        }
        raw[16] = '\0';
        std::size_t curLen = std::strlen(line);
        if (curLen < 0x56) {
            std::size_t rem = 0x56 - curLen;
            std::size_t copy = std::strlen(reinterpret_cast<const char*>(raw));
            if (copy > rem) copy = rem;
            std::memcpy(line + curLen, raw, copy);
            line[curLen + copy] = '\0';
        }
        printFn(printCtx, "%s", line);
    }
}

struct UpdatePairElem {
    std::uintptr_t storage;     // +0x00 (bit 0 = heap allocated)
    std::uint8_t   pad08[0x20];
    std::uint64_t  tag;         // +0x28
};
static_assert(sizeof(UpdatePairElem) == 0x30, "UpdatePairElem size");

struct UpdatePairVec {
    UpdatePairElem* data; // +0x00
    std::size_t     size; // +0x08
    std::size_t     cap;  // +0x10 (MSB = inline/static flag)
};

struct UpdatePairInsertRange {
    UpdatePairElem* first;
    UpdatePairElem* last;
    UpdatePairElem* end;
};

struct UpdatePairVtbl {
    void (*destroy)(void* self, int flag);
};

extern "C" void            UpdatePair_MoveConstruct(UpdatePairElem* dst, UpdatePairElem* src); // 0x140216170
extern "C" UpdatePairElem* UpdatePairVec_Realloc(UpdatePairVec* vec, std::size_t newSize); // 0x140220B40
extern "C" void            UpdatePairVec_DestroyRange(UpdatePairElem* first, UpdatePairElem* last, std::uint8_t flag); // 0x1402169E0
extern "C" void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190

static inline void DestroyUpdatePairStorage(UpdatePairElem* elem) {
    void* obj = (elem->storage & 1) ? reinterpret_cast<void*>(elem->storage & ~std::uintptr_t(1)) : elem;
    if (obj != nullptr) {
        auto* vtbl = *reinterpret_cast<UpdatePairVtbl**>(obj);
        vtbl->destroy(obj, 0);
        if (elem->storage & 1) {
            sub_14020B190(obj, nullptr, -6, 0);
        }
        elem->storage = 1;
    }
}

// 0x140220BF0 (794B)
UpdatePairInsertRange* BlzUpdatePairVec_InsertN(
    UpdatePairVec* vec,
    UpdatePairInsertRange* out,
    UpdatePairElem* pos,
    std::size_t count) {
    const std::size_t oldSize = vec->size;
    const std::size_t idx = static_cast<std::size_t>(pos - vec->data);
    const std::size_t newSize = oldSize + count;
    vec->size = newSize;

    const std::size_t maxCap = vec->cap & 0x7FFFFFFFFFFFFFFFULL;
    if (newSize > maxCap) {
        UpdatePairElem* newBuf = UpdatePairVec_Realloc(vec, newSize);
        UpdatePairElem* dst = newBuf;
        for (UpdatePairElem* p = vec->data; p != pos; ++p, ++dst) {
            dst->storage = 1;
            UpdatePair_MoveConstruct(dst, p);
            dst->tag = p->tag;
        }
        UpdatePairElem* gapEnd = dst + count;
        UpdatePairElem* tailDst = gapEnd;
        UpdatePairElem* oldEnd = vec->data + oldSize;
        for (UpdatePairElem* p = pos; p != oldEnd; ++p, ++tailDst) {
            tailDst->storage = 1;
            UpdatePair_MoveConstruct(tailDst, p);
            tailDst->tag = p->tag;
        }
        UpdatePairVec_DestroyRange(vec->data, oldEnd, 0);
        if ((vec->cap & 0x8000000000000000ULL) == 0) {
            sub_14020B190(vec->data, ".?AUUpdatePair@WowClient@@", -6, 0);
        }
        vec->data = newBuf;
        vec->cap &= 0x7FFFFFFFFFFFFFFFULL;
        out->first = dst;
        out->last = dst;
        out->end = gapEnd;
        return out;
    }

    UpdatePairElem* oldEnd = vec->data + oldSize;
    if (idx + count < oldSize) {
        UpdatePairElem* split = vec->data + (oldSize - count);
        UpdatePairElem* dst = oldEnd;
        for (UpdatePairElem* p = split; p != oldEnd; ++p, ++dst) {
            dst->storage = 1;
            UpdatePair_MoveConstruct(dst, p);
            dst->tag = p->tag;
        }
        for (UpdatePairElem* d = oldEnd, *s = split; s != pos; ) {
            --d;
            --s;
            DestroyUpdatePairStorage(d);
            UpdatePair_MoveConstruct(d, s);
            d->tag = s->tag;
        }
        out->first = pos;
        out->last = oldEnd;
        out->end = pos + count;
        return out;
    }

    UpdatePairElem* dst = vec->data + (idx + count);
    for (UpdatePairElem* p = pos; p != oldEnd; ++p, ++dst) {
        dst->storage = 1;
        UpdatePair_MoveConstruct(dst, p);
        dst->tag = p->tag;
    }
    out->first = pos;
    out->last = oldEnd;
    out->end = vec->data + (idx + count);
    return out;
}

} // namespace wow
