#pragma once
// TelemetryFileSystem::ListFilesInDirectory (0x14039A3A0, 3,711B)
// Recursively enumerates a directory, filters files by extension, collects
// unique sorted paths into a blz::map<blz::string, bool>, and returns a
// blz::vector<blz::string>.

#include <wow/types.h>
#include <wow/bnl_cert_json.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct TelemetryStringVec {
    TactInlineString* data;
    uint64_t          count;
    int64_t           capacityAndFlags;
};
static_assert(sizeof(TelemetryStringVec) == 24, "TelemetryStringVec size");

struct TelemetryPathTreeNode {
    TelemetryPathTreeNode* parent; // +0x00
    TelemetryPathTreeNode* left;   // +0x08
    TelemetryPathTreeNode* right;  // +0x10
    uint8_t                color;  // +0x18
    uint8_t                pad19[7];
    TactInlineString       key;    // +0x20 (32..71)
    uint8_t                value;  // +0x48 (72)
    uint8_t                pad49[7];
};
static_assert(offsetof(TelemetryPathTreeNode, key) == 32, "TelemetryPathTreeNode::key");
static_assert(offsetof(TelemetryPathTreeNode, value) == 72, "TelemetryPathTreeNode::value");
static_assert(sizeof(TelemetryPathTreeNode) == 80, "TelemetryPathTreeNode size");

struct TelemetryPathTree {
    TelemetryPathTreeNode* root;
    TelemetryPathTreeNode* leftmost;
    TelemetryPathTreeNode* rightmost;
    uint8_t                pad18[8];
    uint64_t               size;
};

struct TelemetryDirEntry {
    const char* name;
    uint8_t     isDirectory;
};

struct TelemetryByteBuffer {
    const void* data;
    uint64_t    size;
};

TelemetryStringVec* TelemetryFsListFiles(TelemetryStringVec* outFiles,
                                         const TactInlineString* dirPath,
                                         const TactInlineString* extensionFilter,
                                         uint8_t recursive);

bool TelemetryFsWriteFile(const TactInlineString* baseDir,
                          const TactInlineString* relPath,
                          const TelemetryByteBuffer* payload);

} // namespace wow
