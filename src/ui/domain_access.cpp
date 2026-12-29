// WoW Classic 1.14.2 WowBrowser::CDomainAccess URL Rule Trie (Engine/Source/WowBrowser/DomainAccess.cpp).
// Rebuilds CDomainAccess::AddRule: IDA 0x141C3B7E0 -> REAL_VA 0x141C3C3E0 (7,666B, prot=0).
#include "wow/domain_access.h"
#include <cstring>

namespace wow {

extern "C" {
    extern const char* g_wildcard_token_str_143254BB8;
    extern u64         g_wildcard_token_len_143254BC0;

    void              url_parser_init_141C39320(DomainUrlParser* parser);
    u8                url_parser_parse_141C3A1D0(DomainUrlParser* parser, const char* url);
    u64               url_parser_dtor_141C39420(DomainUrlParser* parser);
    DomainStringView* url_get_scheme_140228F80(DomainUrlParser* parser);
    u64               url_get_domain_count_141C3A070(DomainUrlParser* parser);
    DomainStringView* url_get_domain_part_141C39EF0(DomainUrlParser* parser, u64 idx);
    DomainStringView* url_get_port_140518E20(DomainUrlParser* parser);
    u64               url_get_dir_count_1402D59D0(DomainUrlParser* parser);
    DomainStringView* url_get_dir_part_141C39EE0(DomainUrlParser* parser, u64 idx);
    DomainStringView* url_get_filename_141C39F10(DomainUrlParser* parser);
    DomainStringView* url_get_query_141C39F00(DomainUrlParser* parser);

    void*             blz_alloc_tagged_14020BCA0(u64 size, u32 align_tag, const char* file, u32 hash, i32 line, u32 flags);
    void              blz_free_tagged_14020BD90(void* ptr, const char* tag, u32 flags);
    void              blz_free_sized_14020AE60(void* ptr, u64 size);
    void              blz_smallstr_ctor_140200E10(DomainSmallString* dst, const char* ptr, u64 len);
    void              blz_smallstr_copy_14027DD60(DomainSmallString* dst, const DomainSmallString* src);
    void              blz_rbtree_rebalance_14036F320(void* tree, void* node);

    struct DomainFindPos {
        void*  parent_or_existing;
        void** insert_slot;
    };
    void              blz_rbtree_find_pos_141C3F080(void* tree, DomainFindPos* out, const DomainSmallString* key);

    DomainIndexEntry*    domain_entry_copy_141C3ABD0(DomainIndexEntry* dst, const DomainIndexEntry* src);
    PortIndexEntry*      port_entry_copy_141C3AE10(PortIndexEntry* dst, const PortIndexEntry* src);
    DirectoryIndexEntry* dir_entry_copy_141C3AA40(DirectoryIndexEntry* dst, const DirectoryIndexEntry* src);
    FilenameIndexEntry*  file_entry_copy_141C3AD20(FilenameIndexEntry* dst, const FilenameIndexEntry* src);
    void                 domain_map_insert_141C3A8C0(void* tree, DomainFindPos* out, const void* kv_pair);
    void                 dir_map_insert_141C3A760(void* tree, DomainFindPos* out, const void* kv_pair);
    DirectoryIndexEntry* dir_entry_ctor_141C3AB90(DirectoryIndexEntry* dst);

    void                 domain_entry_dtor_141C3B4B0(DomainIndexEntry* entry);
    void                 dir_entry_dtor_141C3B410(DirectoryIndexEntry* entry);
    void                 port_entry_delete_141C3C370(PortIndexEntry* entry, u64 del_flag);
    void                 file_entry_delete_141C3C310(FilenameIndexEntry* entry, u64 del_flag);
    void                 port_kv_dtor_141C3B030(void* kv);
    void                 file_kv_dtor_141C3AFD0(void* kv);

    void*                file_node_alloc_141C3F230(void* alloc_stub, u64 count);
    void*                access_node_alloc_141C3F1C0(void* alloc_stub, u64 count);
}

namespace {

constexpr const char* kDomainAccessFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\WowBrowser\\DomainAccess.cpp";
constexpr const char* kRttiSchemeNode =
    ".?AU?$rb_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@blz@@V?$allocator@D@2@@blz@@VSchemeIndexEntry@CDomainAccess@WowBrowser@@@blz@@@blz@@";
constexpr const char* kRttiPortNode =
    ".?AU?$rb_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@blz@@V?$allocator@D@2@@blz@@VPortIndexEntry@CDomainAccess@WowBrowser@@@blz@@@blz@@";
constexpr const char* kRttiSmallStr = ".D";

inline u32 fnv1a_32(const char* s) noexcept {
    u32 h = 2166136261u;
    while (*s) {
        h = 16777619u * (h ^ static_cast<u8>(*s));
        ++s;
    }
    return h;
}

inline bool is_wildcard(const DomainStringView& sv) noexcept {
    const u64 wlen = g_wildcard_token_len_143254BC0;
    const u64 cmp_len = (wlen < sv.length) ? wlen : sv.length;
    if (cmp_len != 0 && std::memcmp(sv.data, g_wildcard_token_str_143254BB8, cmp_len) != 0) {
        return false;
    }
    return static_cast<u32>(sv.length) == static_cast<u32>(wlen);
}

template <typename EntryT>
inline EntryT* alloc_entry(i32 line) noexcept {
    auto* p = static_cast<EntryT*>(
        blz_alloc_tagged_14020BCA0(sizeof(EntryT), 34u, kDomainAccessFile, fnv1a_32(kDomainAccessFile), line, 0u));
    p->init_empty();
    return p;
}

template <typename NodeT>
inline void link_rb_node(DomainRbTree<NodeT>& tree, const DomainFindPos& pos, NodeT* node) noexcept {
    ++tree.count;
    auto* parent = static_cast<NodeT*>(pos.parent_or_existing);
    node->parent = parent;
    node->left = nullptr;
    node->right = nullptr;
    node->color = 0u;
    if (parent == reinterpret_cast<NodeT*>(&tree)) {
        tree.root = node;
        tree.leftmost = node;
        tree.rightmost = node;
    } else {
        *pos.insert_slot = node;
        if (parent == tree.leftmost && pos.insert_slot == reinterpret_cast<void**>(&parent->left)) {
            tree.leftmost = node;
        }
        if (parent == tree.rightmost && pos.insert_slot == reinterpret_cast<void**>(&parent->right)) {
            tree.rightmost = node;
        }
    }
    blz_rbtree_rebalance_14036F320(&tree, node);
}

inline void free_smallstr(DomainSmallString& s) noexcept {
    if (s.capacity >= 0) {
        blz_free_tagged_14020BD90(s.data, kRttiSmallStr, 0xFFFFFFFAu);
    }
}

struct DomainKvPair {
    DomainSmallString key;
    DomainIndexEntry  val;
};

struct DirKvPair {
    DomainSmallString   key;
    DirectoryIndexEntry val;
};

} // namespace

u64 domain_access_add_rule_141C3C3E0(
    CDomainAccess* self,
    const char* rule_url,
    u32 allow_flags,
    u32 extra_flags)
{
    DomainUrlParser parser{};
    url_parser_init_141C39320(&parser);
    if (!url_parser_parse_141C3A1D0(&parser, rule_url)) {
        return url_parser_dtor_141C39420(&parser);
    }

    // 1. Scheme level
    const DomainStringView* scheme_sv = url_get_scheme_140228F80(&parser);
    if (scheme_sv->length == 0) {
        return url_parser_dtor_141C39420(&parser);
    }

    SchemeIndexEntry* scheme_entry = nullptr;
    if (is_wildcard(*scheme_sv)) {
        if (!self->wildcard_scheme) {
            self->wildcard_scheme = alloc_entry<SchemeIndexEntry>(462);
        }
        scheme_entry = self->wildcard_scheme;
    } else {
        DomainSmallString key{};
        blz_smallstr_ctor_140200E10(&key, scheme_sv->data, scheme_sv->length);
        DomainFindPos pos{};
        blz_rbtree_find_pos_141C3F080(&self->schemes, &pos, &key);
        DomainRbNode<SchemeIndexEntry>* node = nullptr;
        if (pos.insert_slot) {
            node = static_cast<DomainRbNode<SchemeIndexEntry>*>(
                blz_alloc_tagged_14020BCA0(sizeof(DomainRbNode<SchemeIndexEntry>), 11u, kRttiSchemeNode, fnv1a_32(kRttiSchemeNode), -6, 0u));
            if (node) {
                blz_smallstr_copy_14027DD60(&node->key, &key);
                node->value.init_empty();
            }
            link_rb_node(self->schemes, pos, node);
        } else {
            node = static_cast<DomainRbNode<SchemeIndexEntry>*>(pos.parent_or_existing);
        }
        free_smallstr(key);
        scheme_entry = &node->value;
    }

    // 2. Domain segments level
    const u64 domain_cnt = url_get_domain_count_141C3A070(&parser);
    if (domain_cnt == 0) {
        scheme_entry->access = {allow_flags, extra_flags};
        return url_parser_dtor_141C39420(&parser);
    }

    DomainIndexEntry* domain_entry = nullptr;
    const DomainStringView* dom0 = url_get_domain_part_141C39EF0(&parser, 0u);
    if (is_wildcard(*dom0)) {
        if (!scheme_entry->wildcard_domain) {
            scheme_entry->wildcard_domain = alloc_entry<DomainIndexEntry>(488);
        }
        domain_entry = scheme_entry->wildcard_domain;
    } else {
        DomainKvPair kv{};
        blz_smallstr_ctor_140200E10(&kv.key, dom0->data, dom0->length);
        kv.val.init_empty();
        DomainFindPos pos{};
        domain_map_insert_141C3A8C0(&scheme_entry->domains, &pos, &kv);
        domain_entry_dtor_141C3B4B0(&kv.val);
        free_smallstr(kv.key);
        domain_entry = &static_cast<DomainRbNode<DomainIndexEntry>*>(pos.parent_or_existing)->value;
    }

    for (u64 i = 1u; i < domain_cnt; ++i) {
        const DomainStringView* dom_i = url_get_domain_part_141C39EF0(&parser, i);
        if (is_wildcard(*dom_i)) {
            if (!domain_entry->wildcard_subdomain) {
                domain_entry->wildcard_subdomain = alloc_entry<DomainIndexEntry>(508);
            }
            domain_entry = domain_entry->wildcard_subdomain;
        } else {
            DomainKvPair kv{};
            blz_smallstr_ctor_140200E10(&kv.key, dom_i->data, dom_i->length);
            kv.val.init_empty();
            DomainFindPos pos{};
            domain_map_insert_141C3A8C0(&domain_entry->subdomains, &pos, &kv);
            domain_entry_dtor_141C3B4B0(&kv.val);
            free_smallstr(kv.key);
            domain_entry = &static_cast<DomainRbNode<DomainIndexEntry>*>(pos.parent_or_existing)->value;
        }
    }

    // 3. Port level
    const DomainStringView* port_sv = url_get_port_140518E20(&parser);
    const u64 dir_cnt = url_get_dir_count_1402D59D0(&parser);
    const DomainStringView* file_sv = url_get_filename_141C39F10(&parser);
    const DomainStringView* query_sv = url_get_query_141C39F00(&parser);

    PortIndexEntry* port_entry = nullptr;
    if (port_sv->length == 0 && dir_cnt == 0 && file_sv->length == 0 && query_sv->length == 0) {
        domain_entry->access = {allow_flags, extra_flags};
        return url_parser_dtor_141C39420(&parser);
    }
    if (port_sv->length != 0 && !is_wildcard(*port_sv)) {
        DomainSmallString key{};
        blz_smallstr_ctor_140200E10(&key, port_sv->data, port_sv->length);
        PortIndexEntry init_val{};
        init_val.init_empty();
        DomainFindPos pos{};
        blz_rbtree_find_pos_141C3F080(&domain_entry->ports, &pos, &key);
        DomainRbNode<PortIndexEntry>* node = nullptr;
        if (pos.insert_slot) {
            node = static_cast<DomainRbNode<PortIndexEntry>*>(
                blz_alloc_tagged_14020BCA0(sizeof(DomainRbNode<PortIndexEntry>), 11u, kRttiPortNode, fnv1a_32(kRttiPortNode), -6, 0u));
            if (node) {
                blz_smallstr_copy_14027DD60(&node->key, &key);
                port_entry_copy_141C3AE10(&node->value, &init_val);
            }
            link_rb_node(domain_entry->ports, pos, node);
        } else {
            node = static_cast<DomainRbNode<PortIndexEntry>*>(pos.parent_or_existing);
        }
        free_smallstr(key);
        port_entry = &node->value;
    } else {
        if (!domain_entry->wildcard_port) {
            domain_entry->wildcard_port = alloc_entry<PortIndexEntry>(540);
        }
        port_entry = domain_entry->wildcard_port;
    }

    // 4. Directory segments level
    DirectoryIndexEntry* dir_entry = nullptr;
    if (dir_cnt == 0) {
        if (file_sv->length == 0 && query_sv->length == 0) {
            port_entry->access = {allow_flags, extra_flags};
            return url_parser_dtor_141C39420(&parser);
        }
        if (!port_entry->wildcard_dir) {
            port_entry->wildcard_dir = alloc_entry<DirectoryIndexEntry>(566);
        }
        dir_entry = port_entry->wildcard_dir;
    } else {
        const DomainStringView* dir0 = url_get_dir_part_141C39EE0(&parser, 0u);
        if (is_wildcard(*dir0)) {
            if (!port_entry->wildcard_dir) {
                auto* raw = static_cast<DirectoryIndexEntry*>(
                    blz_alloc_tagged_14020BCA0(sizeof(DirectoryIndexEntry), 34u, kDomainAccessFile, fnv1a_32(kDomainAccessFile), 577, 0u));
                port_entry->wildcard_dir = dir_entry_ctor_141C3AB90(raw);
            }
            dir_entry = port_entry->wildcard_dir;
        } else {
            DirKvPair kv{};
            blz_smallstr_ctor_140200E10(&kv.key, dir0->data, dir0->length);
            kv.val.init_empty();
            DomainFindPos pos{};
            dir_map_insert_141C3A760(&port_entry->dirs, &pos, &kv);
            dir_entry_dtor_141C3B410(&kv.val);
            free_smallstr(kv.key);
            dir_entry = &static_cast<DomainRbNode<DirectoryIndexEntry>*>(pos.parent_or_existing)->value;
        }

        for (u64 i = 1u; i < dir_cnt; ++i) {
            const DomainStringView* dir_i = url_get_dir_part_141C39EE0(&parser, i);
            if (is_wildcard(*dir_i)) {
                if (!dir_entry->wildcard_subdir) {
                    dir_entry->wildcard_subdir = alloc_entry<DirectoryIndexEntry>(598);
                }
                dir_entry = dir_entry->wildcard_subdir;
            } else {
                DirKvPair kv{};
                blz_smallstr_ctor_140200E10(&kv.key, dir_i->data, dir_i->length);
                kv.val.init_empty();
                DomainFindPos pos{};
                dir_map_insert_141C3A760(&dir_entry->subdirs, &pos, &kv);
                dir_entry_dtor_141C3B410(&kv.val);
                free_smallstr(kv.key);
                dir_entry = &static_cast<DomainRbNode<DirectoryIndexEntry>*>(pos.parent_or_existing)->value;
            }
        }
    }

    // 5. Filename level
    FilenameIndexEntry* file_entry = nullptr;
    if (file_sv->length == 0 && query_sv->length == 0) {
        dir_entry->access = {allow_flags, extra_flags};
        return url_parser_dtor_141C39420(&parser);
    }
    if (file_sv->length != 0 && !is_wildcard(*file_sv)) {
        DomainSmallString key{};
        blz_smallstr_ctor_140200E10(&key, file_sv->data, file_sv->length);
        FilenameIndexEntry init_val{};
        init_val.init_empty();
        DomainFindPos pos{};
        blz_rbtree_find_pos_141C3F080(&dir_entry->files, &pos, &key);
        DomainRbNode<FilenameIndexEntry>* node = nullptr;
        u8 alloc_stub[8]{};
        if (pos.insert_slot) {
            node = static_cast<DomainRbNode<FilenameIndexEntry>*>(file_node_alloc_141C3F230(alloc_stub, 1u));
            if (node) {
                blz_smallstr_copy_14027DD60(&node->key, &key);
                file_entry_copy_141C3AD20(&node->value, &init_val);
            }
            link_rb_node(dir_entry->files, pos, node);
        } else {
            node = static_cast<DomainRbNode<FilenameIndexEntry>*>(pos.parent_or_existing);
        }
        free_smallstr(key);
        file_entry = &node->value;
    } else {
        if (!dir_entry->wildcard_file) {
            dir_entry->wildcard_file = alloc_entry<FilenameIndexEntry>(625);
        }
        file_entry = dir_entry->wildcard_file;
    }

    // 6. Query/fragment level
    if (query_sv->length == 0) {
        file_entry->access = {allow_flags, extra_flags};
        return url_parser_dtor_141C39420(&parser);
    }

    AccessTableEntry* target_access = nullptr;
    if (is_wildcard(*query_sv)) {
        if (!file_entry->wildcard_query) {
            auto* p = static_cast<AccessTableEntry*>(
                blz_alloc_tagged_14020BCA0(sizeof(AccessTableEntry), 34u, kDomainAccessFile, fnv1a_32(kDomainAccessFile), 649, 0u));
            *p = {0u, 0u};
            file_entry->wildcard_query = p;
        }
        target_access = file_entry->wildcard_query;
    } else {
        DomainSmallString key{};
        blz_smallstr_ctor_140200E10(&key, query_sv->data, query_sv->length);
        DomainFindPos pos{};
        blz_rbtree_find_pos_141C3F080(&file_entry->queries, &pos, &key);
        DomainRbNode<AccessTableEntry>* node = nullptr;
        u8 alloc_stub[8]{};
        if (pos.insert_slot) {
            node = static_cast<DomainRbNode<AccessTableEntry>*>(access_node_alloc_141C3F1C0(alloc_stub, 1u));
            if (node) {
                blz_smallstr_copy_14027DD60(&node->key, &key);
                node->value = {0u, 0u};
            }
            link_rb_node(file_entry->queries, pos, node);
        } else {
            node = static_cast<DomainRbNode<AccessTableEntry>*>(pos.parent_or_existing);
        }
        free_smallstr(key);
        target_access = &node->value;
    }

    *target_access = {allow_flags, extra_flags};
    return url_parser_dtor_141C39420(&parser);
}

} // namespace wow
