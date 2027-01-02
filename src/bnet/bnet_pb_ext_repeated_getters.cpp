#include "wow/bnet.h"
#include <cstddef>
#include <cstdint>

namespace wow {

struct PbExtLookupResult;
struct PbExtKey;

struct PbExtNode {
    PbExtNode* parent;
    PbExtNode* left;
    PbExtNode* right;
    std::uint64_t color;
    std::int32_t number;
    std::uint32_t pad24;
    void* value;
    std::uint8_t type;
    std::uint8_t is_repeated;
    std::uint8_t flags;
    std::uint8_t pad33[5];
    const void* descriptor;
};

struct PbExtMap {
    PbExtNode* root;
};

struct PbExtRepeatedHeader {
    void* elements;
};

struct PbSmallExtString {
    char* data;
    std::uint64_t len;
    std::uint64_t cap;
    char inline_buf[0x10];
};

struct PbExtLookupOut {
    PbExtNode* node;
    bool inserted;
    std::uint8_t pad9[7];
};

struct PbExtKeySpec {
    std::uint64_t pad0;
    std::int32_t number;
    std::uint32_t padC;
    std::uint8_t raw10[0x18];
};

extern void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
extern void* pb_log_begin_1403cc940(void* buf, std::int32_t sev, const char* file, std::int32_t line); // 0x1403CD540
extern void* pb_log_append_1403cd170(void* s, const char* msg); // 0x1403CDD70
extern void pb_log_finish_1403ccb30(std::int32_t* sentinel, void* stream); // 0x1403CD730
extern void pb_log_dtor_1403cca70(void* buf); // 0x1403CD670
extern void pb_ext_find_or_insert_14221deb0(void* set, PbExtLookupResult* out, PbExtKey* key); // 0x14221EAB0

namespace {

constexpr const char* kExtSetFile = "extension_set.cc";

std::uint32_t fnv1a_ext_file(const char* s) {
    std::uint32_t h = 0x811c9dc5u;
    for (const unsigned char* p = reinterpret_cast<const unsigned char*>(s); *p != 0; ++p) {
        h ^= *p;
        h *= 0x01000193u;
    }
    return h;
}

const PbExtNode* lower_bound_ext(const PbExtMap* map, std::int32_t number) {
    const auto* end = reinterpret_cast<const PbExtNode*>(map);
    const PbExtNode* best = end;
    const PbExtNode* cur = map->root;
    while (cur != nullptr) {
        if (cur->number >= number) {
            best = cur;
            cur = cur->left;
        } else {
            cur = cur->right;
        }
    }
    return best;
}

void log_ext_check_failed(std::int32_t line) {
    std::int32_t sentinel = 0;
    std::uint8_t log_buf[0x48]{};
    void* s = pb_log_begin_1403cc940(log_buf, 3, kExtSetFile, line);
    void* s2 = pb_log_append_1403cd170(s, "CHECK failed: iter != extensions_.end(): ");
    void* s3 = pb_log_append_1403cd170(s2, "Extension does not exist.");
    pb_log_finish_1403ccb30(&sentinel, s3);
    pb_log_dtor_1403cca70(log_buf);
}

const PbExtRepeatedHeader* require_ext_repeated(const PbExtMap* map, std::int32_t number, std::int32_t line) {
    const auto* end = reinterpret_cast<const PbExtNode*>(map);
    const PbExtNode* node = lower_bound_ext(map, number);
    if (node == end || number < node->number) {
        node = end;
        log_ext_check_failed(line);
    }
    return static_cast<const PbExtRepeatedHeader*>(node->value);
}

} // namespace

// 0x1422210B0 (178B) - ExtensionSet::GetRepeatedDouble
double PbExtGetRepeatedDouble(const PbExtMap* map, std::int32_t number, std::int32_t index) {
    const PbExtRepeatedHeader* rep = require_ext_repeated(map, number, 0x13E);
    return static_cast<const double*>(rep->elements)[index];
}

// 0x142221220 (178B) - ExtensionSet::GetRepeatedFloat
float PbExtGetRepeatedFloat(const PbExtMap* map, std::int32_t number, std::int32_t index) {
    const PbExtRepeatedHeader* rep = require_ext_repeated(map, number, 0x13D);
    return static_cast<const float*>(rep->elements)[index];
}

// 0x142220FF0 (177B) - ExtensionSet::GetRepeatedBool
bool PbExtGetRepeatedBool(const PbExtMap* map, std::int32_t number, std::int32_t index) {
    const PbExtRepeatedHeader* rep = require_ext_repeated(map, number, 0x13F);
    return static_cast<const std::uint8_t*>(rep->elements)[index] != 0;
}

// 0x142221390 (177B) - ExtensionSet::GetRepeatedInt64
std::int64_t PbExtGetRepeatedInt64(const PbExtMap* map, std::int32_t number, std::int32_t index) {
    const PbExtRepeatedHeader* rep = require_ext_repeated(map, number, 0x13A);
    return static_cast<const std::int64_t*>(rep->elements)[index];
}

// 0x142221450 (177B) - ExtensionSet::GetRepeatedMessage
const void* PbExtGetRepeatedMessage(const PbExtMap* map, std::int32_t number, std::int32_t index) {
    const PbExtRepeatedHeader* rep = require_ext_repeated(map, number, 0x26C);
    return static_cast<const void* const*>(rep->elements)[index];
}

// 0x142221510 (177B) - ExtensionSet::MutableRepeatedMessage
void* PbExtMutableRepeatedMessage(PbExtMap* map, std::int32_t number, std::int32_t index) {
    const PbExtRepeatedHeader* rep = require_ext_repeated(map, number, 0x1E8);
    return static_cast<void* const*>(rep->elements)[index];
}

// 0x142221680 (177B) - ExtensionSet::GetRepeatedUInt64
std::uint64_t PbExtGetRepeatedUInt64(const PbExtMap* map, std::int32_t number, std::int32_t index) {
    const PbExtRepeatedHeader* rep = require_ext_repeated(map, number, 0x13C);
    return static_cast<const std::uint64_t*>(rep->elements)[index];
}

// 0x1422230E0 (177B) - ExtensionSet::MutableRepeatedString
void* PbExtMutableRepeatedString(PbExtMap* map, std::int32_t number, std::int32_t index) {
    const PbExtRepeatedHeader* rep = require_ext_repeated(map, number, 0x273);
    return static_cast<void* const*>(rep->elements)[index];
}

// 0x1422231A0 (177B) - ExtensionSet::GetRepeatedString
const void* PbExtGetRepeatedString(const PbExtMap* map, std::int32_t number, std::int32_t index) {
    const PbExtRepeatedHeader* rep = require_ext_repeated(map, number, 0x1EF);
    return static_cast<const void* const*>(rep->elements)[index];
}

// 0x142221170 (176B) - ExtensionSet::GetRepeatedEnum
std::int32_t PbExtGetRepeatedEnum(const PbExtMap* map, std::int32_t number, std::int32_t index) {
    const PbExtRepeatedHeader* rep = require_ext_repeated(map, number, 0x1AB);
    return static_cast<const std::int32_t*>(rep->elements)[index];
}

// 0x1422212E0 (176B) - ExtensionSet::GetRepeatedInt32
std::int32_t PbExtGetRepeatedInt32(const PbExtMap* map, std::int32_t number, std::int32_t index) {
    const PbExtRepeatedHeader* rep = require_ext_repeated(map, number, 0x139);
    return static_cast<const std::int32_t*>(rep->elements)[index];
}

// 0x1422215D0 (176B) - ExtensionSet::GetRepeatedUInt32
std::uint32_t PbExtGetRepeatedUInt32(const PbExtMap* map, std::int32_t number, std::int32_t index) {
    const PbExtRepeatedHeader* rep = require_ext_repeated(map, number, 0x13B);
    return static_cast<const std::uint32_t*>(rep->elements)[index];
}

// 0x142222CB0 (171B) - ExtensionSet::LookupExistingValue (logs if extension already exists)
void* PbExtGetValueChecked(const PbExtMap* map, std::int32_t number) {
    const auto* end = reinterpret_cast<const PbExtNode*>(map);
    const PbExtNode* node = lower_bound_ext(map, number);
    if (node != end && number >= node->number) {
        std::int32_t sentinel = 0;
        std::uint8_t log_buf[0x48]{};
        void* s = pb_log_begin_1403cc940(log_buf, 3, kExtSetFile, 0x186);
        void* s2 = pb_log_append_1403cd170(s, "CHECK failed: iter == extensions_.end(): ");
        void* s3 = pb_log_append_1403cd170(s2, "Extension already exists.");
        pb_log_finish_1403ccb30(&sentinel, s3);
        pb_log_dtor_1403cca70(log_buf);
    } else {
        node = end;
    }
    return node->value;
}

// 0x142223260 (245B) - ExtensionSet::MutableString
void* PbExtMutableString(void* set, std::int32_t number, std::uint8_t field_type, const void* descriptor) {
    PbExtKeySpec key{};
    key.number = number;
    PbExtLookupOut out{};
    pb_ext_find_or_insert_14221deb0(
        set,
        reinterpret_cast<PbExtLookupResult*>(&out),
        reinterpret_cast<PbExtKey*>(&key));

    PbExtNode* node = out.node;
    node->descriptor = descriptor;
    void* result = nullptr;
    if (out.inserted) {
        node->type = field_type;
        node->is_repeated = 0;
        auto* str = static_cast<PbSmallExtString*>(
            blz_alloc_tagged_14020a0e0(0x28, 0x0B, kExtSetFile, fnv1a_ext_file(kExtSetFile), 0x1DE));
        if (str != nullptr) {
            str->data = str->inline_buf;
            str->len = 0;
            str->cap = 0x800000000000000FULL;
            str->inline_buf[0] = '\0';
        }
        node->value = str;
        result = str;
    } else {
        result = node->value;
    }
    node->flags &= 0xF0u;
    return result;
}

} // namespace wow
