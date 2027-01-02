// Storm/Source/SCmd.cpp
// Rebuilt 1-to-1 from 0x141583A60 (267B)

#include "wow/core.h"
#include <cstdint>

namespace wow {

struct SCmdNode {
    u8 pad00[0x08];
    SCmdNode* next;    // +0x08
    u32 pad10;
    u32 id;            // +0x14
    u8 pad18[0x50];
    const char* value; // +0x68
};

extern "C" {
void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
const char* w97ad_strdup_14020bcf0(const char* text, std::int32_t a, std::int32_t b); // 0x14020C8F0
}

static const char* kSCmdFile = "SCmd.cpp";
static SCmdNode* g_cmdListA = nullptr;
static SCmdNode* g_cmdListB = nullptr;

static u32 HashTag(const char* s) {
    u32 h = 0x811C9DC5u;
    while (*s) {
        h ^= static_cast<u8>(*s++);
        h *= 0x01000193u;
    }
    return h;
}

static bool IsValidNode(const SCmdNode* n) {
    return n != nullptr && (reinterpret_cast<std::uintptr_t>(n) & 1u) == 0;
}

// 0x141583A60 (267B) - SCmdGetString_141583A60
i32 SCmdGetString_141583A60(u32 cmdId, const char** outStr) {
    *outStr = nullptr;
    for (i32 pass = 0; pass <= 1; ++pass) {
        SCmdNode* head = (pass == 0) ? g_cmdListA : g_cmdListB;
        if (!IsValidNode(head)) {
            continue;
        }
        for (SCmdNode* cur = head; IsValidNode(cur); cur = cur->next) {
            if (cur->id == cmdId) {
                if (cur->value) {
                    *outStr = w97ad_strdup_14020bcf0(cur->value, 0, 0);
                } else {
                    *outStr = static_cast<const char*>(
                        w57a_AllocTagged(1u, 7u, kSCmdFile, HashTag(kSCmdFile + 1), 0x25A, 8u));
                }
                return 1;
            }
        }
    }
    return 0;
}

} // namespace wow
