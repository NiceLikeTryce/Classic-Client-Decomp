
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
struct ValObj { ~ValObj(); };

struct NStrObj30 { NStrObj30* next; BlzStr k; ValObj v; };
struct NStrObj30N { NStrObj30N* next; BlzStrNull k; ValObj v; };
template<int ValOff> struct NStrObj { NStrObj* next; BlzStr k; uint8_t pad[ValOff - 0x30]; ValObj v; };
template<int ValOff> struct NStrObjN { NStrObjN* next; BlzStrNull k; uint8_t pad[ValOff - 0x30]; ValObj v; };
template<int ValOff> struct NStrObj10 { NStrObj10* next; uint64_t p; BlzStr k; uint8_t pad[ValOff - 0x38]; ValObj v; };
struct NStrObj10_38 { NStrObj10_38* next; uint64_t p; BlzStr k; ValObj v; };

template<typename Node>
struct UMapC {
    size_t m_bucketCount;
    Node** m_buckets;
    size_t m_size;
    void clear() {
        if (m_buckets) {
            for (size_t i = 0; i < m_bucketCount; ++i) {
                Node* n = m_buckets[i];
                while (n) {
                    Node* next = n->next;
                    n->v.~ValObj();
                    n->k.~BlzStr();
                    SMemFree(n, kFNode, -6, 0);
                    n = next;
                }
                m_buckets[i] = nullptr;
            }
        }
        m_size = 0;
    }
};
template<typename Node>
struct UMapCN {
    size_t m_bucketCount;
    Node** m_buckets;
    size_t m_size;
    void clear() {
        if (m_buckets) {
            for (size_t i = 0; i < m_bucketCount; ++i) {
                Node* n = m_buckets[i];
                while (n) {
                    Node* next = n->next;
                    n->v.~ValObj();
                    n->k.~BlzStrNull();
                    SMemFree(n, kFNode, -6, 0);
                    n = next;
                }
                m_buckets[i] = nullptr;
            }
        }
        m_size = 0;
    }
};

template void UMapC<NStrObj30>::clear();
template void UMapCN<NStrObj30N>::clear();
template void UMapC<NStrObj10_38>::clear();
template void UMapC<NStrObj<0x38>>::clear();
template void UMapCN<NStrObjN<0x38>>::clear();
template void UMapC<NStrObj<0x40>>::clear();
template void UMapCN<NStrObjN<0x40>>::clear();
template void UMapC<NStrObj<0x48>>::clear();
template void UMapCN<NStrObjN<0x48>>::clear();
template void UMapC<NStrObj<0x50>>::clear();
template void UMapCN<NStrObjN<0x50>>::clear();
template void UMapC<NStrObj<0x58>>::clear();
template void UMapCN<NStrObjN<0x58>>::clear();
template void UMapC<NStrObj<0x60>>::clear();
template void UMapCN<NStrObjN<0x60>>::clear();
template void UMapC<NStrObj<0x68>>::clear();
template void UMapCN<NStrObjN<0x68>>::clear();
template void UMapC<NStrObj<0x70>>::clear();
template void UMapCN<NStrObjN<0x70>>::clear();
template void UMapC<NStrObj<0x78>>::clear();
template void UMapCN<NStrObjN<0x78>>::clear();
template void UMapC<NStrObj<0x80>>::clear();
template void UMapCN<NStrObjN<0x80>>::clear();
template void UMapC<NStrObj10<0x40>>::clear();
template void UMapC<NStrObj10<0x48>>::clear();
template void UMapC<NStrObj10<0x50>>::clear();
template void UMapC<NStrObj10<0x60>>::clear();
template void UMapC<NStrObj10<0x70>>::clear();
template void UMapC<NStrObj10<0x80>>::clear();
