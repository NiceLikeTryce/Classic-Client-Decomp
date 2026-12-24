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

} // namespace wow
