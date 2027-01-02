#include <cstdint>
#include <cstring>
#include "wow/types.h"
#include "wow/bnet.h"

namespace {

using PbInitFn = void(__fastcall*)(const void* msg);

struct PbDescriptorFile {
    void* pool;
};

struct PbDescriptor {
    const void* defaultPrototype;
    const char* fullName;
    const PbDescriptorFile* file;
};

struct PbPtrNode {
    PbPtrNode* next;
    const void* key;
    const void* value;
};

struct PbStrNode {
    PbStrNode* next;
    const char* key;
    PbInitFn initFn;
};

struct PbMessageFactory {
    std::uint64_t pad0;
    std::uint64_t initBucketCount;
    PbStrNode** initBuckets;
    std::uint64_t pad18[2];
    std::uint8_t mutex[8];
    std::uint64_t protoBucketCount;
    PbPtrNode** protoBuckets;
};

inline std::uint64_t hash_cstr_mul5(const char* s) {
    std::uint64_t h = 0;
    while (*s != '\0') {
        h = h * 5 + static_cast<std::int64_t>(static_cast<std::int8_t>(*s));
        ++s;
    }
    return h;
}

inline const void* find_proto_unlocked(const PbMessageFactory* factory, const PbDescriptor* desc) {
    if (factory->protoBuckets == nullptr) {
        return nullptr;
    }
    const std::uint64_t idx = (factory->protoBucketCount - 1) & reinterpret_cast<std::uint64_t>(desc);
    PbPtrNode* node = factory->protoBuckets[idx];
    while (node != nullptr && node->key != desc) {
        node = node->next;
    }
    return (node != nullptr) ? node->value : nullptr;
}

inline PbInitFn find_init_fn(const PbMessageFactory* factory, const char* name) {
    if (factory->initBuckets == nullptr) {
        return nullptr;
    }
    const std::uint64_t idx = (factory->initBucketCount - 1) & hash_cstr_mul5(name);
    PbStrNode* node = factory->initBuckets[idx];
    while (node != nullptr && std::strcmp(node->key, name) != 0) {
        node = node->next;
    }
    return (node != nullptr) ? node->initFn : nullptr;
}

} // namespace

extern "C" {
// 0x1403CD540
void* pb_log_begin_1403cc940(void* buf, std::int32_t sev, const char* file, std::int32_t line);
// 0x1403CD670
void pb_log_dtor_1403cca70(void* buf);
// 0x1403CD730
void pb_log_finish_1403ccb30(std::int32_t* sentinel, void* stream);
// 0x1403CD7F0
void* pb_log_append_str_1403ccbf0(void* stream, const void* s);
// 0x1403CDD70
void* pb_log_append_1403cd170(void* s, const char* msg);
// 0x1403CE160
void pb_mutex_lock_1403cd560(void* guard);
// 0x1403CE540
void pb_mutex_unlock_1403cd940(void* guard);
// 0x14220B7A0
void* pb_generated_pool_14220aba0();
}

// 0x14220F010 (708B) - BnetPbFactoryGetPrototype
extern "C" const void* __fastcall BnetPbFactoryGetPrototype(PbMessageFactory* factory, const PbDescriptor* desc) {
    pb_mutex_lock_1403cd560(factory->mutex);
    const void* cached = find_proto_unlocked(factory, desc);
    if (cached != nullptr) {
        pb_mutex_unlock_1403cd940(factory->mutex);
        return cached;
    }
    pb_mutex_unlock_1403cd940(factory->mutex);

    const PbDescriptorFile* file = desc->file;
    if (file->pool != pb_generated_pool_14220aba0()) {
        return nullptr;
    }

    const char* fileName = *static_cast<const char* const*>(file->pool);
    PbInitFn initFn = find_init_fn(factory, fileName);
    if (initFn == nullptr) {
        std::uint8_t logBuf[0x40] = {};
        std::int32_t sentinel = 0;
        void* s = pb_log_begin_1403cc940(logBuf, 2, "google/protobuf/message.cc", 0x13B);
        s = pb_log_append_1403cd170(s, "google.protobuf.MessageOptions");
        s = pb_log_append_str_1403ccbf0(s, fileName);
        pb_log_finish_1403ccb30(&sentinel, s);
        pb_log_dtor_1403cca70(logBuf);
        return nullptr;
    }

    pb_mutex_lock_1403cd560(factory->mutex);
    const void* result = find_proto_unlocked(factory, desc);
    if (result == nullptr) {
        initFn(desc->defaultPrototype);
        result = find_proto_unlocked(factory, desc);
        if (result == nullptr) {
            std::uint8_t logBuf[0x40] = {};
            std::int32_t sentinel = 0;
            void* s = pb_log_begin_1403cc940(logBuf, 2, "google/protobuf/message.cc", 0x14C);
            s = pb_log_append_1403cd170(s, "google.protobuf.FieldOptions");
            s = pb_log_append_1403cd170(s, "ons");
            s = pb_log_append_str_1403ccbf0(s, desc->fullName);
            pb_log_finish_1403ccb30(&sentinel, s);
            pb_log_dtor_1403cca70(logBuf);
        }
    }
    pb_mutex_unlock_1403cd940(factory->mutex);
    return result;
}
