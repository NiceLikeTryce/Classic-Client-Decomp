// Build-Packages/protobuf_blz/2.6.1.2/src/google/protobuf/extension_set.cc
// Rebuilt 1-to-1 from 0x142224BD0 (205B), 0x142225E50 (195B), 0x142225F20 (199B),
// 0x142225FF0 (194B), 0x1422260C0 (199B), 0x142226190 (194B), 0x142226260 (195B),
// 0x142226330 (194B), 0x142226400 (195B)

#include "wow/bnet.h"
#include <cstdint>

namespace wow {

struct PbExtNode {
    PbExtNode* parent;
    PbExtNode* left;
    PbExtNode* right;
    i32 color;
    i32 pad1C;
    i32 key;
    i32 pad24;
    void* extValue;
};

struct PbExtRepeatedHeader {
    void* data;
    i32 currentSize;
    i32 capacity;
};

extern const char g_pb_extset_file[];  // 0x142920700
extern const char g_pb_extset_msg_a[]; // 0x142920990
extern const char g_pb_extset_msg_b[]; // 0x1429209C0

extern "C" void* pb_log_begin_1403cc940(void* buf, std::int32_t sev, const char* file, std::int32_t line); // 0x1403CD540
extern "C" void* pb_log_append_1403cd170(void* msg, const char* text); // 0x1403CDD70
extern "C" void pb_log_finish_1403ccb30(std::int32_t* sentinel, void* msg); // 0x1403CD730
extern "C" void pb_log_dtor_1403cca70(void* buf); // 0x1403CD670

static inline PbExtNode* pb_extset_find_checked(PbExtNode* rootHolder, i32 number, i32 line) {
    PbExtNode* candidate = rootHolder;
    PbExtNode* cur = rootHolder->parent;
    while (cur) {
        if (cur->key >= number) {
            candidate = cur;
            cur = cur->left;
        } else {
            cur = cur->right;
        }
    }
    if (candidate == rootHolder || number < candidate->key) {
        candidate = rootHolder;
        std::int32_t sentinel = 0;
        u8 logBuf[0x40]{};
        pb_log_finish_1403ccb30(
            &sentinel,
            pb_log_append_1403cd170(
                pb_log_append_1403cd170(
                    pb_log_begin_1403cc940(logBuf, 3, g_pb_extset_file, line),
                    g_pb_extset_msg_a),
                g_pb_extset_msg_b));
        pb_log_dtor_1403cca70(logBuf);
    }
    return candidate;
}

template <typename T>
static inline void pb_extset_set_repeated(PbExtNode* rootHolder, i32 number, i32 index, T value, i32 line) {
    PbExtNode* node = pb_extset_find_checked(rootHolder, number, line);
    auto* hdr = static_cast<PbExtRepeatedHeader*>(node->extValue);
    static_cast<T*>(hdr->data)[static_cast<std::int64_t>(index)] = value;
}

// 0x142224BD0 (205B) — Swap-remove last element of a repeated message extension
void* PbExtSet_RemoveLastRepeatedPtr(PbExtNode* rootHolder, i32 number) {
    PbExtNode* node = pb_extset_find_checked(rootHolder, number, 0x2C3);
    auto* hdr = static_cast<PbExtRepeatedHeader*>(node->extValue);
    auto** elems = static_cast<void**>(hdr->data);
    std::int64_t oldSize = hdr->currentSize;
    std::int64_t oldCleared = hdr->capacity;
    i32 nextSize = static_cast<i32>(oldSize) - 1;
    i32 nextCleared = static_cast<i32>(oldCleared) - 1;
    hdr->currentSize = nextSize;
    void* removed = elems[oldSize - 1];
    hdr->capacity = nextCleared;
    if (nextSize < nextCleared) {
        elems[oldSize - 1] = elems[oldCleared - 1];
    }
    return removed;
}

// 0x142225E50 (195B) — Set element in repeated bool extension
void PbExtSet_SetRepeatedBool(PbExtNode* rootHolder, i32 number, i32 index, bool value) {
    pb_extset_set_repeated<u8>(rootHolder, number, index, static_cast<u8>(value), 0x13F);
}

// 0x142225F20 (199B) — Set element in repeated double extension
void PbExtSet_SetRepeatedDouble(PbExtNode* rootHolder, i32 number, i32 index, double value) {
    pb_extset_set_repeated<double>(rootHolder, number, index, value, 0x13E);
}

// 0x142225FF0 (194B) — Set element in repeated enum extension
void PbExtSet_SetRepeatedEnum(PbExtNode* rootHolder, i32 number, i32 index, i32 value) {
    pb_extset_set_repeated<i32>(rootHolder, number, index, value, 0x1B2);
}

// 0x1422260C0 (199B) — Set element in repeated float extension
void PbExtSet_SetRepeatedFloat(PbExtNode* rootHolder, i32 number, i32 index, float value) {
    pb_extset_set_repeated<float>(rootHolder, number, index, value, 0x13D);
}

// 0x142226190 (194B) — Set element in repeated int32 extension
void PbExtSet_SetRepeatedInt32(PbExtNode* rootHolder, i32 number, i32 index, i32 value) {
    pb_extset_set_repeated<i32>(rootHolder, number, index, value, 0x139);
}

// 0x142226260 (195B) — Set element in repeated int64 extension
void PbExtSet_SetRepeatedInt64(PbExtNode* rootHolder, i32 number, i32 index, std::int64_t value) {
    pb_extset_set_repeated<std::int64_t>(rootHolder, number, index, value, 0x13A);
}

// 0x142226330 (194B) — Set element in repeated uint32 extension
void PbExtSet_SetRepeatedUInt32(PbExtNode* rootHolder, i32 number, i32 index, u32 value) {
    pb_extset_set_repeated<u32>(rootHolder, number, index, value, 0x13B);
}

// 0x142226400 (195B) — Set element in repeated uint64 extension
void PbExtSet_SetRepeatedUInt64(PbExtNode* rootHolder, i32 number, i32 index, u64 value) {
    pb_extset_set_repeated<u64>(rootHolder, number, index, value, 0x13C);
}

} // namespace wow
