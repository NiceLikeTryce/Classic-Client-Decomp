#include <xmmintrin.h>
namespace wow {
extern const char g_tsl_nn_file[];
void* SMemAllocTSL(unsigned long long size, unsigned int align, const char* file, unsigned int line, int unk, unsigned int flags);

struct TSLinkNN {
    TSLinkNN* m_prevlink;
    void* m_next;
    __forceinline void Unlink() {
        if (m_prevlink) {
            TSLinkNN** pnext;
            unsigned long long nxt = reinterpret_cast<unsigned long long>(m_next);
            if ((nxt & 1ull) == 0 && nxt != 0) {
                int diff = static_cast<int>(reinterpret_cast<unsigned long long>(this) - reinterpret_cast<unsigned long long>(m_prevlink->m_next));
                pnext = reinterpret_cast<TSLinkNN**>(nxt + static_cast<long long>(diff));
            } else {
                pnext = reinterpret_cast<TSLinkNN**>(nxt & ~1ull);
            }
            *pnext = m_prevlink;
            m_prevlink->m_next = m_next;
            m_prevlink = nullptr;
            m_next = nullptr;
        }
    }
};

struct TSListNN {
    int m_offset;
    unsigned int pad04;
    TSLinkNN m_terminator;

    __forceinline void InsertHead(TSLinkNN* node_link, void* node_obj) {
        node_link->Unlink();
        TSLinkNN* term = &m_terminator;
        node_link->m_prevlink = term;
        node_link->m_next = term->m_next;
        unsigned long long nxt = reinterpret_cast<unsigned long long>(term->m_next);
        int off = *const_cast<volatile int*>(&m_offset);
        TSLinkNN** pnext;
        if ((nxt & 1ull) == 0 && nxt != 0) {
            if (off < 0) {
                off = static_cast<int>(reinterpret_cast<unsigned long long>(term) - reinterpret_cast<unsigned long long>(term->m_prevlink->m_next));
            }
            pnext = reinterpret_cast<TSLinkNN**>(nxt + static_cast<long long>(off));
        } else {
            pnext = reinterpret_cast<TSLinkNN**>(nxt & ~1ull);
        }
        *pnext = node_link;
        term->m_next = node_obj;
    }
};

void* tslist_nn_v0(unsigned int location, TSListNN* list, unsigned int extra, unsigned int flags) {
    void* mem = SMemAllocTSL(static_cast<unsigned long long>(extra) + 0x38ull, 8u, g_tsl_nn_file, 0u, -2, flags | 8u);
    char* p = static_cast<char*>(mem);
    *reinterpret_cast<unsigned long long*>(p + 0x0) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x8) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x10) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x18) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x20) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x28) = 0x0u;
    TSLinkNN* l = reinterpret_cast<TSLinkNN*>(p + static_cast<long long>(list->m_offset));
    list->InsertHead(l, p);
    return p;
}
void* tslist_nn_v1(unsigned int location, TSListNN* list, unsigned int extra, unsigned int flags) {
    void* mem = SMemAllocTSL(static_cast<unsigned long long>(extra) + 0x38ull, 8u, g_tsl_nn_file, 0u, -2, flags | 8u);
    char* p = static_cast<char*>(mem);
    *reinterpret_cast<unsigned long long*>(p + 0x0) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x8) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x10) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x18) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x20) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x28) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x30) = 0x0u;
    TSLinkNN* l = reinterpret_cast<TSLinkNN*>(p + static_cast<long long>(list->m_offset));
    list->InsertHead(l, p);
    return p;
}
void* tslist_nn_v2(unsigned int location, TSListNN* list, unsigned int extra, unsigned int flags) {
    void* mem = SMemAllocTSL(static_cast<unsigned long long>(extra) + 0x38ull, 8u, g_tsl_nn_file, 0u, -2, flags | 8u);
    char* p = static_cast<char*>(mem);
    *reinterpret_cast<unsigned long long*>(p + 0x0) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x8) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x10) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x18) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x20) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x28) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x30) = 0x0u;
    TSLinkNN* l = reinterpret_cast<TSLinkNN*>(p + static_cast<long long>(list->m_offset));
    list->InsertHead(l, p);
    return p;
}
void* tslist_nn_v3(unsigned int location, TSListNN* list, unsigned int extra, unsigned int flags) {
    void* mem = SMemAllocTSL(static_cast<unsigned long long>(extra) + 0x40ull, 8u, g_tsl_nn_file, 0u, -2, flags | 8u);
    char* p = static_cast<char*>(mem);
    *reinterpret_cast<unsigned long long*>(p + 0x0) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x8) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x10) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x18) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x20) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x28) = 0x0u;
    TSLinkNN* l = reinterpret_cast<TSLinkNN*>(p + static_cast<long long>(list->m_offset));
    list->InsertHead(l, p);
    return p;
}
void* tslist_nn_v4(unsigned int location, TSListNN* list, unsigned int extra, unsigned int flags) {
    void* mem = SMemAllocTSL(static_cast<unsigned long long>(extra) + 0x40ull, 8u, g_tsl_nn_file, 0u, -2, flags | 8u);
    char* p = static_cast<char*>(mem);
    *reinterpret_cast<unsigned long long*>(p + 0x0) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x8) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x10) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x18) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x20) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x28) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x30) = 0x0u;
    TSLinkNN* l = reinterpret_cast<TSLinkNN*>(p + static_cast<long long>(list->m_offset));
    list->InsertHead(l, p);
    return p;
}
void* tslist_nn_v5(unsigned int location, TSListNN* list, unsigned int extra, unsigned int flags) {
    void* mem = SMemAllocTSL(static_cast<unsigned long long>(extra) + 0x40ull, 8u, g_tsl_nn_file, 0u, -2, flags | 8u);
    char* p = static_cast<char*>(mem);
    *reinterpret_cast<unsigned long long*>(p + 0x0) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x8) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x10) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x18) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x20) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x28) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x30) = 0x0u;
    *reinterpret_cast<unsigned char*>(p + 0x38) = 0x1u;
    TSLinkNN* l = reinterpret_cast<TSLinkNN*>(p + static_cast<long long>(list->m_offset));
    list->InsertHead(l, p);
    return p;
}
void* tslist_nn_v6(unsigned int location, TSListNN* list, unsigned int extra, unsigned int flags) {
    void* mem = SMemAllocTSL(static_cast<unsigned long long>(extra) + 0x40ull, 8u, g_tsl_nn_file, 0u, -2, flags | 8u);
    char* p = static_cast<char*>(mem);
    *reinterpret_cast<unsigned long long*>(p + 0x0) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x8) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x10) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x18) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x20) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x28) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x30) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x38) = 0x3f800000u;
    *reinterpret_cast<unsigned int*>(p + 0x3c) = 0x3f800000u;
    TSLinkNN* l = reinterpret_cast<TSLinkNN*>(p + static_cast<long long>(list->m_offset));
    list->InsertHead(l, p);
    return p;
}
void* tslist_nn_v7(unsigned int location, TSListNN* list, unsigned int extra, unsigned int flags) {
    void* mem = SMemAllocTSL(static_cast<unsigned long long>(extra) + 0x40ull, 8u, g_tsl_nn_file, 0u, -2, flags | 8u);
    char* p = static_cast<char*>(mem);
    *reinterpret_cast<unsigned long long*>(p + 0x0) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x8) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x10) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x18) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x20) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x28) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x30) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x38) = 0x0u;
    TSLinkNN* l = reinterpret_cast<TSLinkNN*>(p + static_cast<long long>(list->m_offset));
    list->InsertHead(l, p);
    return p;
}
void* tslist_nn_v8(unsigned int location, TSListNN* list, unsigned int extra, unsigned int flags) {
    void* mem = SMemAllocTSL(static_cast<unsigned long long>(extra) + 0x40ull, 8u, g_tsl_nn_file, 0u, -2, flags | 8u);
    char* p = static_cast<char*>(mem);
    *reinterpret_cast<unsigned long long*>(p + 0x0) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x8) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x10) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x18) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x20) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x28) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x30) = 0xffffu;
    *reinterpret_cast<unsigned long long*>(p + 0x38) = 0x0u;
    TSLinkNN* l = reinterpret_cast<TSLinkNN*>(p + static_cast<long long>(list->m_offset));
    list->InsertHead(l, p);
    return p;
}
void* tslist_nn_v9(unsigned int location, TSListNN* list, unsigned int extra, unsigned int flags) {
    void* mem = SMemAllocTSL(static_cast<unsigned long long>(extra) + 0x48ull, 8u, g_tsl_nn_file, 0u, -2, flags | 8u);
    char* p = static_cast<char*>(mem);
    *reinterpret_cast<unsigned long long*>(p + 0x0) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x8) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x10) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x18) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x20) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x28) = 0x0u;
    TSLinkNN* l = reinterpret_cast<TSLinkNN*>(p + static_cast<long long>(list->m_offset));
    list->InsertHead(l, p);
    return p;
}
void* tslist_nn_v10(unsigned int location, TSListNN* list, unsigned int extra, unsigned int flags) {
    void* mem = SMemAllocTSL(static_cast<unsigned long long>(extra) + 0x48ull, 8u, g_tsl_nn_file, 0u, -2, flags | 8u);
    char* p = static_cast<char*>(mem);
    *reinterpret_cast<unsigned long long*>(p + 0x0) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x8) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x10) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x18) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x20) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x28) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x30) = 0x0u;
    TSLinkNN* l = reinterpret_cast<TSLinkNN*>(p + static_cast<long long>(list->m_offset));
    list->InsertHead(l, p);
    return p;
}
void* tslist_nn_v11(unsigned int location, TSListNN* list, unsigned int extra, unsigned int flags) {
    void* mem = SMemAllocTSL(static_cast<unsigned long long>(extra) + 0x48ull, 8u, g_tsl_nn_file, 0u, -2, flags | 8u);
    char* p = static_cast<char*>(mem);
    *reinterpret_cast<unsigned long long*>(p + 0x0) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x8) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x10) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x18) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x20) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x28) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x30) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x38) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x40) = 0x0u;
    TSLinkNN* l = reinterpret_cast<TSLinkNN*>(p + static_cast<long long>(list->m_offset));
    list->InsertHead(l, p);
    return p;
}
void* tslist_nn_v12(unsigned int location, TSListNN* list, unsigned int extra, unsigned int flags) {
    void* mem = SMemAllocTSL(static_cast<unsigned long long>(extra) + 0x48ull, 8u, g_tsl_nn_file, 0u, -2, flags | 8u);
    char* p = static_cast<char*>(mem);
    *reinterpret_cast<unsigned long long*>(p + 0x0) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x8) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x10) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x18) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x20) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x28) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x30) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x40) = 0x0u;
    TSLinkNN* l = reinterpret_cast<TSLinkNN*>(p + static_cast<long long>(list->m_offset));
    list->InsertHead(l, p);
    return p;
}
void* tslist_nn_v13(unsigned int location, TSListNN* list, unsigned int extra, unsigned int flags) {
    void* mem = SMemAllocTSL(static_cast<unsigned long long>(extra) + 0x50ull, 8u, g_tsl_nn_file, 0u, -2, flags | 8u);
    char* p = static_cast<char*>(mem);
    *reinterpret_cast<unsigned long long*>(p + 0x0) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x8) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x10) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x18) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x20) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x28) = 0x0u;
    TSLinkNN* l = reinterpret_cast<TSLinkNN*>(p + static_cast<long long>(list->m_offset));
    list->InsertHead(l, p);
    return p;
}
void* tslist_nn_v14(unsigned int location, TSListNN* list, unsigned int extra, unsigned int flags) {
    void* mem = SMemAllocTSL(static_cast<unsigned long long>(extra) + 0x50ull, 8u, g_tsl_nn_file, 0u, -2, flags | 8u);
    char* p = static_cast<char*>(mem);
    *reinterpret_cast<unsigned long long*>(p + 0x0) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x8) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x10) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x18) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x20) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x28) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x30) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x38) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x40) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x48) = 0x0u;
    TSLinkNN* l = reinterpret_cast<TSLinkNN*>(p + static_cast<long long>(list->m_offset));
    list->InsertHead(l, p);
    return p;
}
void* tslist_nn_v15(unsigned int location, TSListNN* list, unsigned int extra, unsigned int flags) {
    void* mem = SMemAllocTSL(static_cast<unsigned long long>(extra) + 0x50ull, 8u, g_tsl_nn_file, 0u, -2, flags | 8u);
    char* p = static_cast<char*>(mem);
    *reinterpret_cast<unsigned long long*>(p + 0x0) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x8) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x10) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x18) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x20) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x28) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x30) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x38) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x40) = 0x0u;
    *reinterpret_cast<unsigned char*>(p + 0x48) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x4c) = 0x0u;
    TSLinkNN* l = reinterpret_cast<TSLinkNN*>(p + static_cast<long long>(list->m_offset));
    list->InsertHead(l, p);
    return p;
}
void* tslist_nn_v16(unsigned int location, TSListNN* list, unsigned int extra, unsigned int flags) {
    void* mem = SMemAllocTSL(static_cast<unsigned long long>(extra) + 0x50ull, 8u, g_tsl_nn_file, 0u, -2, flags | 8u);
    char* p = static_cast<char*>(mem);
    *reinterpret_cast<unsigned long long*>(p + 0x0) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x8) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x10) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x18) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x20) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x28) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x40) = 0x0u;
    *reinterpret_cast<unsigned char*>(p + 0x48) = 0x1u;
    TSLinkNN* l = reinterpret_cast<TSLinkNN*>(p + static_cast<long long>(list->m_offset));
    list->InsertHead(l, p);
    return p;
}
void* tslist_nn_v17(unsigned int location, TSListNN* list, unsigned int extra, unsigned int flags) {
    void* mem = SMemAllocTSL(static_cast<unsigned long long>(extra) + 0x50ull, 8u, g_tsl_nn_file, 0u, -2, flags | 8u);
    char* p = static_cast<char*>(mem);
    *reinterpret_cast<unsigned long long*>(p + 0x0) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x8) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x10) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x18) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x20) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x28) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x30) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x38) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x40) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x48) = 0x0u;
    TSLinkNN* l = reinterpret_cast<TSLinkNN*>(p + static_cast<long long>(list->m_offset));
    list->InsertHead(l, p);
    return p;
}
void* tslist_nn_v18(unsigned int location, TSListNN* list, unsigned int extra, unsigned int flags) {
    void* mem = SMemAllocTSL(static_cast<unsigned long long>(extra) + 0x58ull, 8u, g_tsl_nn_file, 0u, -2, flags | 8u);
    char* p = static_cast<char*>(mem);
    *reinterpret_cast<unsigned long long*>(p + 0x0) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x8) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x10) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x18) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x20) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x28) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x30) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x38) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x40) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x48) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x50) = 0x0u;
    TSLinkNN* l = reinterpret_cast<TSLinkNN*>(p + static_cast<long long>(list->m_offset));
    list->InsertHead(l, p);
    return p;
}
void* tslist_nn_v19(unsigned int location, TSListNN* list, unsigned int extra, unsigned int flags) {
    void* mem = SMemAllocTSL(static_cast<unsigned long long>(extra) + 0x58ull, 8u, g_tsl_nn_file, 0u, -2, flags | 8u);
    char* p = static_cast<char*>(mem);
    *reinterpret_cast<unsigned long long*>(p + 0x0) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x8) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x10) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x18) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x20) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x28) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x30) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x38) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x3c) = 0xffffffffu;
    *reinterpret_cast<unsigned char*>(p + 0x41) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x48) = 0x0u;
    *reinterpret_cast<unsigned char*>(p + 0x50) = 0x0u;
    TSLinkNN* l = reinterpret_cast<TSLinkNN*>(p + static_cast<long long>(list->m_offset));
    list->InsertHead(l, p);
    return p;
}
void* tslist_nn_v20(unsigned int location, TSListNN* list, unsigned int extra, unsigned int flags) {
    void* mem = SMemAllocTSL(static_cast<unsigned long long>(extra) + 0x58ull, 8u, g_tsl_nn_file, 0u, -2, flags | 8u);
    char* p = static_cast<char*>(mem);
    *reinterpret_cast<unsigned long long*>(p + 0x0) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x8) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x10) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x18) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x20) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x28) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x30) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x38) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x40) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x48) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x50) = 0x0u;
    TSLinkNN* l = reinterpret_cast<TSLinkNN*>(p + static_cast<long long>(list->m_offset));
    list->InsertHead(l, p);
    return p;
}
void* tslist_nn_v21(unsigned int location, TSListNN* list, unsigned int extra, unsigned int flags) {
    void* mem = SMemAllocTSL(static_cast<unsigned long long>(extra) + 0x58ull, 8u, g_tsl_nn_file, 0u, -2, flags | 8u);
    char* p = static_cast<char*>(mem);
    *reinterpret_cast<unsigned long long*>(p + 0x0) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x8) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x10) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x18) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x20) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x28) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x30) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x38) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x40) = 0x0u;
    TSLinkNN* l = reinterpret_cast<TSLinkNN*>(p + static_cast<long long>(list->m_offset));
    list->InsertHead(l, p);
    return p;
}
void* tslist_nn_v22(unsigned int location, TSListNN* list, unsigned int extra, unsigned int flags) {
    void* mem = SMemAllocTSL(static_cast<unsigned long long>(extra) + 0x58ull, 8u, g_tsl_nn_file, 0u, -2, flags | 8u);
    char* p = static_cast<char*>(mem);
    *reinterpret_cast<unsigned long long*>(p + 0x0) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x8) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x10) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x18) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x20) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x28) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x30) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x40) = 0x0u;
    TSLinkNN* l = reinterpret_cast<TSLinkNN*>(p + static_cast<long long>(list->m_offset));
    list->InsertHead(l, p);
    return p;
}
void* tslist_nn_v23(unsigned int location, TSListNN* list, unsigned int extra, unsigned int flags) {
    void* mem = SMemAllocTSL(static_cast<unsigned long long>(extra) + 0x58ull, 8u, g_tsl_nn_file, 0u, -2, flags | 8u);
    char* p = static_cast<char*>(mem);
    *reinterpret_cast<unsigned long long*>(p + 0x0) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x8) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x10) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x18) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x20) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x28) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x30) = 0x0u;
    *reinterpret_cast<unsigned short*>(p + 0x38) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x3c) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x50) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x44) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x48) = 0x3f800000u;
    TSLinkNN* l = reinterpret_cast<TSLinkNN*>(p + static_cast<long long>(list->m_offset));
    list->InsertHead(l, p);
    return p;
}
void* tslist_nn_v24(unsigned int location, TSListNN* list, unsigned int extra, unsigned int flags) {
    void* mem = SMemAllocTSL(static_cast<unsigned long long>(extra) + 0x58ull, 8u, g_tsl_nn_file, 0u, -2, flags | 8u);
    char* p = static_cast<char*>(mem);
    *reinterpret_cast<unsigned long long*>(p + 0x0) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x8) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x10) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x18) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x20) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x28) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x38) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x40) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x48) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x50) = 0x0u;
    *reinterpret_cast<unsigned char*>(p + 0x54) = 0x1u;
    *reinterpret_cast<unsigned long long*>(p + 0x30) = 0x0u;
    TSLinkNN* l = reinterpret_cast<TSLinkNN*>(p + static_cast<long long>(list->m_offset));
    list->InsertHead(l, p);
    return p;
}
void* tslist_nn_v25(unsigned int location, TSListNN* list, unsigned int extra, unsigned int flags) {
    void* mem = SMemAllocTSL(static_cast<unsigned long long>(extra) + 0x58ull, 8u, g_tsl_nn_file, 0u, -2, flags | 8u);
    char* p = static_cast<char*>(mem);
    *reinterpret_cast<unsigned long long*>(p + 0x0) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x8) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x10) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x18) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x20) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x28) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x30) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x38) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x40) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x48) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x50) = 0x0u;
    TSLinkNN* l = reinterpret_cast<TSLinkNN*>(p + static_cast<long long>(list->m_offset));
    list->InsertHead(l, p);
    return p;
}
void* tslist_nn_v26(unsigned int location, TSListNN* list, unsigned int extra, unsigned int flags) {
    void* mem = SMemAllocTSL(static_cast<unsigned long long>(extra) + 0x60ull, 8u, g_tsl_nn_file, 0u, -2, flags | 8u);
    char* p = static_cast<char*>(mem);
    *reinterpret_cast<unsigned long long*>(p + 0x0) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x8) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x10) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x18) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x20) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x28) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x30) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x38) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x40) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x48) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x50) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x58) = 0x0u;
    TSLinkNN* l = reinterpret_cast<TSLinkNN*>(p + static_cast<long long>(list->m_offset));
    list->InsertHead(l, p);
    return p;
}
void* tslist_nn_v27(unsigned int location, TSListNN* list, unsigned int extra, unsigned int flags) {
    void* mem = SMemAllocTSL(static_cast<unsigned long long>(extra) + 0x60ull, 8u, g_tsl_nn_file, 0u, -2, flags | 8u);
    char* p = static_cast<char*>(mem);
    *reinterpret_cast<unsigned long long*>(p + 0x0) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x8) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x10) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x18) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x20) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x28) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x40) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x48) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x50) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x58) = 0x0u;
    TSLinkNN* l = reinterpret_cast<TSLinkNN*>(p + static_cast<long long>(list->m_offset));
    list->InsertHead(l, p);
    return p;
}
void* tslist_nn_v28(unsigned int location, TSListNN* list, unsigned int extra, unsigned int flags) {
    void* mem = SMemAllocTSL(static_cast<unsigned long long>(extra) + 0x68ull, 8u, g_tsl_nn_file, 0u, -2, flags | 8u);
    char* p = static_cast<char*>(mem);
    *reinterpret_cast<unsigned long long*>(p + 0x0) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x8) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x10) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x18) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x20) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x28) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x30) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x38) = 0x0u;
    *reinterpret_cast<unsigned char*>(p + 0x3c) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x40) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x48) = 0xffffffffu;
    *reinterpret_cast<unsigned long long*>(p + 0x50) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x58) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x60) = 0x0u;
    TSLinkNN* l = reinterpret_cast<TSLinkNN*>(p + static_cast<long long>(list->m_offset));
    list->InsertHead(l, p);
    return p;
}
void* tslist_nn_v29(unsigned int location, TSListNN* list, unsigned int extra, unsigned int flags) {
    void* mem = SMemAllocTSL(static_cast<unsigned long long>(extra) + 0x68ull, 8u, g_tsl_nn_file, 0u, -2, flags | 8u);
    char* p = static_cast<char*>(mem);
    *reinterpret_cast<unsigned long long*>(p + 0x0) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x8) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x10) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x18) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x20) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x28) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x30) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x38) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x40) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x48) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x50) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x58) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x60) = 0x0u;
    TSLinkNN* l = reinterpret_cast<TSLinkNN*>(p + static_cast<long long>(list->m_offset));
    list->InsertHead(l, p);
    return p;
}
void* tslist_nn_v30(unsigned int location, TSListNN* list, unsigned int extra, unsigned int flags) {
    void* mem = SMemAllocTSL(static_cast<unsigned long long>(extra) + 0x70ull, 8u, g_tsl_nn_file, 0u, -2, flags | 8u);
    char* p = static_cast<char*>(mem);
    *reinterpret_cast<unsigned long long*>(p + 0x0) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x8) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x10) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x18) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x20) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x28) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x30) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x50) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x58) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x60) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x68) = 0x0u;
    TSLinkNN* l = reinterpret_cast<TSLinkNN*>(p + static_cast<long long>(list->m_offset));
    list->InsertHead(l, p);
    return p;
}
void* tslist_nn_v31(unsigned int location, TSListNN* list, unsigned int extra, unsigned int flags) {
    void* mem = SMemAllocTSL(static_cast<unsigned long long>(extra) + 0x70ull, 8u, g_tsl_nn_file, 0u, -2, flags | 8u);
    char* p = static_cast<char*>(mem);
    *reinterpret_cast<unsigned long long*>(p + 0x0) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x8) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x10) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x18) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x20) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x28) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x30) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x38) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x40) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x48) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x50) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x58) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x60) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x68) = 0x0u;
    TSLinkNN* l = reinterpret_cast<TSLinkNN*>(p + static_cast<long long>(list->m_offset));
    list->InsertHead(l, p);
    return p;
}
void* tslist_nn_v32(unsigned int location, TSListNN* list, unsigned int extra, unsigned int flags) {
    void* mem = SMemAllocTSL(static_cast<unsigned long long>(extra) + 0x78ull, 8u, g_tsl_nn_file, 0u, -2, flags | 8u);
    char* p = static_cast<char*>(mem);
    *reinterpret_cast<unsigned long long*>(p + 0x0) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x8) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x10) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x18) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x20) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x28) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x58) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x60) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x68) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x70) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x40) = 0xffffffffu;
    TSLinkNN* l = reinterpret_cast<TSLinkNN*>(p + static_cast<long long>(list->m_offset));
    list->InsertHead(l, p);
    return p;
}
void* tslist_nn_v33(unsigned int location, TSListNN* list, unsigned int extra, unsigned int flags) {
    void* mem = SMemAllocTSL(static_cast<unsigned long long>(extra) + 0x78ull, 8u, g_tsl_nn_file, 0u, -2, flags | 8u);
    char* p = static_cast<char*>(mem);
    *reinterpret_cast<unsigned long long*>(p + 0x0) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x8) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x10) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x18) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x20) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x28) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x30) = 0x0u;
    _mm_storeu_ps(reinterpret_cast<float*>(p + 0x38), _mm_setzero_ps());
    _mm_storeu_ps(reinterpret_cast<float*>(p + 0x48), _mm_setzero_ps());
    _mm_storeu_ps(reinterpret_cast<float*>(p + 0x58), _mm_setzero_ps());
    _mm_storeu_ps(reinterpret_cast<float*>(p + 0x68), _mm_setzero_ps());
    TSLinkNN* l = reinterpret_cast<TSLinkNN*>(p + static_cast<long long>(list->m_offset));
    list->InsertHead(l, p);
    return p;
}
void* tslist_nn_v34(unsigned int location, TSListNN* list, unsigned int extra, unsigned int flags) {
    void* mem = SMemAllocTSL(static_cast<unsigned long long>(extra) + 0x78ull, 8u, g_tsl_nn_file, 0u, -2, flags | 8u);
    char* p = static_cast<char*>(mem);
    *reinterpret_cast<unsigned long long*>(p + 0x0) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x8) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x10) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x18) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x20) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x28) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x30) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x38) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x40) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x48) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x50) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x58) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x60) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x68) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x70) = 0x0u;
    TSLinkNN* l = reinterpret_cast<TSLinkNN*>(p + static_cast<long long>(list->m_offset));
    list->InsertHead(l, p);
    return p;
}
void* tslist_nn_v35(unsigned int location, TSListNN* list, unsigned int extra, unsigned int flags) {
    void* mem = SMemAllocTSL(static_cast<unsigned long long>(extra) + 0xb0ull, 8u, g_tsl_nn_file, 0u, -2, flags | 8u);
    char* p = static_cast<char*>(mem);
    *reinterpret_cast<unsigned long long*>(p + 0x0) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x8) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x10) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x18) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x20) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x28) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x44) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x4c) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x54) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x90) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x98) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0xa0) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0xa8) = 0x0u;
    *reinterpret_cast<unsigned char*>(p + 0x30) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x34) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x38) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x40) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x5c) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x70) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x68) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x78) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x80) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x88) = 0x7f7fffffu;
    TSLinkNN* l = reinterpret_cast<TSLinkNN*>(p + static_cast<long long>(list->m_offset));
    list->InsertHead(l, p);
    return p;
}
void* tslist_nn_v36(unsigned int location, TSListNN* list, unsigned int extra, unsigned int flags) {
    void* mem = SMemAllocTSL(static_cast<unsigned long long>(extra) + 0x160ull, 8u, g_tsl_nn_file, 0u, -2, flags | 8u);
    char* p = static_cast<char*>(mem);
    *reinterpret_cast<unsigned long long*>(p + 0x0) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x8) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x10) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x18) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x20) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x28) = 0x0u;
    TSLinkNN* l = reinterpret_cast<TSLinkNN*>(p + static_cast<long long>(list->m_offset));
    list->InsertHead(l, p);
    return p;
}
void* tslist_nn_v37(unsigned int location, TSListNN* list, unsigned int extra, unsigned int flags) {
    void* mem = SMemAllocTSL(static_cast<unsigned long long>(extra) + 0x178ull, 8u, g_tsl_nn_file, 0u, -2, flags | 8u);
    char* p = static_cast<char*>(mem);
    *reinterpret_cast<unsigned long long*>(p + 0x0) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x8) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x10) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x18) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x20) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x28) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x30) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x38) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x174) = 0x0u;
    *reinterpret_cast<unsigned char*>(p + 0x70) = 0x0u;
    TSLinkNN* l = reinterpret_cast<TSLinkNN*>(p + static_cast<long long>(list->m_offset));
    list->InsertHead(l, p);
    return p;
}
} // namespace wow
