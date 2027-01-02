#include "wow/core.h"
#include <cstdarg>
#include <cstdint>

extern void* sub_14020B0A0(std::uint64_t size, std::int32_t flags0, const char* typeName, std::uint32_t tag, std::int32_t line, std::int32_t flags); // 0x14020B0A0

struct CoreLoadTable {
    std::uint64_t bucketCount; // +0x00
    std::uint8_t pad08[0x18];
    float maxLoadFactor;       // +0x20
};

struct CoreGrowVec {
    void* data;
    std::uint64_t count;
    std::uint64_t capFlags;
};

struct CoreTableEntry16 {
    void* ptr;
    std::uint64_t meta;
};

static std::uint32_t ComputeCoreGrowFnv(const char* text) {
    std::uint32_t hash = 0x811C9DC5u;
    for (const char* p = text; *p != 0; ++p) {
        hash = (hash ^ static_cast<std::uint8_t>(*p)) * 0x01000193u;
    }
    return hash;
}

extern void CoreLoadTable_Grow_140446270(CoreLoadTable* table, std::uint64_t arg); // 0x140446270
extern void CoreLoadTable_Grow_1404464E0(CoreLoadTable* table, std::uint64_t arg); // 0x1404464E0
extern void CoreLoadTable_Grow_14086D270(CoreLoadTable* table, std::uint64_t arg); // 0x14086D270
extern void CoreLoadTable_Grow_14086D4E0(CoreLoadTable* table, std::uint64_t arg); // 0x14086D4E0
extern void CoreLoadTable_Grow_14086D710(CoreLoadTable* table, std::uint64_t arg); // 0x14086D710
extern void CoreLoadTable_Grow_14086DBE0(CoreLoadTable* table, std::uint64_t arg); // 0x14086DBE0
extern void CoreTableEntry_Release_14095F3C0(void* ptr); // 0x14095F3C0
extern int CoreFormat_Vsnprintf_14020B8B0(char* dst, std::size_t cap, const char* fmt, std::va_list args); // 0x14020B8B0
extern int CoreFormat_Vsnprintf_14020CD60(char* dst, std::size_t cap, const char* fmt, std::va_list args); // 0x14020CD60
extern int CoreFormat_Vsnprintf_14020CD70(char* dst, std::size_t cap, const char* fmt, std::va_list args); // 0x14020CD70
extern int CoreFormat_Vsnprintf_1404DC320(char* dst, std::size_t cap, const char* fmt, std::va_list args); // 0x1404DC320
extern int CoreFormat_Vsnprintf_1414C8590(char* dst, std::size_t cap, const char* fmt, std::va_list args); // 0x1414C8590
extern CoreTableEntry16 g_coreTable_142B78EB0[41]; // 0x142B78EB0
extern CoreTableEntry16 g_coreTable_142BB6450[4]; // 0x142BB6450
extern CoreTableEntry16 g_coreTable_142BB7990[55]; // 0x142BB7990
extern CoreTableEntry16 g_coreTable_142BB7D88[2]; // 0x142BB7D88
extern CoreTableEntry16 g_coreTable_142BB8160[21]; // 0x142BB8160
extern CoreTableEntry16 g_coreTable_142BBAB60[4]; // 0x142BBAB60
extern CoreTableEntry16 g_coreTable_142BBAD70[16]; // 0x142BBAD70
extern CoreTableEntry16 g_coreTable_142BBB770[27]; // 0x142BBB770
extern CoreTableEntry16 g_coreTable_142BBBDF0[28]; // 0x142BBBDF0
extern CoreTableEntry16 g_coreTable_142BBC1D0[12]; // 0x142BBC1D0
extern CoreTableEntry16 g_coreTable_142BBD4B0[7]; // 0x142BBD4B0

// 0x140443DC0 (117B)
bool CoreLoadTable_MaybeGrow_140443DC0(CoreLoadTable* table, std::uint64_t newSize) {
    if (static_cast<float>(newSize) / static_cast<float>(table->bucketCount) > table->maxLoadFactor) {
        CoreLoadTable_Grow_140446270(table, 0);
        return true;
    }
    return false;
}

// 0x140443E40 (117B)
bool CoreLoadTable_MaybeGrow_140443E40(CoreLoadTable* table, std::uint64_t newSize) {
    if (static_cast<float>(newSize) / static_cast<float>(table->bucketCount) > table->maxLoadFactor) {
        CoreLoadTable_Grow_1404464E0(table, 0);
        return true;
    }
    return false;
}

// 0x14086B3E0 (117B)
bool CoreLoadTable_MaybeGrow_14086B3E0(CoreLoadTable* table, std::uint64_t newSize) {
    if (static_cast<float>(newSize) / static_cast<float>(table->bucketCount) > table->maxLoadFactor) {
        CoreLoadTable_Grow_14086D270(table, 0);
        return true;
    }
    return false;
}

// 0x14086B460 (117B)
bool CoreLoadTable_MaybeGrow_14086B460(CoreLoadTable* table, std::uint64_t newSize) {
    if (static_cast<float>(newSize) / static_cast<float>(table->bucketCount) > table->maxLoadFactor) {
        CoreLoadTable_Grow_14086D4E0(table, 0);
        return true;
    }
    return false;
}

// 0x14086B4E0 (117B)
bool CoreLoadTable_MaybeGrow_14086B4E0(CoreLoadTable* table, std::uint64_t newSize) {
    if (static_cast<float>(newSize) / static_cast<float>(table->bucketCount) > table->maxLoadFactor) {
        CoreLoadTable_Grow_14086D710(table, 0);
        return true;
    }
    return false;
}

// 0x14086B560 (117B)
bool CoreLoadTable_MaybeGrow_14086B560(CoreLoadTable* table, std::uint64_t newSize) {
    if (static_cast<float>(newSize) / static_cast<float>(table->bucketCount) > table->maxLoadFactor) {
        CoreLoadTable_Grow_14086DBE0(table, 0);
        return true;
    }
    return false;
}

// 0x140220B40 (164B)
void* CoreGrowVec_AllocNext_140220B40(CoreGrowVec* vec, std::uint64_t minCap) {
    static constexpr std::uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    const std::uint64_t oldCap = vec->capFlags & kCapMask;
    std::uint64_t newCap = oldCap + (oldCap >> 1);
    if (newCap < minCap) newCap = minCap;
    vec->capFlags = (vec->capFlags & ~kCapMask) | (newCap & kCapMask);
    static constexpr const char kTag[] = ".?AUUpdatePair@WowClient@@";
    return sub_14020B0A0(newCap * 48u, 11, kTag, ComputeCoreGrowFnv(kTag), -6, 0);
}

// 0x140444480 (164B)
void* CoreGrowVec_AllocNext_140444480(CoreGrowVec* vec, std::uint64_t minCap) {
    static constexpr std::uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    const std::uint64_t oldCap = vec->capFlags & kCapMask;
    std::uint64_t newCap = oldCap + (oldCap >> 1);
    if (newCap < minCap) newCap = minCap;
    vec->capFlags = (vec->capFlags & ~kCapMask) | (newCap & kCapMask);
    static constexpr const char kTag[] = ".?AUDescriptorUploadPage@gxDx12Backend@@";
    return sub_14020B0A0(newCap * 48u, 11, kTag, ComputeCoreGrowFnv(kTag), -6, 0);
}

// 0x141760C70 (164B)
void* CoreGrowVec_AllocNext_141760C70(CoreGrowVec* vec, std::uint64_t minCap) {
    static constexpr std::uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    const std::uint64_t oldCap = vec->capFlags & kCapMask;
    std::uint64_t newCap = oldCap + (oldCap >> 1);
    if (newCap < minCap) newCap = minCap;
    vec->capFlags = (vec->capFlags & ~kCapMask) | (newCap & kCapMask);
    static constexpr const char kTag[] = ".?AUCRITERIA_TREE_NODE@@";
    return sub_14020B0A0(newCap * 40u, 11, kTag, ComputeCoreGrowFnv(kTag), -6, 0);
}

// 0x14026D320 (51B)
void CoreTable_ReleaseAll_14026D320() {
    for (std::size_t i = 0; i < 41; ++i) {
        CoreTableEntry_Release_14095F3C0(g_coreTable_142B78EB0[i].ptr);
    }
}

// 0x1416680D0 (51B)
void CoreTable_ReleaseAll_1416680D0() {
    for (std::size_t i = 0; i < 4; ++i) {
        CoreTableEntry_Release_14095F3C0(g_coreTable_142BB6450[i].ptr);
    }
}

// 0x1416DC7B0 (51B)
void CoreTable_ReleaseAll_1416DC7B0() {
    for (std::size_t i = 0; i < 55; ++i) {
        CoreTableEntry_Release_14095F3C0(g_coreTable_142BB7990[i].ptr);
    }
}

// 0x1416E6CB0 (51B)
void CoreTable_ReleaseAll_1416E6CB0() {
    for (std::size_t i = 0; i < 2; ++i) {
        CoreTableEntry_Release_14095F3C0(g_coreTable_142BB7D88[i].ptr);
    }
}

// 0x1416FDD70 (51B)
void CoreTable_ReleaseAll_1416FDD70() {
    for (std::size_t i = 0; i < 21; ++i) {
        CoreTableEntry_Release_14095F3C0(g_coreTable_142BB8160[i].ptr);
    }
}

// 0x1417CA730 (51B)
void CoreTable_ReleaseAll_1417CA730() {
    for (std::size_t i = 0; i < 4; ++i) {
        CoreTableEntry_Release_14095F3C0(g_coreTable_142BBAB60[i].ptr);
    }
}

// 0x1417D8430 (51B)
void CoreTable_ReleaseAll_1417D8430() {
    for (std::size_t i = 0; i < 16; ++i) {
        CoreTableEntry_Release_14095F3C0(g_coreTable_142BBAD70[i].ptr);
    }
}

// 0x1418091A0 (51B)
void CoreTable_ReleaseAll_1418091A0() {
    for (std::size_t i = 0; i < 27; ++i) {
        CoreTableEntry_Release_14095F3C0(g_coreTable_142BBB770[i].ptr);
    }
}

// 0x14181FD40 (51B)
void CoreTable_ReleaseAll_14181FD40() {
    for (std::size_t i = 0; i < 28; ++i) {
        CoreTableEntry_Release_14095F3C0(g_coreTable_142BBBDF0[i].ptr);
    }
}

// 0x141827830 (51B)
void CoreTable_ReleaseAll_141827830() {
    for (std::size_t i = 0; i < 12; ++i) {
        CoreTableEntry_Release_14095F3C0(g_coreTable_142BBC1D0[i].ptr);
    }
}

// 0x1418778D0 (51B)
void CoreTable_ReleaseAll_1418778D0() {
    for (std::size_t i = 0; i < 7; ++i) {
        CoreTableEntry_Release_14095F3C0(g_coreTable_142BBD4B0[i].ptr);
    }
}

// 0x14020A000 (42B)
int CoreFormat_BufPrint_14020A000(char* dst, const char* fmt, ...) {
    std::va_list args;
    va_start(args, fmt);
    const int written = CoreFormat_Vsnprintf_1404DC320(dst, 0x80u, fmt, args);
    va_end(args);
    return written;
}

// 0x1406C9F30 (42B)
int CoreFormat_BufPrint_1406C9F30(char* dst, const char* fmt, ...) {
    std::va_list args;
    va_start(args, fmt);
    const int written = CoreFormat_Vsnprintf_14020CD70(dst, 0x46Au, fmt, args);
    va_end(args);
    return written;
}

// 0x1406C9F60 (42B)
int CoreFormat_BufPrint_1406C9F60(char* dst, const char* fmt, ...) {
    std::va_list args;
    va_start(args, fmt);
    const int written = CoreFormat_Vsnprintf_14020CD70(dst, 0x474u, fmt, args);
    va_end(args);
    return written;
}

// 0x1406CF060 (42B)
int CoreFormat_BufPrint_1406CF060(char* dst, const char* fmt, ...) {
    std::va_list args;
    va_start(args, fmt);
    const int written = CoreFormat_Vsnprintf_14020B8B0(dst, 0x400u, fmt, args);
    va_end(args);
    return written;
}

// 0x140859980 (42B)
int CoreFormat_BufPrint_140859980(char* dst, const char* fmt, ...) {
    std::va_list args;
    va_start(args, fmt);
    const int written = CoreFormat_Vsnprintf_14020CD70(dst, 0x19u, fmt, args);
    va_end(args);
    return written;
}

// 0x1408F6EA0 (42B)
int CoreFormat_BufPrint_1408F6EA0(char* dst, const char* fmt, ...) {
    std::va_list args;
    va_start(args, fmt);
    const int written = CoreFormat_Vsnprintf_14020B8B0(dst, 0x100u, fmt, args);
    va_end(args);
    return written;
}

// 0x1408F6ED0 (42B)
int CoreFormat_BufPrint_1408F6ED0(char* dst, const char* fmt, ...) {
    std::va_list args;
    va_start(args, fmt);
    const int written = CoreFormat_Vsnprintf_14020CD70(dst, 0xCu, fmt, args);
    va_end(args);
    return written;
}

// 0x1409657A0 (42B)
int CoreFormat_BufPrint_1409657A0(char* dst, const char* fmt, ...) {
    std::va_list args;
    va_start(args, fmt);
    const int written = CoreFormat_Vsnprintf_14020CD70(dst, 0x14u, fmt, args);
    va_end(args);
    return written;
}

// 0x1409DEBE0 (42B)
int CoreFormat_BufPrint_1409DEBE0(char* dst, const char* fmt, ...) {
    std::va_list args;
    va_start(args, fmt);
    const int written = CoreFormat_Vsnprintf_1414C8590(dst, 0x1u, fmt, args);
    va_end(args);
    return written;
}

// 0x1412A87C0 (42B)
int CoreFormat_BufPrint_1412A87C0(char* dst, const char* fmt, ...) {
    std::va_list args;
    va_start(args, fmt);
    const int written = CoreFormat_Vsnprintf_14020CD60(dst, 0x200u, fmt, args);
    va_end(args);
    return written;
}

// 0x1417F4260 (42B)
int CoreFormat_BufPrint_1417F4260(char* dst, const char* fmt, ...) {
    std::va_list args;
    va_start(args, fmt);
    const int written = CoreFormat_Vsnprintf_14020CD70(dst, 0x2u, fmt, args);
    va_end(args);
    return written;
}

// 0x14191AD70 (42B)
int CoreFormat_BufPrint_14191AD70(char* dst, const char* fmt, ...) {
    std::va_list args;
    va_start(args, fmt);
    const int written = CoreFormat_Vsnprintf_14020CD70(dst, 0x800u, fmt, args);
    va_end(args);
    return written;
}

// 0x142270460 (42B)
int CoreFormat_BufPrint_142270460(char* dst, const char* fmt, ...) {
    std::va_list args;
    va_start(args, fmt);
    const int written = CoreFormat_Vsnprintf_1404DC320(dst, 0x200u, fmt, args);
    va_end(args);
    return written;
}
