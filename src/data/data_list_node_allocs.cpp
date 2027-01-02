#include "wow/data.h"
#include <cstdint>

extern void* sub_14020B0A0(std::uint64_t size, std::int32_t flags0, const char* typeName, std::uint32_t tag, std::int32_t line, std::int32_t flags); // 0x14020B0A0

static std::uint32_t ComputeDataFnv1a(const char* text) {
    std::uint32_t hash = 0x811C9DC5u;
    for (const char* p = text; *p != 0; ++p) {
        hash = (hash ^ static_cast<std::uint8_t>(*p)) * 0x01000193u;
    }
    return hash;
}

// 0x1405F1FA0 (95B)
void* DataNode_AllocSingle_1405F1FA0() {
    static constexpr const char kTag[] = ".?AU?$list_node@H@blz@@";
    return sub_14020B0A0(0x18u, 11, kTag, ComputeDataFnv1a(kTag), -6, 0);
}

// 0x1406F27F0 (95B)
void* DataNode_AllocSingle_1406F27F0() {
    static constexpr const char kTag[] = ".?AU?$list_node@UInvalidateCallbackNode@?$DataCache@VGameObjectStats_C@@UDataCacheIDKeyTraits@@@@@blz@@";
    return sub_14020B0A0(0x38u, 11, kTag, ComputeDataFnv1a(kTag), -6, 0);
}

// 0x1406F3890 (95B)
void* DataNode_AllocSingle_1406F3890() {
    static constexpr const char kTag[] = ".?AU?$list_node@UInvalidateCallbackNode@?$DataCache@VNPCText@@UDataCacheIDKeyTraits@@@@@blz@@";
    return sub_14020B0A0(0x38u, 11, kTag, ComputeDataFnv1a(kTag), -6, 0);
}

// 0x1406F8600 (95B)
void* DataNode_AllocSingle_1406F8600() {
    static constexpr const char kTag[] = ".?AU?$list_node@UInvalidateCallbackNode@?$DataCache@VPetNameCachedData@@UDataCacheGuidKeyTraits@@@@@blz@@";
    return sub_14020B0A0(0x38u, 11, kTag, ComputeDataFnv1a(kTag), -6, 0);
}

// 0x1406FBB00 (95B)
void* DataNode_AllocSingle_1406FBB00() {
    static constexpr const char kTag[] = ".?AU?$list_node@UInvalidateCallbackNode@?$DataCache@U?$JamToCache@UJamTreasurePickerPick@@$00@@UDataCacheTreasurePickerTraits@@@@@blz@@";
    return sub_14020B0A0(0x38u, 11, kTag, ComputeDataFnv1a(kTag), -6, 0);
}

// 0x142145790 (95B)
void* DataNode_AllocSingle_142145790() {
    static constexpr const char kTag[] = ".?AU?$list_node@UFlavorInfoEntry@tact@@@blz@@";
    return sub_14020B0A0(0x38u, 11, kTag, ComputeDataFnv1a(kTag), -6, 0);
}

// 0x14256A500 (95B)
void* DataNode_AllocSingle_14256A500() {
    static constexpr const char kTag[] = ".?AU?$list_node@V?$shared_ptr@VHTTPFetcherRequest@bnl@@@blz@@@blz@@";
    return sub_14020B0A0(0x20u, 11, kTag, ComputeDataFnv1a(kTag), -6, 0);
}

// 0x14256C890 (95B)
void* DataNode_AllocSingle_14256C890() {
    static constexpr const char kTag[] = ".?AU?$list_node@UNetworkAddress@bnl@@@blz@@";
    return sub_14020B0A0(0x30u, 11, kTag, ComputeDataFnv1a(kTag), -6, 0);
}
