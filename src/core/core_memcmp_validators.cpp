#include "wow/core.h"

#include <cstdint>

extern "C" {
int sub_140500070(const void* a, const void* b, std::uint64_t len); // 0x140500070
bool sub_141BC0700(); // 0x141BC0700

extern std::uint32_t g_groupTokenTag_1428BBD3C; // 0x1428BBD3C
extern std::uint64_t g_digestPresent_142CB7928; // 0x142CB7928
extern std::uint8_t g_digestBytes_142CB7930[0x20]; // 0x142CB7930
}

namespace {

struct NineByteRecord {
    std::uint8_t bytes[18];
};

struct SortedKeyTable {
    std::uint8_t pad00[0x78];
    const NineByteRecord* items;
    std::uint64_t pad80;
    std::uint32_t count;
};

struct ShortPascalStr {
    std::uint8_t len;
    char data[255];
};

struct TaggedKey {
    std::uint32_t tag;
    std::uint8_t bytes[16];
    std::uint32_t suffix;
};

struct BufferRecord {
    std::uint8_t pad00[0x08];
    std::uint32_t id;
    std::uint32_t pad0C;
    const std::uint32_t* values;
    std::uint64_t count;
    std::uint8_t pad20[0x108];
    std::uint64_t metaA;
    std::uint64_t metaB;
};

struct StrView {
    const char* data;
    std::uint64_t len;
};

struct TokenEvent {
    std::uint8_t pad00[0x18];
    const StrView* name;
    std::uint32_t tag;
};

struct OffsetStrMatcher {
    std::uint8_t pad00[0x40];
    StrView expected;
    std::uint8_t pad50[0x18];
    std::int32_t offset;
};

struct OffsetPascalMatcher {
    std::uint8_t pad00[0x40];
    ShortPascalStr expected;
    std::uint8_t pad140[0x18];
    std::int32_t offset;
};

struct DigestHolder {
    const void* digestPtr;
};

struct DigestTarget {
    std::uint8_t pad00[0x40];
    const void* digest;
};

struct DigestNode {
    const DigestTarget* target;
};

struct DigestRoot {
    const DigestNode* node;
};

static std::uint32_t TaggedKeyPayloadSize(std::uint32_t tag) {
    if (tag == 1) {
        return 4;
    }
    if (tag == 2) {
        return 16;
    }
    return 0;
}

static std::uint64_t CStrLen(const char* text) {
    std::uint64_t len = 0;
    while (text[len] != '\0') {
        ++len;
    }
    return len;
}

static int CompareViewToCStr(const StrView* view, const char* text, std::uint64_t textLen) {
    std::uint64_t minLen = textLen < view->len ? textLen : view->len;
    if (minLen != 0) {
        int cmp = sub_140500070(view->data, text, minLen);
        if (cmp != 0) {
            return cmp;
        }
    }
    return static_cast<std::int32_t>(view->len) - static_cast<std::int32_t>(textLen);
}

static bool IsGroupTokenEvent(const TokenEvent* evt) {
    if (evt->tag != g_groupTokenTag_1428BBD3C) {
        return false;
    }
    return CompareViewToCStr(evt->name, "group", 5) == 0;
}

} // namespace

// 0x142160710 (131B)
std::int32_t MemCmp_BinarySearchNineByte(const SortedKeyTable* table, const void* key) {
    std::int32_t lo = 0;
    std::int32_t hi = static_cast<std::int32_t>(table->count);
    while (lo != hi) {
        std::int32_t mid = (lo + hi) >> 1;
        int cmp = sub_140500070(key, table->items[mid].bytes, 9);
        if (cmp < 0) {
            hi = mid;
        } else if (cmp > 0) {
            lo = mid + 1;
        } else {
            return mid;
        }
    }
    return -1;
}

// 0x142179750 (121B)
bool MemCmp_ShortPascalLess(const ShortPascalStr* lhs, const ShortPascalStr* rhs) {
    std::uint8_t lLen = lhs->len;
    std::uint8_t rLen = rhs->len;
    if (lLen == rLen) {
        return sub_140500070(lhs->data, rhs->data, lLen) < 0;
    }
    std::uint8_t minLen = lLen < rLen ? lLen : rLen;
    int cmp = sub_140500070(lhs->data, rhs->data, minLen);
    if (cmp < 0) {
        return true;
    }
    if (cmp > 0) {
        return false;
    }
    return lLen < rLen;
}

// 0x1425708C0 (115B)
bool MemCmp_TaggedKeyLess(const TaggedKey* lhs, const TaggedKey* rhs) {
    if (lhs->tag < rhs->tag) {
        return true;
    }
    if (lhs->tag > rhs->tag) {
        return false;
    }
    int cmp = sub_140500070(lhs->bytes, rhs->bytes, TaggedKeyPayloadSize(lhs->tag));
    if (cmp < 0) {
        return true;
    }
    if (cmp > 0) {
        return false;
    }
    return lhs->suffix < rhs->suffix;
}

// 0x142570850 (111B)
bool MemCmp_TaggedKeyEqual(const TaggedKey* lhs, const TaggedKey* rhs) {
    if (lhs->tag != rhs->tag) {
        return false;
    }
    if (sub_140500070(lhs->bytes, rhs->bytes, TaggedKeyPayloadSize(lhs->tag)) != 0) {
        return false;
    }
    return lhs->suffix == rhs->suffix;
}

// 0x14248DBE0 (101B)
bool MemCmp_BufferRecordEqual(const BufferRecord* lhs, const BufferRecord* rhs) {
    if (lhs->id != rhs->id || lhs->metaA != rhs->metaA || lhs->metaB != rhs->metaB) {
        return false;
    }
    if (lhs->count != rhs->count) {
        return false;
    }
    if (rhs->count == 0) {
        return true;
    }
    return sub_140500070(lhs->values, rhs->values, lhs->count * sizeof(std::uint32_t)) == 0;
}

// 0x14169CF70 (99B)
bool MemCmp_CStrEqualsView(const char* text, const StrView* view) {
    return CompareViewToCStr(view, text, CStrLen(text)) == 0;
}

// 0x141930850 (91B)
bool MemCmp_CheckGroupTokenAndRun(const TokenEvent* evt) {
    return IsGroupTokenEvent(evt) ? sub_141BC0700() : false;
}

// 0x141920F40 (87B)
std::uint8_t MemCmp_CheckGroupTokenCode(const TokenEvent* evt) {
    return IsGroupTokenEvent(evt) ? 0 : 3;
}

// 0x14216A860 (86B)
bool MemCmp_ShortPascalLessSimple(const ShortPascalStr* lhs, const ShortPascalStr* rhs) {
    std::uint8_t minLen = rhs->len < lhs->len ? rhs->len : lhs->len;
    int cmp = sub_140500070(lhs->data, rhs->data, minLen);
    if (cmp < 0) {
        return true;
    }
    if (cmp > 0) {
        return false;
    }
    return lhs->len < rhs->len;
}

// 0x1403A0A30 (86B)
bool MemCmp_ViewNotEqualsCStr(const StrView* view, const char* text) {
    return CompareViewToCStr(view, text, CStrLen(text)) != 0;
}

// 0x1421386A0 (79B)
bool MemCmp_OffsetViewEquals(const OffsetStrMatcher* matcher, const char* base) {
    const auto* actual = reinterpret_cast<const StrView*>(base + matcher->offset);
    return CompareViewToCStr(actual, matcher->expected.data, matcher->expected.len) == 0;
}

// 0x14225F4A0 (71B)
bool MemCmp_ViewsEqualSwapped(const StrView* lhs, const StrView* rhs) {
    return CompareViewToCStr(rhs, lhs->data, lhs->len) == 0;
}

// 0x14027BE10 (68B)
bool MemCmp_ViewsEqual(const StrView* lhs, const StrView* rhs) {
    return CompareViewToCStr(lhs, rhs->data, rhs->len) == 0;
}

// 0x1402718F0 (66B)
bool MemCmp_ViewLess(const StrView* lhs, const StrView* rhs) {
    return CompareViewToCStr(lhs, rhs->data, rhs->len) < 0;
}

// 0x1421398A0 (55B)
bool MemCmp_OffsetPascalEquals(const OffsetPascalMatcher* matcher, const char* base) {
    const auto* actual = reinterpret_cast<const ShortPascalStr*>(base + matcher->offset);
    if (actual->len != matcher->expected.len) {
        return false;
    }
    return sub_140500070(actual->data, matcher->expected.data, actual->len) == 0;
}

// 0x1403EF970 (52B)
bool MemCmp_GlobalDigestDiffers(const void* candidate) {
    if (g_digestPresent_142CB7928 == 0) {
        return false;
    }
    return sub_140500070(candidate, g_digestBytes_142CB7930, 0x20) != 0;
}

// 0x1404CA6C0 (42B)
bool MemCmp_DigestAtE1Differs(const std::uint8_t* record, const DigestRoot* root) {
    return sub_140500070(record + 0xE1, root->node->target->digest, 0x20) != 0;
}

// 0x14248C7C0 (25B)
bool MemCmp_Equal68(const void* lhs, const void* rhs) {
    return sub_140500070(lhs, rhs, 0x44) == 0;
}

// 0x1409A59E0 (25B)
bool MemCmp_Equal72(const void* lhs, const void* rhs) {
    return sub_140500070(lhs, rhs, 0x48) == 0;
}

// 0x1404E9910 (25B)
bool MemCmp_GreaterOrEqual16(const void* lhs, const void* rhs) {
    return sub_140500070(lhs, rhs, 0x10) >= 0;
}

// 0x1404E98F0 (25B)
bool MemCmp_Greater16(const void* lhs, const void* rhs) {
    return sub_140500070(lhs, rhs, 0x10) > 0;
}

// 0x1404E98D0 (25B)
bool MemCmp_LessOrEqual16(const void* lhs, const void* rhs) {
    return sub_140500070(lhs, rhs, 0x10) <= 0;
}

// 0x1404E98B0 (25B)
bool MemCmp_Less16(const void* lhs, const void* rhs) {
    return sub_140500070(lhs, rhs, 0x10) < 0;
}

// 0x141FC73A0 (22B)
bool MemCmp_EqualU16Array(const void* lhs, const void* rhs, std::uint64_t count) {
    return sub_140500070(lhs, rhs, count * 2) == 0;
}
