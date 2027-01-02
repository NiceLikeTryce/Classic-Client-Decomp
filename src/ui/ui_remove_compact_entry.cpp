#include "wow/ui.h"

#include <cstdint>

extern "C" {
void sub_1416EA8A0(void* ctx, const void* entry); // 0x1416EA8A0
void sub_1416E7D00(void* owner, const void* key); // 0x1416E7D00
}

namespace {

struct CompactEntry12 {
    uint32_t dataLo; // +0x00
    uint32_t dataHi; // +0x04
    uint8_t keyByte; // +0x08
    uint8_t pad09;
    uint8_t result; // +0x0A
    uint8_t pad0B;
};

struct CompactKey {
    uint8_t pad00[0x0D];
    uint8_t targetKey; // +0x0D
};

struct CompactOwner {
    uint8_t pad00[0x40];
    uint32_t count; // +0x40
    uint32_t pad44;
    CompactEntry12* heapData; // +0x48
    uint8_t inlinePad[0x20];
    int32_t mode; // +0x70
    uint8_t pad74[0x24];
    void* ctx; // +0x98
};

static_assert(sizeof(CompactEntry12) == 0x0C, "CompactEntry12 size");

} // namespace

// 0x1416EB6F0 (318B) - ui_remove_compact_entry
int32_t ui_remove_compact_entry(CompactOwner* owner, const CompactKey* key) {
    int32_t result = -1;
    uint32_t i = 0;

    while (true) {
        uint32_t count = (owner->mode == -1) ? owner->count : static_cast<uint32_t>(owner->mode);
        if (i >= count) {
            break;
        }

        CompactEntry12* arr = (owner->mode == -1)
                                  ? owner->heapData
                                  : reinterpret_cast<CompactEntry12*>(&owner->count);
        if (arr[i].keyByte == key->targetKey) {
            sub_1416EA8A0(owner->ctx, &arr[i]);
            if (owner->mode == -1) {
                uint32_t last = owner->count - 1u;
                if (i != last) {
                    owner->heapData[i] = owner->heapData[last];
                }
                owner->count = last;
            } else {
                uint32_t last = static_cast<uint32_t>(owner->mode - 1);
                auto* inlineArr = reinterpret_cast<CompactEntry12*>(&owner->count);
                if (i != last) {
                    inlineArr[i] = inlineArr[last];
                }
                --owner->mode;
            }
            sub_1416E7D00(owner, key);
            arr = (owner->mode == -1)
                      ? owner->heapData
                      : reinterpret_cast<CompactEntry12*>(&owner->count);
            result = arr[i].result;
        }
        ++i;
    }
    return result;
}
