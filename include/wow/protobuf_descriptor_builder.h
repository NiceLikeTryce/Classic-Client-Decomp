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

struct PbDescriptorPool;
struct PbFileDescriptor;
struct PbMessageDescriptor;
struct PbFieldDescriptor;

struct PbOneofDescriptor {
    PbString*            name;
    PbString*            full_name;
    PbMessageDescriptor* containing_type;
    int32_t              index;
    int32_t              field_count;
    void*                fields;
};
static_assert(sizeof(PbOneofDescriptor) == 40, "PbOneofDescriptor must be 40 bytes");
static_assert(offsetof(PbOneofDescriptor, field_count) == 28, "field_count at +28");

struct PbExtensionRange {
    int32_t start;
    int32_t end;
};
static_assert(sizeof(PbExtensionRange) == 8, "PbExtensionRange must be 8 bytes");

struct PbMessageDescriptor {
    PbString*            name;
    PbString*            full_name;
    PbFileDescriptor*    file;
    PbMessageDescriptor* containing_type;
    void*                options;
    u16                  flags;
    u16                  pad2A;
    int32_t              field_count;
    PbFieldDescriptor*   fields;
    int32_t              oneof_decl_count;
    u32                  pad3C;
    PbOneofDescriptor*   oneof_decls;
    int32_t              nested_type_count;
    u32                  pad4C;
    PbMessageDescriptor* nested_types;
    int32_t              enum_type_count;
    u32                  pad5C;
    void*                enum_types;
    int32_t              extension_range_count;
    u32                  pad6C;
    PbExtensionRange*    extension_ranges;
    int32_t              extension_count;
    u32                  pad7C;
    PbFieldDescriptor*   extensions;
};
static_assert(sizeof(PbMessageDescriptor) == 136, "PbMessageDescriptor must be 136 bytes");
static_assert(offsetof(PbMessageDescriptor, full_name) == 8, "full_name at +8");
static_assert(offsetof(PbMessageDescriptor, field_count) == 44, "field_count at +44");
static_assert(offsetof(PbMessageDescriptor, oneof_decl_count) == 56, "oneof_decl_count at +56");
static_assert(offsetof(PbMessageDescriptor, oneof_decls) == 64, "oneof_decls at +64");
static_assert(offsetof(PbMessageDescriptor, nested_types) == 80, "nested_types at +80");
static_assert(offsetof(PbMessageDescriptor, extension_ranges) == 112, "extension_ranges at +112");
static_assert(offsetof(PbMessageDescriptor, extensions) == 128, "extensions at +128");

struct PbFieldDescriptor {
    PbString*            name;
    PbString*            full_name;
    PbString*            lowercase_name;
    PbString*            camelcase_name;
    PbFileDescriptor*    file;
    int32_t              number;
    int32_t              type;
    int32_t              label;
    u8                   is_extension;
    u8                   pad35[11];
    PbMessageDescriptor* containing_type;
    PbOneofDescriptor*   containing_oneof;
    PbMessageDescriptor* extension_scope;
    void*                message_type;
    void*                enum_type;
    void*                default_value_enum;
    void*                options;
    u8                   has_default_value;
    u8                   pad79[7];
    union {
        int32_t   i32;
        int64_t   i64;
        u32       u32v;
        u64       u64v;
        float     f32v;
        double    f64v;
        u8        b;
        PbString* str;
    } default_val;
};
static_assert(sizeof(PbFieldDescriptor) == 136, "PbFieldDescriptor must be 136 bytes");
static_assert(offsetof(PbFieldDescriptor, file) == 32, "file at +32");
static_assert(offsetof(PbFieldDescriptor, number) == 40, "number at +40");
static_assert(offsetof(PbFieldDescriptor, is_extension) == 52, "is_extension at +52");
static_assert(offsetof(PbFieldDescriptor, containing_type) == 64, "containing_type at +64");
static_assert(offsetof(PbFieldDescriptor, containing_oneof) == 72, "containing_oneof at +72");
static_assert(offsetof(PbFieldDescriptor, extension_scope) == 80, "extension_scope at +80");
static_assert(offsetof(PbFieldDescriptor, options) == 112, "options at +112");
static_assert(offsetof(PbFieldDescriptor, has_default_value) == 120, "has_default_value at +120");
static_assert(offsetof(PbFieldDescriptor, default_val) == 128, "default_val at +128");

struct PbOneofDeclProto {
    u8        pad00[24];
    PbString* name;
};

struct PbExtensionRangeProto {
    u8      pad00[24];
    int32_t start;
    int32_t end;
};

struct PbFieldDescriptorProto {
    u8        pad00[16];
    u32       has_bits;
    u32       pad14;
    PbString* name;
    int32_t   number;
    int32_t   label;
    u8        pad28[16];
    int32_t   type;
    int32_t   oneof_index;
    PbString* default_value;
    void*     options;
};
static_assert(offsetof(PbFieldDescriptorProto, name) == 24, "name at +24");
static_assert(offsetof(PbFieldDescriptorProto, number) == 32, "number at +32");
static_assert(offsetof(PbFieldDescriptorProto, label) == 36, "label at +36");
static_assert(offsetof(PbFieldDescriptorProto, type) == 56, "type at +56");
static_assert(offsetof(PbFieldDescriptorProto, oneof_index) == 60, "oneof_index at +60");
static_assert(offsetof(PbFieldDescriptorProto, default_value) == 64, "default_value at +64");
static_assert(offsetof(PbFieldDescriptorProto, options) == 72, "options at +72");

struct PbDescriptorProto {
    u8                      pad00[16];
    u32                     has_bits;
    u32                     pad14;
    PbString*               name;
    PbFieldDescriptorProto** fields;
    int32_t                 field_count;
    u32                     pad2C[3];
    PbFieldDescriptorProto** extensions;
    int32_t                 extension_count;
    u32                     pad44[3];
    PbDescriptorProto**     nested_types;
    int32_t                 nested_type_count;
    u32                     pad5C[3];
    void**                  enum_types;
    int32_t                 enum_type_count;
    u32                     pad74[3];
    PbExtensionRangeProto** extension_ranges;
    int32_t                 extension_range_count;
    u32                     pad8C[3];
    PbOneofDeclProto**      oneof_decls;
    int32_t                 oneof_decl_count;
    u32                     padA4[3];
    void*                   options;
};
static_assert(offsetof(PbDescriptorProto, fields) == 32, "fields at +32");
static_assert(offsetof(PbDescriptorProto, field_count) == 40, "field_count at +40");
static_assert(offsetof(PbDescriptorProto, extensions) == 56, "extensions at +56");
static_assert(offsetof(PbDescriptorProto, extension_count) == 64, "extension_count at +64");
static_assert(offsetof(PbDescriptorProto, nested_types) == 80, "nested_types at +80");
static_assert(offsetof(PbDescriptorProto, nested_type_count) == 88, "nested_type_count at +88");
static_assert(offsetof(PbDescriptorProto, enum_types) == 104, "enum_types at +104");
static_assert(offsetof(PbDescriptorProto, enum_type_count) == 112, "enum_type_count at +112");
static_assert(offsetof(PbDescriptorProto, extension_ranges) == 128, "extension_ranges at +128");
static_assert(offsetof(PbDescriptorProto, extension_range_count) == 136, "extension_range_count at +136");
static_assert(offsetof(PbDescriptorProto, oneof_decls) == 152, "oneof_decls at +152");
static_assert(offsetof(PbDescriptorProto, oneof_decl_count) == 160, "oneof_decl_count at +160");
static_assert(offsetof(PbDescriptorProto, options) == 176, "options at +176");

struct PbSubArg {
    const char* ptr;
    int32_t     len;
    u32         pad0C;
};

struct PbSymbol {
    u32   type;
    u32   pad04;
    void* ptr;
};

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
