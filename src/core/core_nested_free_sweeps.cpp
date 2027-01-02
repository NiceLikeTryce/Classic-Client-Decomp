#include "wow/core.h"
#include <cstdint>

extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190

struct CoreNestedOuterVec {
    void* data;          // +0x00
    std::uint64_t count; // +0x08
    std::int64_t cap;    // +0x10
};

// 0x140A41FA0 (145B)
void CoreNestedSweep_Free_140A41FA0(CoreNestedOuterVec* outer) {
    struct Elem {
        std::uint8_t lead[0x30];
        void* innerData;
        std::uint64_t innerCnt;
        std::int64_t innerCap;
        std::uint8_t trail[0x80];
    };
    Elem* items = static_cast<Elem*>(outer->data);
    for (std::uint64_t i = 0; i < outer->count; ++i) {
        if (items[i].innerCap >= 0) {
            sub_14020B190(items[i].innerData, ".H", -6, 0);
            items[i].innerData = nullptr;
        }
    }
    if (outer->cap >= 0) {
        sub_14020B190(outer->data, ".?AUJamGarrisonFollower@@", -6, 0);
        outer->data = nullptr;
    }
}

// 0x140F89F10 (159B)
void CoreNestedSweep_Free_140F89F10(CoreNestedOuterVec* outer) {
    struct Elem {
        std::uint8_t lead[0x8];
        void* innerData;
        std::uint64_t innerCnt;
        std::int64_t innerCap;
        std::uint8_t trail[0x38];
    };
    Elem* items = static_cast<Elem*>(outer->data);
    for (std::uint64_t i = 0; i < outer->count; ++i) {
        if (items[i].innerCap >= 0) {
            sub_14020B190(items[i].innerData, ".D", -6, 0);
            items[i].innerData = nullptr;
        }
    }
    if (outer->cap >= 0) {
        sub_14020B190(outer->data, ".?AUVASRealmInfo@@", -6, 0);
        outer->data = nullptr;
    }
}
