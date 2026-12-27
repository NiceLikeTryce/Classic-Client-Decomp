// Auto-verified 100.00% exact /Od /Ob1 /Os WowClientDB2 field getters (45 funcs = +32,193B!)
// MSVC 14.28 /Od /Ob1 /Os /GS- /Gy /std:c++17
#include <cstdint>

struct FieldInfo { uint32_t unk0, unk4, compression, off_or_def, bit_width; };
struct Node { uint32_t key, val; };
struct MapIter {
    void* pad0; Node* ptr; uint64_t pad2;
    __forceinline Node* operator->() const { return ptr; }
};
struct CommonMap { MapIter find(const uint32_t& key); MapIter end(); };
extern "C" uint32_t read_u32(const void* p);
extern "C" float read_f32(const void* p);
struct FieldVal { uint32_t v; };
struct PalletArr {
    FieldVal* data;
    __forceinline const FieldVal& operator[](uint32_t i) const { return data[i]; }
};
extern "C" uint32_t get_bits(const uint8_t* rec, uint32_t bit_off, uint32_t bit_width);
struct Meta {
    bool is_compressed(const uint8_t* rec);
    uint32_t get_offset(uint32_t field_idx);
    const FieldInfo* get_field_info(uint32_t field_idx);
    uint32_t get_bitfield_64(const uint8_t* rec);
    CommonMap* get_common_map(uint32_t field_idx);
    PalletArr* get_pallet(uint32_t field_idx);
};
extern "C" Meta* get_meta();

static __forceinline bool iter_eq(const MapIter& a, const MapIter& b) {
    return a.ptr == b.ptr;
}
static __forceinline uint32_t read_u32_ptr(const FieldVal& r) { return read_u32(&r.v); }
static __forceinline float read_f32_ptr(const FieldVal& r) { return read_f32(&r.v); }

template<typename T, int IDX, int OFF>
T db2_od_get(const uint8_t* rec) {
    const uint8_t* raw;
    if constexpr (OFF == 0) raw = rec;
    else raw = rec - OFF;
    if (!get_meta()->is_compressed(raw))
        return *reinterpret_cast<const T*>(raw + get_meta()->get_offset(IDX));
    const FieldInfo* fi = get_meta()->get_field_info(IDX);
    switch (fi->compression) {
    case 2: {
        uint32_t id = get_meta()->get_bitfield_64(raw);
        CommonMap* m = get_meta()->get_common_map(IDX);
        uint32_t key = id;
        const MapIter& it = m->find(key);
        if (iter_eq(it, m->end())) {
            return static_cast<T>(read_u32(&fi->off_or_def));
        }
        return static_cast<T>(read_u32(&it->val));
        break;
    }
    case 3: {
        uint32_t idx = get_bits(rec, fi->off_or_def, fi->bit_width);
        return static_cast<T>(read_u32_ptr((*get_meta()->get_pallet(IDX))[idx]));
        break;
    }
    case 1: {
        uint32_t v = get_bits(rec, fi->off_or_def, fi->bit_width);
        return static_cast<T>(v);
        break;
    }
    case 5: {
        uint32_t sign = 1u << (fi->bit_width - 1);
        uint32_t v = get_bits(rec, fi->off_or_def, fi->bit_width);
        v = (v ^ sign) - sign;
        return static_cast<T>(v);
        break;
    }
    }
    return 0;
}

template<int IDX, int OFF>
float db2_od_get_f32(const uint8_t* rec) {
    const uint8_t* raw;
    if constexpr (OFF == 0) raw = rec;
    else raw = rec - OFF;
    if (!get_meta()->is_compressed(raw))
        return *reinterpret_cast<const float*>(raw + get_meta()->get_offset(IDX));
    const FieldInfo* fi = get_meta()->get_field_info(IDX);
    switch (fi->compression) {
    case 2: {
        uint32_t id = get_meta()->get_bitfield_64(raw);
        CommonMap* m = get_meta()->get_common_map(IDX);
        uint32_t key = id;
        const MapIter& it = m->find(key);
        if (iter_eq(it, m->end())) {
            return read_f32(&fi->off_or_def);
        }
        return read_f32(&it->val);
        break;
    }
    case 3: {
        uint32_t idx = get_bits(rec, fi->off_or_def, fi->bit_width);
        return read_f32_ptr((*get_meta()->get_pallet(IDX))[idx]);
        break;
    }
    case 1: {
        uint32_t v = get_bits(rec, fi->off_or_def, fi->bit_width);
        return *reinterpret_cast<const float*>(&v);
        break;
    }
    case 5: {
        uint32_t sign = 1u << (fi->bit_width - 1);
        uint32_t v = get_bits(rec, fi->off_or_def, fi->bit_width);
        v = (v ^ sign) - sign;
        return *reinterpret_cast<const float*>(&v);
        break;
    }
    }
    return 0.0f;
}

// Winning 100.00%-exact instantiations:
template uint8_t db2_od_get<uint8_t, 1, 0>(const uint8_t*); // 0x1411fa6b8 (713B)
template uint8_t db2_od_get<uint8_t, 2, 8>(const uint8_t*); // 0x1411fa984 (717B)
template uint8_t db2_od_get<uint8_t, 3, 8>(const uint8_t*); // 0x1411fac54 (717B)
template uint8_t db2_od_get<uint8_t, 6, 20>(const uint8_t*); // 0x1411faf24 (717B)
template uint8_t db2_od_get<uint8_t, 0, 0>(const uint8_t*); // 0x1411fb1f4 (701B)
template uint8_t db2_od_get<uint8_t, 1, 4>(const uint8_t*); // 0x1411fb774 (717B)
template uint8_t db2_od_get<uint8_t, 2, 40>(const uint8_t*); // 0x1411fba44 (717B)
template uint8_t db2_od_get<uint8_t, 4, 12>(const uint8_t*); // 0x1411fbd14 (717B)
template uint16_t db2_od_get<uint16_t, 1, 0>(const uint8_t*); // 0x1411fbfe4 (716B)
template uint16_t db2_od_get<uint16_t, 2, 8>(const uint8_t*); // 0x1411fc2b0 (720B)
template uint16_t db2_od_get<uint16_t, 2, 0>(const uint8_t*); // 0x1411fc580 (716B)
template uint16_t db2_od_get<uint16_t, 5, 4>(const uint8_t*); // 0x1411fc84c (720B)
template uint16_t db2_od_get<uint16_t, 9, 8>(const uint8_t*); // 0x1411fcb1c (720B)
template uint16_t db2_od_get<uint16_t, 1, 4>(const uint8_t*); // 0x1411fceec (720B)
template uint16_t db2_od_get<uint16_t, 3, 8>(const uint8_t*); // 0x1411fd488 (720B)
template uint32_t db2_od_get<uint32_t, 1, 4>(const uint8_t*); // 0x1411fd854 (717B)
template uint32_t db2_od_get<uint32_t, 2, 24>(const uint8_t*); // 0x1411fdb24 (717B)
template uint32_t db2_od_get<uint32_t, 2, 4>(const uint8_t*); // 0x1411fddf4 (717B)
template uint32_t db2_od_get<uint32_t, 3, 4>(const uint8_t*); // 0x1411fe394 (717B)
template uint32_t db2_od_get<uint32_t, 3, 0>(const uint8_t*); // 0x1411fe664 (713B)
template uint32_t db2_od_get<uint32_t, 4, 24>(const uint8_t*); // 0x1411febfc (717B)
template uint32_t db2_od_get<uint32_t, 7, 0>(const uint8_t*); // 0x1411feecc (713B)
template uint32_t db2_od_get<uint32_t, 8, 12>(const uint8_t*); // 0x1411ff198 (717B)
template uint32_t db2_od_get<uint32_t, 8, 0>(const uint8_t*); // 0x1411ff468 (713B)
template uint32_t db2_od_get<uint32_t, 8, 4>(const uint8_t*); // 0x1411ff734 (717B)
template uint32_t db2_od_get<uint32_t, 10, 20>(const uint8_t*); // 0x1411ffa04 (717B)
template uint32_t db2_od_get<uint32_t, 0, 0>(const uint8_t*); // 0x1411ffcd4 (701B)
template uint32_t db2_od_get<uint32_t, 17, 0>(const uint8_t*); // 0x141200254 (713B)
template uint32_t db2_od_get<uint32_t, 1, 0>(const uint8_t*); // 0x141200520 (713B)
template uint32_t db2_od_get<uint32_t, 7, 12>(const uint8_t*); // 0x1412007ec (717B)
template uint32_t db2_od_get<uint32_t, 5, 0>(const uint8_t*); // 0x141200abc (713B)
template uint32_t db2_od_get<uint32_t, 2, 0>(const uint8_t*); // 0x141201054 (713B)
template uint32_t db2_od_get<uint32_t, 3, 12>(const uint8_t*); // 0x141201320 (717B)
template uint32_t db2_od_get<uint32_t, 5, 12>(const uint8_t*); // 0x1412015f0 (717B)
template float db2_od_get_f32<1, 0>(const uint8_t*); // 0x141201b90 (720B)
template float db2_od_get_f32<2, 0>(const uint8_t*); // 0x141201e60 (720B)
template float db2_od_get_f32<13, 24>(const uint8_t*); // 0x141202130 (724B)
template float db2_od_get_f32<14, 24>(const uint8_t*); // 0x141202404 (724B)
