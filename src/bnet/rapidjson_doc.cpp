// Tier 1 bnet module: rapidjson MemoryPoolAllocator & GenericDocument exact implementations.
// Uses include/wow/bnet.h and include/wow/stub.h (exact 1-to-1 ABI, zero pseudocode).
#include "wow/bnet.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

extern "C" void* rj_new_one(size_t sz) noexcept;
extern "C" void* rj_crt_malloc(void* self, size_t sz) noexcept;
extern "C" void* rj_crt_realloc(void* ptr, size_t oldSz, size_t newSz) noexcept;

namespace wow {

struct RjChunkHeader {
    size_t capacity;
    size_t size;
    RjChunkHeader* next;
};

struct RjPoolAlloc {
    RjChunkHeader* chunkHead_;
    size_t chunk_capacity_;
    void* userBuffer_;
    void* baseAllocator_;
    void* ownBaseAllocator_;

    __forceinline bool AddChunk(size_t capacity) noexcept {
        if (!baseAllocator_) {
            ownBaseAllocator_ = baseAllocator_ = rj_new_one(1);
        }
        RjChunkHeader* chunk = reinterpret_cast<RjChunkHeader*>(
            rj_crt_malloc(baseAllocator_, sizeof(RjChunkHeader) + capacity));
        if (chunk) {
            chunk->capacity = capacity;
            chunk->size = 0;
            chunk->next = chunkHead_;
            chunkHead_ = chunk;
            return true;
        }
        return false;
    }

    __declspec(noinline) void* Malloc(size_t size) noexcept {
        if (!size) return nullptr;
        size = (size + 7u) & ~size_t(7u);
        if (chunkHead_ == nullptr || chunkHead_->size + size > chunkHead_->capacity) {
            if (!AddChunk(chunk_capacity_ > size ? chunk_capacity_ : size)) {
                return nullptr;
            }
        }
        void* buffer = reinterpret_cast<u8*>(chunkHead_ + 1) + chunkHead_->size;
        chunkHead_->size += size;
        return buffer;
    }

    __declspec(noinline) void* Realloc(void* originalPtr, size_t originalSize, size_t newSize) noexcept {
        if (originalPtr == nullptr) return Malloc(newSize);
        if (newSize == 0) return nullptr;
        originalSize = (originalSize + 7u) & ~size_t(7u);
        newSize = (newSize + 7u) & ~size_t(7u);
        if (originalSize >= newSize) return originalPtr;
        if (originalPtr == reinterpret_cast<u8*>(chunkHead_ + 1) + chunkHead_->size - originalSize) {
            size_t increment = newSize - originalSize;
            if (chunkHead_->size + increment <= chunkHead_->capacity) {
                chunkHead_->size += increment;
                return originalPtr;
            }
        }
        if (void* newBuffer = Malloc(newSize)) {
            if (originalSize) std::memcpy(newBuffer, originalPtr, originalSize);
            return newBuffer;
        }
        return nullptr;
    }
};

struct RjValue {
    union {
        struct { u32 size; u32 capacity; u64 ptr_flags; } a;
        struct { u32 size; u32 capacity; u64 raw_ptr; } o;
        struct { double d; u64 flags; } dv;
        struct { int64_t i; u64 flags; } i64v;
        struct { u64 u; u64 flags; } u64v;
        u64 raw[2];
    } data_;

    __forceinline void ZeroPs() noexcept {
        _mm_storeu_ps(reinterpret_cast<float*>(this), _mm_setzero_ps());
    }
    __forceinline void SetFlag(u16 f) noexcept {
        *reinterpret_cast<u16*>(reinterpret_cast<u8*>(this) + 14) = f;
    }
    __forceinline void SetArrayRaw(RjValue* values, u32 count, RjPoolAlloc& alloc) noexcept {
        *reinterpret_cast<u16*>(reinterpret_cast<u8*>(&data_.a.ptr_flags) + 6) = 4;
        if (count) {
            size_t bytes = static_cast<size_t>(count) * sizeof(RjValue);
            void* p = alloc.Malloc(bytes);
            data_.a.ptr_flags = (data_.a.ptr_flags & 0xFFFF000000000000ULL) | reinterpret_cast<u64>(p);
            std::memcpy(p, values, bytes);
        } else {
            data_.a.ptr_flags &= 0xFFFF000000000000ULL;
        }
        data_.a.size = data_.a.capacity = count;
    }
    __forceinline void SetObjectRaw(RjValue* members, u32 count, RjPoolAlloc& alloc) noexcept {
        *reinterpret_cast<u16*>(reinterpret_cast<u8*>(&data_.o.raw_ptr) + 6) = 3;
        if (count) {
            size_t bytes = static_cast<size_t>(count) * 32;
            void* p = alloc.Malloc(bytes);
            data_.o.raw_ptr = (data_.o.raw_ptr & 0xFFFF000000000000ULL) | reinterpret_cast<u64>(p);
            std::memcpy(p, members, bytes);
        } else {
            data_.o.raw_ptr &= 0xFFFF000000000000ULL;
        }
        data_.o.size = data_.o.capacity = count;
    }
};

struct RjStack {
    void* allocator_;
    void* ownAllocator_;
    u8* stack_;
    u8* stackTop_;
    u8* stackEnd_;
    size_t initialCapacity_;

    __declspec(noinline) void Expand(size_t count) noexcept {
        size_t newCapacity;
        if (stack_ == 0) {
            if (!allocator_) ownAllocator_ = allocator_ = rj_new_one(1);
            newCapacity = initialCapacity_;
        } else {
            newCapacity = static_cast<size_t>(stackEnd_ - stack_);
            newCapacity = newCapacity + (newCapacity + 1) / 2;
        }
        size_t newSize = static_cast<size_t>(stackTop_ - stack_) + count * sizeof(RjValue);
        if (newCapacity < newSize) newCapacity = newSize;
        size_t offset = static_cast<size_t>(stackTop_ - stack_);
        stack_ = reinterpret_cast<u8*>(
            rj_crt_realloc(stack_, static_cast<size_t>(stackEnd_ - stack_), newCapacity));
        stackTop_ = stack_ + offset;
        stackEnd_ = stack_ + newCapacity;
    }
    __forceinline RjValue* Push() noexcept {
        if (stackEnd_ - stackTop_ < static_cast<ptrdiff_t>(sizeof(RjValue))) {
            Expand(1);
        }
        RjValue* ret = reinterpret_cast<RjValue*>(stackTop_);
        stackTop_ = reinterpret_cast<u8*>(ret + 1);
        return ret;
    }
};

struct RjDoc {
    u64 pad0[2];
    RjPoolAlloc* allocator_;
    u64 pad1;
    RjStack stack_;

    __declspec(noinline) bool Null() noexcept {
        RjValue* v = stack_.Push();
        v->ZeroPs();
        return true;
    }
    __declspec(noinline) bool Int(i32 i) noexcept {
        RjValue* v = stack_.Push();
        v->ZeroPs();
        v->data_.i64v.i = i;
        v->SetFlag(i >= 0 ? 0x01F6 : 0x00B6);
        return true;
    }
    __declspec(noinline) bool Uint(u32 u) noexcept {
        RjValue* v = stack_.Push();
        v->ZeroPs();
        v->data_.u64v.u = u;
        v->SetFlag((u & 0x80000000u) == 0 ? 0x01F6 : 0x01D6);
        return true;
    }
    __declspec(noinline) bool Int64(int64_t i) noexcept {
        RjValue* v = stack_.Push();
        v->ZeroPs();
        u16& f = *reinterpret_cast<u16*>(reinterpret_cast<u8*>(v) + 14);
        f = 0x0096;
        v->data_.i64v.i = i;
        if (i >= 0) {
            f |= 0x0100;
            if (!(static_cast<u64>(i) & 0xFFFFFFFF00000000ULL)) {
                f |= 0x0040;
                if (!(static_cast<u64>(i) & 0xFFFFFFFF80000000ULL)) {
                    f |= 0x0020;
                }
            }
        } else if (i >= -2147483648LL) {
            f |= 0x0020;
        }
        return true;
    }
    __declspec(noinline) bool Uint64(u64 u) noexcept {
        RjValue* v = stack_.Push();
        v->ZeroPs();
        u16& f = *reinterpret_cast<u16*>(reinterpret_cast<u8*>(v) + 14);
        f = 0x0116;
        v->data_.u64v.u = u;
        if (!(u & 0x8000000000000000ULL)) {
            f |= 0x0080;
            if (!(u & 0xFFFFFFFF00000000ULL)) {
                f |= 0x0040;
                if (!(u & 0xFFFFFFFF80000000ULL)) {
                    f |= 0x0020;
                }
            }
        }
        return true;
    }
    __declspec(noinline) bool Double(double d) noexcept {
        RjValue* v = stack_.Push();
        v->ZeroPs();
        v->SetFlag(0x0216);
        v->data_.dv.d = d;
        return true;
    }
    __declspec(noinline) bool EndArray(u32 elementCount) noexcept {
        RjValue* top = reinterpret_cast<RjValue*>(stack_.stackTop_) - elementCount;
        stack_.stackTop_ = reinterpret_cast<u8*>(top);
        top[-1].SetArrayRaw(top, elementCount, *allocator_);
        return true;
    }
    __declspec(noinline) bool EndObject(u32 memberCount) noexcept {
        RjValue* top = reinterpret_cast<RjValue*>(stack_.stackTop_ - static_cast<size_t>(memberCount) * 32);
        stack_.stackTop_ = reinterpret_cast<u8*>(top);
        top[-1].SetObjectRaw(top, memberCount, *allocator_);
        return true;
    }
};

void* rj_force_exports(RjPoolAlloc* a, RjDoc* d) noexcept {
    d->stack_.Expand(1);
    d->Null();
    d->Int(0);
    d->Uint(0);
    d->Int64(0);
    d->Uint64(0);
    d->Double(0.0);
    d->EndArray(0);
    d->EndObject(0);
    a->Realloc(nullptr, 0, 1);
    return a->Malloc(1);
}

} // namespace wow
