#pragma once
// Clean exact-layout Google Protobuf 2.6.1 (protobuf_blz) DescriptorBuilder & FileDescriptor structs (WowClassic 1.14.2).
#include "wow/types.h"
#include <cstddef>
#include <cstdint>

namespace wow {

struct PbString {
    char*   data;
    u64     size;
    int64_t cap_bits;
    char    inline_buf[16];
};
static_assert(sizeof(PbString) == 40, "PbString must be 40 bytes");

struct PbRbNodeStr {
    PbRbNodeStr* parent;
    PbRbNodeStr* left;
    PbRbNodeStr* right;
    u8           color;
    u8           pad19[7];
    PbString     key;
};
static_assert(sizeof(PbRbNodeStr) == 72, "PbRbNodeStr must be 72 bytes");
static_assert(offsetof(PbRbNodeStr, key) == 32, "key at +32");

struct PbRbNodePtr {
    PbRbNodePtr* parent;
    PbRbNodePtr* left;
    PbRbNodePtr* right;
    u8           color;
    u8           pad19[7];
    void*        key;
};
static_assert(sizeof(PbRbNodePtr) == 40, "PbRbNodePtr must be 40 bytes");
static_assert(offsetof(PbRbNodePtr, key) == 32, "key at +32");

struct PbRbNodeInt {
    PbRbNodeInt* parent;
    PbRbNodeInt* left;
    PbRbNodeInt* right;
    u8           color;
    u8           pad19[7];
    int32_t      key;
    u32          pad24;
};
static_assert(sizeof(PbRbNodeInt) == 40, "PbRbNodeInt must be 40 bytes");

template <typename NodeT>
struct PbRbTree {
    NodeT* root;
    NodeT* leftmost;
    NodeT* rightmost;
    u64    pad18;
    u64    count;
};
static_assert(sizeof(PbRbTree<PbRbNodeStr>) == 40, "PbRbTree must be 40 bytes");

struct PbMessageDescriptor {
    PbString* name;
    PbString* full_name;
};
static_assert(offsetof(PbMessageDescriptor, full_name) == 8, "full_name at +8");

struct PbFieldDescriptor {
    u8                   pad00[64];
    PbMessageDescriptor* containing_type;
    u8                   pad48[64];
};
static_assert(sizeof(PbFieldDescriptor) == 136, "PbFieldDescriptor must be 136 bytes");
static_assert(offsetof(PbFieldDescriptor, containing_type) == 64, "containing_type at +64");

struct PbDescriptorPool;

struct PbFileDescriptor {
    PbString*          name;
    PbString*          package;
    PbDescriptorPool*  pool;
    int32_t            dependency_count;
    u32                pad1C;
    PbFileDescriptor** dependencies;
    int32_t            public_dependency_count;
    u32                pad2C;
    int32_t*           public_dependencies;
    int32_t            weak_dependency_count;
    u32                pad3C;
    int32_t*           weak_dependencies;
    int32_t            message_type_count;
    u32                pad4C;
    void*              message_types;
    int32_t            enum_type_count;
    u32                pad5C;
    void*              enum_types;
    int32_t            service_count;
    u32                pad6C;
    void*              services;
    int32_t            extension_count;
    u32                pad7C;
    PbFieldDescriptor* extensions;
    void*              options;
    void*              tables;
};
static_assert(offsetof(PbFileDescriptor, name) == 0, "name at +0");
static_assert(offsetof(PbFileDescriptor, package) == 8, "package at +8");
static_assert(offsetof(PbFileDescriptor, pool) == 16, "pool at +16");
static_assert(offsetof(PbFileDescriptor, dependency_count) == 24, "dependency_count at +24");
static_assert(offsetof(PbFileDescriptor, dependencies) == 32, "dependencies at +32");
static_assert(offsetof(PbFileDescriptor, public_dependency_count) == 40, "public_dependency_count at +40");
static_assert(offsetof(PbFileDescriptor, public_dependencies) == 48, "public_dependencies at +48");
static_assert(offsetof(PbFileDescriptor, weak_dependency_count) == 56, "weak_dependency_count at +56");
static_assert(offsetof(PbFileDescriptor, weak_dependencies) == 64, "weak_dependencies at +64");
static_assert(offsetof(PbFileDescriptor, message_type_count) == 72, "message_type_count at +72");
static_assert(offsetof(PbFileDescriptor, message_types) == 80, "message_types at +80");
static_assert(offsetof(PbFileDescriptor, enum_type_count) == 88, "enum_type_count at +88");
static_assert(offsetof(PbFileDescriptor, enum_types) == 96, "enum_types at +96");
static_assert(offsetof(PbFileDescriptor, service_count) == 104, "service_count at +104");
static_assert(offsetof(PbFileDescriptor, services) == 112, "services at +112");
static_assert(offsetof(PbFileDescriptor, extension_count) == 120, "extension_count at +120");
static_assert(offsetof(PbFileDescriptor, extensions) == 128, "extensions at +128");
static_assert(offsetof(PbFileDescriptor, options) == 136, "options at +136");
static_assert(offsetof(PbFileDescriptor, tables) == 144, "tables at +144");

struct PbFileDescriptorProto {
    u8         pad00[16];
    u32        has_bits;
    u32        pad14;
    PbString*  name;
    PbString*  package;
    PbString** dependencies;
    int32_t    dependency_count;
    u32        pad34[3];
    int32_t*   public_dependencies;
    int32_t    public_dependency_count;
    u32        pad4C;
    int32_t*   weak_dependencies;
    int32_t    weak_dependency_count;
    u32        pad5C;
    void**     message_types;
    int32_t    message_type_count;
    u32        pad6C[3];
    void**     enum_types;
    int32_t    enum_type_count;
    u32        pad84[3];
    void**     services;
    int32_t    service_count;
    u32        pad9C[3];
    void**     extensions;
    int32_t    extension_count;
    u32        padB4[3];
    void*      options;
    void*      source_code_info;
    u8         padD0[128];
};
static_assert(offsetof(PbFileDescriptorProto, has_bits) == 16, "has_bits at +16");
static_assert(offsetof(PbFileDescriptorProto, name) == 24, "name at +24");
static_assert(offsetof(PbFileDescriptorProto, package) == 32, "package at +32");
static_assert(offsetof(PbFileDescriptorProto, dependencies) == 40, "dependencies at +40");
static_assert(offsetof(PbFileDescriptorProto, dependency_count) == 48, "dependency_count at +48");
static_assert(offsetof(PbFileDescriptorProto, public_dependencies) == 64, "public_dependencies at +64");
static_assert(offsetof(PbFileDescriptorProto, public_dependency_count) == 72, "public_dependency_count at +72");
static_assert(offsetof(PbFileDescriptorProto, weak_dependencies) == 80, "weak_dependencies at +80");
static_assert(offsetof(PbFileDescriptorProto, weak_dependency_count) == 88, "weak_dependency_count at +88");
static_assert(offsetof(PbFileDescriptorProto, message_types) == 96, "message_types at +96");
static_assert(offsetof(PbFileDescriptorProto, message_type_count) == 104, "message_type_count at +104");
static_assert(offsetof(PbFileDescriptorProto, enum_types) == 120, "enum_types at +120");
static_assert(offsetof(PbFileDescriptorProto, enum_type_count) == 128, "enum_type_count at +128");
static_assert(offsetof(PbFileDescriptorProto, services) == 144, "services at +144");
static_assert(offsetof(PbFileDescriptorProto, service_count) == 152, "service_count at +152");
static_assert(offsetof(PbFileDescriptorProto, extensions) == 168, "extensions at +168");
static_assert(offsetof(PbFileDescriptorProto, extension_count) == 176, "extension_count at +176");
static_assert(offsetof(PbFileDescriptorProto, options) == 192, "options at +192");
static_assert(offsetof(PbFileDescriptorProto, source_code_info) == 200, "source_code_info at +200");

struct PbDescriptorPool {
    void*             pad00;
    void*             fallback_database;
    void*             pad10;
    PbDescriptorPool* underlay;
};
static_assert(offsetof(PbDescriptorPool, fallback_database) == 8, "fallback_database at +8");
static_assert(offsetof(PbDescriptorPool, underlay) == 24, "underlay at +24");

struct PbFileHashNode {
    PbFileHashNode*   next;
    const char*       name_cstr;
    PbFileDescriptor* file;
};

struct PbDescriptorTables {
    PbString*        pending_files_data;
    u64              pending_files_count;
    u64              pending_files_cap;
    u8               pad18[168];
    void*            alloc_list_data;
    u64              alloc_list_count;
    u64              alloc_list_cap;
    u8               padD8[40];
    u64              files_by_name_cap;
    PbFileHashNode** files_by_name_buckets;
    u8               pad110[56];
    int64_t          checkpoint_depth;
    u64              pad150[2];
    u64              checkpoint_a;
    u64              pad168;
    void*            checkpoint_files_data;
    u64              checkpoint_files_count;
    u64              checkpoint_files_cap;
    u64              checkpoint_b;
    u64              pad188[2];
    u64              checkpoint_c;
};
static_assert(offsetof(PbDescriptorTables, alloc_list_data) == 192, "alloc_list_data at +192");
static_assert(offsetof(PbDescriptorTables, files_by_name_cap) == 256, "files_by_name_cap at +256");
static_assert(offsetof(PbDescriptorTables, checkpoint_depth) == 328, "checkpoint_depth at +328");
static_assert(offsetof(PbDescriptorTables, checkpoint_files_data) == 368, "checkpoint_files_data at +368");

struct PbOptionLoc {
    u8 raw[96];
};
static_assert(sizeof(PbOptionLoc) == 96, "PbOptionLoc must be 96 bytes");

struct PbDescriptorBuilder {
    PbDescriptorPool*       pool;
    PbDescriptorTables*     tables;
    void*                   error_collector;
    PbOptionLoc*            options_to_interpret_data;
    u64                     options_to_interpret_count;
    u64                     options_to_interpret_cap;
    u8                      had_errors;
    u8                      pad31[7];
    PbString                filename;
    PbFileDescriptor*       file;
    void*                   file_tables;
    PbRbTree<PbRbNodePtr>   dependencies;
    PbRbTree<PbRbNodePtr>   unused_imports;
};
static_assert(offsetof(PbDescriptorBuilder, tables) == 8, "tables at +8");
static_assert(offsetof(PbDescriptorBuilder, options_to_interpret_data) == 24, "options_to_interpret_data at +24");
static_assert(offsetof(PbDescriptorBuilder, had_errors) == 48, "had_errors at +48");
static_assert(offsetof(PbDescriptorBuilder, filename) == 56, "filename at +56");
static_assert(offsetof(PbDescriptorBuilder, file) == 96, "file at +96");
static_assert(offsetof(PbDescriptorBuilder, file_tables) == 104, "file_tables at +104");
static_assert(offsetof(PbDescriptorBuilder, dependencies) == 112, "dependencies at +112");
static_assert(offsetof(PbDescriptorBuilder, unused_imports) == 152, "unused_imports at +152");
static_assert(offsetof(PbDescriptorBuilder, unused_imports.count) == 184, "unused_imports.count at +184");

} // namespace wow
