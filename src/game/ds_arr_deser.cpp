// Auto-matched CDataStore array deserializers
namespace wow {
struct DS;
extern void ds_read_u32(DS* ds, unsigned int* out);
extern void ds_read_bits(DS* ds, unsigned char* out);

struct Elem_DA_140B259A0 { unsigned char p[0x60]; void read(DS* ds, bool flag); };
struct Arr_DA_140B259A0 { Elem_DA_140B259A0* data; int count; void resize(unsigned int n); };
struct Obj_DA_140B259A0 { unsigned char p[0x20]; Arr_DA_140B259A0 arr; void read(DS* ds, bool flag); };
void Obj_DA_140B259A0::read(DS* ds, bool flag) {
    unsigned int n = 0;
    ds_read_u32(ds, &n);
    arr.resize(n);
    int cnt = arr.count;
    for (int i = 0; i < cnt; ++i) {
        arr.data[i].read(ds, flag);
    }
}


struct Elem_DA_140B27C80 { unsigned char p[0xF8]; void read(DS* ds, bool flag); };
struct Arr_DA_140B27C80 { Elem_DA_140B27C80* data; int count; void resize(unsigned int n); };
struct Obj_DA_140B27C80 { unsigned char p[0x20]; Arr_DA_140B27C80 arr; void read(DS* ds, bool flag); };
void Obj_DA_140B27C80::read(DS* ds, bool flag) {
    unsigned int n = 0;
    ds_read_u32(ds, &n);
    arr.resize(n);
    int cnt = arr.count;
    for (int i = 0; i < cnt; ++i) {
        arr.data[i].read(ds, flag);
    }
}


struct Elem_DA_140B2AAF0 { unsigned char p[0x10]; void read(DS* ds, bool flag); };
struct Arr_DA_140B2AAF0 { Elem_DA_140B2AAF0* data; int count; void resize(unsigned int n); };
struct Obj_DA_140B2AAF0 { unsigned char p[0x20]; Arr_DA_140B2AAF0 arr; void read(DS* ds, bool flag); };
void Obj_DA_140B2AAF0::read(DS* ds, bool flag) {
    unsigned int n = 0;
    ds_read_u32(ds, &n);
    arr.resize(n);
    int cnt = arr.count;
    for (int i = 0; i < cnt; ++i) {
        arr.data[i].read(ds, flag);
    }
}


struct Elem_DA_140B2E730 { unsigned char p[0x28]; void read(DS* ds, bool flag); };
struct Arr_DA_140B2E730 { Elem_DA_140B2E730* data; int count; void resize(unsigned int n); };
struct Obj_DA_140B2E730 { unsigned char p[0x20]; Arr_DA_140B2E730 arr; void read(DS* ds, bool flag); };
void Obj_DA_140B2E730::read(DS* ds, bool flag) {
    unsigned int n = 0;
    ds_read_u32(ds, &n);
    arr.resize(n);
    int cnt = arr.count;
    for (int i = 0; i < cnt; ++i) {
        arr.data[i].read(ds, flag);
    }
}


struct Elem_DA_140B30260 { unsigned char p[0x828]; void read(DS* ds, bool flag); };
struct Arr_DA_140B30260 { Elem_DA_140B30260* data; int count; void resize(unsigned int n); };
struct Obj_DA_140B30260 { unsigned char p[0x20]; Arr_DA_140B30260 arr; void read(DS* ds, bool flag); };
void Obj_DA_140B30260::read(DS* ds, bool flag) {
    unsigned int n = 0;
    ds_read_u32(ds, &n);
    arr.resize(n);
    int cnt = arr.count;
    for (int i = 0; i < cnt; ++i) {
        arr.data[i].read(ds, flag);
    }
}


struct Elem_DA_140B33450 { unsigned char p[0xA6]; void read(DS* ds, bool flag); };
struct Arr_DA_140B33450 { Elem_DA_140B33450* data; int count; void resize(unsigned int n); };
struct Obj_DA_140B33450 { unsigned char p[0x20]; Arr_DA_140B33450 arr; void read(DS* ds, bool flag); };
void Obj_DA_140B33450::read(DS* ds, bool flag) {
    unsigned int n = 0;
    ds_read_u32(ds, &n);
    arr.resize(n);
    int cnt = arr.count;
    for (int i = 0; i < cnt; ++i) {
        arr.data[i].read(ds, flag);
    }
}


struct Elem_DA_140B334E0 { unsigned char p[0x340]; void read(DS* ds, bool flag); };
struct Arr_DA_140B334E0 { Elem_DA_140B334E0* data; int count; void resize(unsigned int n); };
struct Obj_DA_140B334E0 { unsigned char p[0x20]; Arr_DA_140B334E0 arr; void read(DS* ds, bool flag); };
void Obj_DA_140B334E0::read(DS* ds, bool flag) {
    unsigned int n = 0;
    ds_read_u32(ds, &n);
    arr.resize(n);
    int cnt = arr.count;
    for (int i = 0; i < cnt; ++i) {
        arr.data[i].read(ds, flag);
    }
}


struct Elem_DA_140B36FC0 { unsigned char p[0x18]; void read(DS* ds, bool flag); };
struct Arr_DA_140B36FC0 { Elem_DA_140B36FC0* data; int count; void resize(unsigned int n); };
struct Obj_DA_140B36FC0 { unsigned char p[0x20]; Arr_DA_140B36FC0 arr; void read(DS* ds, bool flag); };
void Obj_DA_140B36FC0::read(DS* ds, bool flag) {
    unsigned int n = 0;
    ds_read_u32(ds, &n);
    arr.resize(n);
    int cnt = arr.count;
    for (int i = 0; i < cnt; ++i) {
        arr.data[i].read(ds, flag);
    }
}


struct Elem_DA_140B38760 { unsigned char p[0x28]; void read(DS* ds, bool flag); };
struct Arr_DA_140B38760 { Elem_DA_140B38760* data; int count; void resize(unsigned int n); };
struct Obj_DA_140B38760 { unsigned char p[0x20]; Arr_DA_140B38760 arr; void read(DS* ds, bool flag); };
void Obj_DA_140B38760::read(DS* ds, bool flag) {
    unsigned int n = 0;
    ds_read_u32(ds, &n);
    arr.resize(n);
    int cnt = arr.count;
    for (int i = 0; i < cnt; ++i) {
        arr.data[i].read(ds, flag);
    }
}


struct Elem_DA_140B38D10 { unsigned char p[0x34]; void read(DS* ds, bool flag); };
struct Arr_DA_140B38D10 { Elem_DA_140B38D10* data; int count; void resize(unsigned int n); };
struct Obj_DA_140B38D10 { unsigned char p[0x20]; Arr_DA_140B38D10 arr; void read(DS* ds, bool flag); };
void Obj_DA_140B38D10::read(DS* ds, bool flag) {
    unsigned int n = 0;
    ds_read_u32(ds, &n);
    arr.resize(n);
    int cnt = arr.count;
    for (int i = 0; i < cnt; ++i) {
        arr.data[i].read(ds, flag);
    }
}


struct Elem_DA_140B395B0 { unsigned char p[0x10]; void read(DS* ds, bool flag); };
struct Arr_DA_140B395B0 { Elem_DA_140B395B0* data; int count; void resize(unsigned int n); };
struct Obj_DA_140B395B0 { unsigned char p[0x20]; Arr_DA_140B395B0 arr; void read(DS* ds, bool flag); };
void Obj_DA_140B395B0::read(DS* ds, bool flag) {
    unsigned int n = 0;
    ds_read_u32(ds, &n);
    arr.resize(n);
    int cnt = arr.count;
    for (int i = 0; i < cnt; ++i) {
        arr.data[i].read(ds, flag);
    }
}


struct Elem_DA_140B410C0 { unsigned char p[0x28]; void read(DS* ds, bool flag); };
struct Arr_DA_140B410C0 { Elem_DA_140B410C0* data; int count; void resize(unsigned int n); };
struct Obj_DA_140B410C0 { unsigned char p[0x20]; Arr_DA_140B410C0 arr; void read(DS* ds, bool flag); };
void Obj_DA_140B410C0::read(DS* ds, bool flag) {
    unsigned int n = 0;
    ds_read_u32(ds, &n);
    arr.resize(n);
    int cnt = arr.count;
    for (int i = 0; i < cnt; ++i) {
        arr.data[i].read(ds, flag);
    }
}


struct Elem_DA_140B413A0 { unsigned char p[0x70]; void read(DS* ds, bool flag); };
struct Arr_DA_140B413A0 { Elem_DA_140B413A0* data; int count; void resize(unsigned int n); };
struct Obj_DA_140B413A0 { unsigned char p[0x20]; Arr_DA_140B413A0 arr; void read(DS* ds, bool flag); };
void Obj_DA_140B413A0::read(DS* ds, bool flag) {
    unsigned int n = 0;
    ds_read_u32(ds, &n);
    arr.resize(n);
    int cnt = arr.count;
    for (int i = 0; i < cnt; ++i) {
        arr.data[i].read(ds, flag);
    }
}


struct Elem_DA_140BD5AD0 { unsigned char p[0x28]; void read(DS* ds, bool flag); };
struct Arr_DA_140BD5AD0 { Elem_DA_140BD5AD0* data; int count; void resize(unsigned int n); };
struct Obj_DA_140BD5AD0 { unsigned char p[0x20]; Arr_DA_140BD5AD0 arr; void read(DS* ds, bool flag); };
void Obj_DA_140BD5AD0::read(DS* ds, bool flag) {
    unsigned int n = 0;
    ds_read_u32(ds, &n);
    arr.resize(n);
    int cnt = arr.count;
    for (int i = 0; i < cnt; ++i) {
        arr.data[i].read(ds, flag);
    }
}


struct Elem_DA_140C18990 { unsigned char p[0x44]; void read(DS* ds, bool flag); };
struct Arr_DA_140C18990 { Elem_DA_140C18990* data; int count; void resize(unsigned int n); };
struct Obj_DA_140C18990 { unsigned char p[0x20]; Arr_DA_140C18990 arr; void read(DS* ds, bool flag); };
void Obj_DA_140C18990::read(DS* ds, bool flag) {
    unsigned int n = 0;
    ds_read_u32(ds, &n);
    arr.resize(n);
    int cnt = arr.count;
    for (int i = 0; i < cnt; ++i) {
        arr.data[i].read(ds, flag);
    }
}


struct Elem_DA_140C23050 { unsigned char p[0x17A8]; void read(DS* ds, bool flag); };
struct Arr_DA_140C23050 { Elem_DA_140C23050* data; int count; void resize(unsigned int n); };
struct Obj_DA_140C23050 { unsigned char p[0x20]; Arr_DA_140C23050 arr; void read(DS* ds, bool flag); };
void Obj_DA_140C23050::read(DS* ds, bool flag) {
    unsigned int n = 0;
    ds_read_u32(ds, &n);
    arr.resize(n);
    int cnt = arr.count;
    for (int i = 0; i < cnt; ++i) {
        arr.data[i].read(ds, flag);
    }
}


struct Elem_DA_140C24600 { unsigned char p[0xC]; void read(DS* ds, bool flag); };
struct Arr_DA_140C24600 { Elem_DA_140C24600* data; int count; void resize(unsigned int n); };
struct Obj_DA_140C24600 { unsigned char p[0x20]; Arr_DA_140C24600 arr; void read(DS* ds, bool flag); };
void Obj_DA_140C24600::read(DS* ds, bool flag) {
    unsigned int n = 0;
    ds_read_u32(ds, &n);
    arr.resize(n);
    int cnt = arr.count;
    for (int i = 0; i < cnt; ++i) {
        arr.data[i].read(ds, flag);
    }
}


struct Elem_DA_140C3B280 { unsigned char p[0x38]; void read(DS* ds, bool flag); };
struct Arr_DA_140C3B280 { Elem_DA_140C3B280* data; int count; void resize(unsigned int n); };
struct Obj_DA_140C3B280 { unsigned char p[0x20]; Arr_DA_140C3B280 arr; void read(DS* ds, bool flag); };
void Obj_DA_140C3B280::read(DS* ds, bool flag) {
    unsigned int n = 0;
    ds_read_u32(ds, &n);
    arr.resize(n);
    int cnt = arr.count;
    for (int i = 0; i < cnt; ++i) {
        arr.data[i].read(ds, flag);
    }
}


struct Elem_DA_140C3CF60 { unsigned char p[0x84]; void read(DS* ds, bool flag); };
struct Arr_DA_140C3CF60 { Elem_DA_140C3CF60* data; int count; void resize(unsigned int n); };
struct Obj_DA_140C3CF60 { unsigned char p[0x20]; Arr_DA_140C3CF60 arr; void read(DS* ds, bool flag); };
void Obj_DA_140C3CF60::read(DS* ds, bool flag) {
    unsigned int n = 0;
    ds_read_u32(ds, &n);
    arr.resize(n);
    int cnt = arr.count;
    for (int i = 0; i < cnt; ++i) {
        arr.data[i].read(ds, flag);
    }
}


struct Elem_DA_140C3D650 { unsigned char p[0x180]; void read(DS* ds, bool flag); };
struct Arr_DA_140C3D650 { Elem_DA_140C3D650* data; int count; void resize(unsigned int n); };
struct Obj_DA_140C3D650 { unsigned char p[0x20]; Arr_DA_140C3D650 arr; void read(DS* ds, bool flag); };
void Obj_DA_140C3D650::read(DS* ds, bool flag) {
    unsigned int n = 0;
    ds_read_u32(ds, &n);
    arr.resize(n);
    int cnt = arr.count;
    for (int i = 0; i < cnt; ++i) {
        arr.data[i].read(ds, flag);
    }
}


struct Elem_DA_140C83410 { unsigned char p[0x8C]; void read(DS* ds, bool flag); };
struct Arr_DA_140C83410 { Elem_DA_140C83410* data; int count; void resize(unsigned int n); };
struct Obj_DA_140C83410 { unsigned char p[0x20]; Arr_DA_140C83410 arr; void read(DS* ds, bool flag); };
void Obj_DA_140C83410::read(DS* ds, bool flag) {
    unsigned int n = 0;
    ds_read_u32(ds, &n);
    arr.resize(n);
    int cnt = arr.count;
    for (int i = 0; i < cnt; ++i) {
        arr.data[i].read(ds, flag);
    }
}


struct Elem_DA_140C83850 { unsigned char p[0x268]; void read(DS* ds, bool flag); };
struct Arr_DA_140C83850 { Elem_DA_140C83850* data; int count; void resize(unsigned int n); };
struct Obj_DA_140C83850 { unsigned char p[0x20]; Arr_DA_140C83850 arr; void read(DS* ds, bool flag); };
void Obj_DA_140C83850::read(DS* ds, bool flag) {
    unsigned int n = 0;
    ds_read_u32(ds, &n);
    arr.resize(n);
    int cnt = arr.count;
    for (int i = 0; i < cnt; ++i) {
        arr.data[i].read(ds, flag);
    }
}


struct Elem_DA_140C83C00 { unsigned char p[0x18]; void read(DS* ds, bool flag); };
struct Arr_DA_140C83C00 { Elem_DA_140C83C00* data; int count; void resize(unsigned int n); };
struct Obj_DA_140C83C00 { unsigned char p[0x20]; Arr_DA_140C83C00 arr; void read(DS* ds, bool flag); };
void Obj_DA_140C83C00::read(DS* ds, bool flag) {
    unsigned int n = 0;
    ds_read_u32(ds, &n);
    arr.resize(n);
    int cnt = arr.count;
    for (int i = 0; i < cnt; ++i) {
        arr.data[i].read(ds, flag);
    }
}


struct Elem_DA_140C83C80 { unsigned char p[0x18]; void read(DS* ds, bool flag); };
struct Arr_DA_140C83C80 { Elem_DA_140C83C80* data; int count; void resize(unsigned int n); };
struct Obj_DA_140C83C80 { unsigned char p[0x20]; Arr_DA_140C83C80 arr; void read(DS* ds, bool flag); };
void Obj_DA_140C83C80::read(DS* ds, bool flag) {
    unsigned int n = 0;
    ds_read_u32(ds, &n);
    arr.resize(n);
    int cnt = arr.count;
    for (int i = 0; i < cnt; ++i) {
        arr.data[i].read(ds, flag);
    }
}


struct Elem_DA_1424B7270 { unsigned char p[0x2C]; void read(DS* ds, bool flag); };
struct Arr_DA_1424B7270 { Elem_DA_1424B7270* data; int count; void resize(unsigned int n); };
struct Obj_DA_1424B7270 { unsigned char p[0x20]; Arr_DA_1424B7270 arr; void read(DS* ds, bool flag); };
void Obj_DA_1424B7270::read(DS* ds, bool flag) {
    unsigned int n = 0;
    ds_read_u32(ds, &n);
    arr.resize(n);
    int cnt = arr.count;
    for (int i = 0; i < cnt; ++i) {
        arr.data[i].read(ds, flag);
    }
}


struct Elem_DA_1424B75C0 { unsigned char p[0x10]; void read(DS* ds, bool flag); };
struct Arr_DA_1424B75C0 { Elem_DA_1424B75C0* data; int count; void resize(unsigned int n); };
struct Obj_DA_1424B75C0 { unsigned char p[0x20]; Arr_DA_1424B75C0 arr; void read(DS* ds, bool flag); };
void Obj_DA_1424B75C0::read(DS* ds, bool flag) {
    unsigned int n = 0;
    ds_read_u32(ds, &n);
    arr.resize(n);
    int cnt = arr.count;
    for (int i = 0; i < cnt; ++i) {
        arr.data[i].read(ds, flag);
    }
}


struct Elem_DA_1424B76F0 { unsigned char p[0x20]; void read(DS* ds, bool flag); };
struct Arr_DA_1424B76F0 { Elem_DA_1424B76F0* data; int count; void resize(unsigned int n); };
struct Obj_DA_1424B76F0 { unsigned char p[0x20]; Arr_DA_1424B76F0 arr; void read(DS* ds, bool flag); };
void Obj_DA_1424B76F0::read(DS* ds, bool flag) {
    unsigned int n = 0;
    ds_read_u32(ds, &n);
    arr.resize(n);
    int cnt = arr.count;
    for (int i = 0; i < cnt; ++i) {
        arr.data[i].read(ds, flag);
    }
}


struct Elem_DA_1424E9C70 { unsigned char p[0x30]; void read(DS* ds, bool flag); };
struct Arr_DA_1424E9C70 { Elem_DA_1424E9C70* data; int count; void resize(unsigned int n); };
struct Obj_DA_1424E9C70 { unsigned char p[0x20]; Arr_DA_1424E9C70 arr; void read(DS* ds, bool flag); };
void Obj_DA_1424E9C70::read(DS* ds, bool flag) {
    unsigned int n = 0;
    ds_read_u32(ds, &n);
    arr.resize(n);
    int cnt = arr.count;
    for (int i = 0; i < cnt; ++i) {
        arr.data[i].read(ds, flag);
    }
}


struct Elem_DA_1424FD590 { unsigned char p[0x30]; void read(DS* ds, bool flag); };
struct Arr_DA_1424FD590 { Elem_DA_1424FD590* data; int count; void resize(unsigned int n); };
struct Obj_DA_1424FD590 { unsigned char p[0x20]; Arr_DA_1424FD590 arr; void read(DS* ds, bool flag); };
void Obj_DA_1424FD590::read(DS* ds, bool flag) {
    unsigned int n = 0;
    ds_read_u32(ds, &n);
    arr.resize(n);
    int cnt = arr.count;
    for (int i = 0; i < cnt; ++i) {
        arr.data[i].read(ds, flag);
    }
}


// Generalized DS array deserializers (u32/bits chains + loop)
struct Elem_DX_140B25900 { unsigned char p[0x8]; void read(DS* ds, bool flag); };
struct Arr_DX_140B25900 { Elem_DX_140B25900* data; int count; void resize(unsigned int n); };
struct Obj_DX_140B25900 {
    unsigned char p0[0x20];
    unsigned char fl_20;
    unsigned char p1[0x7];
    Arr_DX_140B25900 arr;
    void read(DS* ds, bool flag);
};
void Obj_DX_140B25900::read(DS* ds, bool flag) {
    { unsigned char b = 0; ds_read_bits(ds, &b); fl_20 = static_cast<unsigned char>(b >> 7); }
    { unsigned int n = 0; ds_read_u32(ds, &n); arr.resize(n); }
    int cnt = arr.count;
    for (int i = 0; i < cnt; ++i) {
        arr.data[i].read(ds, flag);
    }
}

struct Elem_DX_140B26490 { unsigned char p[0x14]; void read(DS* ds, bool flag); };
struct Arr_DX_140B26490 { Elem_DX_140B26490* data; int count; void resize(unsigned int n); };
struct Obj_DX_140B26490 {
    unsigned char p0[0x20];
    unsigned int u_20;
    unsigned char p1[0x4];
    Arr_DX_140B26490 arr;
    void read(DS* ds, bool flag);
};
void Obj_DX_140B26490::read(DS* ds, bool flag) {
    { unsigned int v = 0; ds_read_u32(ds, &v); u_20 = v; }
    { unsigned char b = 0; ds_read_bits(ds, &b); arr.resize(b >> 1); }
    int cnt = arr.count;
    for (int i = 0; i < cnt; ++i) {
        arr.data[i].read(ds, flag);
    }
}

struct Elem_DX_140B26E10 { unsigned char p[0x198]; void read(DS* ds, bool flag); };
struct Arr_DX_140B26E10 { Elem_DX_140B26E10* data; int count; void resize(unsigned int n); };
struct Obj_DX_140B26E10 {
    unsigned char p0[0x20];
    unsigned int u_20;
    unsigned int u_24;
    unsigned int u_28;
    unsigned int u_2C;
    unsigned int u_30;
    unsigned char p1[0x4];
    Arr_DX_140B26E10 arr;
    void read(DS* ds, bool flag);
};
void Obj_DX_140B26E10::read(DS* ds, bool flag) {
    { unsigned int v = 0; ds_read_u32(ds, &v); u_20 = v; }
    { unsigned int v = 0; ds_read_u32(ds, &v); u_24 = v; }
    { unsigned int v = 0; ds_read_u32(ds, &v); u_28 = v; }
    { unsigned int v = 0; ds_read_u32(ds, &v); u_2C = v; }
    { unsigned int v = 0; ds_read_u32(ds, &v); u_30 = v; }
    { unsigned int n = 0; ds_read_u32(ds, &n); arr.resize(n); }
    int cnt = arr.count;
    for (int i = 0; i < cnt; ++i) {
        arr.data[i].read(ds, flag);
    }
}

struct Elem_DX_140B27BE0 { unsigned char p[0xF8]; void read(DS* ds, bool flag); };
struct Arr_DX_140B27BE0 { Elem_DX_140B27BE0* data; int count; void resize(unsigned int n); };
struct Obj_DX_140B27BE0 {
    unsigned char p0[0x20];
    unsigned int u_20;
    unsigned char p1[0x4];
    Arr_DX_140B27BE0 arr;
    void read(DS* ds, bool flag);
};
void Obj_DX_140B27BE0::read(DS* ds, bool flag) {
    { unsigned int v = 0; ds_read_u32(ds, &v); u_20 = v; }
    { unsigned int n = 0; ds_read_u32(ds, &n); arr.resize(n); }
    int cnt = arr.count;
    for (int i = 0; i < cnt; ++i) {
        arr.data[i].read(ds, flag);
    }
}

struct Elem_DX_140B2B180 { unsigned char p[0x20]; void read(DS* ds, bool flag); };
struct Arr_DX_140B2B180 { Elem_DX_140B2B180* data; int count; void resize(unsigned int n); };
struct Obj_DX_140B2B180 {
    unsigned char p0[0x20];
    unsigned int u_20;
    unsigned int u_24;
    Arr_DX_140B2B180 arr;
    void read(DS* ds, bool flag);
};
void Obj_DX_140B2B180::read(DS* ds, bool flag) {
    { unsigned int v = 0; ds_read_u32(ds, &v); u_20 = v; }
    { unsigned int v = 0; ds_read_u32(ds, &v); u_24 = v; }
    { unsigned int n = 0; ds_read_u32(ds, &n); arr.resize(n); }
    int cnt = arr.count;
    for (int i = 0; i < cnt; ++i) {
        arr.data[i].read(ds, flag);
    }
}

struct Elem_DX_140B2EC60 { unsigned char p[0x150]; void read(DS* ds, bool flag); };
struct Arr_DX_140B2EC60 { Elem_DX_140B2EC60* data; int count; void resize(unsigned int n); };
struct Obj_DX_140B2EC60 {
    unsigned char p0[0x20];
    unsigned int u_20;
    unsigned int u_24;
    unsigned int u_28;
    unsigned char p1[0x4];
    Arr_DX_140B2EC60 arr;
    void read(DS* ds, bool flag);
};
void Obj_DX_140B2EC60::read(DS* ds, bool flag) {
    { unsigned int v = 0; ds_read_u32(ds, &v); u_20 = v; }
    { unsigned int v = 0; ds_read_u32(ds, &v); u_24 = v; }
    { unsigned int v = 0; ds_read_u32(ds, &v); u_28 = v; }
    { unsigned int n = 0; ds_read_u32(ds, &n); arr.resize(n); }
    int cnt = arr.count;
    for (int i = 0; i < cnt; ++i) {
        arr.data[i].read(ds, flag);
    }
}

struct Elem_DX_140B309C0 { unsigned char p[0x170]; void read(DS* ds, bool flag); };
struct Arr_DX_140B309C0 { Elem_DX_140B309C0* data; int count; void resize(unsigned int n); };
struct Obj_DX_140B309C0 {
    unsigned char p0[0x20];
    unsigned int u_20;
    unsigned char fl_24;
    unsigned char p1[0x3];
    Arr_DX_140B309C0 arr;
    void read(DS* ds, bool flag);
};
void Obj_DX_140B309C0::read(DS* ds, bool flag) {
    { unsigned int v = 0; ds_read_u32(ds, &v); u_20 = v; }
    { unsigned int n = 0; ds_read_u32(ds, &n); arr.resize(n); }
    { unsigned char b = 0; ds_read_bits(ds, &b); fl_24 = static_cast<unsigned char>(b >> 7); }
    int cnt = arr.count;
    for (int i = 0; i < cnt; ++i) {
        arr.data[i].read(ds, flag);
    }
}

struct Elem_DX_140B30BB0 { unsigned char p[0x28]; void read(DS* ds, bool flag); };
struct Arr_DX_140B30BB0 { Elem_DX_140B30BB0* data; int count; void resize(unsigned int n); };
struct Obj_DX_140B30BB0 {
    unsigned char p0[0x20];
    unsigned int u_20;
    unsigned char p1[0x4];
    Arr_DX_140B30BB0 arr;
    void read(DS* ds, bool flag);
};
void Obj_DX_140B30BB0::read(DS* ds, bool flag) {
    { unsigned int v = 0; ds_read_u32(ds, &v); u_20 = v; }
    { unsigned int n = 0; ds_read_u32(ds, &n); arr.resize(n); }
    int cnt = arr.count;
    for (int i = 0; i < cnt; ++i) {
        arr.data[i].read(ds, flag);
    }
}

struct Elem_DX_140B31050 { unsigned char p[0xC]; void read(DS* ds, bool flag); };
struct Arr_DX_140B31050 { Elem_DX_140B31050* data; int count; void resize(unsigned int n); };
struct Obj_DX_140B31050 {
    unsigned char p0[0x20];
    unsigned char fl_20;
    unsigned char p1[0x7];
    Arr_DX_140B31050 arr;
    void read(DS* ds, bool flag);
};
void Obj_DX_140B31050::read(DS* ds, bool flag) {
    { unsigned char b = 0; ds_read_bits(ds, &b); fl_20 = static_cast<unsigned char>(b >> 7); }
    { unsigned int n = 0; ds_read_u32(ds, &n); arr.resize(n); }
    int cnt = arr.count;
    for (int i = 0; i < cnt; ++i) {
        arr.data[i].read(ds, flag);
    }
}

struct Elem_DX_140B310F0 { unsigned char p[0x170]; void read(DS* ds, bool flag); };
struct Arr_DX_140B310F0 { Elem_DX_140B310F0* data; int count; void resize(unsigned int n); };
struct Obj_DX_140B310F0 {
    unsigned char p0[0x20];
    unsigned int u_20;
    unsigned int u_24;
    Arr_DX_140B310F0 arr;
    void read(DS* ds, bool flag);
};
void Obj_DX_140B310F0::read(DS* ds, bool flag) {
    { unsigned int v = 0; ds_read_u32(ds, &v); u_20 = v; }
    { unsigned int v = 0; ds_read_u32(ds, &v); u_24 = v; }
    { unsigned int n = 0; ds_read_u32(ds, &n); arr.resize(n); }
    int cnt = arr.count;
    for (int i = 0; i < cnt; ++i) {
        arr.data[i].read(ds, flag);
    }
}

struct Elem_DX_140B311B0 { unsigned char p[0x124]; void read(DS* ds, bool flag); };
struct Arr_DX_140B311B0 { Elem_DX_140B311B0* data; int count; void resize(unsigned int n); };
struct Obj_DX_140B311B0 {
    unsigned char p0[0x20];
    unsigned int u_20;
    unsigned int u_24;
    unsigned int u_28;
    unsigned char p1[0x4];
    Arr_DX_140B311B0 arr;
    void read(DS* ds, bool flag);
};
void Obj_DX_140B311B0::read(DS* ds, bool flag) {
    { unsigned int v = 0; ds_read_u32(ds, &v); u_20 = v; }
    { unsigned int v = 0; ds_read_u32(ds, &v); u_24 = v; }
    { unsigned int v = 0; ds_read_u32(ds, &v); u_28 = v; }
    { unsigned int n = 0; ds_read_u32(ds, &n); arr.resize(n); }
    int cnt = arr.count;
    for (int i = 0; i < cnt; ++i) {
        arr.data[i].read(ds, flag);
    }
}

struct Elem_DX_140B32F60 { unsigned char p[0x20]; void read(DS* ds, bool flag); };
struct Arr_DX_140B32F60 { Elem_DX_140B32F60* data; int count; void resize(unsigned int n); };
struct Obj_DX_140B32F60 {
    unsigned char p0[0x20];
    unsigned int u_20;
    unsigned char p1[0x4];
    Arr_DX_140B32F60 arr;
    void read(DS* ds, bool flag);
};
void Obj_DX_140B32F60::read(DS* ds, bool flag) {
    { unsigned int v = 0; ds_read_u32(ds, &v); u_20 = v; }
    { unsigned int n = 0; ds_read_u32(ds, &n); arr.resize(n); }
    int cnt = arr.count;
    for (int i = 0; i < cnt; ++i) {
        arr.data[i].read(ds, flag);
    }
}

struct Elem_DX_140B412F0 { unsigned char p[0x70]; void read(DS* ds, bool flag); };
struct Arr_DX_140B412F0 { Elem_DX_140B412F0* data; int count; void resize(unsigned int n); };
struct Obj_DX_140B412F0 {
    unsigned char p0[0x20];
    unsigned char fl_20;
    unsigned char p1[0x3];
    unsigned int u_24;
    Arr_DX_140B412F0 arr;
    void read(DS* ds, bool flag);
};
void Obj_DX_140B412F0::read(DS* ds, bool flag) {
    { unsigned char b = 0; ds_read_bits(ds, &b); fl_20 = static_cast<unsigned char>(b >> 7); }
    { unsigned int v = 0; ds_read_u32(ds, &v); u_24 = v; }
    { unsigned int n = 0; ds_read_u32(ds, &n); arr.resize(n); }
    int cnt = arr.count;
    for (int i = 0; i < cnt; ++i) {
        arr.data[i].read(ds, flag);
    }
}


// Generalized DS array deserializers (u32/bits chains + loop)
struct Elem_DX_140B26690 { unsigned char p[0x198]; void read(DS* ds, bool flag); };
struct Arr_DX_140B26690 { Elem_DX_140B26690* data; int count; int cap; void* alloc; void resize(unsigned int n); };
#pragma pack(push, 1)
struct Obj_DX_140B26690 {
    unsigned char p0[0x20];
    Arr_DX_140B26690 arr;
    unsigned char fl_38;
    unsigned char p1[0x3];
    unsigned int u_3C;
    void read(DS* ds, bool flag);
};
#pragma pack(pop)
void Obj_DX_140B26690::read(DS* ds, bool flag) {
    { unsigned int n = 0; ds_read_u32(ds, &n); arr.resize(n); }
    { unsigned int v = 0; ds_read_u32(ds, &v); u_3C = v; }
    { unsigned char b = 0; ds_read_bits(ds, &b); fl_38 = static_cast<unsigned char>(b >> 7); }
    int cnt = arr.count;
    for (int i = 0; i < cnt; ++i) {
        arr.data[i].read(ds, flag);
    }
}

struct Elem_DX_140B26750 { unsigned char p[0x198]; void read(DS* ds, bool flag); };
struct Arr_DX_140B26750 { Elem_DX_140B26750* data; int count; int cap; void* alloc; void resize(unsigned int n); };
#pragma pack(push, 1)
struct Obj_DX_140B26750 {
    unsigned char p0[0x20];
    Arr_DX_140B26750 arr;
    unsigned int u_38;
    unsigned int u_3C;
    void read(DS* ds, bool flag);
};
#pragma pack(pop)
void Obj_DX_140B26750::read(DS* ds, bool flag) {
    { unsigned int n = 0; ds_read_u32(ds, &n); arr.resize(n); }
    { unsigned int v = 0; ds_read_u32(ds, &v); u_38 = v; }
    { unsigned int v = 0; ds_read_u32(ds, &v); u_3C = v; }
    int cnt = arr.count;
    for (int i = 0; i < cnt; ++i) {
        arr.data[i].read(ds, flag);
    }
}

struct Elem_DX_140B26A10 { unsigned char p[0x198]; void read(DS* ds, bool flag); };
struct Arr_DX_140B26A10 { Elem_DX_140B26A10* data; int count; int cap; void* alloc; void resize(unsigned int n); };
#pragma pack(push, 1)
struct Obj_DX_140B26A10 {
    unsigned char p0[0x20];
    Arr_DX_140B26A10 arr;
    unsigned int u_38;
    unsigned char fl_3C;
    unsigned char p1[0x3];
    unsigned int u_40;
    void read(DS* ds, bool flag);
};
#pragma pack(pop)
void Obj_DX_140B26A10::read(DS* ds, bool flag) {
    { unsigned int n = 0; ds_read_u32(ds, &n); arr.resize(n); }
    { unsigned int v = 0; ds_read_u32(ds, &v); u_38 = v; }
    { unsigned int v = 0; ds_read_u32(ds, &v); u_40 = v; }
    { unsigned char b = 0; ds_read_bits(ds, &b); fl_3C = static_cast<unsigned char>(b >> 7); }
    int cnt = arr.count;
    for (int i = 0; i < cnt; ++i) {
        arr.data[i].read(ds, flag);
    }
}

struct Elem_DX_140B26C10 { unsigned char p[0x20A8]; void read(DS* ds, bool flag); };
struct Arr_DX_140B26C10 { Elem_DX_140B26C10* data; int count; int cap; void* alloc; void resize(unsigned int n); };
#pragma pack(push, 1)
struct Obj_DX_140B26C10 {
    unsigned char p0[0x20];
    Arr_DX_140B26C10 arr;
    unsigned int u_38;
    void read(DS* ds, bool flag);
};
#pragma pack(pop)
void Obj_DX_140B26C10::read(DS* ds, bool flag) {
    { unsigned int n = 0; ds_read_u32(ds, &n); arr.resize(n); }
    { unsigned int v = 0; ds_read_u32(ds, &v); u_38 = v; }
    int cnt = arr.count;
    for (int i = 0; i < cnt; ++i) {
        arr.data[i].read(ds, flag);
    }
}

struct Elem_DX_140B28230 { unsigned char p[0xA0]; void read(DS* ds, bool flag); };
struct Arr_DX_140B28230 { Elem_DX_140B28230* data; int count; int cap; void* alloc; void resize(unsigned int n); };
#pragma pack(push, 1)
struct Obj_DX_140B28230 {
    unsigned char p0[0x20];
    Arr_DX_140B28230 arr;
    unsigned char fl_38;
    void read(DS* ds, bool flag);
};
#pragma pack(pop)
void Obj_DX_140B28230::read(DS* ds, bool flag) {
    { unsigned int n = 0; ds_read_u32(ds, &n); arr.resize(n); }
    { unsigned char b = 0; ds_read_bits(ds, &b); fl_38 = static_cast<unsigned char>(b >> 7); }
    int cnt = arr.count;
    for (int i = 0; i < cnt; ++i) {
        arr.data[i].read(ds, flag);
    }
}

struct Elem_DX_140B30ED0 { unsigned char p[0x11C]; void read(DS* ds, bool flag); };
struct Arr_DX_140B30ED0 { Elem_DX_140B30ED0* data; int count; int cap; void* alloc; void resize(unsigned int n); };
#pragma pack(push, 1)
struct Obj_DX_140B30ED0 {
    unsigned char p0[0x20];
    Arr_DX_140B30ED0 arr;
    unsigned int u_38;
    void read(DS* ds, bool flag);
};
#pragma pack(pop)
void Obj_DX_140B30ED0::read(DS* ds, bool flag) {
    { unsigned int n = 0; ds_read_u32(ds, &n); arr.resize(n); }
    { unsigned int v = 0; ds_read_u32(ds, &v); u_38 = v; }
    int cnt = arr.count;
    for (int i = 0; i < cnt; ++i) {
        arr.data[i].read(ds, flag);
    }
}

struct Elem_DX_140B30F70 { unsigned char p[0x28]; void read(DS* ds, bool flag); };
struct Arr_DX_140B30F70 { Elem_DX_140B30F70* data; int count; int cap; void* alloc; void resize(unsigned int n); };
#pragma pack(push, 1)
struct Obj_DX_140B30F70 {
    unsigned char p0[0x20];
    unsigned char fl_20;
    unsigned char p1[0x3];
    unsigned int u_24;
    unsigned int u_28;
    unsigned char p2[0x4];
    Arr_DX_140B30F70 arr;
    unsigned int u_48;
    void read(DS* ds, bool flag);
};
#pragma pack(pop)
void Obj_DX_140B30F70::read(DS* ds, bool flag) {
    { unsigned char b = 0; ds_read_bits(ds, &b); fl_20 = static_cast<unsigned char>(b >> 7); }
    { unsigned int v = 0; ds_read_u32(ds, &v); u_24 = v; }
    { unsigned int v = 0; ds_read_u32(ds, &v); u_28 = v; }
    { unsigned int n = 0; ds_read_u32(ds, &n); arr.resize(n); }
    { unsigned int v = 0; ds_read_u32(ds, &v); u_48 = v; }
    int cnt = arr.count;
    for (int i = 0; i < cnt; ++i) {
        arr.data[i].read(ds, flag);
    }
}

struct Elem_DX_140B31280 { unsigned char p[0x124]; void read(DS* ds, bool flag); };
struct Arr_DX_140B31280 { Elem_DX_140B31280* data; int count; int cap; void* alloc; void resize(unsigned int n); };
#pragma pack(push, 1)
struct Obj_DX_140B31280 {
    unsigned char p0[0x20];
    unsigned int u_20;
    unsigned int u_24;
    Arr_DX_140B31280 arr;
    unsigned int u_40;
    void read(DS* ds, bool flag);
};
#pragma pack(pop)
void Obj_DX_140B31280::read(DS* ds, bool flag) {
    { unsigned int v = 0; ds_read_u32(ds, &v); u_20 = v; }
    { unsigned int v = 0; ds_read_u32(ds, &v); u_24 = v; }
    { unsigned int n = 0; ds_read_u32(ds, &n); arr.resize(n); }
    { unsigned int v = 0; ds_read_u32(ds, &v); u_40 = v; }
    int cnt = arr.count;
    for (int i = 0; i < cnt; ++i) {
        arr.data[i].read(ds, flag);
    }
}

struct Elem_DX_140B31C80 { unsigned char p[0x20]; void read(DS* ds, bool flag); };
struct Arr_DX_140B31C80 { Elem_DX_140B31C80* data; int count; int cap; void* alloc; void resize(unsigned int n); };
#pragma pack(push, 1)
struct Obj_DX_140B31C80 {
    unsigned char p0[0x20];
    Arr_DX_140B31C80 arr;
    unsigned char fl_38;
    void read(DS* ds, bool flag);
};
#pragma pack(pop)
void Obj_DX_140B31C80::read(DS* ds, bool flag) {
    { unsigned int n = 0; ds_read_u32(ds, &n); arr.resize(n); }
    { unsigned char b = 0; ds_read_bits(ds, &b); fl_38 = static_cast<unsigned char>(b >> 7); }
    int cnt = arr.count;
    for (int i = 0; i < cnt; ++i) {
        arr.data[i].read(ds, flag);
    }
}


// Generalized DS array deserializers (u32/bits chains + loop)
struct Elem_DX_140B2ACC0 { unsigned char p[0x38]; void read(DS* ds, bool flag); };
struct Arr_DX_140B2ACC0 { Elem_DX_140B2ACC0* data; int count; int cap; void* alloc; void resize(unsigned int n); };
#pragma pack(push, 1)
struct Obj_DX_140B2ACC0 {
    unsigned char p0[0x20];
    Arr_DX_140B2ACC0 arr;
    unsigned int bu_38;
    void read(DS* ds, bool flag);
};
#pragma pack(pop)
void Obj_DX_140B2ACC0::read(DS* ds, bool flag) {
    { unsigned int n = 0; ds_read_u32(ds, &n); arr.resize(n); }
    { unsigned char b = 0; ds_read_bits(ds, &b); bu_38 = static_cast<unsigned int>(b) >> 5; }
    int cnt = arr.count;
    for (int i = 0; i < cnt; ++i) {
        arr.data[i].read(ds, flag);
    }
}

struct Elem_DX_140B32FF0 { unsigned char p[0x4]; void read(DS* ds, bool flag); };
struct Arr_DX_140B32FF0 { Elem_DX_140B32FF0* data; int count; int cap; void* alloc; void resize(unsigned int n); };
#pragma pack(push, 1)
struct Obj_DX_140B32FF0 {
    unsigned char p0[0x20];
    unsigned int bu_20;
    unsigned int u_24;
    Arr_DX_140B32FF0 arr;
    void read(DS* ds, bool flag);
};
#pragma pack(pop)
void Obj_DX_140B32FF0::read(DS* ds, bool flag) {
    { unsigned char b = 0; ds_read_bits(ds, &b); bu_20 = static_cast<unsigned int>(b) >> 4; }
    { unsigned int v = 0; ds_read_u32(ds, &v); u_24 = v; }
    { unsigned int n = 0; ds_read_u32(ds, &n); arr.resize(n); }
    int cnt = arr.count;
    for (int i = 0; i < cnt; ++i) {
        arr.data[i].read(ds, flag);
    }
}

struct Elem_DX_140B3BE60 { unsigned char p[0x38]; void read(DS* ds, bool flag); };
struct Arr_DX_140B3BE60 { Elem_DX_140B3BE60* data; int count; int cap; void* alloc; void resize(unsigned int n); };
#pragma pack(push, 1)
struct Obj_DX_140B3BE60 {
    unsigned char p0[0x20];
    Arr_DX_140B3BE60 arr;
    unsigned int bu_38;
    void read(DS* ds, bool flag);
};
#pragma pack(pop)
void Obj_DX_140B3BE60::read(DS* ds, bool flag) {
    { unsigned int n = 0; ds_read_u32(ds, &n); arr.resize(n); }
    { unsigned char b = 0; ds_read_bits(ds, &b); bu_38 = static_cast<unsigned int>(b) >> 5; }
    int cnt = arr.count;
    for (int i = 0; i < cnt; ++i) {
        arr.data[i].read(ds, flag);
    }
}

} // namespace wow
