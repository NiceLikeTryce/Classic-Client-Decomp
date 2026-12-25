// WowClientDB2 pallet-array column getter family (0x1413d1fb0, 29+ exact 236B clones!)
namespace wow {

struct Db2FieldMeta {
    unsigned char pad00[0x104];
    int offset;
};

struct Db2Bitfield {
    unsigned char pad00[0x620];
    int kind;
    int bit_offset;
    int bit_size;
};

struct Db2PalletData {
    unsigned char pad00[0x208];
    unsigned int* values;
};

struct Db2Storage {
    unsigned char pad00[0x08];
    unsigned long long base;
    unsigned char pad10[0x20];
    unsigned int stride;
    unsigned char pad34[0x0c];
    unsigned int count;
};

struct Db2Ctx {
    unsigned char pad00[0x10];
    Db2Bitfield* field;
    unsigned char pad18[0x28];
    Db2PalletData* pallet;
    unsigned char pad48[0xf8];
    Db2Storage* storage;
};

extern Db2Ctx* get_db2_ctx();
extern Db2FieldMeta* g_db2_meta;

struct Db2Row {
    unsigned char payload[1];

    unsigned int get_arr_u32(unsigned long long idx) const {
        const unsigned char* base_ptr = reinterpret_cast<const unsigned char*>(this) - 0x0c;
        Db2Storage* st = get_db2_ctx()->storage;
        if (st) {
            unsigned long long span = static_cast<unsigned long long>(st->stride * st->count);
            if (reinterpret_cast<unsigned long long>(base_ptr) - st->base < span) {
                Db2Bitfield* f = get_db2_ctx()->field;
                if (f->kind != 4) return 0;
                int bit_off = f->bit_offset;
                int shift = 64 - f->bit_size;
                unsigned long long raw = *reinterpret_cast<const unsigned long long*>(payload + (static_cast<unsigned int>(bit_off) >> 3));
                unsigned int pal_idx = static_cast<unsigned int>((raw << (shift - (bit_off & 7))) >> shift);
                return get_db2_ctx()->pallet->values[idx + (pal_idx * 4)];
            }
        }
        return *reinterpret_cast<const unsigned int*>(base_ptr + g_db2_meta->offset + idx * 4);
    }
};

unsigned int (Db2Row::*pGetArrU32)(unsigned long long) const = &Db2Row::get_arr_u32;

} // namespace wow
