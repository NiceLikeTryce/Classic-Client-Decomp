#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct TactBackingFileVtable {
    uint64_t slots00_38[8];
    uint64_t (*getFlags)(void* self);                                       // +64
    uint32_t (*read)(void* self, void* dst, uint64_t* ioSize);              // +72
    uint64_t slots50_58[2];
    uint32_t (*seek)(void* self, uint64_t* ioOffset, uint32_t origin);      // +96
    uint64_t slots68_70[2];
    uint32_t (*clear)(void* self, uint64_t clearLength);                    // +120
    uint64_t slot80;
    const char* (*getName)(void* self);                                     // +136
};
static_assert(offsetof(TactBackingFileVtable, getFlags) == 64, "TactBackingFileVtable::getFlags");
static_assert(offsetof(TactBackingFileVtable, read) == 72, "TactBackingFileVtable::read");
static_assert(offsetof(TactBackingFileVtable, seek) == 96, "TactBackingFileVtable::seek");
static_assert(offsetof(TactBackingFileVtable, clear) == 120, "TactBackingFileVtable::clear");
static_assert(offsetof(TactBackingFileVtable, getName) == 136, "TactBackingFileVtable::getName");

struct TactBackingFile {
    TactBackingFileVtable* vtable;
};

struct TactEncodedKey {
    uint8_t bytes[16];
};

struct TactEncodedFileState {
    uint8_t opaque[32];
};

struct TactEncodedFile {
    uint8_t pad00[72];
    uint64_t decodedSize;         // 0x48 (72)
    TactEncodedKey ekey;          // 0x50 (80)
    uint8_t pad60[8];
    uint64_t encodedSize;         // 0x68 (104)
    uint8_t pad70[40];
    TactBackingFile* backingFile; // 0x98 (152)
    uint8_t padA0[16];
    TactEncodedFileState state;   // 0xB0 (176)
};
static_assert(offsetof(TactEncodedFile, decodedSize) == 72, "TactEncodedFile::decodedSize");
static_assert(offsetof(TactEncodedFile, ekey) == 80, "TactEncodedFile::ekey");
static_assert(offsetof(TactEncodedFile, encodedSize) == 104, "TactEncodedFile::encodedSize");
static_assert(offsetof(TactEncodedFile, backingFile) == 152, "TactEncodedFile::backingFile");
static_assert(offsetof(TactEncodedFile, state) == 176, "TactEncodedFile::state");

struct TactVerifyLogRecord {
    uint64_t handle;      // 0x00 (0)
    const char* format;   // 0x08 (8)
    char* buffer;         // 0x10 (16)
    uint64_t capacity;    // 0x18 (24)
    uint64_t length;      // 0x20 (32)
    int32_t severity;     // 0x28 (40)
    uint32_t pad2C;
    const char* category; // 0x30 (48)
    char inlineBuf[512];  // 0x38 (56)
};
static_assert(offsetof(TactVerifyLogRecord, format) == 8, "TactVerifyLogRecord::format");
static_assert(offsetof(TactVerifyLogRecord, severity) == 40, "TactVerifyLogRecord::severity");
static_assert(offsetof(TactVerifyLogRecord, category) == 48, "TactVerifyLogRecord::category");
static_assert(offsetof(TactVerifyLogRecord, inlineBuf) == 56, "TactVerifyLogRecord::inlineBuf");

struct TactBlteVerifier {
    uint8_t headerState[40]; // 0x00 (0)
    void* scratchAlloc;      // 0x28 (40)
    uint8_t pad30[24];
    uint64_t headerReady;    // 0x48 (72)
    uint8_t hasEKey;         // 0x50 (80)
    uint8_t pad51[7];
};
static_assert(offsetof(TactBlteVerifier, scratchAlloc) == 40, "TactBlteVerifier::scratchAlloc");
static_assert(offsetof(TactBlteVerifier, headerReady) == 72, "TactBlteVerifier::headerReady");
static_assert(offsetof(TactBlteVerifier, hasEKey) == 80, "TactBlteVerifier::hasEKey");

struct TactFileAccessGuard {
    uint8_t opaque[16];
};

struct TactVerifyCorruptSpan {
    uint64_t offset;
    uint64_t length;
};

int64_t TactEncodedFileVerifyAndRepair(TactEncodedFile* file, uint64_t rangeOffset, uint64_t rangeSize);

} // namespace wow
