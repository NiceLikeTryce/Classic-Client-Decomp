// Auto-generated strictly 100.0% byte-verified TSHashTable::GrowListArray instantiations (MSVC 14.28.29910)

namespace wow {

static __forceinline int ts_is_sentinel(const void* p) {
    return ((reinterpret_cast<unsigned long long>(p) & 1ull) || !p) ? 1 : 0;
}

template <int HashOff>
struct TSHashNode {
    unsigned char pad[HashOff];
    unsigned int m_hashval;
};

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

    __forceinline void* Next() const {
        return ts_is_sentinel(m_next) ? nullptr : m_next;
    }
};

struct TSList {
    int m_linkoffset;
    TSLink m_terminator;

    __forceinline TSList() {
        m_linkoffset = static_cast<int>(0xdddddddd);
        m_terminator.m_prevlink = &m_terminator;
        m_terminator.m_next = reinterpret_cast<void*>(reinterpret_cast<unsigned long long>(&m_terminator) | 1ull);
    }

    __forceinline ~TSList() {
        UnlinkAllInline();
    }

    __forceinline TSLink* Link(void* node) {
        return reinterpret_cast<TSLink*>(reinterpret_cast<char*>(node) + m_linkoffset);
    }

    __forceinline void* Head() const {
        return m_terminator.Next();
    }

    __forceinline void UnlinkAllInline() {
        while (void* n = Head()) {
            Link(n)->Unlink();
        }
    }

    void UnlinkAll();

    __forceinline void ChangeLinkOffsetInline(int linkoffset) {
        if (m_linkoffset != linkoffset) {
            UnlinkAllInline();
            m_linkoffset = linkoffset;
            m_terminator.m_prevlink = &m_terminator;
            m_terminator.m_next = reinterpret_cast<void*>(reinterpret_cast<unsigned long long>(&m_terminator) | 1ull);
        }
    }

    __forceinline void ChangeLinkOffset(int linkoffset) {
        if (m_linkoffset != linkoffset) {
            UnlinkAll();
            m_linkoffset = linkoffset;
            m_terminator.m_prevlink = &m_terminator;
            m_terminator.m_next = reinterpret_cast<void*>(reinterpret_cast<unsigned long long>(&m_terminator) | 1ull);
        }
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

    __forceinline void Combine(TSList* other) {
        if (other->m_linkoffset == m_linkoffset) {
            TSLink* oterm = &other->m_terminator;
            if (oterm->m_prevlink != oterm) {
                TSLink* tail = m_terminator.m_prevlink;
                void* my_term = tail->m_next;
                tail->m_next = oterm->m_next;
                m_terminator.m_prevlink = oterm->m_prevlink;
                oterm->NextLink(other->m_linkoffset)->m_prevlink = tail;
                oterm->m_prevlink->m_next = my_term;
                other->m_terminator.m_prevlink = oterm;
                other->m_terminator.m_next = reinterpret_cast<void*>(reinterpret_cast<unsigned long long>(oterm) | 1ull);
            }
        } else {
            void* n = other->Head();
            while (!ts_is_sentinel(n)) {
                TSLink* olink = other->Link(n);
                void* next = olink->m_next;
                olink->Unlink();
                LinkToTail(n);
                n = next;
            }
        }
    }
};

struct TSGrowableArray {
    unsigned int m_alloc;
    unsigned int m_count;
    TSList* m_data;
    unsigned int m_chunk;
    unsigned int pad14;
    unsigned long long pad18;
    void SetCount(unsigned long long count);
};

template <int LinkOff, int HashOff, int BktOff, int DivOff, typename Tag>
struct TSHashTable {
    unsigned char pad00[BktOff];
    TSGrowableArray m_buckets;
    unsigned char padMid[DivOff - BktOff - sizeof(TSGrowableArray)];
    unsigned int m_divisor;

    void GrowListArray(unsigned int newSize) {
        unsigned int oldCount = m_divisor + 1;
        TSList tempList;
        tempList.ChangeLinkOffsetInline(LinkOff);
        for (unsigned int i = 0; i < oldCount; ++i) {
            tempList.Combine(&m_buckets.m_data[i]);
        }
        m_buckets.SetCount(newSize);
        for (unsigned int i = 0; i < newSize; ++i) {
            m_buckets.m_data[i].ChangeLinkOffset(LinkOff);
        }
        m_divisor = newSize - 1;
        while (auto* node = static_cast<TSHashNode<HashOff>*>(tempList.Head())) {
            unsigned int slot = node->m_hashval % m_divisor;
            m_buckets.m_data[slot].LinkToTail(node);
        }
    }
};

template <int LinkOff, int HashOff, int BktOff, typename Tag>
struct TSHashTableDirect {
    unsigned char pad00[BktOff];
    TSGrowableArray m_buckets;
    unsigned int m_divisor;

    void GrowListArray(unsigned int newSize) {
        unsigned int oldCount = m_divisor + 1;
        TSList tempList;
        tempList.ChangeLinkOffsetInline(LinkOff);
        for (unsigned int i = 0; i < oldCount; ++i) {
            tempList.Combine(&m_buckets.m_data[i]);
        }
        m_buckets.SetCount(newSize);
        for (unsigned int i = 0; i < newSize; ++i) {
            m_buckets.m_data[i].ChangeLinkOffset(LinkOff);
        }
        m_divisor = newSize - 1;
        while (auto* node = static_cast<TSHashNode<HashOff>*>(tempList.Head())) {
            unsigned int slot = node->m_hashval % m_divisor;
            m_buckets.m_data[slot].LinkToTail(node);
        }
    }
};

struct T_000000014026D800 {};
template void TSHashTableDirect<0, 40, 40, T_000000014026D800>::GrowListArray(unsigned int);
struct T_00000001402824A0 {};
template void TSHashTableDirect<0, 40, 40, T_00000001402824A0>::GrowListArray(unsigned int);
struct T_00000001402828A0 {};
template void TSHashTableDirect<0, 40, 40, T_00000001402828A0>::GrowListArray(unsigned int);
struct T_0000000140282CA0 {};
template void TSHashTableDirect<0, 40, 40, T_0000000140282CA0>::GrowListArray(unsigned int);
struct T_00000001402830A0 {};
template void TSHashTableDirect<0, 40, 40, T_00000001402830A0>::GrowListArray(unsigned int);
struct T_00000001402834A0 {};
template void TSHashTableDirect<0, 40, 40, T_00000001402834A0>::GrowListArray(unsigned int);
struct T_00000001406CC830 {};
template void TSHashTableDirect<0, 40, 40, T_00000001406CC830>::GrowListArray(unsigned int);
struct T_00000001406D1470 {};
template void TSHashTableDirect<0, 40, 40, T_00000001406D1470>::GrowListArray(unsigned int);
struct T_00000001407078B0 {};
template void TSHashTableDirect<0, 40, 40, T_00000001407078B0>::GrowListArray(unsigned int);
struct T_00000001408C1B80 {};
template void TSHashTableDirect<0, 40, 40, T_00000001408C1B80>::GrowListArray(unsigned int);
struct T_00000001408EBC60 {};
template void TSHashTableDirect<0, 40, 40, T_00000001408EBC60>::GrowListArray(unsigned int);
struct T_000000014097F530 {};
template void TSHashTableDirect<0, 40, 40, T_000000014097F530>::GrowListArray(unsigned int);
struct T_000000014097F930 {};
template void TSHashTableDirect<0, 40, 40, T_000000014097F930>::GrowListArray(unsigned int);
struct T_0000000140993BB0 {};
template void TSHashTableDirect<0, 40, 40, T_0000000140993BB0>::GrowListArray(unsigned int);
struct T_000000014099F7B0 {};
template void TSHashTableDirect<0, 40, 40, T_000000014099F7B0>::GrowListArray(unsigned int);
struct T_000000014099FBB0 {};
template void TSHashTableDirect<0, 40, 40, T_000000014099FBB0>::GrowListArray(unsigned int);
struct T_00000001409BFEB0 {};
template void TSHashTableDirect<0, 40, 40, T_00000001409BFEB0>::GrowListArray(unsigned int);
struct T_00000001409C3BB0 {};
template void TSHashTableDirect<0, 40, 40, T_00000001409C3BB0>::GrowListArray(unsigned int);
struct T_0000000140A1E3C0 {};
template void TSHashTableDirect<16, 56, 40, T_0000000140A1E3C0>::GrowListArray(unsigned int);
struct T_0000000140A23220 {};
template void TSHashTableDirect<0, 40, 40, T_0000000140A23220>::GrowListArray(unsigned int);
struct T_0000000140A23620 {};
template void TSHashTableDirect<0, 40, 40, T_0000000140A23620>::GrowListArray(unsigned int);
struct T_0000000140A270C0 {};
template void TSHashTableDirect<0, 40, 40, T_0000000140A270C0>::GrowListArray(unsigned int);
struct T_00000001410C0210 {};
template void TSHashTableDirect<0, 40, 40, T_00000001410C0210>::GrowListArray(unsigned int);
struct T_0000000141113F60 {};
template void TSHashTableDirect<0, 40, 40, T_0000000141113F60>::GrowListArray(unsigned int);
struct T_00000001411DA290 {};
template void TSHashTableDirect<0, 40, 40, T_00000001411DA290>::GrowListArray(unsigned int);
struct T_00000001412D1470 {};
template void TSHashTableDirect<0, 40, 40, T_00000001412D1470>::GrowListArray(unsigned int);
struct T_0000000141305600 {};
template void TSHashTableDirect<16, 56, 40, T_0000000141305600>::GrowListArray(unsigned int);
struct T_00000001413129A0 {};
template void TSHashTableDirect<0, 40, 40, T_00000001413129A0>::GrowListArray(unsigned int);
struct T_000000014132FCA0 {};
template void TSHashTableDirect<0, 40, 40, T_000000014132FCA0>::GrowListArray(unsigned int);
struct T_000000014139BC40 {};
template void TSHashTableDirect<0, 40, 40, T_000000014139BC40>::GrowListArray(unsigned int);
struct T_000000014148A190 {};
template void TSHashTableDirect<40, 80, 40, T_000000014148A190>::GrowListArray(unsigned int);
struct T_0000000141526EE0 {};
template void TSHashTableDirect<0, 40, 40, T_0000000141526EE0>::GrowListArray(unsigned int);
struct T_00000001415272E0 {};
template void TSHashTableDirect<0, 40, 40, T_00000001415272E0>::GrowListArray(unsigned int);
struct T_00000001415276E0 {};
template void TSHashTableDirect<0, 40, 40, T_00000001415276E0>::GrowListArray(unsigned int);
struct T_000000014153DB00 {};
template void TSHashTableDirect<0, 40, 40, T_000000014153DB00>::GrowListArray(unsigned int);
struct T_000000014153DF00 {};
template void TSHashTableDirect<0, 40, 40, T_000000014153DF00>::GrowListArray(unsigned int);
struct T_0000000141564AA0 {};
template void TSHashTableDirect<0, 40, 40, T_0000000141564AA0>::GrowListArray(unsigned int);
struct T_000000014157E060 {};
template void TSHashTableDirect<0, 40, 40, T_000000014157E060>::GrowListArray(unsigned int);
struct T_000000014160E1C0 {};
template void TSHashTableDirect<0, 40, 40, T_000000014160E1C0>::GrowListArray(unsigned int);
struct T_000000014160E5C0 {};
template void TSHashTableDirect<0, 40, 40, T_000000014160E5C0>::GrowListArray(unsigned int);
struct T_000000014162EC40 {};
template void TSHashTableDirect<0, 40, 40, T_000000014162EC40>::GrowListArray(unsigned int);
struct T_00000001416525A0 {};
template void TSHashTableDirect<0, 40, 40, T_00000001416525A0>::GrowListArray(unsigned int);
struct T_00000001416529A0 {};
template void TSHashTableDirect<0, 40, 40, T_00000001416529A0>::GrowListArray(unsigned int);
struct T_0000000141652DA0 {};
template void TSHashTableDirect<0, 40, 40, T_0000000141652DA0>::GrowListArray(unsigned int);
struct T_0000000141669BC0 {};
template void TSHashTableDirect<0, 40, 40, T_0000000141669BC0>::GrowListArray(unsigned int);
struct T_0000000141669FC0 {};
template void TSHashTableDirect<0, 40, 40, T_0000000141669FC0>::GrowListArray(unsigned int);
struct T_000000014168E490 {};
template void TSHashTableDirect<0, 40, 40, T_000000014168E490>::GrowListArray(unsigned int);
struct T_00000001416963C0 {};
template void TSHashTableDirect<0, 40, 40, T_00000001416963C0>::GrowListArray(unsigned int);
struct T_000000014169B470 {};
template void TSHashTableDirect<0, 40, 40, T_000000014169B470>::GrowListArray(unsigned int);
struct T_000000014169B870 {};
template void TSHashTableDirect<0, 40, 40, T_000000014169B870>::GrowListArray(unsigned int);
struct T_00000001416C6600 {};
template void TSHashTableDirect<0, 40, 40, T_00000001416C6600>::GrowListArray(unsigned int);
struct T_00000001416F94A0 {};
template void TSHashTableDirect<0, 40, 40, T_00000001416F94A0>::GrowListArray(unsigned int);
struct T_00000001416F98A0 {};
template void TSHashTableDirect<0, 40, 40, T_00000001416F98A0>::GrowListArray(unsigned int);
struct T_0000000141758D70 {};
template void TSHashTableDirect<0, 40, 40, T_0000000141758D70>::GrowListArray(unsigned int);
struct T_0000000141759170 {};
template void TSHashTableDirect<0, 40, 40, T_0000000141759170>::GrowListArray(unsigned int);
struct T_0000000141759570 {};
template void TSHashTableDirect<0, 40, 40, T_0000000141759570>::GrowListArray(unsigned int);
struct T_000000014177E120 {};
template void TSHashTableDirect<0, 40, 40, T_000000014177E120>::GrowListArray(unsigned int);
struct T_0000000141788B00 {};
template void TSHashTableDirect<0, 40, 40, T_0000000141788B00>::GrowListArray(unsigned int);
struct T_0000000141788F00 {};
template void TSHashTableDirect<0, 40, 40, T_0000000141788F00>::GrowListArray(unsigned int);
struct T_00000001417C0640 {};
template void TSHashTableDirect<0, 40, 40, T_00000001417C0640>::GrowListArray(unsigned int);
struct T_000000014180E970 {};
template void TSHashTableDirect<0, 40, 40, T_000000014180E970>::GrowListArray(unsigned int);
struct T_0000000141814610 {};
template void TSHashTableDirect<0, 40, 40, T_0000000141814610>::GrowListArray(unsigned int);
struct T_00000001418BB010 {};
template void TSHashTableDirect<0, 40, 40, T_00000001418BB010>::GrowListArray(unsigned int);
struct T_00000001418BB410 {};
template void TSHashTableDirect<0, 40, 40, T_00000001418BB410>::GrowListArray(unsigned int);
struct T_00000001418D93F0 {};
template void TSHashTableDirect<0, 40, 40, T_00000001418D93F0>::GrowListArray(unsigned int);
struct T_0000000141903230 {};
template void TSHashTableDirect<0, 40, 40, T_0000000141903230>::GrowListArray(unsigned int);
struct T_0000000141914680 {};
template void TSHashTableDirect<0, 40, 40, T_0000000141914680>::GrowListArray(unsigned int);
struct T_0000000141914A80 {};
template void TSHashTableDirect<0, 40, 40, T_0000000141914A80>::GrowListArray(unsigned int);
struct T_00000001419510F0 {};
template void TSHashTableDirect<0, 40, 40, T_00000001419510F0>::GrowListArray(unsigned int);
struct T_00000001419514F0 {};
template void TSHashTableDirect<0, 40, 40, T_00000001419514F0>::GrowListArray(unsigned int);
struct T_00000001419518F0 {};
template void TSHashTableDirect<0, 40, 40, T_00000001419518F0>::GrowListArray(unsigned int);
struct T_00000001419E5F10 {};
template void TSHashTableDirect<0, 40, 40, T_00000001419E5F10>::GrowListArray(unsigned int);
struct T_00000001419E6310 {};
template void TSHashTableDirect<0, 40, 40, T_00000001419E6310>::GrowListArray(unsigned int);
struct T_0000000141A78BD0 {};
template void TSHashTableDirect<0, 40, 40, T_0000000141A78BD0>::GrowListArray(unsigned int);
struct T_0000000141A7B9E0 {};
template void TSHashTableDirect<0, 40, 40, T_0000000141A7B9E0>::GrowListArray(unsigned int);
struct T_0000000141A811F0 {};
template void TSHashTableDirect<0, 40, 40, T_0000000141A811F0>::GrowListArray(unsigned int);
struct T_0000000141A8BCC0 {};
template void TSHashTableDirect<24, 64, 40, T_0000000141A8BCC0>::GrowListArray(unsigned int);
struct T_0000000141AA8720 {};
template void TSHashTableDirect<0, 40, 40, T_0000000141AA8720>::GrowListArray(unsigned int);
struct T_0000000141AA95B0 {};
template void TSHashTableDirect<0, 40, 40, T_0000000141AA95B0>::GrowListArray(unsigned int);
struct T_0000000141AAFE50 {};
template void TSHashTableDirect<176, 216, 40, T_0000000141AAFE50>::GrowListArray(unsigned int);
struct T_0000000141AB0260 {};
template void TSHashTableDirect<24, 64, 40, T_0000000141AB0260>::GrowListArray(unsigned int);
struct T_0000000141AB0660 {};
template void TSHashTableDirect<0, 40, 40, T_0000000141AB0660>::GrowListArray(unsigned int);
struct T_0000000141AD2290 {};
template void TSHashTableDirect<0, 40, 40, T_0000000141AD2290>::GrowListArray(unsigned int);
struct T_0000000141AF7D30 {};
template void TSHashTableDirect<0, 40, 40, T_0000000141AF7D30>::GrowListArray(unsigned int);
struct T_0000000141B13070 {};
template void TSHashTableDirect<0, 40, 40, T_0000000141B13070>::GrowListArray(unsigned int);
struct T_0000000141B4FAC0 {};
template void TSHashTableDirect<0, 40, 40, T_0000000141B4FAC0>::GrowListArray(unsigned int);
struct T_000000014249F570 {};
template void TSHashTableDirect<0, 40, 40, T_000000014249F570>::GrowListArray(unsigned int);
struct T_0000000142517470 {};
template void TSHashTableDirect<0, 40, 40, T_0000000142517470>::GrowListArray(unsigned int);
} // namespace wow
