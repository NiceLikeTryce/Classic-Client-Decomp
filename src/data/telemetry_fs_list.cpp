#include "wow/telemetry_fs_list.h"

#include <cstring>

namespace wow {

extern "C" {
void  TelemetryStrReserve(TactInlineString* str, uint64_t length);
void  TelemetryStrCtorPtrLen(TactInlineString* str, const char* data, uint64_t length);
void  TelemetryFreeTagged(void* ptr, const char* tag, uint64_t line);
void* TelemetryAllocAligned(int32_t bytes, int32_t tag, const char* typeTag, uint32_t hash, int32_t line, int32_t align);
void  TelemetryMemCopy(void* dst, const void* src, uint64_t bytes);
void  TelemetryNormalizeDirPath(TactInlineString* outNorm, const TactInlineString* inPath, const TactInlineString* suffix, uint64_t flags);
void  TelemetryDirIterInit(void* iterBuf);
void  TelemetryDirIterClose(void* iterBuf);
void* TelemetryGetFsContext();
uint32_t TelemetryDirIterOpen(void* iterBuf, const char* path, void* fsCtx);
uint8_t  TelemetryDirIterNext(void* iterBuf, TelemetryDirEntry* outEntry);
uint8_t* TelemetryPathTreeGetOrInsert(TelemetryPathTree* tree, const TactInlineString* key);
void     TelemetryPathTreeRebalance(TelemetryPathTree* tree, TelemetryPathTreeNode* node);
void     TelemetryPathTreeDestroySubtree(TelemetryPathTree* tree, TelemetryPathTreeNode* node);
void     TelemetryStringVecReserve(TelemetryStringVec* vec);

extern const char g_TelemetryDefaultTag[];
extern const char g_TelemetryRbNodeTag[];
extern const char g_TelemetryStringTypeTag[];
}

namespace telemetry_fs_detail {

constexpr uint64_t kDefaultFreeLine = 4294967290uLL;
constexpr uint64_t kInlineFlag = 0x8000000000000000uLL;

static void InitEmptyStr(TactInlineString& s) {
    s.data = s.inlineBuf;
    s.length = 0;
    s.capacityAndFlags = kInlineFlag | 15uLL;
    s.inlineBuf[0] = '\0';
}

static void DestroyStr(TactInlineString& s) {
    if (static_cast<int64_t>(s.capacityAndFlags) >= 0) {
        TelemetryFreeTagged(s.data, g_TelemetryDefaultTag, kDefaultFreeLine);
    }
}

static void AssignFromCStr(TactInlineString& dst, const char* src) {
    InitEmptyStr(dst);
    uint64_t len = (src != nullptr && src[0] != '\0') ? std::strlen(src) : 0;
    TelemetryStrReserve(&dst, len);
    if (len != 0) {
        TelemetryMemCopy(dst.data, src, len);
    }
    dst.data[len] = '\0';
    dst.length = len;
}

static void ConcatStrings(TactInlineString& dst, const TactInlineString& a, const TactInlineString& b) {
    InitEmptyStr(dst);
    uint64_t totalLen = a.length + b.length;
    TelemetryStrReserve(&dst, a.length);
    if (a.length != 0) {
        TelemetryMemCopy(dst.data, a.data, a.length);
    }
    dst.data[a.length] = '\0';
    dst.length = a.length;

    TelemetryStrReserve(&dst, totalLen);
    if (b.length != 0) {
        TelemetryMemCopy(dst.data + dst.length, b.data, b.length);
    }
    dst.data[totalLen] = '\0';
    dst.length = totalLen;
}

static int CompareStrings(const TactInlineString& a, const TactInlineString& b) {
    uint64_t minLen = (a.length < b.length) ? a.length : b.length;
    if (minLen != 0) {
        int cmp = std::memcmp(a.data, b.data, minLen);
        if (cmp != 0) {
            return cmp;
        }
    }
    return static_cast<int>(a.length - b.length);
}

static uint32_t Fnv1a(const char* str) {
    uint32_t h = 2166136261u;
    for (const unsigned char* p = reinterpret_cast<const unsigned char*>(str); *p != 0; ++p) {
        h = (h ^ *p) * 16777619u;
    }
    return h;
}

static void InsertUniquePath(TelemetryPathTree& tree, const TactInlineString& path) {
    TelemetryPathTreeNode* sentinel = reinterpret_cast<TelemetryPathTreeNode*>(&tree);
    TelemetryPathTreeNode* cur = tree.root;
    TelemetryPathTreeNode* parent = sentinel;
    bool goLeft = true;

    while (cur != nullptr) {
        parent = cur;
        goLeft = (CompareStrings(path, cur->key) < 0);
        cur = goLeft ? cur->left : cur->right;
    }

    TelemetryPathTreeNode** insertSlot = nullptr;
    if (goLeft) {
        if (parent != tree.leftmost) {
            TelemetryPathTreeNode* prev = nullptr;
            if (parent->color == 0 && parent->parent->parent == parent) {
                prev = parent->right;
            } else if (parent->left != nullptr) {
                prev = parent->left;
                while (prev->right != nullptr) prev = prev->right;
            } else {
                prev = parent->parent;
                TelemetryPathTreeNode* child = parent;
                while (child == prev->left) {
                    child = prev;
                    prev = prev->parent;
                }
            }
            if (CompareStrings(prev->key, path) >= 0) {
                prev->value = 1;
                return;
            }
        }
        insertSlot = &parent->left;
    } else {
        if (CompareStrings(parent->key, path) >= 0) {
            parent->value = 1;
            return;
        }
        insertSlot = &parent->right;
    }

    auto* node = static_cast<TelemetryPathTreeNode*>(
        TelemetryAllocAligned(sizeof(TelemetryPathTreeNode), 11, g_TelemetryRbNodeTag, Fnv1a(g_TelemetryRbNodeTag), -6, 0));
    if (node != nullptr) {
        TelemetryStrCtorPtrLen(&node->key, path.data, path.length);
        node->value = 1;
        node->parent = parent;
        node->left = nullptr;
        node->right = nullptr;
        node->color = 0;
    }
    ++tree.size;
    if (parent == sentinel) {
        tree.root = node;
        tree.leftmost = node;
        tree.rightmost = node;
    } else {
        *insertSlot = node;
        if (parent == tree.leftmost && insertSlot == &parent->left) {
            tree.leftmost = node;
        }
        if (parent == tree.rightmost && insertSlot == &parent->right) {
            tree.rightmost = node;
        }
    }
    TelemetryPathTreeRebalance(&tree, node);
}

static TelemetryPathTreeNode* NextTreeNode(TelemetryPathTreeNode* node) {
    if (node->right != nullptr) {
        node = node->right;
        while (node->left != nullptr) node = node->left;
        return node;
    }
    TelemetryPathTreeNode* parent = node->parent;
    while (node == parent->right) {
        node = parent;
        parent = parent->parent;
    }
    if (node->right != parent) {
        node = parent;
    }
    return node;
}

} // namespace telemetry_fs_detail

TelemetryStringVec* TelemetryFsListFiles(TelemetryStringVec* outFiles,
                                         const TactInlineString* dirPath,
                                         const TactInlineString* extensionFilter,
                                         uint8_t recursive)
{
    if (dirPath->length == 0) {
        outFiles->data = nullptr;
        outFiles->count = 0;
        outFiles->capacityAndFlags = 0;
        return outFiles;
    }

    TactInlineString emptySuffix{};
    telemetry_fs_detail::InitEmptyStr(emptySuffix);
    TelemetryStrReserve(&emptySuffix, 0);

    TactInlineString normDir{};
    TelemetryNormalizeDirPath(&normDir, dirPath, &emptySuffix, 0);
    telemetry_fs_detail::DestroyStr(emptySuffix);

    TelemetryPathTree uniquePaths{};
    auto* sentinel = reinterpret_cast<TelemetryPathTreeNode*>(&uniquePaths);
    uniquePaths.root = nullptr;
    uniquePaths.leftmost = sentinel;
    uniquePaths.rightmost = sentinel;
    uniquePaths.size = 0;

    uint8_t dirIterBuf[872]{};
    TelemetryDirIterInit(dirIterBuf);

    if (TelemetryDirIterOpen(dirIterBuf, normDir.data, TelemetryGetFsContext()) == 0) {
        TelemetryDirEntry entry{};
        while (TelemetryDirIterNext(dirIterBuf, &entry) != 0) {
            TactInlineString entryName{};
            telemetry_fs_detail::AssignFromCStr(entryName, entry.name);

            if (entry.isDirectory == 0) {
                bool matchesFilter = true;
                if (extensionFilter->length != 0) {
                    size_t dotPos = static_cast<size_t>(-1);
                    for (size_t i = entryName.length; i > 0; --i) {
                        if (entryName.data[i - 1] == '.') {
                            dotPos = i - 1;
                            break;
                        }
                    }
                    size_t extStart = (dotPos == static_cast<size_t>(-1)) ? 0 : dotPos;
                    size_t extLen = entryName.length - extStart;
                    TactInlineString extStr{};
                    telemetry_fs_detail::InitEmptyStr(extStr);
                    TelemetryStrReserve(&extStr, extLen);
                    if (extLen != 0) {
                        TelemetryMemCopy(extStr.data, entryName.data + extStart, extLen);
                    }
                    extStr.data[extLen] = '\0';
                    extStr.length = extLen;
                    matchesFilter = (telemetry_fs_detail::CompareStrings(extStr, *extensionFilter) == 0);
                    telemetry_fs_detail::DestroyStr(extStr);
                }

                if (matchesFilter) {
                    TactInlineString fullPath{};
                    telemetry_fs_detail::ConcatStrings(fullPath, normDir, entryName);
                    *TelemetryPathTreeGetOrInsert(&uniquePaths, &fullPath) = 1;
                    telemetry_fs_detail::DestroyStr(fullPath);
                }
            } else {
                bool isDot = (entryName.length == 1 && entryName.data[0] == '.');
                bool isDotDot = (entryName.length == 2 && entryName.data[0] == '.' && entryName.data[1] == '.');
                if (!isDot && !isDotDot && recursive != 0) {
                    TactInlineString subDir{};
                    telemetry_fs_detail::ConcatStrings(subDir, normDir, entryName);

                    TelemetryStringVec subFiles{};
                    TelemetryFsListFiles(&subFiles, &subDir, extensionFilter, recursive);
                    telemetry_fs_detail::DestroyStr(subDir);

                    for (uint64_t i = 0; i < subFiles.count; ++i) {
                        telemetry_fs_detail::InsertUniquePath(uniquePaths, subFiles.data[i]);
                    }
                    for (uint64_t i = 0; i < subFiles.count; ++i) {
                        telemetry_fs_detail::DestroyStr(subFiles.data[i]);
                    }
                    if (subFiles.capacityAndFlags >= 0) {
                        TelemetryFreeTagged(subFiles.data, g_TelemetryStringTypeTag, telemetry_fs_detail::kDefaultFreeLine);
                    }
                }
            }

            telemetry_fs_detail::DestroyStr(entryName);
        }
        TelemetryDirIterClose(dirIterBuf);
    }

    TelemetryStringVec collected{};
    for (TelemetryPathTreeNode* node = uniquePaths.leftmost;
         node != sentinel;
         node = telemetry_fs_detail::NextTreeNode(node))
    {
        uint64_t cap = static_cast<uint64_t>(collected.capacityAndFlags) & 0x7FFFFFFFFFFFFFFFuLL;
        if (collected.count == cap) {
            TelemetryStringVecReserve(&collected);
        }
        TelemetryStrCtorPtrLen(&collected.data[collected.count], node->key.data, node->key.length);
        ++collected.count;
    }

    outFiles->data = nullptr;
    outFiles->count = 0;
    outFiles->capacityAndFlags = 0;
    if (collected.capacityAndFlags < 0) {
        uint64_t n = collected.count;
        auto* buf = static_cast<TactInlineString*>(
            TelemetryAllocAligned(static_cast<int32_t>(sizeof(TactInlineString) * n), 11,
                                  g_TelemetryStringTypeTag, telemetry_fs_detail::Fnv1a(g_TelemetryStringTypeTag), -6, 0));
        outFiles->data = buf;
        outFiles->capacityAndFlags = static_cast<int64_t>(n & 0x7FFFFFFFFFFFFFFFuLL);
        for (uint64_t i = 0; i < n; ++i) {
            TactInlineString& src = collected.data[i];
            TactInlineString& dst = buf[i];
            if (static_cast<int64_t>(src.capacityAndFlags) < 0) {
                TelemetryStrCtorPtrLen(&dst, src.data, src.length);
            } else {
                dst.data = src.data;
                dst.length = src.length;
                dst.capacityAndFlags = src.capacityAndFlags & 0x7FFFFFFFFFFFFFFFuLL;
                telemetry_fs_detail::InitEmptyStr(src);
            }
        }
        outFiles->count = n;
    } else {
        outFiles->data = collected.data;
        outFiles->count = collected.count;
        outFiles->capacityAndFlags = collected.capacityAndFlags & 0x7FFFFFFFFFFFFFFFuLL;
        collected.data = nullptr;
        collected.count = 0;
        collected.capacityAndFlags &= static_cast<int64_t>(telemetry_fs_detail::kInlineFlag);
    }

    for (uint64_t i = 0; i < collected.count; ++i) {
        telemetry_fs_detail::DestroyStr(collected.data[i]);
    }
    if (collected.capacityAndFlags >= 0) {
        TelemetryFreeTagged(collected.data, g_TelemetryStringTypeTag, telemetry_fs_detail::kDefaultFreeLine);
    }

    TelemetryDirIterClose(dirIterBuf);

    TelemetryPathTreeNode* node = uniquePaths.root;
    while (node != nullptr) {
        TelemetryPathTreeDestroySubtree(&uniquePaths, node->left);
        TelemetryPathTreeNode* right = node->right;
        telemetry_fs_detail::DestroyStr(node->key);
        TelemetryFreeTagged(node, g_TelemetryRbNodeTag, telemetry_fs_detail::kDefaultFreeLine);
        node = right;
    }

    telemetry_fs_detail::DestroyStr(normDir);
    return outFiles;
}

} // namespace wow
