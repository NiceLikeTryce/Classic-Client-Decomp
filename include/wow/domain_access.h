#pragma once
// WoW Classic 1.14.2 WowBrowser::CDomainAccess URL Rule Trie (Engine/Source/WowBrowser/DomainAccess.cpp).
// Covers CDomainAccess::AddRule: IDA 0x141C3B7E0 -> REAL_VA 0x141C3C3E0 (7,666B, prot=0).
#include "wow/types.h"
#include <cstddef>
#include <cstdint>

namespace wow {

struct DomainStringView {
    const char* data;
    u64         length;
};
static_assert(sizeof(DomainStringView) == 16, "DomainStringView size");

struct DomainSmallString {
    char* data;         // +0x00
    u64   length;       // +0x08
    int64_t capacity;   // +0x10 (negative = inline SSO)
    char  inline_buf[16]; // +0x18..0x27
};
static_assert(sizeof(DomainSmallString) == 40, "DomainSmallString size");

struct AccessTableEntry {
    u32 allow_flags;    // +0x00
    u32 extra_flags;    // +0x04
};
static_assert(sizeof(AccessTableEntry) == 8, "AccessTableEntry size");

template <typename NodeT>
struct DomainRbTree {
    NodeT* root;        // +0x00
    NodeT* leftmost;    // +0x08
    NodeT* rightmost;   // +0x10
    u8     color_pad;   // +0x18
    u8     pad_19[7];   // +0x19..0x1F
    u64    count;       // +0x20

    void init_empty() noexcept {
        root = nullptr;
        leftmost = reinterpret_cast<NodeT*>(this);
        rightmost = reinterpret_cast<NodeT*>(this);
        color_pad = 0;
        count = 0;
    }
};
static_assert(sizeof(DomainRbTree<void>) == 40, "DomainRbTree size");

template <typename ValueT>
struct DomainRbNode {
    DomainRbNode*     parent;   // +0x00
    DomainRbNode*     left;     // +0x08
    DomainRbNode*     right;    // +0x10
    u8                color;    // +0x18
    u8                pad_19[7];// +0x19..0x1F
    DomainSmallString key;      // +0x20 (40B)
    ValueT            value;    // +0x48 (72)
};

struct FilenameIndexEntry {
    AccessTableEntry                         access;         // +0x00 (8B)
    DomainRbTree<DomainRbNode<AccessTableEntry>> queries;    // +0x08 (40B)
    AccessTableEntry*                        wildcard_query; // +0x30 (8B)

    void init_empty() noexcept {
        access = {0u, 0u};
        queries.init_empty();
        wildcard_query = nullptr;
    }
};
static_assert(sizeof(FilenameIndexEntry) == 56, "FilenameIndexEntry size");
static_assert(offsetof(FilenameIndexEntry, queries) == 8, "FilenameIndexEntry::queries");
static_assert(offsetof(FilenameIndexEntry, wildcard_query) == 48, "FilenameIndexEntry::wildcard_query");

struct DirectoryIndexEntry {
    AccessTableEntry                              access;          // +0x00 (8B)
    DomainRbTree<DomainRbNode<DirectoryIndexEntry>> subdirs;       // +0x08 (40B)
    DirectoryIndexEntry*                          wildcard_subdir; // +0x30 (8B)
    DomainRbTree<DomainRbNode<FilenameIndexEntry>> files;          // +0x38 (40B)
    FilenameIndexEntry*                           wildcard_file;   // +0x60 (8B)

    void init_empty() noexcept {
        access = {0u, 0u};
        subdirs.init_empty();
        wildcard_subdir = nullptr;
        files.init_empty();
        wildcard_file = nullptr;
    }
};
static_assert(sizeof(DirectoryIndexEntry) == 104, "DirectoryIndexEntry size");
static_assert(offsetof(DirectoryIndexEntry, wildcard_subdir) == 48, "DirectoryIndexEntry::wildcard_subdir");
static_assert(offsetof(DirectoryIndexEntry, files) == 56, "DirectoryIndexEntry::files");
static_assert(offsetof(DirectoryIndexEntry, wildcard_file) == 96, "DirectoryIndexEntry::wildcard_file");

struct PortIndexEntry {
    AccessTableEntry                              access;       // +0x00 (8B)
    DomainRbTree<DomainRbNode<DirectoryIndexEntry>> dirs;       // +0x08 (40B)
    DirectoryIndexEntry*                          wildcard_dir; // +0x30 (8B)

    void init_empty() noexcept {
        access = {0u, 0u};
        dirs.init_empty();
        wildcard_dir = nullptr;
    }
};
static_assert(sizeof(PortIndexEntry) == 56, "PortIndexEntry size");
static_assert(offsetof(PortIndexEntry, wildcard_dir) == 48, "PortIndexEntry::wildcard_dir");

struct DomainIndexEntry {
    AccessTableEntry                           access;             // +0x00 (8B)
    DomainRbTree<DomainRbNode<DomainIndexEntry>> subdomains;       // +0x08 (40B)
    DomainIndexEntry*                          wildcard_subdomain; // +0x30 (8B)
    DomainRbTree<DomainRbNode<PortIndexEntry>> ports;              // +0x38 (40B)
    PortIndexEntry*                            wildcard_port;      // +0x60 (8B)

    void init_empty() noexcept {
        access = {0u, 0u};
        subdomains.init_empty();
        wildcard_subdomain = nullptr;
        ports.init_empty();
        wildcard_port = nullptr;
    }
};
static_assert(sizeof(DomainIndexEntry) == 104, "DomainIndexEntry size");
static_assert(offsetof(DomainIndexEntry, wildcard_subdomain) == 48, "DomainIndexEntry::wildcard_subdomain");
static_assert(offsetof(DomainIndexEntry, ports) == 56, "DomainIndexEntry::ports");
static_assert(offsetof(DomainIndexEntry, wildcard_port) == 96, "DomainIndexEntry::wildcard_port");

struct SchemeIndexEntry {
    AccessTableEntry                           access;          // +0x00 (8B)
    DomainRbTree<DomainRbNode<DomainIndexEntry>> domains;       // +0x08 (40B)
    DomainIndexEntry*                          wildcard_domain; // +0x30 (8B)

    void init_empty() noexcept {
        access = {0u, 0u};
        domains.init_empty();
        wildcard_domain = nullptr;
    }
};
static_assert(sizeof(SchemeIndexEntry) == 56, "SchemeIndexEntry size");
static_assert(offsetof(SchemeIndexEntry, wildcard_domain) == 48, "SchemeIndexEntry::wildcard_domain");

struct CDomainAccess {
    DomainRbTree<DomainRbNode<SchemeIndexEntry>> schemes;        // +0x00 (40B)
    SchemeIndexEntry*                            wildcard_scheme;// +0x28 (8B)
};
static_assert(sizeof(CDomainAccess) == 48, "CDomainAccess size");
static_assert(offsetof(CDomainAccess, wildcard_scheme) == 40, "CDomainAccess::wildcard_scheme");

struct DomainUrlParser {
    u8 raw[304];
};
static_assert(sizeof(DomainUrlParser) == 304, "DomainUrlParser size");

u64 domain_access_add_rule_141C3C3E0(
    CDomainAccess* self,
    const char* rule_url,
    u32 allow_flags,
    u32 extra_flags);

} // namespace wow
