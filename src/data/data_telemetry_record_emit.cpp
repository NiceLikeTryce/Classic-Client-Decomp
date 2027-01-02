#include "wow/data.h"

#include <cstdint>

extern "C" {
// 0x1404E0D10
void sub_1404E0D10(void* mutex);
// 0x1404E0D40
void sub_1404E0D40(void* mutex);
// 0x141F983C0
void* sub_141F983C0(void* arena, void* oldBuf, std::uint64_t oldBytes, std::uint64_t newBytes);
// 0x14226E450
void sub_14226E450(void* builder, void* outResult);
} // extern "C"

namespace {
struct JsonValueSlot {
    std::uint64_t lowWord;
    std::uint64_t highWord;
};
struct JsonKvPair {
    JsonValueSlot key;
    JsonValueSlot val;
};
struct JsonMemberList {
    std::uint32_t count;
    std::uint32_t capacity;
    std::uintptr_t taggedData;
};
struct JsonRecordBuilder {
    std::uint8_t prefix[0x7B0];
    std::uint8_t documentState[0x20];
    void* arena;
    JsonMemberList* members;
    std::uint8_t pad7E0[0x08];
    std::uint8_t mutexBytes[0x08];
};
inline void AppendMember(void* arena, JsonMemberList* list, const JsonKvPair& pair) {
    constexpr std::uint64_t kPtrMask = 0x0000FFFFFFFFFFFFull;
    constexpr std::uint64_t kTagMask = 0xFFFF000000000000ull;
    if (list->count >= list->capacity) {
        std::uint32_t newCap = (list->capacity == 0) ? 16u : (list->capacity + ((list->capacity + 1u) >> 1));
        if (list->capacity == 0 || newCap > list->capacity) {
            void* oldPtr = reinterpret_cast<void*>(list->taggedData & kPtrMask);
            void* newPtr = sub_141F983C0(arena, oldPtr, static_cast<std::uint64_t>(list->capacity) << 5, static_cast<std::uint64_t>(newCap) << 5);
            list->capacity = newCap;
            list->taggedData = (list->taggedData & kTagMask) | (reinterpret_cast<std::uintptr_t>(newPtr) & kPtrMask);
        }
    }
    auto* items = reinterpret_cast<JsonKvPair*>(list->taggedData & kPtrMask);
    items[list->count++] = pair;
}
inline JsonValueSlot MakeStringSlot(const char* text, std::uint32_t length) {
    constexpr std::uint64_t kPtrMask = 0x0000FFFFFFFFFFFFull;
    JsonValueSlot slot{};
    slot.lowWord = length;
    slot.highWord = (reinterpret_cast<std::uintptr_t>(text) & kPtrMask) | (static_cast<std::uint64_t>(0x0405u) << 48);
    return slot;
}
inline JsonValueSlot MakeIntSlot(std::int32_t val, bool allowNegativeTag) {
    JsonValueSlot slot{};
    slot.lowWord = static_cast<std::uint64_t>(static_cast<std::int64_t>(val));
    const std::uint16_t tag = (allowNegativeTag && val < 0) ? 0x00B6u : 0x01F6u;
    slot.highWord = static_cast<std::uint64_t>(tag) << 48;
    return slot;
}
inline void* EmitTelemetryRecord(JsonRecordBuilder* builder, void* outResult, std::int32_t codeValue, const char* key1, std::uint32_t len1, std::int32_t typeVal, const char* key2, std::uint32_t len2) {
    sub_1404E0D10(builder->mutexBytes);
    JsonKvPair first{MakeStringSlot(key1, len1), MakeIntSlot(typeVal, false)};
    AppendMember(builder->arena, builder->members, first);
    JsonKvPair second{MakeStringSlot(key2, len2), MakeIntSlot(codeValue, true)};
    AppendMember(builder->arena, builder->members, second);
    sub_14226E450(builder->documentState, outResult);
    sub_1404E0D40(builder->mutexBytes);
    return outResult;
}
} // namespace

// 0x141FB8E50 (560B)
void* DataTelemetry_Emit_141FB8E50(void* builderPtr, void* outResult, std::int32_t codeValue) {
    return EmitTelemetryRecord(reinterpret_cast<JsonRecordBuilder*>(builderPtr), outResult, codeValue, "type", 4u, 45, "request_id", 10u);
}

// 0x141FB97D0 (560B)
void* DataTelemetry_Emit_141FB97D0(void* builderPtr, void* outResult, std::int32_t codeValue) {
    return EmitTelemetryRecord(reinterpret_cast<JsonRecordBuilder*>(builderPtr), outResult, codeValue, "type", 4u, 39, "state", 5u);
}
