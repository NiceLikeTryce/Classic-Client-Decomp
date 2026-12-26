
#include <cstdint>
#include <cstddef>
extern "C" void SMemFree(void* ptr, const char* file, int line, uint32_t flags);
extern const char kFStr[], kFNode[], kFBkt[];
struct BlzStr {
    char* data; size_t size; size_t cap; char sso[16];
    ~BlzStr() {
        if (static_cast<int64_t>(cap) >= 0) {
            SMemFree(data, kFStr, -6, 0);
        }
    }
};
struct BlzStrNull {
    char* data; size_t size; size_t cap; char sso[16];
    ~BlzStrNull() {
        if (static_cast<int64_t>(cap) >= 0) {
            SMemFree(data, kFStr, -6, 0);
            data = nullptr;
        }
    }
};
struct NodeS0S1_10_38 { NodeS0S1_10_38* next; uint64_t p; BlzStr k; BlzStr v; };
struct NodeS0S1_08_30 { NodeS0S1_08_30* next; BlzStr k; BlzStr v; };
struct NodeS0S1_10_40 { NodeS0S1_10_40* next; uint64_t p; BlzStr k; uint64_t q; BlzStr v; };
struct NodeS0S1_08_38 { NodeS0S1_08_38* next; BlzStr k; uint64_t q; BlzStr v; };
struct NodeS0S1_10_38N { NodeS0S1_10_38N* next; uint64_t p; BlzStrNull k; BlzStrNull v; };
struct NodeS0S1_08_30N { NodeS0S1_08_30N* next; BlzStrNull k; BlzStrNull v; };
struct NodeS0S1_10_40N { NodeS0S1_10_40N* next; uint64_t p; BlzStrNull k; uint64_t q; BlzStrNull v; };
struct NodeS0S1_08_38N { NodeS0S1_08_38N* next; BlzStrNull k; uint64_t q; BlzStrNull v; };

template<int Off> struct NodePodStr { NodePodStr* next; uint8_t pad[Off - 8]; BlzStr v; };
template<int Off> struct NodePodStrNull { NodePodStrNull* next; uint8_t pad[Off - 8]; BlzStrNull v; };
struct NodePodStr08 { NodePodStr08* next; BlzStr v; };
struct NodePodStrNull08 { NodePodStrNull08* next; BlzStrNull v; };

template<typename Node, bool TwoStr, bool ResetSize>
struct UMapS {
    size_t m_bucketCount;
    Node** m_buckets;
    size_t m_size;
    __forceinline static void destroy_v(BlzStr& s) { s.~BlzStr(); }
    __forceinline static void destroy_v(BlzStrNull& s) { s.~BlzStrNull(); }
    void dtor() {
        if (m_buckets) {
            for (size_t i = 0; i < m_bucketCount; ++i) {
                Node* n = m_buckets[i];
                while (n) {
                    Node* next = n->next;
                    destroy_v(n->v);
                    if constexpr (TwoStr) destroy_v(n->k);
                    SMemFree(n, kFNode, -6, 0);
                    n = next;
                }
            }
            SMemFree(m_buckets, kFBkt, -6, 0);
            m_buckets = nullptr;
        }
        if constexpr (ResetSize) m_size = 0;
    }
    void clear() {
        if (m_buckets) {
            for (size_t i = 0; i < m_bucketCount; ++i) {
                Node* n = m_buckets[i];
                while (n) {
                    Node* next = n->next;
                    destroy_v(n->v);
                    if constexpr (TwoStr) destroy_v(n->k);
                    SMemFree(n, kFNode, -6, 0);
                    n = next;
                }
                m_buckets[i] = nullptr;
            }
        }
        if constexpr (ResetSize) m_size = 0;
    }
    void clear_fwd() {
        if (m_buckets) {
            for (size_t i = 0; i < m_bucketCount; ++i) {
                Node* n = m_buckets[i];
                while (n) {
                    Node* next = n->next;
                    if constexpr (TwoStr) destroy_v(n->k);
                    destroy_v(n->v);
                    SMemFree(n, kFNode, -6, 0);
                    n = next;
                }
                m_buckets[i] = nullptr;
            }
        }
        if constexpr (ResetSize) m_size = 0;
    }
};

template void UMapS<NodeS0S1_10_38, true, true>::dtor();
template void UMapS<NodeS0S1_10_38, true, true>::clear();
template void UMapS<NodeS0S1_10_38, true, true>::clear_fwd();
template void UMapS<NodeS0S1_10_38, true, false>::dtor();
template void UMapS<NodeS0S1_10_38, true, false>::clear();
template void UMapS<NodeS0S1_10_38, true, false>::clear_fwd();
template void UMapS<NodeS0S1_08_30, true, true>::dtor();
template void UMapS<NodeS0S1_08_30, true, true>::clear();
template void UMapS<NodeS0S1_08_30, true, true>::clear_fwd();
template void UMapS<NodeS0S1_08_30, true, false>::dtor();
template void UMapS<NodeS0S1_08_30, true, false>::clear();
template void UMapS<NodeS0S1_08_30, true, false>::clear_fwd();
template void UMapS<NodeS0S1_10_40, true, true>::dtor();
template void UMapS<NodeS0S1_10_40, true, true>::clear();
template void UMapS<NodeS0S1_10_40, true, true>::clear_fwd();
template void UMapS<NodeS0S1_10_40, true, false>::dtor();
template void UMapS<NodeS0S1_10_40, true, false>::clear();
template void UMapS<NodeS0S1_10_40, true, false>::clear_fwd();
template void UMapS<NodeS0S1_08_38, true, true>::dtor();
template void UMapS<NodeS0S1_08_38, true, true>::clear();
template void UMapS<NodeS0S1_08_38, true, true>::clear_fwd();
template void UMapS<NodeS0S1_08_38, true, false>::dtor();
template void UMapS<NodeS0S1_08_38, true, false>::clear();
template void UMapS<NodeS0S1_08_38, true, false>::clear_fwd();
template void UMapS<NodeS0S1_10_38N, true, true>::dtor();
template void UMapS<NodeS0S1_10_38N, true, true>::clear();
template void UMapS<NodeS0S1_10_38N, true, true>::clear_fwd();
template void UMapS<NodeS0S1_10_38N, true, false>::dtor();
template void UMapS<NodeS0S1_10_38N, true, false>::clear();
template void UMapS<NodeS0S1_10_38N, true, false>::clear_fwd();
template void UMapS<NodeS0S1_08_30N, true, true>::dtor();
template void UMapS<NodeS0S1_08_30N, true, true>::clear();
template void UMapS<NodeS0S1_08_30N, true, true>::clear_fwd();
template void UMapS<NodeS0S1_08_30N, true, false>::dtor();
template void UMapS<NodeS0S1_08_30N, true, false>::clear();
template void UMapS<NodeS0S1_08_30N, true, false>::clear_fwd();
template void UMapS<NodeS0S1_10_40N, true, true>::dtor();
template void UMapS<NodeS0S1_10_40N, true, true>::clear();
template void UMapS<NodeS0S1_10_40N, true, true>::clear_fwd();
template void UMapS<NodeS0S1_10_40N, true, false>::dtor();
template void UMapS<NodeS0S1_10_40N, true, false>::clear();
template void UMapS<NodeS0S1_10_40N, true, false>::clear_fwd();
template void UMapS<NodeS0S1_08_38N, true, true>::dtor();
template void UMapS<NodeS0S1_08_38N, true, true>::clear();
template void UMapS<NodeS0S1_08_38N, true, true>::clear_fwd();
template void UMapS<NodeS0S1_08_38N, true, false>::dtor();
template void UMapS<NodeS0S1_08_38N, true, false>::clear();
template void UMapS<NodeS0S1_08_38N, true, false>::clear_fwd();
template void UMapS<NodePodStr08, false, true>::dtor();
template void UMapS<NodePodStr08, false, true>::clear();
template void UMapS<NodePodStr08, false, false>::dtor();
template void UMapS<NodePodStr08, false, false>::clear();
template void UMapS<NodePodStrNull08, false, true>::dtor();
template void UMapS<NodePodStrNull08, false, true>::clear();
template void UMapS<NodePodStrNull08, false, false>::dtor();
template void UMapS<NodePodStrNull08, false, false>::clear();
template void UMapS<NodePodStr<0x10>, false, true>::dtor();
template void UMapS<NodePodStr<0x10>, false, true>::clear();
template void UMapS<NodePodStrNull<0x10>, false, true>::dtor();
template void UMapS<NodePodStrNull<0x10>, false, true>::clear();
template void UMapS<NodePodStr<0x10>, false, false>::dtor();
template void UMapS<NodePodStr<0x10>, false, false>::clear();
template void UMapS<NodePodStrNull<0x10>, false, false>::dtor();
template void UMapS<NodePodStrNull<0x10>, false, false>::clear();
template void UMapS<NodePodStr<0x18>, false, true>::dtor();
template void UMapS<NodePodStr<0x18>, false, true>::clear();
template void UMapS<NodePodStrNull<0x18>, false, true>::dtor();
template void UMapS<NodePodStrNull<0x18>, false, true>::clear();
template void UMapS<NodePodStr<0x18>, false, false>::dtor();
template void UMapS<NodePodStr<0x18>, false, false>::clear();
template void UMapS<NodePodStrNull<0x18>, false, false>::dtor();
template void UMapS<NodePodStrNull<0x18>, false, false>::clear();
template void UMapS<NodePodStr<0x20>, false, true>::dtor();
template void UMapS<NodePodStr<0x20>, false, true>::clear();
template void UMapS<NodePodStrNull<0x20>, false, true>::dtor();
template void UMapS<NodePodStrNull<0x20>, false, true>::clear();
template void UMapS<NodePodStr<0x20>, false, false>::dtor();
template void UMapS<NodePodStr<0x20>, false, false>::clear();
template void UMapS<NodePodStrNull<0x20>, false, false>::dtor();
template void UMapS<NodePodStrNull<0x20>, false, false>::clear();
template void UMapS<NodePodStr<0x28>, false, true>::dtor();
template void UMapS<NodePodStr<0x28>, false, true>::clear();
template void UMapS<NodePodStrNull<0x28>, false, true>::dtor();
template void UMapS<NodePodStrNull<0x28>, false, true>::clear();
template void UMapS<NodePodStr<0x28>, false, false>::dtor();
template void UMapS<NodePodStr<0x28>, false, false>::clear();
template void UMapS<NodePodStrNull<0x28>, false, false>::dtor();
template void UMapS<NodePodStrNull<0x28>, false, false>::clear();
template void UMapS<NodePodStr<0x30>, false, true>::dtor();
template void UMapS<NodePodStr<0x30>, false, true>::clear();
template void UMapS<NodePodStrNull<0x30>, false, true>::dtor();
template void UMapS<NodePodStrNull<0x30>, false, true>::clear();
template void UMapS<NodePodStr<0x30>, false, false>::dtor();
template void UMapS<NodePodStr<0x30>, false, false>::clear();
template void UMapS<NodePodStrNull<0x30>, false, false>::dtor();
template void UMapS<NodePodStrNull<0x30>, false, false>::clear();
template void UMapS<NodePodStr<0x38>, false, true>::dtor();
template void UMapS<NodePodStr<0x38>, false, true>::clear();
template void UMapS<NodePodStrNull<0x38>, false, true>::dtor();
template void UMapS<NodePodStrNull<0x38>, false, true>::clear();
template void UMapS<NodePodStr<0x38>, false, false>::dtor();
template void UMapS<NodePodStr<0x38>, false, false>::clear();
template void UMapS<NodePodStrNull<0x38>, false, false>::dtor();
template void UMapS<NodePodStrNull<0x38>, false, false>::clear();
template void UMapS<NodePodStr<0x40>, false, true>::dtor();
template void UMapS<NodePodStr<0x40>, false, true>::clear();
template void UMapS<NodePodStrNull<0x40>, false, true>::dtor();
template void UMapS<NodePodStrNull<0x40>, false, true>::clear();
template void UMapS<NodePodStr<0x40>, false, false>::dtor();
template void UMapS<NodePodStr<0x40>, false, false>::clear();
template void UMapS<NodePodStrNull<0x40>, false, false>::dtor();
template void UMapS<NodePodStrNull<0x40>, false, false>::clear();
template void UMapS<NodePodStr<0x48>, false, true>::dtor();
template void UMapS<NodePodStr<0x48>, false, true>::clear();
template void UMapS<NodePodStrNull<0x48>, false, true>::dtor();
template void UMapS<NodePodStrNull<0x48>, false, true>::clear();
template void UMapS<NodePodStr<0x48>, false, false>::dtor();
template void UMapS<NodePodStr<0x48>, false, false>::clear();
template void UMapS<NodePodStrNull<0x48>, false, false>::dtor();
template void UMapS<NodePodStrNull<0x48>, false, false>::clear();
template void UMapS<NodePodStr<0x50>, false, true>::dtor();
template void UMapS<NodePodStr<0x50>, false, true>::clear();
template void UMapS<NodePodStrNull<0x50>, false, true>::dtor();
template void UMapS<NodePodStrNull<0x50>, false, true>::clear();
template void UMapS<NodePodStr<0x50>, false, false>::dtor();
template void UMapS<NodePodStr<0x50>, false, false>::clear();
template void UMapS<NodePodStrNull<0x50>, false, false>::dtor();
template void UMapS<NodePodStrNull<0x50>, false, false>::clear();
template void UMapS<NodePodStr<0x58>, false, true>::dtor();
template void UMapS<NodePodStr<0x58>, false, true>::clear();
template void UMapS<NodePodStrNull<0x58>, false, true>::dtor();
template void UMapS<NodePodStrNull<0x58>, false, true>::clear();
template void UMapS<NodePodStr<0x58>, false, false>::dtor();
template void UMapS<NodePodStr<0x58>, false, false>::clear();
template void UMapS<NodePodStrNull<0x58>, false, false>::dtor();
template void UMapS<NodePodStrNull<0x58>, false, false>::clear();
template void UMapS<NodePodStr<0x60>, false, true>::dtor();
template void UMapS<NodePodStr<0x60>, false, true>::clear();
template void UMapS<NodePodStrNull<0x60>, false, true>::dtor();
template void UMapS<NodePodStrNull<0x60>, false, true>::clear();
template void UMapS<NodePodStr<0x60>, false, false>::dtor();
template void UMapS<NodePodStr<0x60>, false, false>::clear();
template void UMapS<NodePodStrNull<0x60>, false, false>::dtor();
template void UMapS<NodePodStrNull<0x60>, false, false>::clear();
template void UMapS<NodePodStr<0x68>, false, true>::dtor();
template void UMapS<NodePodStr<0x68>, false, true>::clear();
template void UMapS<NodePodStrNull<0x68>, false, true>::dtor();
template void UMapS<NodePodStrNull<0x68>, false, true>::clear();
template void UMapS<NodePodStr<0x68>, false, false>::dtor();
template void UMapS<NodePodStr<0x68>, false, false>::clear();
template void UMapS<NodePodStrNull<0x68>, false, false>::dtor();
template void UMapS<NodePodStrNull<0x68>, false, false>::clear();
template void UMapS<NodePodStr<0x70>, false, true>::dtor();
template void UMapS<NodePodStr<0x70>, false, true>::clear();
template void UMapS<NodePodStrNull<0x70>, false, true>::dtor();
template void UMapS<NodePodStrNull<0x70>, false, true>::clear();
template void UMapS<NodePodStr<0x70>, false, false>::dtor();
template void UMapS<NodePodStr<0x70>, false, false>::clear();
template void UMapS<NodePodStrNull<0x70>, false, false>::dtor();
template void UMapS<NodePodStrNull<0x70>, false, false>::clear();
template void UMapS<NodePodStr<0x78>, false, true>::dtor();
template void UMapS<NodePodStr<0x78>, false, true>::clear();
template void UMapS<NodePodStrNull<0x78>, false, true>::dtor();
template void UMapS<NodePodStrNull<0x78>, false, true>::clear();
template void UMapS<NodePodStr<0x78>, false, false>::dtor();
template void UMapS<NodePodStr<0x78>, false, false>::clear();
template void UMapS<NodePodStrNull<0x78>, false, false>::dtor();
template void UMapS<NodePodStrNull<0x78>, false, false>::clear();
template void UMapS<NodePodStr<0x80>, false, true>::dtor();
template void UMapS<NodePodStr<0x80>, false, true>::clear();
template void UMapS<NodePodStrNull<0x80>, false, true>::dtor();
template void UMapS<NodePodStrNull<0x80>, false, true>::clear();
template void UMapS<NodePodStr<0x80>, false, false>::dtor();
template void UMapS<NodePodStr<0x80>, false, false>::clear();
template void UMapS<NodePodStrNull<0x80>, false, false>::dtor();
template void UMapS<NodePodStrNull<0x80>, false, false>::clear();
template void UMapS<NodePodStr<0x88>, false, true>::dtor();
template void UMapS<NodePodStr<0x88>, false, true>::clear();
template void UMapS<NodePodStrNull<0x88>, false, true>::dtor();
template void UMapS<NodePodStrNull<0x88>, false, true>::clear();
template void UMapS<NodePodStr<0x88>, false, false>::dtor();
template void UMapS<NodePodStr<0x88>, false, false>::clear();
template void UMapS<NodePodStrNull<0x88>, false, false>::dtor();
template void UMapS<NodePodStrNull<0x88>, false, false>::clear();
template void UMapS<NodePodStr<0x90>, false, true>::dtor();
template void UMapS<NodePodStr<0x90>, false, true>::clear();
template void UMapS<NodePodStrNull<0x90>, false, true>::dtor();
template void UMapS<NodePodStrNull<0x90>, false, true>::clear();
template void UMapS<NodePodStr<0x90>, false, false>::dtor();
template void UMapS<NodePodStr<0x90>, false, false>::clear();
template void UMapS<NodePodStrNull<0x90>, false, false>::dtor();
template void UMapS<NodePodStrNull<0x90>, false, false>::clear();
template void UMapS<NodePodStr<0x98>, false, true>::dtor();
template void UMapS<NodePodStr<0x98>, false, true>::clear();
template void UMapS<NodePodStrNull<0x98>, false, true>::dtor();
template void UMapS<NodePodStrNull<0x98>, false, true>::clear();
template void UMapS<NodePodStr<0x98>, false, false>::dtor();
template void UMapS<NodePodStr<0x98>, false, false>::clear();
template void UMapS<NodePodStrNull<0x98>, false, false>::dtor();
template void UMapS<NodePodStrNull<0x98>, false, false>::clear();
template void UMapS<NodePodStr<0xa0>, false, true>::dtor();
template void UMapS<NodePodStr<0xa0>, false, true>::clear();
template void UMapS<NodePodStrNull<0xa0>, false, true>::dtor();
template void UMapS<NodePodStrNull<0xa0>, false, true>::clear();
template void UMapS<NodePodStr<0xa0>, false, false>::dtor();
template void UMapS<NodePodStr<0xa0>, false, false>::clear();
template void UMapS<NodePodStrNull<0xa0>, false, false>::dtor();
template void UMapS<NodePodStrNull<0xa0>, false, false>::clear();
template void UMapS<NodePodStr<0xa8>, false, true>::dtor();
template void UMapS<NodePodStr<0xa8>, false, true>::clear();
template void UMapS<NodePodStrNull<0xa8>, false, true>::dtor();
template void UMapS<NodePodStrNull<0xa8>, false, true>::clear();
template void UMapS<NodePodStr<0xa8>, false, false>::dtor();
template void UMapS<NodePodStr<0xa8>, false, false>::clear();
template void UMapS<NodePodStrNull<0xa8>, false, false>::dtor();
template void UMapS<NodePodStrNull<0xa8>, false, false>::clear();
template void UMapS<NodePodStr<0xb0>, false, true>::dtor();
template void UMapS<NodePodStr<0xb0>, false, true>::clear();
template void UMapS<NodePodStrNull<0xb0>, false, true>::dtor();
template void UMapS<NodePodStrNull<0xb0>, false, true>::clear();
template void UMapS<NodePodStr<0xb0>, false, false>::dtor();
template void UMapS<NodePodStr<0xb0>, false, false>::clear();
template void UMapS<NodePodStrNull<0xb0>, false, false>::dtor();
template void UMapS<NodePodStrNull<0xb0>, false, false>::clear();
template void UMapS<NodePodStr<0xb8>, false, true>::dtor();
template void UMapS<NodePodStr<0xb8>, false, true>::clear();
template void UMapS<NodePodStrNull<0xb8>, false, true>::dtor();
template void UMapS<NodePodStrNull<0xb8>, false, true>::clear();
template void UMapS<NodePodStr<0xb8>, false, false>::dtor();
template void UMapS<NodePodStr<0xb8>, false, false>::clear();
template void UMapS<NodePodStrNull<0xb8>, false, false>::dtor();
template void UMapS<NodePodStrNull<0xb8>, false, false>::clear();
template void UMapS<NodePodStr<0xc0>, false, true>::dtor();
template void UMapS<NodePodStr<0xc0>, false, true>::clear();
template void UMapS<NodePodStrNull<0xc0>, false, true>::dtor();
template void UMapS<NodePodStrNull<0xc0>, false, true>::clear();
template void UMapS<NodePodStr<0xc0>, false, false>::dtor();
template void UMapS<NodePodStr<0xc0>, false, false>::clear();
template void UMapS<NodePodStrNull<0xc0>, false, false>::dtor();
template void UMapS<NodePodStrNull<0xc0>, false, false>::clear();
template void UMapS<NodePodStr<0xc8>, false, true>::dtor();
template void UMapS<NodePodStr<0xc8>, false, true>::clear();
template void UMapS<NodePodStrNull<0xc8>, false, true>::dtor();
template void UMapS<NodePodStrNull<0xc8>, false, true>::clear();
template void UMapS<NodePodStr<0xc8>, false, false>::dtor();
template void UMapS<NodePodStr<0xc8>, false, false>::clear();
template void UMapS<NodePodStrNull<0xc8>, false, false>::dtor();
template void UMapS<NodePodStrNull<0xc8>, false, false>::clear();
template void UMapS<NodePodStr<0xd0>, false, true>::dtor();
template void UMapS<NodePodStr<0xd0>, false, true>::clear();
template void UMapS<NodePodStrNull<0xd0>, false, true>::dtor();
template void UMapS<NodePodStrNull<0xd0>, false, true>::clear();
template void UMapS<NodePodStr<0xd0>, false, false>::dtor();
template void UMapS<NodePodStr<0xd0>, false, false>::clear();
template void UMapS<NodePodStrNull<0xd0>, false, false>::dtor();
template void UMapS<NodePodStrNull<0xd0>, false, false>::clear();
template void UMapS<NodePodStr<0xd8>, false, true>::dtor();
template void UMapS<NodePodStr<0xd8>, false, true>::clear();
template void UMapS<NodePodStrNull<0xd8>, false, true>::dtor();
template void UMapS<NodePodStrNull<0xd8>, false, true>::clear();
template void UMapS<NodePodStr<0xd8>, false, false>::dtor();
template void UMapS<NodePodStr<0xd8>, false, false>::clear();
template void UMapS<NodePodStrNull<0xd8>, false, false>::dtor();
template void UMapS<NodePodStrNull<0xd8>, false, false>::clear();
template void UMapS<NodePodStr<0xe0>, false, true>::dtor();
template void UMapS<NodePodStr<0xe0>, false, true>::clear();
template void UMapS<NodePodStrNull<0xe0>, false, true>::dtor();
template void UMapS<NodePodStrNull<0xe0>, false, true>::clear();
template void UMapS<NodePodStr<0xe0>, false, false>::dtor();
template void UMapS<NodePodStr<0xe0>, false, false>::clear();
template void UMapS<NodePodStrNull<0xe0>, false, false>::dtor();
template void UMapS<NodePodStrNull<0xe0>, false, false>::clear();
template void UMapS<NodePodStr<0xe8>, false, true>::dtor();
template void UMapS<NodePodStr<0xe8>, false, true>::clear();
template void UMapS<NodePodStrNull<0xe8>, false, true>::dtor();
template void UMapS<NodePodStrNull<0xe8>, false, true>::clear();
template void UMapS<NodePodStr<0xe8>, false, false>::dtor();
template void UMapS<NodePodStr<0xe8>, false, false>::clear();
template void UMapS<NodePodStrNull<0xe8>, false, false>::dtor();
template void UMapS<NodePodStrNull<0xe8>, false, false>::clear();
template void UMapS<NodePodStr<0xf0>, false, true>::dtor();
template void UMapS<NodePodStr<0xf0>, false, true>::clear();
template void UMapS<NodePodStrNull<0xf0>, false, true>::dtor();
template void UMapS<NodePodStrNull<0xf0>, false, true>::clear();
template void UMapS<NodePodStr<0xf0>, false, false>::dtor();
template void UMapS<NodePodStr<0xf0>, false, false>::clear();
template void UMapS<NodePodStrNull<0xf0>, false, false>::dtor();
template void UMapS<NodePodStrNull<0xf0>, false, false>::clear();
template void UMapS<NodePodStr<0xf8>, false, true>::dtor();
template void UMapS<NodePodStr<0xf8>, false, true>::clear();
template void UMapS<NodePodStrNull<0xf8>, false, true>::dtor();
template void UMapS<NodePodStrNull<0xf8>, false, true>::clear();
template void UMapS<NodePodStr<0xf8>, false, false>::dtor();
template void UMapS<NodePodStr<0xf8>, false, false>::clear();
template void UMapS<NodePodStrNull<0xf8>, false, false>::dtor();
template void UMapS<NodePodStrNull<0xf8>, false, false>::clear();
template void UMapS<NodePodStr<0x100>, false, true>::dtor();
template void UMapS<NodePodStr<0x100>, false, true>::clear();
template void UMapS<NodePodStrNull<0x100>, false, true>::dtor();
template void UMapS<NodePodStrNull<0x100>, false, true>::clear();
template void UMapS<NodePodStr<0x100>, false, false>::dtor();
template void UMapS<NodePodStr<0x100>, false, false>::clear();
template void UMapS<NodePodStrNull<0x100>, false, false>::dtor();
template void UMapS<NodePodStrNull<0x100>, false, false>::clear();
