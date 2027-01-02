#include "wow/core.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {
namespace {

static void CopyFixedString(char* dst, const char* src, std::size_t maxChars) {
    for (std::size_t i = 0; i < maxChars; ++i) {
        const char ch = src[i];
        dst[i] = ch;
        if (ch == '\0') {
            return;
        }
    }
    dst[maxChars] = '\0';
}

struct ConfigTextBlock {
    std::uint8_t header[0x20];
    std::uint32_t flags;
    char fieldA[0x200];
    char fieldB[0xBB8];
    char fieldC[0x400];
    char fieldD[0x100];
    char fieldE[0x400];
    char fieldF[0x100];
    std::uint32_t tailA;
    std::uint32_t tailB;
    std::uint32_t tailC;
    std::uint32_t tailD;
};
static_assert(offsetof(ConfigTextBlock, fieldB) == 0x224, "fieldB offset");
static_assert(offsetof(ConfigTextBlock, fieldC) == 0xDDC, "fieldC offset");
static_assert(offsetof(ConfigTextBlock, fieldD) == 0x11DC, "fieldD offset");
static_assert(offsetof(ConfigTextBlock, fieldE) == 0x12DC, "fieldE offset");
static_assert(offsetof(ConfigTextBlock, fieldF) == 0x16DC, "fieldF offset");
static_assert(offsetof(ConfigTextBlock, tailA) == 0x17DC, "tailA offset");

struct Payload340Block {
    std::uint8_t header[0x20];
    std::uint8_t payload[0x340];
};

struct Payload428Block {
    std::uint8_t header[0x20];
    std::uint8_t payload[0x420];
    std::uint8_t dirtyFlag;
    std::uint8_t tail[0x07];
};
static_assert(offsetof(Payload428Block, dirtyFlag) == 0x440, "dirtyFlag offset");

struct Payload220Block {
    std::uint8_t header[0x20];
    std::uint8_t tag[0x10];
    std::uint8_t payload[0x220];
};

struct Payload202Block {
    std::uint8_t header[0x20];
    std::uint32_t version;
    std::uint8_t isEmpty;
    std::uint8_t payload[0x202];
};

struct RecordInitBlock {
    char name[0x80];
    std::uint32_t kind;
    std::uint32_t pad;
    std::uint8_t payload[0x110];
    std::uint64_t extraA;
    std::uint64_t extraB;
    std::uint64_t extraC;
    std::uint32_t extraD;
    std::uint32_t extraE;
    std::uint64_t extraF;
};
static_assert(offsetof(RecordInitBlock, kind) == 0x80, "kind offset");
static_assert(offsetof(RecordInitBlock, payload) == 0x88, "payload offset");
static_assert(offsetof(RecordInitBlock, extraA) == 0x198, "extraA offset");
static_assert(offsetof(RecordInitBlock, extraF) == 0x1B8, "extraF offset");

struct ComparableRecord {
    std::uint64_t key0;
    std::int32_t key1;
    std::int32_t key2;
    std::int32_t key3;
    std::int32_t key4;
    std::int32_t key5;
    std::int32_t key6;
    std::int32_t key7;
    std::int32_t key8;
    std::int32_t key9;
    std::uint32_t pad0;
    const std::int32_t* values;
    std::uint64_t valueCount;
    std::uint64_t pad1;
    std::int32_t key10;
    std::int32_t key11;
    std::uint8_t pad2[0x64];
    std::int32_t key12;
    std::int8_t flag;
    std::uint8_t pad3[7];
    std::int64_t tail;
};
static_assert(offsetof(ComparableRecord, values) == 0x30, "values offset");
static_assert(offsetof(ComparableRecord, valueCount) == 0x38, "valueCount offset");
static_assert(offsetof(ComparableRecord, key10) == 0x48, "key10 offset");
static_assert(offsetof(ComparableRecord, key12) == 0xB4, "key12 offset");
static_assert(offsetof(ComparableRecord, flag) == 0xB8, "flag offset");
static_assert(offsetof(ComparableRecord, tail) == 0xC0, "tail offset");

struct ValidatedSubItem {
    std::uint8_t prefix[0x80];
    char label[0x31];
    std::uint8_t suffix[0x07];
};
static_assert(sizeof(ValidatedSubItem) == 0xB8, "ValidatedSubItem size");

struct ValidatedGroup {
    std::uint8_t header[0x10];
    const ValidatedSubItem* items;
    std::int32_t itemCount;
    std::uint32_t pad;
    std::uint64_t reserved;
};
static_assert(sizeof(ValidatedGroup) == 0x28, "ValidatedGroup size");

struct ValidatedPacket {
    std::uint8_t header[0x10];
    char nameA[0x80];
    char nameB[0x80];
    std::uint64_t reserved;
    const ValidatedGroup* groups;
    std::int32_t groupCount;
};

static bool IsNullTerminatedWithin(const char* buf, std::size_t limit) {
    bool found = false;
    for (std::size_t i = 0; i < limit; ++i) {
        found |= (buf[i] == '\0');
        if (found) {
            return true;
        }
    }
    return false;
}

} // namespace

// 0x140C262B0 (424B)
bool CoreConfig_CopyTextBlock(ConfigTextBlock* dst, const ConfigTextBlock* src) {
    if (dst == src) {
        return false;
    }
    dst->flags = src->flags;
    dst->tailA = src->tailA;
    dst->tailB = src->tailB;
    dst->tailC = src->tailC;
    dst->tailD = src->tailD;

    CopyFixedString(dst->fieldA, src->fieldA, sizeof(dst->fieldA) - 1);
    CopyFixedString(dst->fieldB, src->fieldB, sizeof(dst->fieldB) - 1);
    CopyFixedString(dst->fieldC, src->fieldC, sizeof(dst->fieldC) - 1);
    CopyFixedString(dst->fieldD, src->fieldD, sizeof(dst->fieldD) - 1);
    CopyFixedString(dst->fieldE, src->fieldE, sizeof(dst->fieldE) - 1);
    CopyFixedString(dst->fieldF, src->fieldF, sizeof(dst->fieldF) - 1);
    return true;
}

// 0x140C27E20 (408B)
bool CoreConfig_CopyTextBlockDirect(ConfigTextBlock* dst, const ConfigTextBlock* src) {
    dst->flags = src->flags;
    dst->tailA = src->tailA;
    dst->tailB = src->tailB;
    dst->tailC = src->tailC;
    dst->tailD = src->tailD;

    CopyFixedString(dst->fieldA, src->fieldA, sizeof(dst->fieldA) - 1);
    CopyFixedString(dst->fieldB, src->fieldB, sizeof(dst->fieldB) - 1);
    CopyFixedString(dst->fieldC, src->fieldC, sizeof(dst->fieldC) - 1);
    CopyFixedString(dst->fieldD, src->fieldD, sizeof(dst->fieldD) - 1);
    CopyFixedString(dst->fieldE, src->fieldE, sizeof(dst->fieldE) - 1);
    CopyFixedString(dst->fieldF, src->fieldF, sizeof(dst->fieldF) - 1);
    return true;
}

// 0x140A9ED20 (299B)
bool CoreBlock_CopyPayload340(Payload340Block* dst, const Payload340Block* src) {
    if (dst == src) {
        return false;
    }
    std::uint8_t temp[sizeof(src->payload)];
    std::memcpy(temp, src->payload, sizeof(temp));
    std::memcpy(dst->payload, temp, sizeof(temp));
    return true;
}

// 0x140C39BD0 (276B)
bool CoreBlock_CopyPayload428(Payload428Block* dst, const Payload428Block* src) {
    if (dst->dirtyFlag != src->dirtyFlag) {
        dst->dirtyFlag = src->dirtyFlag;
    }
    std::uint8_t temp[0x428];
    std::memcpy(temp, src->payload, sizeof(temp));
    std::memcpy(dst->payload, temp, sizeof(temp));
    return true;
}

// 0x140C24D70 (267B)
bool CoreBlock_CopyPayload220(Payload220Block* dst, const Payload220Block* src) {
    if (dst == src) {
        return false;
    }
    std::memcpy(dst->tag, src->tag, sizeof(dst->tag));
    std::uint8_t temp[sizeof(src->payload)];
    std::memcpy(temp, src->payload, sizeof(temp));
    std::memcpy(dst->payload, temp, sizeof(temp));
    return true;
}

// 0x140C19760 (260B)
bool CoreBlock_CopyPayload202(Payload202Block* dst, const Payload202Block* src) {
    if (dst == src) {
        return false;
    }
    dst->version = src->version;
    dst->isEmpty = src->isEmpty;
    if (dst->isEmpty == 0) {
        std::uint8_t temp[sizeof(src->payload)];
        std::memcpy(temp, src->payload, sizeof(temp));
        std::memcpy(dst->payload, temp, sizeof(temp));
    }
    return true;
}

// 0x140B85450 (263B)
RecordInitBlock* CoreRecord_InitBlock(
    RecordInitBlock* self,
    const char* name,
    std::uint32_t kind,
    const void* payload) {
    self->extraA = 0;
    self->extraB = 0;
    self->extraC = 0;
    self->extraD = 0;
    self->extraE = 0;
    self->extraF = 0;
    std::memset(self->payload, 0, 0x10);
    CopyFixedString(self->name, name, sizeof(self->name) - 1);
    self->kind = kind;
    std::memcpy(self->payload, payload, 0x138);
    return self;
}

// 0x140B8E630 (331B)
bool CoreRecord_LessComparable(const ComparableRecord* a, const ComparableRecord* b) {
    if (a->key0 != b->key0) return a->key0 < b->key0;
    if (a->key1 != b->key1) return a->key1 < b->key1;
    if (a->key2 != b->key2) return a->key2 < b->key2;
    if (a->key3 != b->key3) return a->key3 < b->key3;
    if (a->key4 != b->key4) return a->key4 < b->key4;
    if (a->key5 != b->key5) return a->key5 < b->key5;
    if (a->key6 != b->key6) return a->key6 < b->key6;
    if (a->key7 != b->key7) return a->key7 < b->key7;
    if (a->key8 != b->key8) return a->key8 < b->key8;
    if (a->key9 != b->key9) return a->key9 < b->key9;
    if (a->valueCount != b->valueCount) return a->valueCount < b->valueCount;
    if (a->key10 != b->key10) return a->key10 < b->key10;
    if (a->key11 != b->key11) return a->key11 < b->key11;
    if (a->key12 != b->key12) return a->key12 < b->key12;

    const std::int32_t count = static_cast<std::int32_t>(a->valueCount);
    for (std::int32_t i = 0; i < count; ++i) {
        if (a->values[i] != b->values[i]) {
            return a->values[i] < b->values[i];
        }
    }

    if (a->flag != b->flag) return a->flag < b->flag;
    return a->tail < b->tail;
}

// 0x140BB73C0 (258B)
bool CorePacket_ValidateNullTerminatedNames(const ValidatedPacket* packet) {
    if (!IsNullTerminatedWithin(packet->nameA, sizeof(packet->nameA))) {
        return false;
    }
    if (!IsNullTerminatedWithin(packet->nameB, sizeof(packet->nameB))) {
        return false;
    }
    for (std::int32_t g = 0; g < packet->groupCount; ++g) {
        const ValidatedGroup& group = packet->groups[g];
        for (std::int32_t i = 0; i < group.itemCount; ++i) {
            if (!IsNullTerminatedWithin(group.items[i].label, sizeof(group.items[i].label))) {
                return false;
            }
        }
    }
    return true;
}

} // namespace wow
