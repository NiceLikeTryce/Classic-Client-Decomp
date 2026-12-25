// Auto-generated strictly 100.0% byte-verified TSHashTable::InternalNew instantiations (MSVC 14.28.29910)

namespace wow {

static __forceinline int ts_is_sentinel(const void* p) {
    return ((reinterpret_cast<unsigned long long>(p) & 1ull) || !p) ? 1 : 0;
}

struct TSLink {
    TSLink* m_prevlink;
    void* m_next;

    __forceinline ~TSLink() { Unlink(); }

    __forceinline TSLink* NextLink(int linkoffset) {
        void* next = m_next;
        if (ts_is_sentinel(next)) {
            return reinterpret_cast<TSLink*>(reinterpret_cast<unsigned long long>(next) & ~1ull);
        }
        if (linkoffset < 0) {
            linkoffset = static_cast<int>(reinterpret_cast<long long>(this) - reinterpret_cast<long long>(m_prevlink->m_next));
        }
        return reinterpret_cast<TSLink*>(reinterpret_cast<char*>(next) + linkoffset);
    }

    __forceinline void Unlink() {
        if (m_prevlink) {
            NextLink(-1)->m_prevlink = m_prevlink;
            m_prevlink->m_next = m_next;
            m_prevlink = nullptr;
            m_next = nullptr;
        }
    }
};

struct TSList {
    int m_linkoffset;
    TSLink m_terminator;

    void UnlinkAll();

    __forceinline void ChangeLinkOffset(int linkoffset) {
        if (m_linkoffset != linkoffset) {
            UnlinkAll();
            m_linkoffset = linkoffset;
            m_terminator.m_prevlink = &m_terminator;
            m_terminator.m_next = reinterpret_cast<void*>(reinterpret_cast<unsigned long long>(&m_terminator) | 1ull);
        }
    }

    __forceinline TSLink* Link(void* node) {
        return node ? reinterpret_cast<TSLink*>(reinterpret_cast<char*>(node) + m_linkoffset) : &m_terminator;
    }

    __forceinline void LinkToTail(void* node) {
        TSLink* link = Link(node);
        link->Unlink();
        TSLink* prev = m_terminator.m_prevlink;
        link->m_prevlink = prev;
        link->m_next = prev->m_next;
        prev->m_next = node;
        m_terminator.m_prevlink = link;
    }
};

struct TSGrowableArray {
    unsigned int m_count;
    unsigned int pad04;
    TSList* m_data;
    unsigned int m_alloc;
    unsigned int pad14;
    unsigned int m_chunk;
    void SetCount(unsigned long long count);
};

template <int TableOff>
struct TSHashNode {
    unsigned char pad[TableOff];
    void* m_table;
};

template <int LinkOff, int TableOff, typename Tag>
struct TSHashTable {
    TSList m_fulllist;         // +0x08
    unsigned int m_count;      // +0x20
    unsigned int pad24;
    TSGrowableArray m_buckets; // +0x28
    unsigned int m_divisor;    // +0x48
    unsigned int m_maxbuckets; // +0x4c

    virtual ~TSHashTable();
    virtual TSHashNode<TableOff>* InternalNewNode(TSList* bucket, unsigned int a3, unsigned int a4);
    void GrowListArray(unsigned int newSize);

    TSHashNode<TableOff>* InternalNew(unsigned int hash, unsigned int a3, unsigned int a4) {
        if (m_divisor == 0xFFFFFFFFu) {
            m_divisor = 3;
            m_buckets.SetCount(4);
            for (unsigned int i = 0; i <= m_divisor; ++i) {
                m_buckets.m_data[i].ChangeLinkOffset(LinkOff);
            }
        }
        unsigned int slot = hash % m_divisor;
        if (2 * (m_count + 1) > m_divisor) {
            unsigned int desired = 2 * (m_divisor + 1);
            unsigned int newSize = m_maxbuckets;
            if (desired <= newSize) {
                --desired;
                desired |= desired >> 1;
                desired |= desired >> 2;
                desired |= desired >> 4;
                desired |= desired >> 8;
                desired |= desired >> 16;
                newSize = desired + 1;
            }
            if (newSize > m_divisor + 1) {
                GrowListArray(newSize);
                slot = hash % m_divisor;
            }
        }
        TSHashNode<TableOff>* node = InternalNewNode(&m_buckets.m_data[slot], a3, a4);
        m_fulllist.LinkToTail(node);
        node->m_table = this;
        ++m_count;
        return node;
    }
};

struct T_000000014026E080 {};
template TSHashNode<32>* TSHashTable<0, 32, T_000000014026E080>::InternalNew(unsigned int, unsigned int, unsigned int);
struct T_00000001402839F0 {};
template TSHashNode<32>* TSHashTable<0, 32, T_00000001402839F0>::InternalNew(unsigned int, unsigned int, unsigned int);
struct T_0000000140283BB0 {};
template TSHashNode<32>* TSHashTable<0, 32, T_0000000140283BB0>::InternalNew(unsigned int, unsigned int, unsigned int);
struct T_0000000140283D70 {};
template TSHashNode<32>* TSHashTable<0, 32, T_0000000140283D70>::InternalNew(unsigned int, unsigned int, unsigned int);
struct T_0000000140283F30 {};
template TSHashNode<32>* TSHashTable<0, 32, T_0000000140283F30>::InternalNew(unsigned int, unsigned int, unsigned int);
struct T_00000001402840F0 {};
template TSHashNode<32>* TSHashTable<0, 32, T_00000001402840F0>::InternalNew(unsigned int, unsigned int, unsigned int);
struct T_00000001406CCE20 {};
template TSHashNode<32>* TSHashTable<0, 32, T_00000001406CCE20>::InternalNew(unsigned int, unsigned int, unsigned int);
struct T_00000001406D1870 {};
template TSHashNode<32>* TSHashTable<0, 32, T_00000001406D1870>::InternalNew(unsigned int, unsigned int, unsigned int);
struct T_0000000140707DD0 {};
template TSHashNode<32>* TSHashTable<0, 32, T_0000000140707DD0>::InternalNew(unsigned int, unsigned int, unsigned int);
struct T_00000001408E6E50 {};
template TSHashNode<32>* TSHashTable<0, 32, T_00000001408E6E50>::InternalNew(unsigned int, unsigned int, unsigned int);
struct T_00000001408EC380 {};
template TSHashNode<32>* TSHashTable<0, 32, T_00000001408EC380>::InternalNew(unsigned int, unsigned int, unsigned int);
struct T_000000014097FD30 {};
template TSHashNode<32>* TSHashTable<0, 32, T_000000014097FD30>::InternalNew(unsigned int, unsigned int, unsigned int);
struct T_000000014097FEF0 {};
template TSHashNode<32>* TSHashTable<0, 32, T_000000014097FEF0>::InternalNew(unsigned int, unsigned int, unsigned int);
struct T_0000000140993FB0 {};
template TSHashNode<32>* TSHashTable<0, 32, T_0000000140993FB0>::InternalNew(unsigned int, unsigned int, unsigned int);
struct T_00000001409A0000 {};
template TSHashNode<32>* TSHashTable<0, 32, T_00000001409A0000>::InternalNew(unsigned int, unsigned int, unsigned int);
struct T_00000001409A01C0 {};
template TSHashNode<32>* TSHashTable<0, 32, T_00000001409A01C0>::InternalNew(unsigned int, unsigned int, unsigned int);
struct T_00000001409C02B0 {};
template TSHashNode<32>* TSHashTable<0, 32, T_00000001409C02B0>::InternalNew(unsigned int, unsigned int, unsigned int);
struct T_00000001409C3FB0 {};
template TSHashNode<32>* TSHashTable<0, 32, T_00000001409C3FB0>::InternalNew(unsigned int, unsigned int, unsigned int);
struct T_0000000140A23ED0 {};
template TSHashNode<32>* TSHashTable<0, 32, T_0000000140A23ED0>::InternalNew(unsigned int, unsigned int, unsigned int);
struct T_0000000140A27580 {};
template TSHashNode<32>* TSHashTable<0, 32, T_0000000140A27580>::InternalNew(unsigned int, unsigned int, unsigned int);
struct T_00000001410C0610 {};
template TSHashNode<32>* TSHashTable<0, 32, T_00000001410C0610>::InternalNew(unsigned int, unsigned int, unsigned int);
struct T_0000000141114530 {};
template TSHashNode<32>* TSHashTable<0, 32, T_0000000141114530>::InternalNew(unsigned int, unsigned int, unsigned int);
struct T_00000001411DB0C0 {};
template TSHashNode<32>* TSHashTable<0, 32, T_00000001411DB0C0>::InternalNew(unsigned int, unsigned int, unsigned int);
struct T_0000000141330910 {};
template TSHashNode<32>* TSHashTable<0, 32, T_0000000141330910>::InternalNew(unsigned int, unsigned int, unsigned int);
struct T_000000014152A530 {};
template TSHashNode<32>* TSHashTable<0, 32, T_000000014152A530>::InternalNew(unsigned int, unsigned int, unsigned int);
struct T_000000014152A6F0 {};
template TSHashNode<32>* TSHashTable<0, 32, T_000000014152A6F0>::InternalNew(unsigned int, unsigned int, unsigned int);
struct T_000000014152A8B0 {};
template TSHashNode<32>* TSHashTable<0, 32, T_000000014152A8B0>::InternalNew(unsigned int, unsigned int, unsigned int);
struct T_000000014153E300 {};
template TSHashNode<32>* TSHashTable<0, 32, T_000000014153E300>::InternalNew(unsigned int, unsigned int, unsigned int);
struct T_000000014153E4C0 {};
template TSHashNode<32>* TSHashTable<0, 32, T_000000014153E4C0>::InternalNew(unsigned int, unsigned int, unsigned int);
struct T_0000000141565A20 {};
template TSHashNode<32>* TSHashTable<0, 32, T_0000000141565A20>::InternalNew(unsigned int, unsigned int, unsigned int);
struct T_000000014157F4E0 {};
template TSHashNode<32>* TSHashTable<0, 32, T_000000014157F4E0>::InternalNew(unsigned int, unsigned int, unsigned int);
struct T_0000000141610380 {};
template TSHashNode<32>* TSHashTable<0, 32, T_0000000141610380>::InternalNew(unsigned int, unsigned int, unsigned int);
struct T_0000000141610540 {};
template TSHashNode<32>* TSHashTable<0, 32, T_0000000141610540>::InternalNew(unsigned int, unsigned int, unsigned int);
struct T_000000014162F240 {};
template TSHashNode<32>* TSHashTable<0, 32, T_000000014162F240>::InternalNew(unsigned int, unsigned int, unsigned int);
struct T_0000000141655900 {};
template TSHashNode<32>* TSHashTable<0, 32, T_0000000141655900>::InternalNew(unsigned int, unsigned int, unsigned int);
struct T_0000000141655AC0 {};
template TSHashNode<32>* TSHashTable<0, 32, T_0000000141655AC0>::InternalNew(unsigned int, unsigned int, unsigned int);
struct T_0000000141655C80 {};
template TSHashNode<32>* TSHashTable<0, 32, T_0000000141655C80>::InternalNew(unsigned int, unsigned int, unsigned int);
struct T_000000014166A4F0 {};
template TSHashNode<32>* TSHashTable<0, 32, T_000000014166A4F0>::InternalNew(unsigned int, unsigned int, unsigned int);
struct T_000000014166A6B0 {};
template TSHashNode<32>* TSHashTable<0, 32, T_000000014166A6B0>::InternalNew(unsigned int, unsigned int, unsigned int);
struct T_000000014168E890 {};
template TSHashNode<32>* TSHashTable<0, 32, T_000000014168E890>::InternalNew(unsigned int, unsigned int, unsigned int);
struct T_0000000141696C20 {};
template TSHashNode<32>* TSHashTable<0, 32, T_0000000141696C20>::InternalNew(unsigned int, unsigned int, unsigned int);
struct T_000000014169C2E0 {};
template TSHashNode<32>* TSHashTable<0, 32, T_000000014169C2E0>::InternalNew(unsigned int, unsigned int, unsigned int);
struct T_000000014169C4A0 {};
template TSHashNode<32>* TSHashTable<0, 32, T_000000014169C4A0>::InternalNew(unsigned int, unsigned int, unsigned int);
struct T_00000001416C6A90 {};
template TSHashNode<32>* TSHashTable<0, 32, T_00000001416C6A90>::InternalNew(unsigned int, unsigned int, unsigned int);
struct T_00000001416F9DD0 {};
template TSHashNode<32>* TSHashTable<0, 32, T_00000001416F9DD0>::InternalNew(unsigned int, unsigned int, unsigned int);
struct T_00000001416F9F90 {};
template TSHashNode<32>* TSHashTable<0, 32, T_00000001416F9F90>::InternalNew(unsigned int, unsigned int, unsigned int);
struct T_000000014175A2F0 {};
template TSHashNode<32>* TSHashTable<0, 32, T_000000014175A2F0>::InternalNew(unsigned int, unsigned int, unsigned int);
struct T_000000014175A4B0 {};
template TSHashNode<32>* TSHashTable<0, 32, T_000000014175A4B0>::InternalNew(unsigned int, unsigned int, unsigned int);
struct T_000000014175A670 {};
template TSHashNode<32>* TSHashTable<0, 32, T_000000014175A670>::InternalNew(unsigned int, unsigned int, unsigned int);
struct T_000000014175A830 {};
template TSHashNode<32>* TSHashTable<0, 32, T_000000014175A830>::InternalNew(unsigned int, unsigned int, unsigned int);
struct T_000000014177E550 {};
template TSHashNode<32>* TSHashTable<0, 32, T_000000014177E550>::InternalNew(unsigned int, unsigned int, unsigned int);
struct T_00000001417C10E0 {};
template TSHashNode<32>* TSHashTable<0, 32, T_00000001417C10E0>::InternalNew(unsigned int, unsigned int, unsigned int);
struct T_000000014180F040 {};
template TSHashNode<32>* TSHashTable<0, 32, T_000000014180F040>::InternalNew(unsigned int, unsigned int, unsigned int);
struct T_00000001418BC5F0 {};
template TSHashNode<32>* TSHashTable<0, 32, T_00000001418BC5F0>::InternalNew(unsigned int, unsigned int, unsigned int);
struct T_00000001418BC7B0 {};
template TSHashNode<32>* TSHashTable<0, 32, T_00000001418BC7B0>::InternalNew(unsigned int, unsigned int, unsigned int);
struct T_00000001418D97F0 {};
template TSHashNode<32>* TSHashTable<0, 32, T_00000001418D97F0>::InternalNew(unsigned int, unsigned int, unsigned int);
struct T_00000001419042B0 {};
template TSHashNode<32>* TSHashTable<0, 32, T_00000001419042B0>::InternalNew(unsigned int, unsigned int, unsigned int);
struct T_0000000141915DC0 {};
template TSHashNode<32>* TSHashTable<0, 32, T_0000000141915DC0>::InternalNew(unsigned int, unsigned int, unsigned int);
struct T_0000000141915F80 {};
template TSHashNode<32>* TSHashTable<0, 32, T_0000000141915F80>::InternalNew(unsigned int, unsigned int, unsigned int);
struct T_000000014194BEE0 {};
template TSHashNode<32>* TSHashTable<0, 32, T_000000014194BEE0>::InternalNew(unsigned int, unsigned int, unsigned int);
struct T_0000000141951E70 {};
template TSHashNode<32>* TSHashTable<0, 32, T_0000000141951E70>::InternalNew(unsigned int, unsigned int, unsigned int);
struct T_0000000141952030 {};
template TSHashNode<32>* TSHashTable<0, 32, T_0000000141952030>::InternalNew(unsigned int, unsigned int, unsigned int);
struct T_00000001419521F0 {};
template TSHashNode<32>* TSHashTable<0, 32, T_00000001419521F0>::InternalNew(unsigned int, unsigned int, unsigned int);
struct T_00000001419E6710 {};
template TSHashNode<32>* TSHashTable<0, 32, T_00000001419E6710>::InternalNew(unsigned int, unsigned int, unsigned int);
struct T_00000001419E68D0 {};
template TSHashNode<32>* TSHashTable<0, 32, T_00000001419E68D0>::InternalNew(unsigned int, unsigned int, unsigned int);
struct T_0000000141A78FD0 {};
template TSHashNode<32>* TSHashTable<0, 32, T_0000000141A78FD0>::InternalNew(unsigned int, unsigned int, unsigned int);
struct T_0000000141A82060 {};
template TSHashNode<32>* TSHashTable<0, 32, T_0000000141A82060>::InternalNew(unsigned int, unsigned int, unsigned int);
struct T_0000000141AA8B20 {};
template TSHashNode<32>* TSHashTable<0, 32, T_0000000141AA8B20>::InternalNew(unsigned int, unsigned int, unsigned int);
struct T_0000000141AF8380 {};
template TSHashNode<32>* TSHashTable<0, 32, T_0000000141AF8380>::InternalNew(unsigned int, unsigned int, unsigned int);
struct T_000000014249FC90 {};
template TSHashNode<32>* TSHashTable<0, 32, T_000000014249FC90>::InternalNew(unsigned int, unsigned int, unsigned int);
struct T_00000001425178A0 {};
template TSHashNode<32>* TSHashTable<0, 32, T_00000001425178A0>::InternalNew(unsigned int, unsigned int, unsigned int);
} // namespace wow
