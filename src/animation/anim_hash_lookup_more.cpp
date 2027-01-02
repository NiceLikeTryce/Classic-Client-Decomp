#include "wow/animation.h"
#include <cstdint>

struct AnimHashNode;
struct AnimHashEntryNode {
    AnimHashEntryNode* next; // +0x00
    std::uint64_t key;       // +0x08
    std::uint8_t value[8];   // +0x10
};

static std::uint64_t MixAnimHashKey(std::uint64_t key) {
    key ^= key >> 33;
    key *= 0xFF51AFD7ED558CCDULL;
    key ^= key >> 33;
    key *= 0xC4CEB9FE1A85EC53ULL;
    key ^= key >> 33;
    return key;
}

extern void AnimHash_InitGuard_14095FB50(void* guard, std::uint64_t key); // 0x14095FB50
extern AnimHashNode** g_animHashBuckets_142B9FD00; // 0x142B9FD00
extern std::uint64_t g_animHashMask_142B9FCF8; // 0x142B9FCF8
extern void AnimHash_Apply_140CA96E0(void* value, void* ctx); // 0x140CA96E0
extern void AnimHash_Apply_140CA9970(void* value, void* ctx); // 0x140CA9970
extern void AnimHash_Apply_140CAB850(void* value, void* ctx); // 0x140CAB850
extern void AnimHash_Apply_140CABAE0(void* value, void* ctx); // 0x140CABAE0
extern void AnimHash_Apply_140CB5B80(void* value, void* ctx); // 0x140CB5B80
extern void AnimHash_Apply_140CB7C70(void* value, void* ctx); // 0x140CB7C70
extern void AnimHash_Apply_140CB7EB0(void* value, void* ctx); // 0x140CB7EB0
extern void AnimHash_Apply_140CC3030(void* value, void* ctx); // 0x140CC3030
extern void AnimHash_Apply_140D0C1F0(void* value, void* ctx); // 0x140D0C1F0
extern void AnimHash_Apply_140D36D80(void* value, void* ctx); // 0x140D36D80
extern void AnimHash_Apply_140D8DAF0(void* value, void* ctx); // 0x140D8DAF0
extern void AnimHash_Apply_140DE32A0(void* value, void* ctx); // 0x140DE32A0
extern void AnimHash_Apply_140EC44E0(void* value, void* ctx); // 0x140EC44E0
extern void AnimHash_Apply_140EC4720(void* value, void* ctx); // 0x140EC4720
extern void AnimHash_Apply_140ECCE90(void* value, void* ctx); // 0x140ECCE90
extern void AnimHash_Apply_140ECD120(void* value, void* ctx); // 0x140ECD120
extern void AnimHash_Apply_140ECD360(void* value, void* ctx); // 0x140ECD360
extern void AnimHash_Apply_140ECD5A0(void* value, void* ctx); // 0x140ECD5A0
extern void AnimHash_Apply_140ED5D90(void* value, void* ctx); // 0x140ED5D90
extern void AnimHash_Apply_140EEF240(void* value, void* ctx); // 0x140EEF240
extern void AnimHash_Apply_140EEF480(void* value, void* ctx); // 0x140EEF480
extern void AnimHash_Apply_140EF0C90(void* value, void* ctx); // 0x140EF0C90
extern void AnimHash_Apply_140EF1AA0(void* value, void* ctx); // 0x140EF1AA0
extern void AnimHash_Apply_140EF7410(void* value, void* ctx); // 0x140EF7410
extern void AnimHash_Apply_140F217B0(void* value, void* ctx); // 0x140F217B0
extern void AnimHash_Apply_140F43910(void* value, void* ctx); // 0x140F43910
extern void AnimHash_Apply_140F43B50(void* value, void* ctx); // 0x140F43B50
extern void AnimHash_Apply_140F487E0(void* value, void* ctx); // 0x140F487E0
extern void AnimHash_Apply_140F48A20(void* value, void* ctx); // 0x140F48A20
extern void AnimHash_Apply_140F48CB0(void* value, void* ctx); // 0x140F48CB0
extern void AnimHash_Apply_140F4B690(void* value, void* ctx); // 0x140F4B690
extern void AnimHash_Apply_140F4D010(void* value, void* ctx); // 0x140F4D010
extern void AnimHash_Apply_140F51130(void* value, void* ctx); // 0x140F51130
extern void AnimHash_Apply_140F9A670(void* value, void* ctx); // 0x140F9A670
extern void AnimHash_Apply_140F9A910(void* value, void* ctx); // 0x140F9A910
extern void AnimHash_Apply_140FA1080(void* value, void* ctx); // 0x140FA1080
extern void AnimHash_Apply_140FA4170(void* value, void* ctx); // 0x140FA4170
extern void AnimHash_Apply_140FAFEC0(void* value, void* ctx); // 0x140FAFEC0
extern void AnimHash_Apply_140FB0100(void* value, void* ctx); // 0x140FB0100
extern void AnimHash_Apply_141038930(void* value, void* ctx); // 0x141038930
extern void AnimHash_Apply_141038BD0(void* value, void* ctx); // 0x141038BD0
extern void AnimHash_Apply_14103BBD0(void* value, void* ctx); // 0x14103BBD0

// 0x140CA9E90 (223B)
void AnimHash_LookupApply_140CA9E90(std::uint64_t key, void* ctx) {
    std::uint8_t guard[0x20];
    AnimHash_InitGuard_14095FB50(guard, key);
    auto** buckets = reinterpret_cast<AnimHashEntryNode**>(g_animHashBuckets_142B9FD00);
    if (buckets != nullptr) {
        const std::uint64_t slot = MixAnimHashKey(key) & (g_animHashMask_142B9FCF8 - 1u);
        for (AnimHashEntryNode* node = buckets[slot]; node != nullptr; node = node->next) {
            if (node->key == key) {
                AnimHash_Apply_140CA96E0(node->value, ctx);
                return;
            }
        }
    }
}

// 0x140CA9F70 (223B)
void AnimHash_LookupApply_140CA9F70(std::uint64_t key, void* ctx) {
    std::uint8_t guard[0x20];
    AnimHash_InitGuard_14095FB50(guard, key);
    auto** buckets = reinterpret_cast<AnimHashEntryNode**>(g_animHashBuckets_142B9FD00);
    if (buckets != nullptr) {
        const std::uint64_t slot = MixAnimHashKey(key) & (g_animHashMask_142B9FCF8 - 1u);
        for (AnimHashEntryNode* node = buckets[slot]; node != nullptr; node = node->next) {
            if (node->key == key) {
                AnimHash_Apply_140CA9970(node->value, ctx);
                return;
            }
        }
    }
}

// 0x140CAC500 (223B)
void AnimHash_LookupApply_140CAC500(std::uint64_t key, void* ctx) {
    std::uint8_t guard[0x20];
    AnimHash_InitGuard_14095FB50(guard, key);
    auto** buckets = reinterpret_cast<AnimHashEntryNode**>(g_animHashBuckets_142B9FD00);
    if (buckets != nullptr) {
        const std::uint64_t slot = MixAnimHashKey(key) & (g_animHashMask_142B9FCF8 - 1u);
        for (AnimHashEntryNode* node = buckets[slot]; node != nullptr; node = node->next) {
            if (node->key == key) {
                AnimHash_Apply_140CAB850(node->value, ctx);
                return;
            }
        }
    }
}

// 0x140CAC5E0 (223B)
void AnimHash_LookupApply_140CAC5E0(std::uint64_t key, void* ctx) {
    std::uint8_t guard[0x20];
    AnimHash_InitGuard_14095FB50(guard, key);
    auto** buckets = reinterpret_cast<AnimHashEntryNode**>(g_animHashBuckets_142B9FD00);
    if (buckets != nullptr) {
        const std::uint64_t slot = MixAnimHashKey(key) & (g_animHashMask_142B9FCF8 - 1u);
        for (AnimHashEntryNode* node = buckets[slot]; node != nullptr; node = node->next) {
            if (node->key == key) {
                AnimHash_Apply_140CABAE0(node->value, ctx);
                return;
            }
        }
    }
}

// 0x140CB6BB0 (223B)
void AnimHash_LookupApply_140CB6BB0(std::uint64_t key, void* ctx) {
    std::uint8_t guard[0x20];
    AnimHash_InitGuard_14095FB50(guard, key);
    auto** buckets = reinterpret_cast<AnimHashEntryNode**>(g_animHashBuckets_142B9FD00);
    if (buckets != nullptr) {
        const std::uint64_t slot = MixAnimHashKey(key) & (g_animHashMask_142B9FCF8 - 1u);
        for (AnimHashEntryNode* node = buckets[slot]; node != nullptr; node = node->next) {
            if (node->key == key) {
                AnimHash_Apply_140CB5B80(node->value, ctx);
                return;
            }
        }
    }
}

// 0x140CB86B0 (223B)
void AnimHash_LookupApply_140CB86B0(std::uint64_t key, void* ctx) {
    std::uint8_t guard[0x20];
    AnimHash_InitGuard_14095FB50(guard, key);
    auto** buckets = reinterpret_cast<AnimHashEntryNode**>(g_animHashBuckets_142B9FD00);
    if (buckets != nullptr) {
        const std::uint64_t slot = MixAnimHashKey(key) & (g_animHashMask_142B9FCF8 - 1u);
        for (AnimHashEntryNode* node = buckets[slot]; node != nullptr; node = node->next) {
            if (node->key == key) {
                AnimHash_Apply_140CB7C70(node->value, ctx);
                return;
            }
        }
    }
}

// 0x140CB8790 (223B)
void AnimHash_LookupApply_140CB8790(std::uint64_t key, void* ctx) {
    std::uint8_t guard[0x20];
    AnimHash_InitGuard_14095FB50(guard, key);
    auto** buckets = reinterpret_cast<AnimHashEntryNode**>(g_animHashBuckets_142B9FD00);
    if (buckets != nullptr) {
        const std::uint64_t slot = MixAnimHashKey(key) & (g_animHashMask_142B9FCF8 - 1u);
        for (AnimHashEntryNode* node = buckets[slot]; node != nullptr; node = node->next) {
            if (node->key == key) {
                AnimHash_Apply_140CB7EB0(node->value, ctx);
                return;
            }
        }
    }
}

// 0x140CC3350 (223B)
void AnimHash_LookupApply_140CC3350(std::uint64_t key, void* ctx) {
    std::uint8_t guard[0x20];
    AnimHash_InitGuard_14095FB50(guard, key);
    auto** buckets = reinterpret_cast<AnimHashEntryNode**>(g_animHashBuckets_142B9FD00);
    if (buckets != nullptr) {
        const std::uint64_t slot = MixAnimHashKey(key) & (g_animHashMask_142B9FCF8 - 1u);
        for (AnimHashEntryNode* node = buckets[slot]; node != nullptr; node = node->next) {
            if (node->key == key) {
                AnimHash_Apply_140CC3030(node->value, ctx);
                return;
            }
        }
    }
}

// 0x140D0C660 (223B)
void AnimHash_LookupApply_140D0C660(std::uint64_t key, void* ctx) {
    std::uint8_t guard[0x20];
    AnimHash_InitGuard_14095FB50(guard, key);
    auto** buckets = reinterpret_cast<AnimHashEntryNode**>(g_animHashBuckets_142B9FD00);
    if (buckets != nullptr) {
        const std::uint64_t slot = MixAnimHashKey(key) & (g_animHashMask_142B9FCF8 - 1u);
        for (AnimHashEntryNode* node = buckets[slot]; node != nullptr; node = node->next) {
            if (node->key == key) {
                AnimHash_Apply_140D0C1F0(node->value, ctx);
                return;
            }
        }
    }
}

// 0x140D37580 (223B)
void AnimHash_LookupApply_140D37580(std::uint64_t key, void* ctx) {
    std::uint8_t guard[0x20];
    AnimHash_InitGuard_14095FB50(guard, key);
    auto** buckets = reinterpret_cast<AnimHashEntryNode**>(g_animHashBuckets_142B9FD00);
    if (buckets != nullptr) {
        const std::uint64_t slot = MixAnimHashKey(key) & (g_animHashMask_142B9FCF8 - 1u);
        for (AnimHashEntryNode* node = buckets[slot]; node != nullptr; node = node->next) {
            if (node->key == key) {
                AnimHash_Apply_140D36D80(node->value, ctx);
                return;
            }
        }
    }
}

// 0x140D8DF40 (223B)
void AnimHash_LookupApply_140D8DF40(std::uint64_t key, void* ctx) {
    std::uint8_t guard[0x20];
    AnimHash_InitGuard_14095FB50(guard, key);
    auto** buckets = reinterpret_cast<AnimHashEntryNode**>(g_animHashBuckets_142B9FD00);
    if (buckets != nullptr) {
        const std::uint64_t slot = MixAnimHashKey(key) & (g_animHashMask_142B9FCF8 - 1u);
        for (AnimHashEntryNode* node = buckets[slot]; node != nullptr; node = node->next) {
            if (node->key == key) {
                AnimHash_Apply_140D8DAF0(node->value, ctx);
                return;
            }
        }
    }
}

// 0x140DE34E0 (223B)
void AnimHash_LookupApply_140DE34E0(std::uint64_t key, void* ctx) {
    std::uint8_t guard[0x20];
    AnimHash_InitGuard_14095FB50(guard, key);
    auto** buckets = reinterpret_cast<AnimHashEntryNode**>(g_animHashBuckets_142B9FD00);
    if (buckets != nullptr) {
        const std::uint64_t slot = MixAnimHashKey(key) & (g_animHashMask_142B9FCF8 - 1u);
        for (AnimHashEntryNode* node = buckets[slot]; node != nullptr; node = node->next) {
            if (node->key == key) {
                AnimHash_Apply_140DE32A0(node->value, ctx);
                return;
            }
        }
    }
}

// 0x140EC4960 (223B)
void AnimHash_LookupApply_140EC4960(std::uint64_t key, void* ctx) {
    std::uint8_t guard[0x20];
    AnimHash_InitGuard_14095FB50(guard, key);
    auto** buckets = reinterpret_cast<AnimHashEntryNode**>(g_animHashBuckets_142B9FD00);
    if (buckets != nullptr) {
        const std::uint64_t slot = MixAnimHashKey(key) & (g_animHashMask_142B9FCF8 - 1u);
        for (AnimHashEntryNode* node = buckets[slot]; node != nullptr; node = node->next) {
            if (node->key == key) {
                AnimHash_Apply_140EC44E0(node->value, ctx);
                return;
            }
        }
    }
}

// 0x140EC4A40 (223B)
void AnimHash_LookupApply_140EC4A40(std::uint64_t key, void* ctx) {
    std::uint8_t guard[0x20];
    AnimHash_InitGuard_14095FB50(guard, key);
    auto** buckets = reinterpret_cast<AnimHashEntryNode**>(g_animHashBuckets_142B9FD00);
    if (buckets != nullptr) {
        const std::uint64_t slot = MixAnimHashKey(key) & (g_animHashMask_142B9FCF8 - 1u);
        for (AnimHashEntryNode* node = buckets[slot]; node != nullptr; node = node->next) {
            if (node->key == key) {
                AnimHash_Apply_140EC4720(node->value, ctx);
                return;
            }
        }
    }
}

// 0x140ECD9A0 (223B)
void AnimHash_LookupApply_140ECD9A0(std::uint64_t key, void* ctx) {
    std::uint8_t guard[0x20];
    AnimHash_InitGuard_14095FB50(guard, key);
    auto** buckets = reinterpret_cast<AnimHashEntryNode**>(g_animHashBuckets_142B9FD00);
    if (buckets != nullptr) {
        const std::uint64_t slot = MixAnimHashKey(key) & (g_animHashMask_142B9FCF8 - 1u);
        for (AnimHashEntryNode* node = buckets[slot]; node != nullptr; node = node->next) {
            if (node->key == key) {
                AnimHash_Apply_140ECCE90(node->value, ctx);
                return;
            }
        }
    }
}

// 0x140ECDA80 (223B)
void AnimHash_LookupApply_140ECDA80(std::uint64_t key, void* ctx) {
    std::uint8_t guard[0x20];
    AnimHash_InitGuard_14095FB50(guard, key);
    auto** buckets = reinterpret_cast<AnimHashEntryNode**>(g_animHashBuckets_142B9FD00);
    if (buckets != nullptr) {
        const std::uint64_t slot = MixAnimHashKey(key) & (g_animHashMask_142B9FCF8 - 1u);
        for (AnimHashEntryNode* node = buckets[slot]; node != nullptr; node = node->next) {
            if (node->key == key) {
                AnimHash_Apply_140ECD120(node->value, ctx);
                return;
            }
        }
    }
}

// 0x140ECDB60 (223B)
void AnimHash_LookupApply_140ECDB60(std::uint64_t key, void* ctx) {
    std::uint8_t guard[0x20];
    AnimHash_InitGuard_14095FB50(guard, key);
    auto** buckets = reinterpret_cast<AnimHashEntryNode**>(g_animHashBuckets_142B9FD00);
    if (buckets != nullptr) {
        const std::uint64_t slot = MixAnimHashKey(key) & (g_animHashMask_142B9FCF8 - 1u);
        for (AnimHashEntryNode* node = buckets[slot]; node != nullptr; node = node->next) {
            if (node->key == key) {
                AnimHash_Apply_140ECD360(node->value, ctx);
                return;
            }
        }
    }
}

// 0x140ECDC40 (223B)
void AnimHash_LookupApply_140ECDC40(std::uint64_t key, void* ctx) {
    std::uint8_t guard[0x20];
    AnimHash_InitGuard_14095FB50(guard, key);
    auto** buckets = reinterpret_cast<AnimHashEntryNode**>(g_animHashBuckets_142B9FD00);
    if (buckets != nullptr) {
        const std::uint64_t slot = MixAnimHashKey(key) & (g_animHashMask_142B9FCF8 - 1u);
        for (AnimHashEntryNode* node = buckets[slot]; node != nullptr; node = node->next) {
            if (node->key == key) {
                AnimHash_Apply_140ECD5A0(node->value, ctx);
                return;
            }
        }
    }
}

// 0x140ED6530 (223B)
void AnimHash_LookupApply_140ED6530(std::uint64_t key, void* ctx) {
    std::uint8_t guard[0x20];
    AnimHash_InitGuard_14095FB50(guard, key);
    auto** buckets = reinterpret_cast<AnimHashEntryNode**>(g_animHashBuckets_142B9FD00);
    if (buckets != nullptr) {
        const std::uint64_t slot = MixAnimHashKey(key) & (g_animHashMask_142B9FCF8 - 1u);
        for (AnimHashEntryNode* node = buckets[slot]; node != nullptr; node = node->next) {
            if (node->key == key) {
                AnimHash_Apply_140ED5D90(node->value, ctx);
                return;
            }
        }
    }
}

// 0x140EEFBA0 (223B)
void AnimHash_LookupApply_140EEFBA0(std::uint64_t key, void* ctx) {
    std::uint8_t guard[0x20];
    AnimHash_InitGuard_14095FB50(guard, key);
    auto** buckets = reinterpret_cast<AnimHashEntryNode**>(g_animHashBuckets_142B9FD00);
    if (buckets != nullptr) {
        const std::uint64_t slot = MixAnimHashKey(key) & (g_animHashMask_142B9FCF8 - 1u);
        for (AnimHashEntryNode* node = buckets[slot]; node != nullptr; node = node->next) {
            if (node->key == key) {
                AnimHash_Apply_140EEF240(node->value, ctx);
                return;
            }
        }
    }
}

// 0x140EEFC80 (223B)
void AnimHash_LookupApply_140EEFC80(std::uint64_t key, void* ctx) {
    std::uint8_t guard[0x20];
    AnimHash_InitGuard_14095FB50(guard, key);
    auto** buckets = reinterpret_cast<AnimHashEntryNode**>(g_animHashBuckets_142B9FD00);
    if (buckets != nullptr) {
        const std::uint64_t slot = MixAnimHashKey(key) & (g_animHashMask_142B9FCF8 - 1u);
        for (AnimHashEntryNode* node = buckets[slot]; node != nullptr; node = node->next) {
            if (node->key == key) {
                AnimHash_Apply_140EEF480(node->value, ctx);
                return;
            }
        }
    }
}

// 0x140EF0FB0 (223B)
void AnimHash_LookupApply_140EF0FB0(std::uint64_t key, void* ctx) {
    std::uint8_t guard[0x20];
    AnimHash_InitGuard_14095FB50(guard, key);
    auto** buckets = reinterpret_cast<AnimHashEntryNode**>(g_animHashBuckets_142B9FD00);
    if (buckets != nullptr) {
        const std::uint64_t slot = MixAnimHashKey(key) & (g_animHashMask_142B9FCF8 - 1u);
        for (AnimHashEntryNode* node = buckets[slot]; node != nullptr; node = node->next) {
            if (node->key == key) {
                AnimHash_Apply_140EF0C90(node->value, ctx);
                return;
            }
        }
    }
}

// 0x140EF24F0 (223B)
void AnimHash_LookupApply_140EF24F0(std::uint64_t key, void* ctx) {
    std::uint8_t guard[0x20];
    AnimHash_InitGuard_14095FB50(guard, key);
    auto** buckets = reinterpret_cast<AnimHashEntryNode**>(g_animHashBuckets_142B9FD00);
    if (buckets != nullptr) {
        const std::uint64_t slot = MixAnimHashKey(key) & (g_animHashMask_142B9FCF8 - 1u);
        for (AnimHashEntryNode* node = buckets[slot]; node != nullptr; node = node->next) {
            if (node->key == key) {
                AnimHash_Apply_140EF1AA0(node->value, ctx);
                return;
            }
        }
    }
}

// 0x140EF85D0 (223B)
void AnimHash_LookupApply_140EF85D0(std::uint64_t key, void* ctx) {
    std::uint8_t guard[0x20];
    AnimHash_InitGuard_14095FB50(guard, key);
    auto** buckets = reinterpret_cast<AnimHashEntryNode**>(g_animHashBuckets_142B9FD00);
    if (buckets != nullptr) {
        const std::uint64_t slot = MixAnimHashKey(key) & (g_animHashMask_142B9FCF8 - 1u);
        for (AnimHashEntryNode* node = buckets[slot]; node != nullptr; node = node->next) {
            if (node->key == key) {
                AnimHash_Apply_140EF7410(node->value, ctx);
                return;
            }
        }
    }
}

// 0x140F22840 (223B)
void AnimHash_LookupApply_140F22840(std::uint64_t key, void* ctx) {
    std::uint8_t guard[0x20];
    AnimHash_InitGuard_14095FB50(guard, key);
    auto** buckets = reinterpret_cast<AnimHashEntryNode**>(g_animHashBuckets_142B9FD00);
    if (buckets != nullptr) {
        const std::uint64_t slot = MixAnimHashKey(key) & (g_animHashMask_142B9FCF8 - 1u);
        for (AnimHashEntryNode* node = buckets[slot]; node != nullptr; node = node->next) {
            if (node->key == key) {
                AnimHash_Apply_140F217B0(node->value, ctx);
                return;
            }
        }
    }
}

// 0x140F43FD0 (223B)
void AnimHash_LookupApply_140F43FD0(std::uint64_t key, void* ctx) {
    std::uint8_t guard[0x20];
    AnimHash_InitGuard_14095FB50(guard, key);
    auto** buckets = reinterpret_cast<AnimHashEntryNode**>(g_animHashBuckets_142B9FD00);
    if (buckets != nullptr) {
        const std::uint64_t slot = MixAnimHashKey(key) & (g_animHashMask_142B9FCF8 - 1u);
        for (AnimHashEntryNode* node = buckets[slot]; node != nullptr; node = node->next) {
            if (node->key == key) {
                AnimHash_Apply_140F43910(node->value, ctx);
                return;
            }
        }
    }
}

// 0x140F440B0 (223B)
void AnimHash_LookupApply_140F440B0(std::uint64_t key, void* ctx) {
    std::uint8_t guard[0x20];
    AnimHash_InitGuard_14095FB50(guard, key);
    auto** buckets = reinterpret_cast<AnimHashEntryNode**>(g_animHashBuckets_142B9FD00);
    if (buckets != nullptr) {
        const std::uint64_t slot = MixAnimHashKey(key) & (g_animHashMask_142B9FCF8 - 1u);
        for (AnimHashEntryNode* node = buckets[slot]; node != nullptr; node = node->next) {
            if (node->key == key) {
                AnimHash_Apply_140F43B50(node->value, ctx);
                return;
            }
        }
    }
}

// 0x140F48F40 (223B)
void AnimHash_LookupApply_140F48F40(std::uint64_t key, void* ctx) {
    std::uint8_t guard[0x20];
    AnimHash_InitGuard_14095FB50(guard, key);
    auto** buckets = reinterpret_cast<AnimHashEntryNode**>(g_animHashBuckets_142B9FD00);
    if (buckets != nullptr) {
        const std::uint64_t slot = MixAnimHashKey(key) & (g_animHashMask_142B9FCF8 - 1u);
        for (AnimHashEntryNode* node = buckets[slot]; node != nullptr; node = node->next) {
            if (node->key == key) {
                AnimHash_Apply_140F487E0(node->value, ctx);
                return;
            }
        }
    }
}

// 0x140F49020 (223B)
void AnimHash_LookupApply_140F49020(std::uint64_t key, void* ctx) {
    std::uint8_t guard[0x20];
    AnimHash_InitGuard_14095FB50(guard, key);
    auto** buckets = reinterpret_cast<AnimHashEntryNode**>(g_animHashBuckets_142B9FD00);
    if (buckets != nullptr) {
        const std::uint64_t slot = MixAnimHashKey(key) & (g_animHashMask_142B9FCF8 - 1u);
        for (AnimHashEntryNode* node = buckets[slot]; node != nullptr; node = node->next) {
            if (node->key == key) {
                AnimHash_Apply_140F48A20(node->value, ctx);
                return;
            }
        }
    }
}

// 0x140F49100 (223B)
void AnimHash_LookupApply_140F49100(std::uint64_t key, void* ctx) {
    std::uint8_t guard[0x20];
    AnimHash_InitGuard_14095FB50(guard, key);
    auto** buckets = reinterpret_cast<AnimHashEntryNode**>(g_animHashBuckets_142B9FD00);
    if (buckets != nullptr) {
        const std::uint64_t slot = MixAnimHashKey(key) & (g_animHashMask_142B9FCF8 - 1u);
        for (AnimHashEntryNode* node = buckets[slot]; node != nullptr; node = node->next) {
            if (node->key == key) {
                AnimHash_Apply_140F48CB0(node->value, ctx);
                return;
            }
        }
    }
}

// 0x140F4BA10 (223B)
void AnimHash_LookupApply_140F4BA10(std::uint64_t key, void* ctx) {
    std::uint8_t guard[0x20];
    AnimHash_InitGuard_14095FB50(guard, key);
    auto** buckets = reinterpret_cast<AnimHashEntryNode**>(g_animHashBuckets_142B9FD00);
    if (buckets != nullptr) {
        const std::uint64_t slot = MixAnimHashKey(key) & (g_animHashMask_142B9FCF8 - 1u);
        for (AnimHashEntryNode* node = buckets[slot]; node != nullptr; node = node->next) {
            if (node->key == key) {
                AnimHash_Apply_140F4B690(node->value, ctx);
                return;
            }
        }
    }
}

// 0x140F4D700 (223B)
void AnimHash_LookupApply_140F4D700(std::uint64_t key, void* ctx) {
    std::uint8_t guard[0x20];
    AnimHash_InitGuard_14095FB50(guard, key);
    auto** buckets = reinterpret_cast<AnimHashEntryNode**>(g_animHashBuckets_142B9FD00);
    if (buckets != nullptr) {
        const std::uint64_t slot = MixAnimHashKey(key) & (g_animHashMask_142B9FCF8 - 1u);
        for (AnimHashEntryNode* node = buckets[slot]; node != nullptr; node = node->next) {
            if (node->key == key) {
                AnimHash_Apply_140F4D010(node->value, ctx);
                return;
            }
        }
    }
}

// 0x140F52590 (223B)
void AnimHash_LookupApply_140F52590(std::uint64_t key, void* ctx) {
    std::uint8_t guard[0x20];
    AnimHash_InitGuard_14095FB50(guard, key);
    auto** buckets = reinterpret_cast<AnimHashEntryNode**>(g_animHashBuckets_142B9FD00);
    if (buckets != nullptr) {
        const std::uint64_t slot = MixAnimHashKey(key) & (g_animHashMask_142B9FCF8 - 1u);
        for (AnimHashEntryNode* node = buckets[slot]; node != nullptr; node = node->next) {
            if (node->key == key) {
                AnimHash_Apply_140F51130(node->value, ctx);
                return;
            }
        }
    }
}

// 0x140F9AC10 (223B)
void AnimHash_LookupApply_140F9AC10(std::uint64_t key, void* ctx) {
    std::uint8_t guard[0x20];
    AnimHash_InitGuard_14095FB50(guard, key);
    auto** buckets = reinterpret_cast<AnimHashEntryNode**>(g_animHashBuckets_142B9FD00);
    if (buckets != nullptr) {
        const std::uint64_t slot = MixAnimHashKey(key) & (g_animHashMask_142B9FCF8 - 1u);
        for (AnimHashEntryNode* node = buckets[slot]; node != nullptr; node = node->next) {
            if (node->key == key) {
                AnimHash_Apply_140F9A670(node->value, ctx);
                return;
            }
        }
    }
}

// 0x140F9ACF0 (223B)
void AnimHash_LookupApply_140F9ACF0(std::uint64_t key, void* ctx) {
    std::uint8_t guard[0x20];
    AnimHash_InitGuard_14095FB50(guard, key);
    auto** buckets = reinterpret_cast<AnimHashEntryNode**>(g_animHashBuckets_142B9FD00);
    if (buckets != nullptr) {
        const std::uint64_t slot = MixAnimHashKey(key) & (g_animHashMask_142B9FCF8 - 1u);
        for (AnimHashEntryNode* node = buckets[slot]; node != nullptr; node = node->next) {
            if (node->key == key) {
                AnimHash_Apply_140F9A910(node->value, ctx);
                return;
            }
        }
    }
}

// 0x140FA1900 (223B)
void AnimHash_LookupApply_140FA1900(std::uint64_t key, void* ctx) {
    std::uint8_t guard[0x20];
    AnimHash_InitGuard_14095FB50(guard, key);
    auto** buckets = reinterpret_cast<AnimHashEntryNode**>(g_animHashBuckets_142B9FD00);
    if (buckets != nullptr) {
        const std::uint64_t slot = MixAnimHashKey(key) & (g_animHashMask_142B9FCF8 - 1u);
        for (AnimHashEntryNode* node = buckets[slot]; node != nullptr; node = node->next) {
            if (node->key == key) {
                AnimHash_Apply_140FA1080(node->value, ctx);
                return;
            }
        }
    }
}

// 0x140FA4640 (223B)
void AnimHash_LookupApply_140FA4640(std::uint64_t key, void* ctx) {
    std::uint8_t guard[0x20];
    AnimHash_InitGuard_14095FB50(guard, key);
    auto** buckets = reinterpret_cast<AnimHashEntryNode**>(g_animHashBuckets_142B9FD00);
    if (buckets != nullptr) {
        const std::uint64_t slot = MixAnimHashKey(key) & (g_animHashMask_142B9FCF8 - 1u);
        for (AnimHashEntryNode* node = buckets[slot]; node != nullptr; node = node->next) {
            if (node->key == key) {
                AnimHash_Apply_140FA4170(node->value, ctx);
                return;
            }
        }
    }
}

// 0x140FB0370 (223B)
void AnimHash_LookupApply_140FB0370(std::uint64_t key, void* ctx) {
    std::uint8_t guard[0x20];
    AnimHash_InitGuard_14095FB50(guard, key);
    auto** buckets = reinterpret_cast<AnimHashEntryNode**>(g_animHashBuckets_142B9FD00);
    if (buckets != nullptr) {
        const std::uint64_t slot = MixAnimHashKey(key) & (g_animHashMask_142B9FCF8 - 1u);
        for (AnimHashEntryNode* node = buckets[slot]; node != nullptr; node = node->next) {
            if (node->key == key) {
                AnimHash_Apply_140FAFEC0(node->value, ctx);
                return;
            }
        }
    }
}

// 0x140FB0450 (223B)
void AnimHash_LookupApply_140FB0450(std::uint64_t key, void* ctx) {
    std::uint8_t guard[0x20];
    AnimHash_InitGuard_14095FB50(guard, key);
    auto** buckets = reinterpret_cast<AnimHashEntryNode**>(g_animHashBuckets_142B9FD00);
    if (buckets != nullptr) {
        const std::uint64_t slot = MixAnimHashKey(key) & (g_animHashMask_142B9FCF8 - 1u);
        for (AnimHashEntryNode* node = buckets[slot]; node != nullptr; node = node->next) {
            if (node->key == key) {
                AnimHash_Apply_140FB0100(node->value, ctx);
                return;
            }
        }
    }
}

// 0x141038F50 (223B)
void AnimHash_LookupApply_141038F50(std::uint64_t key, void* ctx) {
    std::uint8_t guard[0x20];
    AnimHash_InitGuard_14095FB50(guard, key);
    auto** buckets = reinterpret_cast<AnimHashEntryNode**>(g_animHashBuckets_142B9FD00);
    if (buckets != nullptr) {
        const std::uint64_t slot = MixAnimHashKey(key) & (g_animHashMask_142B9FCF8 - 1u);
        for (AnimHashEntryNode* node = buckets[slot]; node != nullptr; node = node->next) {
            if (node->key == key) {
                AnimHash_Apply_141038930(node->value, ctx);
                return;
            }
        }
    }
}

// 0x141039030 (223B)
void AnimHash_LookupApply_141039030(std::uint64_t key, void* ctx) {
    std::uint8_t guard[0x20];
    AnimHash_InitGuard_14095FB50(guard, key);
    auto** buckets = reinterpret_cast<AnimHashEntryNode**>(g_animHashBuckets_142B9FD00);
    if (buckets != nullptr) {
        const std::uint64_t slot = MixAnimHashKey(key) & (g_animHashMask_142B9FCF8 - 1u);
        for (AnimHashEntryNode* node = buckets[slot]; node != nullptr; node = node->next) {
            if (node->key == key) {
                AnimHash_Apply_141038BD0(node->value, ctx);
                return;
            }
        }
    }
}

// 0x14103CE90 (223B)
void AnimHash_LookupApply_14103CE90(std::uint64_t key, void* ctx) {
    std::uint8_t guard[0x20];
    AnimHash_InitGuard_14095FB50(guard, key);
    auto** buckets = reinterpret_cast<AnimHashEntryNode**>(g_animHashBuckets_142B9FD00);
    if (buckets != nullptr) {
        const std::uint64_t slot = MixAnimHashKey(key) & (g_animHashMask_142B9FCF8 - 1u);
        for (AnimHashEntryNode* node = buckets[slot]; node != nullptr; node = node->next) {
            if (node->key == key) {
                AnimHash_Apply_14103BBD0(node->value, ctx);
                return;
            }
        }
    }
}
