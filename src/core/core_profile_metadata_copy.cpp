#include "wow/core.h"
#include <cstdint>
#include <cstring>

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using usize = std::size_t;

struct RawGuid16 {
    u64 low;
    u64 high;
};

struct ProfileMetadata {
    u8 headerBlock[0x24]; // +0x00
    u8 pad24[4];
    u8 detailsBlock[0x40]; // +0x28
    char primaryText[0x201]; // +0x68
    char secondaryText[0x101]; // +0x269
    char tagText[0x86]; // +0x36A
    RawGuid16 ownerGuid; // +0x3F0
};

extern "C" void core_guid_clear_invalid(RawGuid16* outGuid, const RawGuid16* emptyGuid); // 0x1402AA360

static void CopyBoundedCString(char* dst, const char* src, usize maxChars) {
    usize i = 0;
    for (; i < maxChars; ++i) {
        const char ch = src[i];
        dst[i] = ch;
        if (ch == '\0') {
            return;
        }
    }
    dst[maxChars] = '\0';
}

} // namespace

// 0x140A5FAD0 (333B)
extern "C" bool core_profile_metadata_copy(ProfileMetadata* dst, const ProfileMetadata* src) {
    std::memcpy(dst->headerBlock, src->headerBlock, sizeof(dst->headerBlock));
    std::memcpy(dst->detailsBlock, src->detailsBlock, sizeof(dst->detailsBlock));

    RawGuid16 guid = src->ownerGuid;
    const u32 typeCode = static_cast<u32>(guid.high >> 58);
    if (typeCode != 0x1Bu && typeCode != 0u) {
        RawGuid16 empty{};
        core_guid_clear_invalid(&guid, &empty);
    }
    dst->ownerGuid = guid;

    CopyBoundedCString(dst->primaryText, src->primaryText, 0x200u);
    CopyBoundedCString(dst->secondaryText, src->secondaryText, 0x100u);
    CopyBoundedCString(dst->tagText, src->tagText, 0x80u);
    return true;
}
