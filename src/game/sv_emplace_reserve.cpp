// Auto-generated 100.0% exact SmallVec::emplace_back & SmallVec::reserve matches (MSVC 14.28.29910)

inline void* operator new(unsigned long long, void* p) noexcept { return p; }
extern "C" void* memmove(void*, const void*, unsigned long long);
extern "C" void* memcpy(void*, const void*, unsigned long long);
#pragma intrinsic(memmove, memcpy)

namespace wow {
extern const char g_file[];
void* sv_alloc6(unsigned long long sz, unsigned int tag, const char* file, unsigned int hash, int line, unsigned int flags);
void sv_free4(void* ptr, const char* file, int line, unsigned int flags);

static __forceinline unsigned int sv_fnv1a(const char* s) {
    unsigned int h = 0x811c9dc5u;
    for (;;) {
        unsigned int c = static_cast<unsigned char>(*s++);
        if (!c) break;
        h = (h ^ c) * 0x01000193u;
    }
    return h;
}

template <typename T>
static __forceinline void destroy_range(T* first, T* last) {
    for (; first != last; ++first) first->~T();
}

template <typename T, unsigned int Tag = 0xb, int AllocLine = -6, int FreeLine = -6, bool NonTrivial = false>
struct SmallVecER {
    T* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;

    __forceinline void reserve_grow(unsigned long long new_cap) {
        if (new_cap > cap) {
            unsigned long long nc = cap + (cap >> 1);
            if (nc < new_cap) nc = new_cap;
            cap = nc;
            unsigned int h = sv_fnv1a(g_file);
            T* nb = static_cast<T*>(sv_alloc6(nc * sizeof(T), Tag, g_file, h, AllocLine, 0));
            T* dst = nb;
            T* p = data;
            T* e = p + size;
            if constexpr (NonTrivial) {
                for (; p != e; ++dst, ++p) ::new (dst) T(static_cast<T&&>(*p));
                destroy_range(data, data + size);
            } else {
                for (; p != e; ++p, ++dst) *dst = *p;
            }
            if (!is_inline) sv_free4(data, g_file, FreeLine, 0);
            is_inline = 0;
            data = nb;
        }
    }

    void reserve(unsigned long long new_cap) {
        reserve_grow(new_cap);
    }

    T& emplace_ref_ret(const T& val) {
        if (size == cap) reserve_grow(cap + 1);
        T* dst = data + size;
        ::new (dst) T(val);
        ++size;
        return *dst;
    }

    void emplace_ref_void(const T& val) {
        if (size == cap) reserve_grow(cap + 1);
        ::new (data + size) T(val);
        ++size;
    }

    T& emplace_val_ret(T val) {
        if (size == cap) reserve_grow(cap + 1);
        T* dst = data + size;
        ::new (dst) T(val);
        ++size;
        return *dst;
    }

    void emplace_val_void(T val) {
        if (size == cap) reserve_grow(cap + 1);
        ::new (data + size) T(val);
        ++size;
    }

    T& emplace_zero_ret() {
        if (size == cap) reserve_grow(cap + 1);
        T* dst = data + size;
        ::new (dst) T();
        ++size;
        return *dst;
    }

    void emplace_zero_void() {
        if (size == cap) reserve_grow(cap + 1);
        ::new (data + size) T();
        ++size;
    }

    T* alloc_grow_only(unsigned long long new_cap) {
        unsigned long long nc = cap + (cap >> 1);
        if (nc < new_cap) nc = new_cap;
        cap = nc;
        unsigned int h = sv_fnv1a(g_file);
        return static_cast<T*>(sv_alloc6(nc * sizeof(T), Tag, g_file, h, AllocLine, 0));
    }
};

template <unsigned int VOff>
struct MgrVtblT {
    void* pad[VOff / 8];
    void (*release)(void*, void*);
};
template <unsigned int VOff>
struct MgrT { MgrVtblT<VOff>* vtbl; };

template <unsigned int VOff>
extern MgrT<VOff>* g_mgr_t;

template <unsigned int VOff, unsigned int PreBytes>
struct SmartMgrElem {
    unsigned char pre[PreBytes];
    void* ptr;
    SmartMgrElem(SmartMgrElem&& o) noexcept {
        for (unsigned int i = 0; i < PreBytes / 8; ++i)
            reinterpret_cast<unsigned long long*>(pre)[i] = reinterpret_cast<const unsigned long long*>(o.pre)[i];
        void* p = o.ptr;
        o.ptr = nullptr;
        ptr = p;
    }
    ~SmartMgrElem() { if (ptr) g_mgr_t<VOff>->vtbl->release(g_mgr_t<VOff>, ptr); }
};

template <unsigned int VOff>
struct SmartMgrElem8 {
    unsigned long long a;
    void* ptr;
    SmartMgrElem8(SmartMgrElem8&& o) noexcept {
        a = o.a;
        void* p = o.ptr;
        o.ptr = nullptr;
        ptr = p;
    }
    ~SmartMgrElem8() { if (ptr) g_mgr_t<VOff>->vtbl->release(g_mgr_t<VOff>, ptr); }
};

template <unsigned int VOff>
struct SmartMgrElem0 {
    void* ptr;
    SmartMgrElem0(SmartMgrElem0&& o) noexcept {
        void* p = o.ptr;
        o.ptr = nullptr;
        ptr = p;
    }
    ~SmartMgrElem0() { if (ptr) g_mgr_t<VOff>->vtbl->release(g_mgr_t<VOff>, ptr); }
};

template <unsigned int VOff>
struct ObjVtblT {
    void* pad[VOff / 8];
    void (*release)(void*);
};
template <unsigned int VOff>
struct ObjT { ObjVtblT<VOff>* vtbl; };

template <unsigned int VOff, unsigned int TailU32>
struct SmartSelfElem {
    ObjT<VOff>* ptr;
    unsigned int tail[TailU32];
    SmartSelfElem(SmartSelfElem&& o) noexcept : ptr(nullptr) {
        if (this != &o) {
            ObjT<VOff>* p = o.ptr;
            o.ptr = nullptr;
            ptr = p;
            for (unsigned int i = 0; i < TailU32; ++i) tail[i] = o.tail[i];
        }
    }
    ~SmartSelfElem() {
        if (ptr) {
            ObjT<VOff>* p = ptr;
            ptr = nullptr;
            p->vtbl->release(p);
        }
    }
};

template <unsigned int VOff>
struct SmartSelfElem0 {
    ObjT<VOff>* ptr;
    SmartSelfElem0(SmartSelfElem0&& o) noexcept : ptr(nullptr) {
        if (this != &o) {
            ObjT<VOff>* p = o.ptr;
            o.ptr = nullptr;
            ptr = p;
        }
    }
    ~SmartSelfElem0() {
        if (ptr) {
            ObjT<VOff>* p = ptr;
            ptr = nullptr;
            p->vtbl->release(p);
        }
    }
};

struct OptU32 {
    unsigned int val;
    bool has;
    OptU32(OptU32&& o) noexcept : has(o.has) { if (has) val = o.val; }
    ~OptU32() { has = false; }
};
struct OptPair16 {
    OptU32 a;
    OptU32 b;
};

template <unsigned int N>
struct ExtMoveDtorQ {
    unsigned long long a[N / 8];
    ExtMoveDtorQ(ExtMoveDtorQ&&) noexcept;
    ~ExtMoveDtorQ();
};
template <unsigned int N>
struct ExtMoveDtorD {
    unsigned int a[N / 4];
    ExtMoveDtorD(ExtMoveDtorD&&) noexcept;
    ~ExtMoveDtorD();
};
template <unsigned int N>
struct ExtMoveDtorB {
    unsigned char a[N];
    ExtMoveDtorB(ExtMoveDtorB&&) noexcept;
    ~ExtMoveDtorB();
};
template <unsigned int N>
struct ExtMoveOnlyQ {
    unsigned long long a[N / 8];
    ExtMoveOnlyQ(ExtMoveOnlyQ&&) noexcept;
};
template <unsigned int N>
struct ExtMoveOnlyD {
    unsigned int a[N / 4];
    ExtMoveOnlyD(ExtMoveOnlyD&&) noexcept;
};
template <unsigned int N>
struct ExtCopyCtorQ {
    unsigned long long a[N / 8];
    ExtCopyCtorQ(const ExtCopyCtorQ&);
};
template <unsigned int N>
struct PodQ { unsigned long long a[N / 8]; };
template <unsigned int N>
struct PodD { unsigned int a[N / 4]; };
template <unsigned int N>
struct PodW { unsigned short a[N / 2]; };
template <unsigned int N>
struct PodB { unsigned char a[N]; };

void i_res_u8(SmallVecER<unsigned char>& v, unsigned long long n) { v.reserve(n); }
unsigned char& i_ebrr_u8(SmallVecER<unsigned char>& v, const unsigned char& x) { return v.emplace_ref_ret(x); }
void i_ebrv_u8(SmallVecER<unsigned char>& v, const unsigned char& x) { v.emplace_ref_void(x); }
unsigned char& i_ebvr_u8(SmallVecER<unsigned char>& v, unsigned char x) { return v.emplace_val_ret(x); }
void i_ebvv_u8(SmallVecER<unsigned char>& v, unsigned char x) { v.emplace_val_void(x); }
unsigned char& i_ebzr_u8(SmallVecER<unsigned char>& v) { return v.emplace_zero_ret(); }
void i_ebzv_u8(SmallVecER<unsigned char>& v) { v.emplace_zero_void(); }
unsigned char* i_ag_u8(SmallVecER<unsigned char>& v, unsigned long long n) { return v.alloc_grow_only(n); }
void i_res_u16(SmallVecER<unsigned short>& v, unsigned long long n) { v.reserve(n); }
unsigned short& i_ebrr_u16(SmallVecER<unsigned short>& v, const unsigned short& x) { return v.emplace_ref_ret(x); }
void i_ebrv_u16(SmallVecER<unsigned short>& v, const unsigned short& x) { v.emplace_ref_void(x); }
unsigned short& i_ebvr_u16(SmallVecER<unsigned short>& v, unsigned short x) { return v.emplace_val_ret(x); }
void i_ebvv_u16(SmallVecER<unsigned short>& v, unsigned short x) { v.emplace_val_void(x); }
unsigned short& i_ebzr_u16(SmallVecER<unsigned short>& v) { return v.emplace_zero_ret(); }
void i_ebzv_u16(SmallVecER<unsigned short>& v) { v.emplace_zero_void(); }
unsigned short* i_ag_u16(SmallVecER<unsigned short>& v, unsigned long long n) { return v.alloc_grow_only(n); }
void i_res_u32(SmallVecER<unsigned int>& v, unsigned long long n) { v.reserve(n); }
unsigned int& i_ebrr_u32(SmallVecER<unsigned int>& v, const unsigned int& x) { return v.emplace_ref_ret(x); }
void i_ebrv_u32(SmallVecER<unsigned int>& v, const unsigned int& x) { v.emplace_ref_void(x); }
unsigned int& i_ebvr_u32(SmallVecER<unsigned int>& v, unsigned int x) { return v.emplace_val_ret(x); }
void i_ebvv_u32(SmallVecER<unsigned int>& v, unsigned int x) { v.emplace_val_void(x); }
unsigned int& i_ebzr_u32(SmallVecER<unsigned int>& v) { return v.emplace_zero_ret(); }
void i_ebzv_u32(SmallVecER<unsigned int>& v) { v.emplace_zero_void(); }
unsigned int* i_ag_u32(SmallVecER<unsigned int>& v, unsigned long long n) { return v.alloc_grow_only(n); }
void i_res_u64(SmallVecER<unsigned long long>& v, unsigned long long n) { v.reserve(n); }
unsigned long long& i_ebrr_u64(SmallVecER<unsigned long long>& v, const unsigned long long& x) { return v.emplace_ref_ret(x); }
void i_ebrv_u64(SmallVecER<unsigned long long>& v, const unsigned long long& x) { v.emplace_ref_void(x); }
unsigned long long& i_ebvr_u64(SmallVecER<unsigned long long>& v, unsigned long long x) { return v.emplace_val_ret(x); }
void i_ebvv_u64(SmallVecER<unsigned long long>& v, unsigned long long x) { v.emplace_val_void(x); }
unsigned long long& i_ebzr_u64(SmallVecER<unsigned long long>& v) { return v.emplace_zero_ret(); }
void i_ebzv_u64(SmallVecER<unsigned long long>& v) { v.emplace_zero_void(); }
unsigned long long* i_ag_u64(SmallVecER<unsigned long long>& v, unsigned long long n) { return v.alloc_grow_only(n); }
void i_res_f32(SmallVecER<float>& v, unsigned long long n) { v.reserve(n); }
float& i_ebrr_f32(SmallVecER<float>& v, const float& x) { return v.emplace_ref_ret(x); }
void i_ebrv_f32(SmallVecER<float>& v, const float& x) { v.emplace_ref_void(x); }
float& i_ebvr_f32(SmallVecER<float>& v, float x) { return v.emplace_val_ret(x); }
void i_ebvv_f32(SmallVecER<float>& v, float x) { v.emplace_val_void(x); }
float& i_ebzr_f32(SmallVecER<float>& v) { return v.emplace_zero_ret(); }
void i_ebzv_f32(SmallVecER<float>& v) { v.emplace_zero_void(); }
float* i_ag_f32(SmallVecER<float>& v, unsigned long long n) { return v.alloc_grow_only(n); }
void i_res_f64(SmallVecER<double>& v, unsigned long long n) { v.reserve(n); }
double& i_ebrr_f64(SmallVecER<double>& v, const double& x) { return v.emplace_ref_ret(x); }
void i_ebrv_f64(SmallVecER<double>& v, const double& x) { v.emplace_ref_void(x); }
double& i_ebvr_f64(SmallVecER<double>& v, double x) { return v.emplace_val_ret(x); }
void i_ebvv_f64(SmallVecER<double>& v, double x) { v.emplace_val_void(x); }
double& i_ebzr_f64(SmallVecER<double>& v) { return v.emplace_zero_ret(); }
void i_ebzv_f64(SmallVecER<double>& v) { v.emplace_zero_void(); }
double* i_ag_f64(SmallVecER<double>& v, unsigned long long n) { return v.alloc_grow_only(n); }
void i_res_pb_3(SmallVecER<PodB<3>>& v, unsigned long long n) { v.reserve(n); }
PodB<3>* i_ag_pb_3(SmallVecER<PodB<3>>& v, unsigned long long n) { return v.alloc_grow_only(n); }
void i_res_mdb_3(SmallVecER<ExtMoveDtorB<3>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_pd_4(SmallVecER<PodD<4>>& v, unsigned long long n) { v.reserve(n); }
PodD<4>& i_ebrr_pd_4(SmallVecER<PodD<4>>& v, const PodD<4>& x) { return v.emplace_ref_ret(x); }
void i_ebrv_pd_4(SmallVecER<PodD<4>>& v, const PodD<4>& x) { v.emplace_ref_void(x); }
PodD<4>* i_ag_pd_4(SmallVecER<PodD<4>>& v, unsigned long long n) { return v.alloc_grow_only(n); }
void i_res_mdd_4(SmallVecER<ExtMoveDtorD<4>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_mod_4(SmallVecER<ExtMoveOnlyD<4>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_pq_8(SmallVecER<PodQ<8>>& v, unsigned long long n) { v.reserve(n); }
PodQ<8>& i_ebrr_pq_8(SmallVecER<PodQ<8>>& v, const PodQ<8>& x) { return v.emplace_ref_ret(x); }
void i_ebrv_pq_8(SmallVecER<PodQ<8>>& v, const PodQ<8>& x) { v.emplace_ref_void(x); }
PodQ<8>& i_ebzr_pq_8(SmallVecER<PodQ<8>>& v) { return v.emplace_zero_ret(); }
void i_ebzv_pq_8(SmallVecER<PodQ<8>>& v) { v.emplace_zero_void(); }
PodQ<8>* i_ag_pq_8(SmallVecER<PodQ<8>>& v, unsigned long long n) { return v.alloc_grow_only(n); }
void i_res_mdq_8(SmallVecER<ExtMoveDtorQ<8>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_moq_8(SmallVecER<ExtMoveOnlyQ<8>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_pd_12(SmallVecER<PodD<12>>& v, unsigned long long n) { v.reserve(n); }
PodD<12>& i_ebrr_pd_12(SmallVecER<PodD<12>>& v, const PodD<12>& x) { return v.emplace_ref_ret(x); }
void i_ebrv_pd_12(SmallVecER<PodD<12>>& v, const PodD<12>& x) { v.emplace_ref_void(x); }
PodD<12>* i_ag_pd_12(SmallVecER<PodD<12>>& v, unsigned long long n) { return v.alloc_grow_only(n); }
void i_res_mdd_12(SmallVecER<ExtMoveDtorD<12>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_mod_12(SmallVecER<ExtMoveOnlyD<12>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_pq_16(SmallVecER<PodQ<16>>& v, unsigned long long n) { v.reserve(n); }
PodQ<16>& i_ebrr_pq_16(SmallVecER<PodQ<16>>& v, const PodQ<16>& x) { return v.emplace_ref_ret(x); }
void i_ebrv_pq_16(SmallVecER<PodQ<16>>& v, const PodQ<16>& x) { v.emplace_ref_void(x); }
PodQ<16>& i_ebzr_pq_16(SmallVecER<PodQ<16>>& v) { return v.emplace_zero_ret(); }
void i_ebzv_pq_16(SmallVecER<PodQ<16>>& v) { v.emplace_zero_void(); }
PodQ<16>* i_ag_pq_16(SmallVecER<PodQ<16>>& v, unsigned long long n) { return v.alloc_grow_only(n); }
void i_res_mdq_16(SmallVecER<ExtMoveDtorQ<16>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_moq_16(SmallVecER<ExtMoveOnlyQ<16>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_pb_17(SmallVecER<PodB<17>>& v, unsigned long long n) { v.reserve(n); }
PodB<17>* i_ag_pb_17(SmallVecER<PodB<17>>& v, unsigned long long n) { return v.alloc_grow_only(n); }
void i_res_mdb_17(SmallVecER<ExtMoveDtorB<17>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_pd_20(SmallVecER<PodD<20>>& v, unsigned long long n) { v.reserve(n); }
PodD<20>& i_ebrr_pd_20(SmallVecER<PodD<20>>& v, const PodD<20>& x) { return v.emplace_ref_ret(x); }
void i_ebrv_pd_20(SmallVecER<PodD<20>>& v, const PodD<20>& x) { v.emplace_ref_void(x); }
PodD<20>* i_ag_pd_20(SmallVecER<PodD<20>>& v, unsigned long long n) { return v.alloc_grow_only(n); }
void i_res_mdd_20(SmallVecER<ExtMoveDtorD<20>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_mod_20(SmallVecER<ExtMoveOnlyD<20>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_pq_24(SmallVecER<PodQ<24>>& v, unsigned long long n) { v.reserve(n); }
PodQ<24>& i_ebrr_pq_24(SmallVecER<PodQ<24>>& v, const PodQ<24>& x) { return v.emplace_ref_ret(x); }
void i_ebrv_pq_24(SmallVecER<PodQ<24>>& v, const PodQ<24>& x) { v.emplace_ref_void(x); }
PodQ<24>& i_ebzr_pq_24(SmallVecER<PodQ<24>>& v) { return v.emplace_zero_ret(); }
void i_ebzv_pq_24(SmallVecER<PodQ<24>>& v) { v.emplace_zero_void(); }
PodQ<24>* i_ag_pq_24(SmallVecER<PodQ<24>>& v, unsigned long long n) { return v.alloc_grow_only(n); }
void i_res_mdq_24(SmallVecER<ExtMoveDtorQ<24>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_moq_24(SmallVecER<ExtMoveOnlyQ<24>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_pq_32(SmallVecER<PodQ<32>>& v, unsigned long long n) { v.reserve(n); }
PodQ<32>& i_ebrr_pq_32(SmallVecER<PodQ<32>>& v, const PodQ<32>& x) { return v.emplace_ref_ret(x); }
void i_ebrv_pq_32(SmallVecER<PodQ<32>>& v, const PodQ<32>& x) { v.emplace_ref_void(x); }
PodQ<32>& i_ebzr_pq_32(SmallVecER<PodQ<32>>& v) { return v.emplace_zero_ret(); }
void i_ebzv_pq_32(SmallVecER<PodQ<32>>& v) { v.emplace_zero_void(); }
PodQ<32>* i_ag_pq_32(SmallVecER<PodQ<32>>& v, unsigned long long n) { return v.alloc_grow_only(n); }
void i_res_mdq_32(SmallVecER<ExtMoveDtorQ<32>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_moq_32(SmallVecER<ExtMoveOnlyQ<32>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_pq_40(SmallVecER<PodQ<40>>& v, unsigned long long n) { v.reserve(n); }
PodQ<40>& i_ebrr_pq_40(SmallVecER<PodQ<40>>& v, const PodQ<40>& x) { return v.emplace_ref_ret(x); }
void i_ebrv_pq_40(SmallVecER<PodQ<40>>& v, const PodQ<40>& x) { v.emplace_ref_void(x); }
PodQ<40>& i_ebzr_pq_40(SmallVecER<PodQ<40>>& v) { return v.emplace_zero_ret(); }
void i_ebzv_pq_40(SmallVecER<PodQ<40>>& v) { v.emplace_zero_void(); }
PodQ<40>* i_ag_pq_40(SmallVecER<PodQ<40>>& v, unsigned long long n) { return v.alloc_grow_only(n); }
void i_res_mdq_40(SmallVecER<ExtMoveDtorQ<40>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_moq_40(SmallVecER<ExtMoveOnlyQ<40>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_pd_44(SmallVecER<PodD<44>>& v, unsigned long long n) { v.reserve(n); }
PodD<44>& i_ebrr_pd_44(SmallVecER<PodD<44>>& v, const PodD<44>& x) { return v.emplace_ref_ret(x); }
void i_ebrv_pd_44(SmallVecER<PodD<44>>& v, const PodD<44>& x) { v.emplace_ref_void(x); }
PodD<44>* i_ag_pd_44(SmallVecER<PodD<44>>& v, unsigned long long n) { return v.alloc_grow_only(n); }
void i_res_mdd_44(SmallVecER<ExtMoveDtorD<44>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_mod_44(SmallVecER<ExtMoveOnlyD<44>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_pq_48(SmallVecER<PodQ<48>>& v, unsigned long long n) { v.reserve(n); }
PodQ<48>& i_ebrr_pq_48(SmallVecER<PodQ<48>>& v, const PodQ<48>& x) { return v.emplace_ref_ret(x); }
void i_ebrv_pq_48(SmallVecER<PodQ<48>>& v, const PodQ<48>& x) { v.emplace_ref_void(x); }
PodQ<48>& i_ebzr_pq_48(SmallVecER<PodQ<48>>& v) { return v.emplace_zero_ret(); }
void i_ebzv_pq_48(SmallVecER<PodQ<48>>& v) { v.emplace_zero_void(); }
PodQ<48>* i_ag_pq_48(SmallVecER<PodQ<48>>& v, unsigned long long n) { return v.alloc_grow_only(n); }
void i_res_mdq_48(SmallVecER<ExtMoveDtorQ<48>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_moq_48(SmallVecER<ExtMoveOnlyQ<48>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_pq_56(SmallVecER<PodQ<56>>& v, unsigned long long n) { v.reserve(n); }
PodQ<56>& i_ebrr_pq_56(SmallVecER<PodQ<56>>& v, const PodQ<56>& x) { return v.emplace_ref_ret(x); }
void i_ebrv_pq_56(SmallVecER<PodQ<56>>& v, const PodQ<56>& x) { v.emplace_ref_void(x); }
PodQ<56>& i_ebzr_pq_56(SmallVecER<PodQ<56>>& v) { return v.emplace_zero_ret(); }
void i_ebzv_pq_56(SmallVecER<PodQ<56>>& v) { v.emplace_zero_void(); }
PodQ<56>* i_ag_pq_56(SmallVecER<PodQ<56>>& v, unsigned long long n) { return v.alloc_grow_only(n); }
void i_res_mdq_56(SmallVecER<ExtMoveDtorQ<56>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_moq_56(SmallVecER<ExtMoveOnlyQ<56>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_pq_64(SmallVecER<PodQ<64>>& v, unsigned long long n) { v.reserve(n); }
PodQ<64>& i_ebrr_pq_64(SmallVecER<PodQ<64>>& v, const PodQ<64>& x) { return v.emplace_ref_ret(x); }
void i_ebrv_pq_64(SmallVecER<PodQ<64>>& v, const PodQ<64>& x) { v.emplace_ref_void(x); }
PodQ<64>& i_ebzr_pq_64(SmallVecER<PodQ<64>>& v) { return v.emplace_zero_ret(); }
void i_ebzv_pq_64(SmallVecER<PodQ<64>>& v) { v.emplace_zero_void(); }
PodQ<64>* i_ag_pq_64(SmallVecER<PodQ<64>>& v, unsigned long long n) { return v.alloc_grow_only(n); }
void i_res_mdq_64(SmallVecER<ExtMoveDtorQ<64>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_moq_64(SmallVecER<ExtMoveOnlyQ<64>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_pq_72(SmallVecER<PodQ<72>>& v, unsigned long long n) { v.reserve(n); }
PodQ<72>& i_ebrr_pq_72(SmallVecER<PodQ<72>>& v, const PodQ<72>& x) { return v.emplace_ref_ret(x); }
void i_ebrv_pq_72(SmallVecER<PodQ<72>>& v, const PodQ<72>& x) { v.emplace_ref_void(x); }
PodQ<72>& i_ebzr_pq_72(SmallVecER<PodQ<72>>& v) { return v.emplace_zero_ret(); }
void i_ebzv_pq_72(SmallVecER<PodQ<72>>& v) { v.emplace_zero_void(); }
PodQ<72>* i_ag_pq_72(SmallVecER<PodQ<72>>& v, unsigned long long n) { return v.alloc_grow_only(n); }
void i_res_mdq_72(SmallVecER<ExtMoveDtorQ<72>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_moq_72(SmallVecER<ExtMoveOnlyQ<72>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_pq_80(SmallVecER<PodQ<80>>& v, unsigned long long n) { v.reserve(n); }
PodQ<80>& i_ebrr_pq_80(SmallVecER<PodQ<80>>& v, const PodQ<80>& x) { return v.emplace_ref_ret(x); }
void i_ebrv_pq_80(SmallVecER<PodQ<80>>& v, const PodQ<80>& x) { v.emplace_ref_void(x); }
PodQ<80>& i_ebzr_pq_80(SmallVecER<PodQ<80>>& v) { return v.emplace_zero_ret(); }
void i_ebzv_pq_80(SmallVecER<PodQ<80>>& v) { v.emplace_zero_void(); }
PodQ<80>* i_ag_pq_80(SmallVecER<PodQ<80>>& v, unsigned long long n) { return v.alloc_grow_only(n); }
void i_res_mdq_80(SmallVecER<ExtMoveDtorQ<80>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_moq_80(SmallVecER<ExtMoveOnlyQ<80>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_pq_88(SmallVecER<PodQ<88>>& v, unsigned long long n) { v.reserve(n); }
PodQ<88>& i_ebrr_pq_88(SmallVecER<PodQ<88>>& v, const PodQ<88>& x) { return v.emplace_ref_ret(x); }
void i_ebrv_pq_88(SmallVecER<PodQ<88>>& v, const PodQ<88>& x) { v.emplace_ref_void(x); }
PodQ<88>& i_ebzr_pq_88(SmallVecER<PodQ<88>>& v) { return v.emplace_zero_ret(); }
void i_ebzv_pq_88(SmallVecER<PodQ<88>>& v) { v.emplace_zero_void(); }
PodQ<88>* i_ag_pq_88(SmallVecER<PodQ<88>>& v, unsigned long long n) { return v.alloc_grow_only(n); }
void i_res_mdq_88(SmallVecER<ExtMoveDtorQ<88>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_moq_88(SmallVecER<ExtMoveOnlyQ<88>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_pq_96(SmallVecER<PodQ<96>>& v, unsigned long long n) { v.reserve(n); }
PodQ<96>& i_ebrr_pq_96(SmallVecER<PodQ<96>>& v, const PodQ<96>& x) { return v.emplace_ref_ret(x); }
void i_ebrv_pq_96(SmallVecER<PodQ<96>>& v, const PodQ<96>& x) { v.emplace_ref_void(x); }
PodQ<96>& i_ebzr_pq_96(SmallVecER<PodQ<96>>& v) { return v.emplace_zero_ret(); }
void i_ebzv_pq_96(SmallVecER<PodQ<96>>& v) { v.emplace_zero_void(); }
PodQ<96>* i_ag_pq_96(SmallVecER<PodQ<96>>& v, unsigned long long n) { return v.alloc_grow_only(n); }
void i_res_mdq_96(SmallVecER<ExtMoveDtorQ<96>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_moq_96(SmallVecER<ExtMoveOnlyQ<96>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_pq_104(SmallVecER<PodQ<104>>& v, unsigned long long n) { v.reserve(n); }
PodQ<104>& i_ebrr_pq_104(SmallVecER<PodQ<104>>& v, const PodQ<104>& x) { return v.emplace_ref_ret(x); }
void i_ebrv_pq_104(SmallVecER<PodQ<104>>& v, const PodQ<104>& x) { v.emplace_ref_void(x); }
PodQ<104>& i_ebzr_pq_104(SmallVecER<PodQ<104>>& v) { return v.emplace_zero_ret(); }
void i_ebzv_pq_104(SmallVecER<PodQ<104>>& v) { v.emplace_zero_void(); }
PodQ<104>* i_ag_pq_104(SmallVecER<PodQ<104>>& v, unsigned long long n) { return v.alloc_grow_only(n); }
void i_res_mdq_104(SmallVecER<ExtMoveDtorQ<104>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_moq_104(SmallVecER<ExtMoveOnlyQ<104>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_pq_112(SmallVecER<PodQ<112>>& v, unsigned long long n) { v.reserve(n); }
PodQ<112>& i_ebrr_pq_112(SmallVecER<PodQ<112>>& v, const PodQ<112>& x) { return v.emplace_ref_ret(x); }
void i_ebrv_pq_112(SmallVecER<PodQ<112>>& v, const PodQ<112>& x) { v.emplace_ref_void(x); }
PodQ<112>& i_ebzr_pq_112(SmallVecER<PodQ<112>>& v) { return v.emplace_zero_ret(); }
void i_ebzv_pq_112(SmallVecER<PodQ<112>>& v) { v.emplace_zero_void(); }
PodQ<112>* i_ag_pq_112(SmallVecER<PodQ<112>>& v, unsigned long long n) { return v.alloc_grow_only(n); }
void i_res_mdq_112(SmallVecER<ExtMoveDtorQ<112>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_moq_112(SmallVecER<ExtMoveOnlyQ<112>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_pq_120(SmallVecER<PodQ<120>>& v, unsigned long long n) { v.reserve(n); }
PodQ<120>& i_ebrr_pq_120(SmallVecER<PodQ<120>>& v, const PodQ<120>& x) { return v.emplace_ref_ret(x); }
void i_ebrv_pq_120(SmallVecER<PodQ<120>>& v, const PodQ<120>& x) { v.emplace_ref_void(x); }
PodQ<120>& i_ebzr_pq_120(SmallVecER<PodQ<120>>& v) { return v.emplace_zero_ret(); }
void i_ebzv_pq_120(SmallVecER<PodQ<120>>& v) { v.emplace_zero_void(); }
PodQ<120>* i_ag_pq_120(SmallVecER<PodQ<120>>& v, unsigned long long n) { return v.alloc_grow_only(n); }
void i_res_mdq_120(SmallVecER<ExtMoveDtorQ<120>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_moq_120(SmallVecER<ExtMoveOnlyQ<120>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_pq_128(SmallVecER<PodQ<128>>& v, unsigned long long n) { v.reserve(n); }
PodQ<128>& i_ebrr_pq_128(SmallVecER<PodQ<128>>& v, const PodQ<128>& x) { return v.emplace_ref_ret(x); }
void i_ebrv_pq_128(SmallVecER<PodQ<128>>& v, const PodQ<128>& x) { v.emplace_ref_void(x); }
PodQ<128>& i_ebzr_pq_128(SmallVecER<PodQ<128>>& v) { return v.emplace_zero_ret(); }
void i_ebzv_pq_128(SmallVecER<PodQ<128>>& v) { v.emplace_zero_void(); }
PodQ<128>* i_ag_pq_128(SmallVecER<PodQ<128>>& v, unsigned long long n) { return v.alloc_grow_only(n); }
void i_res_mdq_128(SmallVecER<ExtMoveDtorQ<128>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_moq_128(SmallVecER<ExtMoveOnlyQ<128>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_pq_136(SmallVecER<PodQ<136>>& v, unsigned long long n) { v.reserve(n); }
PodQ<136>& i_ebrr_pq_136(SmallVecER<PodQ<136>>& v, const PodQ<136>& x) { return v.emplace_ref_ret(x); }
void i_ebrv_pq_136(SmallVecER<PodQ<136>>& v, const PodQ<136>& x) { v.emplace_ref_void(x); }
PodQ<136>& i_ebzr_pq_136(SmallVecER<PodQ<136>>& v) { return v.emplace_zero_ret(); }
void i_ebzv_pq_136(SmallVecER<PodQ<136>>& v) { v.emplace_zero_void(); }
PodQ<136>* i_ag_pq_136(SmallVecER<PodQ<136>>& v, unsigned long long n) { return v.alloc_grow_only(n); }
void i_res_mdq_136(SmallVecER<ExtMoveDtorQ<136>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_moq_136(SmallVecER<ExtMoveOnlyQ<136>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_pq_144(SmallVecER<PodQ<144>>& v, unsigned long long n) { v.reserve(n); }
PodQ<144>& i_ebrr_pq_144(SmallVecER<PodQ<144>>& v, const PodQ<144>& x) { return v.emplace_ref_ret(x); }
void i_ebrv_pq_144(SmallVecER<PodQ<144>>& v, const PodQ<144>& x) { v.emplace_ref_void(x); }
PodQ<144>& i_ebzr_pq_144(SmallVecER<PodQ<144>>& v) { return v.emplace_zero_ret(); }
void i_ebzv_pq_144(SmallVecER<PodQ<144>>& v) { v.emplace_zero_void(); }
PodQ<144>* i_ag_pq_144(SmallVecER<PodQ<144>>& v, unsigned long long n) { return v.alloc_grow_only(n); }
void i_res_mdq_144(SmallVecER<ExtMoveDtorQ<144>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_moq_144(SmallVecER<ExtMoveOnlyQ<144>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_pq_152(SmallVecER<PodQ<152>>& v, unsigned long long n) { v.reserve(n); }
PodQ<152>& i_ebrr_pq_152(SmallVecER<PodQ<152>>& v, const PodQ<152>& x) { return v.emplace_ref_ret(x); }
void i_ebrv_pq_152(SmallVecER<PodQ<152>>& v, const PodQ<152>& x) { v.emplace_ref_void(x); }
PodQ<152>& i_ebzr_pq_152(SmallVecER<PodQ<152>>& v) { return v.emplace_zero_ret(); }
void i_ebzv_pq_152(SmallVecER<PodQ<152>>& v) { v.emplace_zero_void(); }
PodQ<152>* i_ag_pq_152(SmallVecER<PodQ<152>>& v, unsigned long long n) { return v.alloc_grow_only(n); }
void i_res_mdq_152(SmallVecER<ExtMoveDtorQ<152>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_moq_152(SmallVecER<ExtMoveOnlyQ<152>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_pd_156(SmallVecER<PodD<156>>& v, unsigned long long n) { v.reserve(n); }
PodD<156>& i_ebrr_pd_156(SmallVecER<PodD<156>>& v, const PodD<156>& x) { return v.emplace_ref_ret(x); }
void i_ebrv_pd_156(SmallVecER<PodD<156>>& v, const PodD<156>& x) { v.emplace_ref_void(x); }
PodD<156>* i_ag_pd_156(SmallVecER<PodD<156>>& v, unsigned long long n) { return v.alloc_grow_only(n); }
void i_res_mdd_156(SmallVecER<ExtMoveDtorD<156>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_mod_156(SmallVecER<ExtMoveOnlyD<156>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_pq_160(SmallVecER<PodQ<160>>& v, unsigned long long n) { v.reserve(n); }
PodQ<160>& i_ebrr_pq_160(SmallVecER<PodQ<160>>& v, const PodQ<160>& x) { return v.emplace_ref_ret(x); }
void i_ebrv_pq_160(SmallVecER<PodQ<160>>& v, const PodQ<160>& x) { v.emplace_ref_void(x); }
PodQ<160>& i_ebzr_pq_160(SmallVecER<PodQ<160>>& v) { return v.emplace_zero_ret(); }
void i_ebzv_pq_160(SmallVecER<PodQ<160>>& v) { v.emplace_zero_void(); }
PodQ<160>* i_ag_pq_160(SmallVecER<PodQ<160>>& v, unsigned long long n) { return v.alloc_grow_only(n); }
void i_res_mdq_160(SmallVecER<ExtMoveDtorQ<160>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_moq_160(SmallVecER<ExtMoveOnlyQ<160>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_pq_168(SmallVecER<PodQ<168>>& v, unsigned long long n) { v.reserve(n); }
PodQ<168>& i_ebrr_pq_168(SmallVecER<PodQ<168>>& v, const PodQ<168>& x) { return v.emplace_ref_ret(x); }
void i_ebrv_pq_168(SmallVecER<PodQ<168>>& v, const PodQ<168>& x) { v.emplace_ref_void(x); }
PodQ<168>& i_ebzr_pq_168(SmallVecER<PodQ<168>>& v) { return v.emplace_zero_ret(); }
void i_ebzv_pq_168(SmallVecER<PodQ<168>>& v) { v.emplace_zero_void(); }
PodQ<168>* i_ag_pq_168(SmallVecER<PodQ<168>>& v, unsigned long long n) { return v.alloc_grow_only(n); }
void i_res_mdq_168(SmallVecER<ExtMoveDtorQ<168>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_moq_168(SmallVecER<ExtMoveOnlyQ<168>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_pq_176(SmallVecER<PodQ<176>>& v, unsigned long long n) { v.reserve(n); }
PodQ<176>& i_ebrr_pq_176(SmallVecER<PodQ<176>>& v, const PodQ<176>& x) { return v.emplace_ref_ret(x); }
void i_ebrv_pq_176(SmallVecER<PodQ<176>>& v, const PodQ<176>& x) { v.emplace_ref_void(x); }
PodQ<176>& i_ebzr_pq_176(SmallVecER<PodQ<176>>& v) { return v.emplace_zero_ret(); }
void i_ebzv_pq_176(SmallVecER<PodQ<176>>& v) { v.emplace_zero_void(); }
PodQ<176>* i_ag_pq_176(SmallVecER<PodQ<176>>& v, unsigned long long n) { return v.alloc_grow_only(n); }
void i_res_mdq_176(SmallVecER<ExtMoveDtorQ<176>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_moq_176(SmallVecER<ExtMoveOnlyQ<176>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_pq_184(SmallVecER<PodQ<184>>& v, unsigned long long n) { v.reserve(n); }
PodQ<184>& i_ebrr_pq_184(SmallVecER<PodQ<184>>& v, const PodQ<184>& x) { return v.emplace_ref_ret(x); }
void i_ebrv_pq_184(SmallVecER<PodQ<184>>& v, const PodQ<184>& x) { v.emplace_ref_void(x); }
PodQ<184>& i_ebzr_pq_184(SmallVecER<PodQ<184>>& v) { return v.emplace_zero_ret(); }
void i_ebzv_pq_184(SmallVecER<PodQ<184>>& v) { v.emplace_zero_void(); }
PodQ<184>* i_ag_pq_184(SmallVecER<PodQ<184>>& v, unsigned long long n) { return v.alloc_grow_only(n); }
void i_res_mdq_184(SmallVecER<ExtMoveDtorQ<184>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_moq_184(SmallVecER<ExtMoveOnlyQ<184>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_pq_200(SmallVecER<PodQ<200>>& v, unsigned long long n) { v.reserve(n); }
PodQ<200>& i_ebrr_pq_200(SmallVecER<PodQ<200>>& v, const PodQ<200>& x) { return v.emplace_ref_ret(x); }
void i_ebrv_pq_200(SmallVecER<PodQ<200>>& v, const PodQ<200>& x) { v.emplace_ref_void(x); }
PodQ<200>& i_ebzr_pq_200(SmallVecER<PodQ<200>>& v) { return v.emplace_zero_ret(); }
void i_ebzv_pq_200(SmallVecER<PodQ<200>>& v) { v.emplace_zero_void(); }
PodQ<200>* i_ag_pq_200(SmallVecER<PodQ<200>>& v, unsigned long long n) { return v.alloc_grow_only(n); }
void i_res_mdq_200(SmallVecER<ExtMoveDtorQ<200>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_moq_200(SmallVecER<ExtMoveOnlyQ<200>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_pq_208(SmallVecER<PodQ<208>>& v, unsigned long long n) { v.reserve(n); }
PodQ<208>& i_ebrr_pq_208(SmallVecER<PodQ<208>>& v, const PodQ<208>& x) { return v.emplace_ref_ret(x); }
void i_ebrv_pq_208(SmallVecER<PodQ<208>>& v, const PodQ<208>& x) { v.emplace_ref_void(x); }
PodQ<208>& i_ebzr_pq_208(SmallVecER<PodQ<208>>& v) { return v.emplace_zero_ret(); }
void i_ebzv_pq_208(SmallVecER<PodQ<208>>& v) { v.emplace_zero_void(); }
PodQ<208>* i_ag_pq_208(SmallVecER<PodQ<208>>& v, unsigned long long n) { return v.alloc_grow_only(n); }
void i_res_mdq_208(SmallVecER<ExtMoveDtorQ<208>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_moq_208(SmallVecER<ExtMoveOnlyQ<208>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_pq_216(SmallVecER<PodQ<216>>& v, unsigned long long n) { v.reserve(n); }
PodQ<216>& i_ebrr_pq_216(SmallVecER<PodQ<216>>& v, const PodQ<216>& x) { return v.emplace_ref_ret(x); }
void i_ebrv_pq_216(SmallVecER<PodQ<216>>& v, const PodQ<216>& x) { v.emplace_ref_void(x); }
PodQ<216>& i_ebzr_pq_216(SmallVecER<PodQ<216>>& v) { return v.emplace_zero_ret(); }
void i_ebzv_pq_216(SmallVecER<PodQ<216>>& v) { v.emplace_zero_void(); }
PodQ<216>* i_ag_pq_216(SmallVecER<PodQ<216>>& v, unsigned long long n) { return v.alloc_grow_only(n); }
void i_res_mdq_216(SmallVecER<ExtMoveDtorQ<216>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_moq_216(SmallVecER<ExtMoveOnlyQ<216>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_pq_224(SmallVecER<PodQ<224>>& v, unsigned long long n) { v.reserve(n); }
PodQ<224>& i_ebrr_pq_224(SmallVecER<PodQ<224>>& v, const PodQ<224>& x) { return v.emplace_ref_ret(x); }
void i_ebrv_pq_224(SmallVecER<PodQ<224>>& v, const PodQ<224>& x) { v.emplace_ref_void(x); }
PodQ<224>& i_ebzr_pq_224(SmallVecER<PodQ<224>>& v) { return v.emplace_zero_ret(); }
void i_ebzv_pq_224(SmallVecER<PodQ<224>>& v) { v.emplace_zero_void(); }
PodQ<224>* i_ag_pq_224(SmallVecER<PodQ<224>>& v, unsigned long long n) { return v.alloc_grow_only(n); }
void i_res_mdq_224(SmallVecER<ExtMoveDtorQ<224>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_moq_224(SmallVecER<ExtMoveOnlyQ<224>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_pq_232(SmallVecER<PodQ<232>>& v, unsigned long long n) { v.reserve(n); }
PodQ<232>& i_ebrr_pq_232(SmallVecER<PodQ<232>>& v, const PodQ<232>& x) { return v.emplace_ref_ret(x); }
void i_ebrv_pq_232(SmallVecER<PodQ<232>>& v, const PodQ<232>& x) { v.emplace_ref_void(x); }
PodQ<232>& i_ebzr_pq_232(SmallVecER<PodQ<232>>& v) { return v.emplace_zero_ret(); }
void i_ebzv_pq_232(SmallVecER<PodQ<232>>& v) { v.emplace_zero_void(); }
PodQ<232>* i_ag_pq_232(SmallVecER<PodQ<232>>& v, unsigned long long n) { return v.alloc_grow_only(n); }
void i_res_mdq_232(SmallVecER<ExtMoveDtorQ<232>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_moq_232(SmallVecER<ExtMoveOnlyQ<232>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_pq_240(SmallVecER<PodQ<240>>& v, unsigned long long n) { v.reserve(n); }
PodQ<240>& i_ebrr_pq_240(SmallVecER<PodQ<240>>& v, const PodQ<240>& x) { return v.emplace_ref_ret(x); }
void i_ebrv_pq_240(SmallVecER<PodQ<240>>& v, const PodQ<240>& x) { v.emplace_ref_void(x); }
PodQ<240>& i_ebzr_pq_240(SmallVecER<PodQ<240>>& v) { return v.emplace_zero_ret(); }
void i_ebzv_pq_240(SmallVecER<PodQ<240>>& v) { v.emplace_zero_void(); }
PodQ<240>* i_ag_pq_240(SmallVecER<PodQ<240>>& v, unsigned long long n) { return v.alloc_grow_only(n); }
void i_res_mdq_240(SmallVecER<ExtMoveDtorQ<240>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_moq_240(SmallVecER<ExtMoveOnlyQ<240>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_pq_248(SmallVecER<PodQ<248>>& v, unsigned long long n) { v.reserve(n); }
PodQ<248>& i_ebrr_pq_248(SmallVecER<PodQ<248>>& v, const PodQ<248>& x) { return v.emplace_ref_ret(x); }
void i_ebrv_pq_248(SmallVecER<PodQ<248>>& v, const PodQ<248>& x) { v.emplace_ref_void(x); }
PodQ<248>& i_ebzr_pq_248(SmallVecER<PodQ<248>>& v) { return v.emplace_zero_ret(); }
void i_ebzv_pq_248(SmallVecER<PodQ<248>>& v) { v.emplace_zero_void(); }
PodQ<248>* i_ag_pq_248(SmallVecER<PodQ<248>>& v, unsigned long long n) { return v.alloc_grow_only(n); }
void i_res_mdq_248(SmallVecER<ExtMoveDtorQ<248>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_moq_248(SmallVecER<ExtMoveOnlyQ<248>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_pq_256(SmallVecER<PodQ<256>>& v, unsigned long long n) { v.reserve(n); }
PodQ<256>& i_ebrr_pq_256(SmallVecER<PodQ<256>>& v, const PodQ<256>& x) { return v.emplace_ref_ret(x); }
void i_ebrv_pq_256(SmallVecER<PodQ<256>>& v, const PodQ<256>& x) { v.emplace_ref_void(x); }
PodQ<256>& i_ebzr_pq_256(SmallVecER<PodQ<256>>& v) { return v.emplace_zero_ret(); }
void i_ebzv_pq_256(SmallVecER<PodQ<256>>& v) { v.emplace_zero_void(); }
PodQ<256>* i_ag_pq_256(SmallVecER<PodQ<256>>& v, unsigned long long n) { return v.alloc_grow_only(n); }
void i_res_mdq_256(SmallVecER<ExtMoveDtorQ<256>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_moq_256(SmallVecER<ExtMoveOnlyQ<256>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_pd_276(SmallVecER<PodD<276>>& v, unsigned long long n) { v.reserve(n); }
PodD<276>& i_ebrr_pd_276(SmallVecER<PodD<276>>& v, const PodD<276>& x) { return v.emplace_ref_ret(x); }
void i_ebrv_pd_276(SmallVecER<PodD<276>>& v, const PodD<276>& x) { v.emplace_ref_void(x); }
PodD<276>* i_ag_pd_276(SmallVecER<PodD<276>>& v, unsigned long long n) { return v.alloc_grow_only(n); }
void i_res_mdd_276(SmallVecER<ExtMoveDtorD<276>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_mod_276(SmallVecER<ExtMoveOnlyD<276>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_pq_288(SmallVecER<PodQ<288>>& v, unsigned long long n) { v.reserve(n); }
PodQ<288>& i_ebrr_pq_288(SmallVecER<PodQ<288>>& v, const PodQ<288>& x) { return v.emplace_ref_ret(x); }
void i_ebrv_pq_288(SmallVecER<PodQ<288>>& v, const PodQ<288>& x) { v.emplace_ref_void(x); }
PodQ<288>& i_ebzr_pq_288(SmallVecER<PodQ<288>>& v) { return v.emplace_zero_ret(); }
void i_ebzv_pq_288(SmallVecER<PodQ<288>>& v) { v.emplace_zero_void(); }
PodQ<288>* i_ag_pq_288(SmallVecER<PodQ<288>>& v, unsigned long long n) { return v.alloc_grow_only(n); }
void i_res_mdq_288(SmallVecER<ExtMoveDtorQ<288>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_moq_288(SmallVecER<ExtMoveOnlyQ<288>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_pq_296(SmallVecER<PodQ<296>>& v, unsigned long long n) { v.reserve(n); }
PodQ<296>& i_ebrr_pq_296(SmallVecER<PodQ<296>>& v, const PodQ<296>& x) { return v.emplace_ref_ret(x); }
void i_ebrv_pq_296(SmallVecER<PodQ<296>>& v, const PodQ<296>& x) { v.emplace_ref_void(x); }
PodQ<296>& i_ebzr_pq_296(SmallVecER<PodQ<296>>& v) { return v.emplace_zero_ret(); }
void i_ebzv_pq_296(SmallVecER<PodQ<296>>& v) { v.emplace_zero_void(); }
PodQ<296>* i_ag_pq_296(SmallVecER<PodQ<296>>& v, unsigned long long n) { return v.alloc_grow_only(n); }
void i_res_mdq_296(SmallVecER<ExtMoveDtorQ<296>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_moq_296(SmallVecER<ExtMoveOnlyQ<296>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_pq_312(SmallVecER<PodQ<312>>& v, unsigned long long n) { v.reserve(n); }
PodQ<312>& i_ebrr_pq_312(SmallVecER<PodQ<312>>& v, const PodQ<312>& x) { return v.emplace_ref_ret(x); }
void i_ebrv_pq_312(SmallVecER<PodQ<312>>& v, const PodQ<312>& x) { v.emplace_ref_void(x); }
PodQ<312>& i_ebzr_pq_312(SmallVecER<PodQ<312>>& v) { return v.emplace_zero_ret(); }
void i_ebzv_pq_312(SmallVecER<PodQ<312>>& v) { v.emplace_zero_void(); }
PodQ<312>* i_ag_pq_312(SmallVecER<PodQ<312>>& v, unsigned long long n) { return v.alloc_grow_only(n); }
void i_res_mdq_312(SmallVecER<ExtMoveDtorQ<312>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_moq_312(SmallVecER<ExtMoveOnlyQ<312>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_pq_320(SmallVecER<PodQ<320>>& v, unsigned long long n) { v.reserve(n); }
PodQ<320>& i_ebrr_pq_320(SmallVecER<PodQ<320>>& v, const PodQ<320>& x) { return v.emplace_ref_ret(x); }
void i_ebrv_pq_320(SmallVecER<PodQ<320>>& v, const PodQ<320>& x) { v.emplace_ref_void(x); }
PodQ<320>& i_ebzr_pq_320(SmallVecER<PodQ<320>>& v) { return v.emplace_zero_ret(); }
void i_ebzv_pq_320(SmallVecER<PodQ<320>>& v) { v.emplace_zero_void(); }
PodQ<320>* i_ag_pq_320(SmallVecER<PodQ<320>>& v, unsigned long long n) { return v.alloc_grow_only(n); }
void i_res_mdq_320(SmallVecER<ExtMoveDtorQ<320>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_moq_320(SmallVecER<ExtMoveOnlyQ<320>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_pq_344(SmallVecER<PodQ<344>>& v, unsigned long long n) { v.reserve(n); }
PodQ<344>& i_ebrr_pq_344(SmallVecER<PodQ<344>>& v, const PodQ<344>& x) { return v.emplace_ref_ret(x); }
void i_ebrv_pq_344(SmallVecER<PodQ<344>>& v, const PodQ<344>& x) { v.emplace_ref_void(x); }
PodQ<344>& i_ebzr_pq_344(SmallVecER<PodQ<344>>& v) { return v.emplace_zero_ret(); }
void i_ebzv_pq_344(SmallVecER<PodQ<344>>& v) { v.emplace_zero_void(); }
PodQ<344>* i_ag_pq_344(SmallVecER<PodQ<344>>& v, unsigned long long n) { return v.alloc_grow_only(n); }
void i_res_mdq_344(SmallVecER<ExtMoveDtorQ<344>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_moq_344(SmallVecER<ExtMoveOnlyQ<344>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_pq_360(SmallVecER<PodQ<360>>& v, unsigned long long n) { v.reserve(n); }
PodQ<360>& i_ebrr_pq_360(SmallVecER<PodQ<360>>& v, const PodQ<360>& x) { return v.emplace_ref_ret(x); }
void i_ebrv_pq_360(SmallVecER<PodQ<360>>& v, const PodQ<360>& x) { v.emplace_ref_void(x); }
PodQ<360>& i_ebzr_pq_360(SmallVecER<PodQ<360>>& v) { return v.emplace_zero_ret(); }
void i_ebzv_pq_360(SmallVecER<PodQ<360>>& v) { v.emplace_zero_void(); }
PodQ<360>* i_ag_pq_360(SmallVecER<PodQ<360>>& v, unsigned long long n) { return v.alloc_grow_only(n); }
void i_res_mdq_360(SmallVecER<ExtMoveDtorQ<360>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_moq_360(SmallVecER<ExtMoveOnlyQ<360>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_pq_408(SmallVecER<PodQ<408>>& v, unsigned long long n) { v.reserve(n); }
PodQ<408>& i_ebrr_pq_408(SmallVecER<PodQ<408>>& v, const PodQ<408>& x) { return v.emplace_ref_ret(x); }
void i_ebrv_pq_408(SmallVecER<PodQ<408>>& v, const PodQ<408>& x) { v.emplace_ref_void(x); }
PodQ<408>& i_ebzr_pq_408(SmallVecER<PodQ<408>>& v) { return v.emplace_zero_ret(); }
void i_ebzv_pq_408(SmallVecER<PodQ<408>>& v) { v.emplace_zero_void(); }
PodQ<408>* i_ag_pq_408(SmallVecER<PodQ<408>>& v, unsigned long long n) { return v.alloc_grow_only(n); }
void i_res_mdq_408(SmallVecER<ExtMoveDtorQ<408>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_moq_408(SmallVecER<ExtMoveOnlyQ<408>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_pq_432(SmallVecER<PodQ<432>>& v, unsigned long long n) { v.reserve(n); }
PodQ<432>& i_ebrr_pq_432(SmallVecER<PodQ<432>>& v, const PodQ<432>& x) { return v.emplace_ref_ret(x); }
void i_ebrv_pq_432(SmallVecER<PodQ<432>>& v, const PodQ<432>& x) { v.emplace_ref_void(x); }
PodQ<432>& i_ebzr_pq_432(SmallVecER<PodQ<432>>& v) { return v.emplace_zero_ret(); }
void i_ebzv_pq_432(SmallVecER<PodQ<432>>& v) { v.emplace_zero_void(); }
PodQ<432>* i_ag_pq_432(SmallVecER<PodQ<432>>& v, unsigned long long n) { return v.alloc_grow_only(n); }
void i_res_mdq_432(SmallVecER<ExtMoveDtorQ<432>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_moq_432(SmallVecER<ExtMoveOnlyQ<432>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_pq_440(SmallVecER<PodQ<440>>& v, unsigned long long n) { v.reserve(n); }
PodQ<440>& i_ebrr_pq_440(SmallVecER<PodQ<440>>& v, const PodQ<440>& x) { return v.emplace_ref_ret(x); }
void i_ebrv_pq_440(SmallVecER<PodQ<440>>& v, const PodQ<440>& x) { v.emplace_ref_void(x); }
PodQ<440>& i_ebzr_pq_440(SmallVecER<PodQ<440>>& v) { return v.emplace_zero_ret(); }
void i_ebzv_pq_440(SmallVecER<PodQ<440>>& v) { v.emplace_zero_void(); }
PodQ<440>* i_ag_pq_440(SmallVecER<PodQ<440>>& v, unsigned long long n) { return v.alloc_grow_only(n); }
void i_res_mdq_440(SmallVecER<ExtMoveDtorQ<440>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_moq_440(SmallVecER<ExtMoveOnlyQ<440>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_pd_492(SmallVecER<PodD<492>>& v, unsigned long long n) { v.reserve(n); }
PodD<492>& i_ebrr_pd_492(SmallVecER<PodD<492>>& v, const PodD<492>& x) { return v.emplace_ref_ret(x); }
void i_ebrv_pd_492(SmallVecER<PodD<492>>& v, const PodD<492>& x) { v.emplace_ref_void(x); }
PodD<492>* i_ag_pd_492(SmallVecER<PodD<492>>& v, unsigned long long n) { return v.alloc_grow_only(n); }
void i_res_mdd_492(SmallVecER<ExtMoveDtorD<492>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_mod_492(SmallVecER<ExtMoveOnlyD<492>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_pq_496(SmallVecER<PodQ<496>>& v, unsigned long long n) { v.reserve(n); }
PodQ<496>& i_ebrr_pq_496(SmallVecER<PodQ<496>>& v, const PodQ<496>& x) { return v.emplace_ref_ret(x); }
void i_ebrv_pq_496(SmallVecER<PodQ<496>>& v, const PodQ<496>& x) { v.emplace_ref_void(x); }
PodQ<496>& i_ebzr_pq_496(SmallVecER<PodQ<496>>& v) { return v.emplace_zero_ret(); }
void i_ebzv_pq_496(SmallVecER<PodQ<496>>& v) { v.emplace_zero_void(); }
PodQ<496>* i_ag_pq_496(SmallVecER<PodQ<496>>& v, unsigned long long n) { return v.alloc_grow_only(n); }
void i_res_mdq_496(SmallVecER<ExtMoveDtorQ<496>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_moq_496(SmallVecER<ExtMoveOnlyQ<496>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_optpair(SmallVecER<OptPair16, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_sm0_8(SmallVecER<SmartMgrElem0<0x8u>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_sm8_8(SmallVecER<SmartMgrElem8<0x8u>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_ss0_8(SmallVecER<SmartSelfElem0<0x8u>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_ss_8_1(SmallVecER<SmartSelfElem<0x8u, 1u>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_ss_8_2(SmallVecER<SmartSelfElem<0x8u, 2u>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_ss_8_3(SmallVecER<SmartSelfElem<0x8u, 3u>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_ss_8_4(SmallVecER<SmartSelfElem<0x8u, 4u>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_ss_8_5(SmallVecER<SmartSelfElem<0x8u, 5u>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_ss_8_6(SmallVecER<SmartSelfElem<0x8u, 6u>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_sm0_10(SmallVecER<SmartMgrElem0<0x10u>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_sm8_10(SmallVecER<SmartMgrElem8<0x10u>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_ss0_10(SmallVecER<SmartSelfElem0<0x10u>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_ss_10_1(SmallVecER<SmartSelfElem<0x10u, 1u>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_ss_10_2(SmallVecER<SmartSelfElem<0x10u, 2u>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_ss_10_3(SmallVecER<SmartSelfElem<0x10u, 3u>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_ss_10_4(SmallVecER<SmartSelfElem<0x10u, 4u>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_ss_10_5(SmallVecER<SmartSelfElem<0x10u, 5u>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_ss_10_6(SmallVecER<SmartSelfElem<0x10u, 6u>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_sm0_18(SmallVecER<SmartMgrElem0<0x18u>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_sm8_18(SmallVecER<SmartMgrElem8<0x18u>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_ss0_18(SmallVecER<SmartSelfElem0<0x18u>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_ss_18_1(SmallVecER<SmartSelfElem<0x18u, 1u>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_ss_18_2(SmallVecER<SmartSelfElem<0x18u, 2u>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_ss_18_3(SmallVecER<SmartSelfElem<0x18u, 3u>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_ss_18_4(SmallVecER<SmartSelfElem<0x18u, 4u>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_ss_18_5(SmallVecER<SmartSelfElem<0x18u, 5u>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_ss_18_6(SmallVecER<SmartSelfElem<0x18u, 6u>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_sm0_20(SmallVecER<SmartMgrElem0<0x20u>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_sm8_20(SmallVecER<SmartMgrElem8<0x20u>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_ss0_20(SmallVecER<SmartSelfElem0<0x20u>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_ss_20_1(SmallVecER<SmartSelfElem<0x20u, 1u>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_ss_20_2(SmallVecER<SmartSelfElem<0x20u, 2u>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_ss_20_3(SmallVecER<SmartSelfElem<0x20u, 3u>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_ss_20_4(SmallVecER<SmartSelfElem<0x20u, 4u>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_ss_20_5(SmallVecER<SmartSelfElem<0x20u, 5u>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_ss_20_6(SmallVecER<SmartSelfElem<0x20u, 6u>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_sm0_30(SmallVecER<SmartMgrElem0<0x30u>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_sm8_30(SmallVecER<SmartMgrElem8<0x30u>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_ss0_30(SmallVecER<SmartSelfElem0<0x30u>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_ss_30_1(SmallVecER<SmartSelfElem<0x30u, 1u>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_ss_30_2(SmallVecER<SmartSelfElem<0x30u, 2u>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_ss_30_3(SmallVecER<SmartSelfElem<0x30u, 3u>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_ss_30_4(SmallVecER<SmartSelfElem<0x30u, 4u>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_ss_30_5(SmallVecER<SmartSelfElem<0x30u, 5u>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_ss_30_6(SmallVecER<SmartSelfElem<0x30u, 6u>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_sm0_50(SmallVecER<SmartMgrElem0<0x50u>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_sm8_50(SmallVecER<SmartMgrElem8<0x50u>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_ss0_50(SmallVecER<SmartSelfElem0<0x50u>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_ss_50_1(SmallVecER<SmartSelfElem<0x50u, 1u>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_ss_50_2(SmallVecER<SmartSelfElem<0x50u, 2u>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_ss_50_3(SmallVecER<SmartSelfElem<0x50u, 3u>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_ss_50_4(SmallVecER<SmartSelfElem<0x50u, 4u>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_ss_50_5(SmallVecER<SmartSelfElem<0x50u, 5u>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_ss_50_6(SmallVecER<SmartSelfElem<0x50u, 6u>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_sm0_58(SmallVecER<SmartMgrElem0<0x58u>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_sm8_58(SmallVecER<SmartMgrElem8<0x58u>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_ss0_58(SmallVecER<SmartSelfElem0<0x58u>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_ss_58_1(SmallVecER<SmartSelfElem<0x58u, 1u>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_ss_58_2(SmallVecER<SmartSelfElem<0x58u, 2u>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_ss_58_3(SmallVecER<SmartSelfElem<0x58u, 3u>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_ss_58_4(SmallVecER<SmartSelfElem<0x58u, 4u>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_ss_58_5(SmallVecER<SmartSelfElem<0x58u, 5u>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_ss_58_6(SmallVecER<SmartSelfElem<0x58u, 6u>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_sm0_60(SmallVecER<SmartMgrElem0<0x60u>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_sm8_60(SmallVecER<SmartMgrElem8<0x60u>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_ss0_60(SmallVecER<SmartSelfElem0<0x60u>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_ss_60_1(SmallVecER<SmartSelfElem<0x60u, 1u>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_ss_60_2(SmallVecER<SmartSelfElem<0x60u, 2u>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_ss_60_3(SmallVecER<SmartSelfElem<0x60u, 3u>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_ss_60_4(SmallVecER<SmartSelfElem<0x60u, 4u>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_ss_60_5(SmallVecER<SmartSelfElem<0x60u, 5u>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_ss_60_6(SmallVecER<SmartSelfElem<0x60u, 6u>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_sm0_138(SmallVecER<SmartMgrElem0<0x138u>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_sm8_138(SmallVecER<SmartMgrElem8<0x138u>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_ss0_138(SmallVecER<SmartSelfElem0<0x138u>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_ss_138_1(SmallVecER<SmartSelfElem<0x138u, 1u>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_ss_138_2(SmallVecER<SmartSelfElem<0x138u, 2u>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_ss_138_3(SmallVecER<SmartSelfElem<0x138u, 3u>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_ss_138_4(SmallVecER<SmartSelfElem<0x138u, 4u>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_ss_138_5(SmallVecER<SmartSelfElem<0x138u, 5u>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
void i_res_ss_138_6(SmallVecER<SmartSelfElem<0x138u, 6u>, 0xb, -6, -6, true>& v, unsigned long long n) { v.reserve(n); }
} // namespace wow
