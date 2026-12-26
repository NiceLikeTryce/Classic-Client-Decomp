
#include <cstdint>
#include <cstddef>

extern "C" void SMemFree(void* ptr, const char* file, int line, uint32_t flags);

struct ValObj {
    ~ValObj();
};

template<int ValOff>
struct Node {
    Node* next;
    uint8_t pad[ValOff - 8];
    ValObj val;
};

template<int ValOff>
struct UMap {
    size_t m_bucketCount;
    Node<ValOff>** m_buckets;
    size_t m_size;

    void clear() {
        if (m_buckets) {
            for (size_t i = 0; i < m_bucketCount; ++i) {
                Node<ValOff>* n = m_buckets[i];
                while (n) {
                    Node<ValOff>* next = n->next;
                    n->val.~ValObj();
                    SMemFree(n, "UMap", -6, 0);
                    n = next;
                }
                m_buckets[i] = nullptr;
            }
        }
        m_size = 0;
    }
};
template<int ValOff>
struct UMapFreeOnly {
    size_t m_bucketCount;
    Node<ValOff>** m_buckets;
    size_t m_size;

    void clear() {
        if (m_buckets) {
            for (size_t i = 0; i < m_bucketCount; ++i) {
                Node<ValOff>* n = m_buckets[i];
                while (n) {
                    Node<ValOff>* next = n->next;
                    SMemFree(n, "UMap", -6, 0);
                    n = next;
                }
                m_buckets[i] = nullptr;
            }
        }
        m_size = 0;
    }
};
template<int ValOff>
struct UMapBase {
    size_t m_bucketCount;
    Node<ValOff>** m_buckets;
    size_t m_size;

    void clear() {
        if (m_buckets) {
            for (size_t i = 0; i < m_bucketCount; ++i) {
                Node<ValOff>* n = m_buckets[i];
                while (n) {
                    Node<ValOff>* next = n->next;
                    reinterpret_cast<ValObj*>(n)->~ValObj();
                    SMemFree(n, "UMap", -6, 0);
                    n = next;
                }
                m_buckets[i] = nullptr;
            }
        }
        m_size = 0;
    }
};

template void UMap<0x10>::clear();
template void UMap<0x18>::clear();
template void UMap<0x20>::clear();
template void UMap<0x28>::clear();
template void UMap<0x30>::clear();
template void UMap<0x38>::clear();
template void UMap<0x40>::clear();
template void UMap<0x48>::clear();
template void UMap<0x50>::clear();
template void UMap<0x58>::clear();
template void UMap<0x60>::clear();
template void UMap<0x68>::clear();
template void UMap<0x70>::clear();
template void UMap<0x78>::clear();
template void UMap<0x80>::clear();
template void UMap<0x88>::clear();
template void UMap<0x90>::clear();
template void UMap<0x98>::clear();
template void UMap<0xa0>::clear();
template void UMap<0xa8>::clear();
template void UMap<0xb0>::clear();
template void UMap<0xb8>::clear();
template void UMap<0xc0>::clear();
template void UMap<0xc8>::clear();
template void UMap<0xd0>::clear();
template void UMap<0xd8>::clear();
template void UMap<0xe0>::clear();
template void UMap<0xe8>::clear();
template void UMap<0xf0>::clear();
template void UMap<0xf8>::clear();
template void UMap<0x100>::clear();
template void UMap<0x14>::clear();
template void UMap<0x1c>::clear();
template void UMap<0x24>::clear();
template void UMap<0x2c>::clear();
template void UMap<0x34>::clear();
template void UMap<0x3c>::clear();
template void UMapFreeOnly<0x10>::clear();
template void UMapBase<0x10>::clear();
