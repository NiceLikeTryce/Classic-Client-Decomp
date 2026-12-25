// Auto-generated strictly 100.0% byte-verified TSGrowableArray<TSList>::SetCount instantiations (MSVC 14.28.29910)

#include <intrin.h>
inline void* operator new(unsigned long long, void* p) noexcept { return p; }

namespace wow {
extern const char g_file[];

static __forceinline int ts_is_sentinel(const void* p) {
    return ((reinterpret_cast<unsigned long long>(p) & 1ull) || !p) ? 1 : 0;
}

static __forceinline unsigned int ts_max_lt(unsigned int a, unsigned int b) {
    return a < b ? b : a;
}

struct TSLink {
    TSLink* m_prevlink;
    void* m_next;

    __forceinline TSLink() : m_prevlink(nullptr), m_next(nullptr) {}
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

    __forceinline TSList() {
        m_linkoffset = static_cast<int>(0xdddddddd);
        m_terminator.m_prevlink = &m_terminator;
        m_terminator.m_next = reinterpret_cast<void*>(reinterpret_cast<unsigned long long>(&m_terminator) | 1ull);
    }

    __forceinline ~TSList() {
        UnlinkAll();
    }
};

template <unsigned int ChunkLim, typename Tag>
struct TSGrowableArrayList {
    unsigned int m_count;
    unsigned int pad04;
    TSList* m_data;
    unsigned int m_alloc;
    unsigned int pad14;
    unsigned int m_chunk;

    void ReallocData(unsigned long long newAlloc, const char* file, void* retAddr);

    __forceinline void ReserveSpace(unsigned int count) {
        void* ret = _ReturnAddress();
        if (count > m_alloc) {
            unsigned int chunk = m_chunk;
            if (!chunk) {
                chunk = count;
                if (count < ChunkLim) {
                    while (chunk & (chunk - 1)) chunk &= chunk - 1;
                    chunk = ts_max_lt(chunk, 1u);
                } else {
                    chunk = ChunkLim;
                    m_chunk = ChunkLim;
                }
            }
            unsigned int alloc = count;
            if (count % chunk) alloc = chunk - (count % chunk) + count;
            ReallocData(alloc, g_file, ret);
        }
    }

    void SetCount(unsigned long long count) {
        unsigned int c = static_cast<unsigned int>(count);
        if (c > m_count) {
            ReserveSpace(c);
            for (unsigned int i = m_count; i < c; ++i) {
                TSList* p = &m_data[i];
                __assume(p != nullptr);
                ::new (p) TSList();
            }
        } else if (c < m_count) {
            for (unsigned int i = c; i < m_count; ++i) {
                m_data[i].~TSList();
            }
        }
        m_count = c;
    }
};

struct T_000000014026FF50 {};
template void TSGrowableArrayList<10u, T_000000014026FF50>::SetCount(unsigned long long);
struct T_0000000140286620 {};
template void TSGrowableArrayList<10u, T_0000000140286620>::SetCount(unsigned long long);
struct T_00000001402867B0 {};
template void TSGrowableArrayList<10u, T_00000001402867B0>::SetCount(unsigned long long);
struct T_0000000140286940 {};
template void TSGrowableArrayList<10u, T_0000000140286940>::SetCount(unsigned long long);
struct T_0000000140286AD0 {};
template void TSGrowableArrayList<10u, T_0000000140286AD0>::SetCount(unsigned long long);
struct T_0000000140286C60 {};
template void TSGrowableArrayList<10u, T_0000000140286C60>::SetCount(unsigned long long);
struct T_00000001406CF130 {};
template void TSGrowableArrayList<10u, T_00000001406CF130>::SetCount(unsigned long long);
struct T_00000001406D1D10 {};
template void TSGrowableArrayList<10u, T_00000001406D1D10>::SetCount(unsigned long long);
struct T_0000000140708FA0 {};
template void TSGrowableArrayList<10u, T_0000000140708FA0>::SetCount(unsigned long long);
struct T_00000001408C5D80 {};
template void TSGrowableArrayList<10u, T_00000001408C5D80>::SetCount(unsigned long long);
struct T_00000001408E7760 {};
template void TSGrowableArrayList<10u, T_00000001408E7760>::SetCount(unsigned long long);
struct T_00000001408F0670 {};
template void TSGrowableArrayList<10u, T_00000001408F0670>::SetCount(unsigned long long);
struct T_0000000140980430 {};
template void TSGrowableArrayList<10u, T_0000000140980430>::SetCount(unsigned long long);
struct T_00000001409805C0 {};
template void TSGrowableArrayList<10u, T_00000001409805C0>::SetCount(unsigned long long);
struct T_0000000140994230 {};
template void TSGrowableArrayList<10u, T_0000000140994230>::SetCount(unsigned long long);
struct T_00000001409A0530 {};
template void TSGrowableArrayList<10u, T_00000001409A0530>::SetCount(unsigned long long);
struct T_00000001409A06C0 {};
template void TSGrowableArrayList<10u, T_00000001409A06C0>::SetCount(unsigned long long);
struct T_00000001409C0670 {};
template void TSGrowableArrayList<10u, T_00000001409C0670>::SetCount(unsigned long long);
struct T_00000001409C4710 {};
template void TSGrowableArrayList<10u, T_00000001409C4710>::SetCount(unsigned long long);
struct T_0000000140A1EAF0 {};
template void TSGrowableArrayList<10u, T_0000000140A1EAF0>::SetCount(unsigned long long);
struct T_0000000140A24820 {};
template void TSGrowableArrayList<10u, T_0000000140A24820>::SetCount(unsigned long long);
struct T_0000000140A249B0 {};
template void TSGrowableArrayList<10u, T_0000000140A249B0>::SetCount(unsigned long long);
struct T_0000000140A28120 {};
template void TSGrowableArrayList<10u, T_0000000140A28120>::SetCount(unsigned long long);
struct T_00000001410C2880 {};
template void TSGrowableArrayList<10u, T_00000001410C2880>::SetCount(unsigned long long);
struct T_0000000141116B70 {};
template void TSGrowableArrayList<10u, T_0000000141116B70>::SetCount(unsigned long long);
struct T_00000001411DE5E0 {};
template void TSGrowableArrayList<10u, T_00000001411DE5E0>::SetCount(unsigned long long);
struct T_00000001412EB560 {};
template void TSGrowableArrayList<10u, T_00000001412EB560>::SetCount(unsigned long long);
struct T_0000000141307B90 {};
template void TSGrowableArrayList<10u, T_0000000141307B90>::SetCount(unsigned long long);
struct T_000000014131A580 {};
template void TSGrowableArrayList<10u, T_000000014131A580>::SetCount(unsigned long long);
struct T_0000000141333450 {};
template void TSGrowableArrayList<10u, T_0000000141333450>::SetCount(unsigned long long);
struct T_000000014139CB40 {};
template void TSGrowableArrayList<10u, T_000000014139CB40>::SetCount(unsigned long long);
struct T_000000014148B590 {};
template void TSGrowableArrayList<10u, T_000000014148B590>::SetCount(unsigned long long);
struct T_00000001414C9F10 {};
template void TSGrowableArrayList<10u, T_00000001414C9F10>::SetCount(unsigned long long);
struct T_0000000141530BE0 {};
template void TSGrowableArrayList<10u, T_0000000141530BE0>::SetCount(unsigned long long);
struct T_0000000141530D70 {};
template void TSGrowableArrayList<10u, T_0000000141530D70>::SetCount(unsigned long long);
struct T_0000000141530F00 {};
template void TSGrowableArrayList<10u, T_0000000141530F00>::SetCount(unsigned long long);
struct T_000000014153E7D0 {};
template void TSGrowableArrayList<10u, T_000000014153E7D0>::SetCount(unsigned long long);
struct T_000000014153E960 {};
template void TSGrowableArrayList<10u, T_000000014153E960>::SetCount(unsigned long long);
struct T_0000000141566930 {};
template void TSGrowableArrayList<10u, T_0000000141566930>::SetCount(unsigned long long);
struct T_000000014157F9D0 {};
template void TSGrowableArrayList<10u, T_000000014157F9D0>::SetCount(unsigned long long);
struct T_00000001416196A0 {};
template void TSGrowableArrayList<10u, T_00000001416196A0>::SetCount(unsigned long long);
struct T_0000000141619830 {};
template void TSGrowableArrayList<10u, T_0000000141619830>::SetCount(unsigned long long);
struct T_000000014162F6D0 {};
template void TSGrowableArrayList<10u, T_000000014162F6D0>::SetCount(unsigned long long);
struct T_00000001416598C0 {};
template void TSGrowableArrayList<10u, T_00000001416598C0>::SetCount(unsigned long long);
struct T_0000000141659A50 {};
template void TSGrowableArrayList<10u, T_0000000141659A50>::SetCount(unsigned long long);
struct T_0000000141659BE0 {};
template void TSGrowableArrayList<10u, T_0000000141659BE0>::SetCount(unsigned long long);
struct T_000000014166B940 {};
template void TSGrowableArrayList<10u, T_000000014166B940>::SetCount(unsigned long long);
struct T_000000014168F3E0 {};
template void TSGrowableArrayList<10u, T_000000014168F3E0>::SetCount(unsigned long long);
struct T_0000000141698800 {};
template void TSGrowableArrayList<10u, T_0000000141698800>::SetCount(unsigned long long);
struct T_000000014169D4C0 {};
template void TSGrowableArrayList<10u, T_000000014169D4C0>::SetCount(unsigned long long);
struct T_000000014169D650 {};
template void TSGrowableArrayList<10u, T_000000014169D650>::SetCount(unsigned long long);
struct T_00000001416C7840 {};
template void TSGrowableArrayList<10u, T_00000001416C7840>::SetCount(unsigned long long);
struct T_00000001416FAAC0 {};
template void TSGrowableArrayList<10u, T_00000001416FAAC0>::SetCount(unsigned long long);
struct T_00000001416FAC50 {};
template void TSGrowableArrayList<10u, T_00000001416FAC50>::SetCount(unsigned long long);
struct T_000000014175DE70 {};
template void TSGrowableArrayList<10u, T_000000014175DE70>::SetCount(unsigned long long);
struct T_000000014175E000 {};
template void TSGrowableArrayList<10u, T_000000014175E000>::SetCount(unsigned long long);
struct T_000000014175E190 {};
template void TSGrowableArrayList<10u, T_000000014175E190>::SetCount(unsigned long long);
struct T_000000014175E320 {};
template void TSGrowableArrayList<10u, T_000000014175E320>::SetCount(unsigned long long);
struct T_000000014177EC40 {};
template void TSGrowableArrayList<10u, T_000000014177EC40>::SetCount(unsigned long long);
struct T_000000014178D660 {};
template void TSGrowableArrayList<10u, T_000000014178D660>::SetCount(unsigned long long);
struct T_000000014178D7F0 {};
template void TSGrowableArrayList<10u, T_000000014178D7F0>::SetCount(unsigned long long);
struct T_00000001417C6A50 {};
template void TSGrowableArrayList<10u, T_00000001417C6A50>::SetCount(unsigned long long);
struct T_000000014180F8C0 {};
template void TSGrowableArrayList<10u, T_000000014180F8C0>::SetCount(unsigned long long);
struct T_0000000141815300 {};
template void TSGrowableArrayList<10u, T_0000000141815300>::SetCount(unsigned long long);
struct T_00000001418BCA90 {};
template void TSGrowableArrayList<10u, T_00000001418BCA90>::SetCount(unsigned long long);
struct T_00000001418BCC20 {};
template void TSGrowableArrayList<10u, T_00000001418BCC20>::SetCount(unsigned long long);
struct T_00000001418DA0A0 {};
template void TSGrowableArrayList<10u, T_00000001418DA0A0>::SetCount(unsigned long long);
struct T_0000000141907900 {};
template void TSGrowableArrayList<10u, T_0000000141907900>::SetCount(unsigned long long);
struct T_0000000141917CC0 {};
template void TSGrowableArrayList<10u, T_0000000141917CC0>::SetCount(unsigned long long);
struct T_000000014194C6C0 {};
template void TSGrowableArrayList<10u, T_000000014194C6C0>::SetCount(unsigned long long);
struct T_0000000141955110 {};
template void TSGrowableArrayList<10u, T_0000000141955110>::SetCount(unsigned long long);
struct T_00000001419552A0 {};
template void TSGrowableArrayList<10u, T_00000001419552A0>::SetCount(unsigned long long);
struct T_0000000141955430 {};
template void TSGrowableArrayList<10u, T_0000000141955430>::SetCount(unsigned long long);
struct T_00000001419E80D0 {};
template void TSGrowableArrayList<10u, T_00000001419E80D0>::SetCount(unsigned long long);
struct T_00000001419E8260 {};
template void TSGrowableArrayList<10u, T_00000001419E8260>::SetCount(unsigned long long);
struct T_0000000141A79500 {};
template void TSGrowableArrayList<10u, T_0000000141A79500>::SetCount(unsigned long long);
struct T_0000000141A7C930 {};
template void TSGrowableArrayList<10u, T_0000000141A7C930>::SetCount(unsigned long long);
struct T_0000000141A8DB20 {};
template void TSGrowableArrayList<10u, T_0000000141A8DB20>::SetCount(unsigned long long);
struct T_0000000141AA8E50 {};
template void TSGrowableArrayList<10u, T_0000000141AA8E50>::SetCount(unsigned long long);
struct T_0000000141AB2B90 {};
template void TSGrowableArrayList<10u, T_0000000141AB2B90>::SetCount(unsigned long long);
struct T_0000000141AB2D20 {};
template void TSGrowableArrayList<10u, T_0000000141AB2D20>::SetCount(unsigned long long);
struct T_0000000141AB2EB0 {};
template void TSGrowableArrayList<10u, T_0000000141AB2EB0>::SetCount(unsigned long long);
struct T_0000000141AD3430 {};
template void TSGrowableArrayList<10u, T_0000000141AD3430>::SetCount(unsigned long long);
struct T_0000000141AF8750 {};
template void TSGrowableArrayList<10u, T_0000000141AF8750>::SetCount(unsigned long long);
struct T_0000000141B158A0 {};
template void TSGrowableArrayList<10u, T_0000000141B158A0>::SetCount(unsigned long long);
struct T_0000000141B513B0 {};
template void TSGrowableArrayList<10u, T_0000000141B513B0>::SetCount(unsigned long long);
struct T_000000014249FE50 {};
template void TSGrowableArrayList<10u, T_000000014249FE50>::SetCount(unsigned long long);
struct T_0000000142515C30 {};
template void TSGrowableArrayList<10u, T_0000000142515C30>::SetCount(unsigned long long);
struct T_0000000142517D60 {};
template void TSGrowableArrayList<10u, T_0000000142517D60>::SetCount(unsigned long long);
} // namespace wow
