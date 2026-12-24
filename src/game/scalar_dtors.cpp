// Auto-matched C++ scalar deleting destructors (operator delete 0x14020AE60)
namespace wow {
extern void sd_op_delete(void* p, unsigned long long sz);
extern void* sd_vtbl_0[];
extern void* sd_vtbl_1[];
extern void sd_dtor_1401FF120(void* p);
extern void sd_dtor_140213C10(void* p);
extern void sd_dtor_14022EA30(void* p);
extern void sd_dtor_140256CA0(void* p);
extern void sd_dtor_14027FB90(void* p);
extern void sd_dtor_1402B81E0(void* p);
extern void sd_dtor_140366950(void* p);
extern void sd_dtor_14037C1F0(void* p);
extern void sd_dtor_14038DC20(void* p);
extern void sd_dtor_1403A21D0(void* p);
extern void sd_dtor_1403CD700(void* p);
extern void sd_dtor_1403D2A90(void* p);
extern void sd_dtor_1403D2AA0(void* p);
extern void sd_dtor_1403D3D60(void* p);
extern void sd_dtor_1403E64F0(void* p);
extern void sd_dtor_1403E84B0(void* p);
extern void sd_dtor_14040ACB0(void* p);
extern void sd_dtor_14040AD30(void* p);
extern void sd_dtor_14040B7E0(void* p);
extern void sd_dtor_14040BEE0(void* p);
extern void sd_dtor_1404A0390(void* p);
extern void sd_dtor_1404A10A0(void* p);
extern void sd_dtor_1404A5770(void* p);
extern void sd_dtor_1404C3970(void* p);
extern void sd_dtor_1404E1F50(void* p);
extern void sd_dtor_1404F2360(void* p);
extern void sd_dtor_1405011D4(void* p);
extern void sd_dtor_1406DB640(void* p);
extern void sd_dtor_140A34480(void* p);
extern void sd_dtor_140A42560(void* p);
extern void sd_dtor_140A42C40(void* p);
extern void sd_dtor_140AAD540(void* p);
extern void sd_dtor_140B67CC0(void* p);
extern void sd_dtor_1414A2940(void* p);
extern void sd_dtor_1414C9510(void* p);
extern void sd_dtor_141703BF0(void* p);
extern void sd_dtor_141A46FE0(void* p);
extern void sd_dtor_141B05840(void* p);
extern void sd_dtor_141DD97A0(void* p);
extern void sd_dtor_141E05030(void* p);
extern void sd_dtor_141E3C890(void* p);
extern void sd_dtor_141E49EE0(void* p);
extern void sd_dtor_141F2C9F0(void* p);
extern void sd_dtor_141F2CAA0(void* p);
extern void sd_dtor_141F33820(void* p);
extern void sd_dtor_141F5AB80(void* p);
extern void sd_dtor_141F5AC10(void* p);
extern void sd_dtor_141F5AD60(void* p);
extern void sd_dtor_141F9B2F0(void* p);
extern void sd_dtor_141F9B370(void* p);
extern void sd_dtor_1420FA1B0(void* p);
extern void sd_dtor_14216D140(void* p);
extern void sd_dtor_14220EB00(void* p);
extern void sd_dtor_14220EB90(void* p);
extern void sd_dtor_14220EC20(void* p);
extern void sd_dtor_142210380(void* p);
extern void sd_dtor_14225CF10(void* p);
struct SD_14023A7E0 {
    unsigned char raw[0x60];
    void* scalar_dtor(unsigned int flags);
};
void* SD_14023A7E0::scalar_dtor(unsigned int flags) {
    *reinterpret_cast<void**>(raw + 0x0) = sd_vtbl_0;
    sd_dtor_140A34480(this);
    *reinterpret_cast<void**>(raw + 0x0) = sd_vtbl_1;
    if (flags & 1u) sd_op_delete(this, 0x60);
    return this;
}

struct SD_1402B82E0 {
    unsigned char raw[0x90];
    void* scalar_dtor(unsigned int flags);
};
void* SD_1402B82E0::scalar_dtor(unsigned int flags) {
    unsigned char* self = raw - 0x78;
    sd_dtor_1402B81E0(self);
    if (flags & 1u) sd_op_delete(self, 0x90);
    return self;
}

struct SD_140366A20 {
    unsigned char raw[0x88];
    void* scalar_dtor(unsigned int flags);
};
void* SD_140366A20::scalar_dtor(unsigned int flags) {
    unsigned char* self = raw - 0x70;
    sd_dtor_140366950(self);
    if (flags & 1u) sd_op_delete(self, 0x88);
    return self;
}

struct SD_14037C320 {
    unsigned char raw[0x38];
    void* scalar_dtor(unsigned int flags);
};
void* SD_14037C320::scalar_dtor(unsigned int flags) {
    sd_dtor_14037C1F0(raw + 0x10);
    sd_dtor_1401FF120(raw + 0x8);
    if (flags & 1u) sd_op_delete(this, 0x38);
    return this;
}

struct SD_14038DD40 {
    unsigned char raw[0x98];
    void* scalar_dtor(unsigned int flags);
};
void* SD_14038DD40::scalar_dtor(unsigned int flags) {
    unsigned char* self = raw - 0x80;
    sd_dtor_14038DC20(self);
    if (flags & 1u) sd_op_delete(self, 0x98);
    return self;
}

struct SD_1403A22E0 {
    unsigned char raw[0xA8];
    void* scalar_dtor(unsigned int flags);
};
void* SD_1403A22E0::scalar_dtor(unsigned int flags) {
    unsigned char* self = raw - 0x90;
    sd_dtor_1403A21D0(self);
    if (flags & 1u) sd_op_delete(self, 0xA8);
    return self;
}

struct SD_14040CAF0 {
    unsigned char raw[0x29D8];
    void* scalar_dtor(unsigned int flags);
};
void* SD_14040CAF0::scalar_dtor(unsigned int flags) {
    sd_dtor_14040B7E0(raw + 0x29B8);
    sd_dtor_14040BEE0(raw + 0x27E8);
    sd_dtor_14040ACB0(raw + 0x300);
    if (flags & 1u) sd_op_delete(this, 0x29D8);
    return this;
}

struct SD_14040CB50 {
    unsigned char raw[0x2A38];
    void* scalar_dtor(unsigned int flags);
};
void* SD_14040CB50::scalar_dtor(unsigned int flags) {
    sd_dtor_14040B7E0(raw + 0x2A18);
    sd_dtor_14040BEE0(raw + 0x2848);
    sd_dtor_14040AD30(raw + 0x300);
    if (flags & 1u) sd_op_delete(this, 0x2A38);
    return this;
}

struct SD_1404A15B0 {
    unsigned char raw[0xB8];
    void* scalar_dtor(unsigned int flags);
};
void* SD_1404A15B0::scalar_dtor(unsigned int flags) {
    *reinterpret_cast<void**>(raw + 0x0) = sd_vtbl_0;
    sd_dtor_1404A5770(this);
    sd_dtor_1401FF120(raw + 0x28);
    sd_dtor_1404A10A0(raw + 0x58);
    *reinterpret_cast<void**>(raw + 0x0) = sd_vtbl_1;
    if (flags & 1u) sd_op_delete(this, 0xB8);
    return this;
}

struct SD_1404A1850 {
    unsigned char raw[0x3D0];
    void* scalar_dtor(unsigned int flags);
};
void* SD_1404A1850::scalar_dtor(unsigned int flags) {
    *reinterpret_cast<void**>(raw + 0x0) = sd_vtbl_0;
    *reinterpret_cast<void**>(raw + 0x20) = sd_vtbl_1;
    sd_dtor_1404C3970(this);
    sd_dtor_1404A0390(this);
    if (flags & 1u) sd_op_delete(this, 0x3D0);
    return this;
}

struct SD_1404FDB74 {
    unsigned char raw[0x18];
    void* scalar_dtor(unsigned int flags);
};
void* SD_1404FDB74::scalar_dtor(unsigned int flags) {
    *reinterpret_cast<void**>(raw + 0x0) = sd_vtbl_0;
    sd_dtor_1405011D4(raw + 0x8);
    if (flags & 1u) sd_op_delete(this, 0x18);
    return this;
}

struct SD_1404FDBB8 {
    unsigned char raw[0x20];
    void* scalar_dtor(unsigned int flags);
};
void* SD_1404FDBB8::scalar_dtor(unsigned int flags) {
    *reinterpret_cast<void**>(raw + 0x0) = sd_vtbl_0;
    sd_dtor_1405011D4(raw + 0x8);
    if (flags & 1u) sd_op_delete(this, 0x20);
    return this;
}

struct SD_1408BB9F0 {
    unsigned char raw[0x80];
    void* scalar_dtor(unsigned int flags);
};
void* SD_1408BB9F0::scalar_dtor(unsigned int flags) {
    *reinterpret_cast<void**>(raw + 0x0) = sd_vtbl_0;
    sd_dtor_1403E64F0(raw + 0x8);
    sd_dtor_1403E84B0(raw + 0x10);
    sd_dtor_1403E64F0(raw + 0x78);
    if (flags & 1u) sd_op_delete(this, 0x80);
    return this;
}

struct SD_14099D140 {
    unsigned char raw[0x50];
    void* scalar_dtor(unsigned int flags);
};
void* SD_14099D140::scalar_dtor(unsigned int flags) {
    *reinterpret_cast<void**>(raw + 0x0) = sd_vtbl_0;
    sd_dtor_1420FA1B0(raw + 0x30);
    sd_dtor_1420FA1B0(raw + 0x10);
    if (flags & 1u) sd_op_delete(this, 0x50);
    return this;
}

struct SD_140AA9DA0 {
    unsigned char raw[0x20];
    void* scalar_dtor(unsigned int flags);
};
void* SD_140AA9DA0::scalar_dtor(unsigned int flags) {
    sd_dtor_140AAD540(raw + 0x8);
    if (flags & 1u) sd_op_delete(this, 0x20);
    return this;
}

struct SD_140B13940 {
    unsigned char raw[0x68];
    void* scalar_dtor(unsigned int flags);
};
void* SD_140B13940::scalar_dtor(unsigned int flags) {
    sd_dtor_140A42560(raw + 0x50);
    sd_dtor_140A42560(raw + 0x38);
    if (flags & 1u) sd_op_delete(this, 0x68);
    return this;
}

struct SD_140B15060 {
    unsigned char raw[0x120];
    void* scalar_dtor(unsigned int flags);
};
void* SD_140B15060::scalar_dtor(unsigned int flags) {
    sd_dtor_1406DB640(raw + 0xA8);
    sd_dtor_1406DB640(raw + 0x30);
    if (flags & 1u) sd_op_delete(this, 0x120);
    return this;
}

struct SD_140B17290 {
    unsigned char raw[0xC0];
    void* scalar_dtor(unsigned int flags);
};
void* SD_140B17290::scalar_dtor(unsigned int flags) {
    sd_dtor_140A42C40(raw + 0xA0);
    sd_dtor_140A42C40(raw + 0x88);
    sd_dtor_140B67CC0(raw + 0x70);
    if (flags & 1u) sd_op_delete(this, 0xC0);
    return this;
}

struct SD_140B174E0 {
    unsigned char raw[0xC0];
    void* scalar_dtor(unsigned int flags);
};
void* SD_140B174E0::scalar_dtor(unsigned int flags) {
    sd_dtor_140A42C40(raw + 0xA8);
    sd_dtor_140A42C40(raw + 0x90);
    sd_dtor_140B67CC0(raw + 0x78);
    if (flags & 1u) sd_op_delete(this, 0xC0);
    return this;
}

struct SD_1411D5480 {
    unsigned char raw[0x50];
    void* scalar_dtor(unsigned int flags);
};
void* SD_1411D5480::scalar_dtor(unsigned int flags) {
    *reinterpret_cast<void**>(raw + 0x0) = sd_vtbl_0;
    sd_dtor_1404E1F50(raw + 0x20);
    sd_dtor_140256CA0(raw + 0x8);
    if (flags & 1u) sd_op_delete(this, 0x50);
    return this;
}

struct SD_14149D580 {
    unsigned char raw[0x228];
    void* scalar_dtor(unsigned int flags);
};
void* SD_14149D580::scalar_dtor(unsigned int flags) {
    *reinterpret_cast<void**>(raw + 0x0) = sd_vtbl_0;
    sd_dtor_14022EA30(raw + 0x68);
    sd_dtor_1414A2940(this);
    if (flags & 1u) sd_op_delete(this, 0x228);
    return this;
}

struct SD_1414A2960 {
    unsigned char raw[0x60];
    void* scalar_dtor(unsigned int flags);
};
void* SD_1414A2960::scalar_dtor(unsigned int flags) {
    *reinterpret_cast<void**>(raw + 0x0) = sd_vtbl_0;
    sd_dtor_1401FF120(raw + 0x18);
    if (flags & 1u) sd_op_delete(this, 0x60);
    return this;
}

struct SD_1414C93F0 {
    unsigned char raw[0x50];
    void* scalar_dtor(unsigned int flags);
};
void* SD_1414C93F0::scalar_dtor(unsigned int flags) {
    *reinterpret_cast<void**>(raw + 0x0) = sd_vtbl_0;
    sd_dtor_14027FB90(this);
    sd_dtor_1414C9510(this);
    if (flags & 1u) sd_op_delete(this, 0x50);
    return this;
}

struct SD_1416A2B00 {
    unsigned char raw[0x88];
    void* scalar_dtor(unsigned int flags);
};
void* SD_1416A2B00::scalar_dtor(unsigned int flags) {
    sd_dtor_1406DB640(raw + 0x8);
    if (flags & 1u) sd_op_delete(this, 0x88);
    return this;
}

struct SD_1416A2B40 {
    unsigned char raw[0x80];
    void* scalar_dtor(unsigned int flags);
};
void* SD_1416A2B40::scalar_dtor(unsigned int flags) {
    sd_dtor_1406DB640(raw + 0x8);
    if (flags & 1u) sd_op_delete(this, 0x80);
    return this;
}

struct SD_1417EBB40 {
    unsigned char raw[0x18];
    void* scalar_dtor(unsigned int flags);
};
void* SD_1417EBB40::scalar_dtor(unsigned int flags) {
    sd_dtor_141A46FE0(raw + 0x8);
    *reinterpret_cast<void**>(raw + 0x0) = sd_vtbl_0;
    if (flags & 1u) sd_op_delete(this, 0x18);
    return this;
}

struct SD_141B271F0 {
    unsigned char raw[0x130];
    void* scalar_dtor(unsigned int flags);
};
void* SD_141B271F0::scalar_dtor(unsigned int flags) {
    *reinterpret_cast<void**>(raw + 0x0) = sd_vtbl_0;
    sd_dtor_140256CA0(raw + 0x108);
    sd_dtor_140256CA0(raw + 0xF0);
    sd_dtor_140256CA0(raw + 0xD8);
    sd_dtor_141B05840(this);
    if (flags & 1u) sd_op_delete(this, 0x130);
    return this;
}

struct SD_141BD6280 {
    unsigned char raw[0x60];
    void* scalar_dtor(unsigned int flags);
};
void* SD_141BD6280::scalar_dtor(unsigned int flags) {
    sd_dtor_141DD97A0(raw + 0x38);
    sd_dtor_141E05030(raw + 0x10);
    if (flags & 1u) sd_op_delete(this, 0x60);
    return this;
}

struct SD_141C312A0 {
    unsigned char raw[0xD8];
    void* scalar_dtor(unsigned int flags);
};
void* SD_141C312A0::scalar_dtor(unsigned int flags) {
    *reinterpret_cast<void**>(raw + 0x0) = sd_vtbl_0;
    sd_dtor_141E3C890(raw + 0xA8);
    sd_dtor_14038DC20(raw + 0x10);
    *reinterpret_cast<void**>(raw + 0x0) = sd_vtbl_1;
    if (flags & 1u) sd_op_delete(this, 0xD8);
    return this;
}

struct SD_141E3FB90 {
    unsigned char raw[0x68];
    void* scalar_dtor(unsigned int flags);
};
void* SD_141E3FB90::scalar_dtor(unsigned int flags) {
    *reinterpret_cast<void**>(raw + 0x0) = sd_vtbl_0;
    sd_dtor_141E49EE0(this);
    sd_dtor_142210380(raw + 0x8);
    sd_dtor_14220EC20(this);
    if (flags & 1u) sd_op_delete(this, 0x68);
    return this;
}

struct SD_141F33900 {
    unsigned char raw[0xC8];
    void* scalar_dtor(unsigned int flags);
};
void* SD_141F33900::scalar_dtor(unsigned int flags) {
    *reinterpret_cast<void**>(raw + 0x0) = sd_vtbl_0;
    sd_dtor_141F2C9F0(raw + 0xA8);
    sd_dtor_141F2CAA0(raw + 0x80);
    sd_dtor_141F2CAA0(raw + 0x58);
    sd_dtor_141F2C9F0(raw + 0x30);
    sd_dtor_141F33820(raw + 0x8);
    if (flags & 1u) sd_op_delete(this, 0xC8);
    return this;
}

struct SD_141F48C90 {
    unsigned char raw[0x20];
    void* scalar_dtor(unsigned int flags);
};
void* SD_141F48C90::scalar_dtor(unsigned int flags) {
    sd_dtor_140213C10(raw + 0x8);
    *reinterpret_cast<void**>(raw + 0x0) = sd_vtbl_0;
    if (flags & 1u) sd_op_delete(this, 0x20);
    return this;
}

struct SD_141F5ACB0 {
    unsigned char raw[0x28];
    void* scalar_dtor(unsigned int flags);
};
void* SD_141F5ACB0::scalar_dtor(unsigned int flags) {
    *reinterpret_cast<void**>(raw + 0x0) = sd_vtbl_0;
    sd_dtor_141F5AD60(this);
    sd_dtor_141F5AB80(raw + 0x8);
    if (flags & 1u) sd_op_delete(this, 0x28);
    return this;
}

struct SD_141F5AD00 {
    unsigned char raw[0x50];
    void* scalar_dtor(unsigned int flags);
};
void* SD_141F5AD00::scalar_dtor(unsigned int flags) {
    sd_dtor_141F5AC10(raw + 0x28);
    *reinterpret_cast<void**>(raw + 0x0) = sd_vtbl_0;
    sd_dtor_141F5AD60(this);
    sd_dtor_141F5AB80(raw + 0x8);
    if (flags & 1u) sd_op_delete(this, 0x50);
    return this;
}

struct SD_141F9CF90 {
    unsigned char raw[0xB8];
    void* scalar_dtor(unsigned int flags);
};
void* SD_141F9CF90::scalar_dtor(unsigned int flags) {
    sd_dtor_141F9B2F0(raw + 0x8);
    if (flags & 1u) sd_op_delete(this, 0xB8);
    return this;
}

struct SD_141F9D0E0 {
    unsigned char raw[0x60];
    void* scalar_dtor(unsigned int flags);
};
void* SD_141F9D0E0::scalar_dtor(unsigned int flags) {
    sd_dtor_141F9B370(raw + 0x8);
    if (flags & 1u) sd_op_delete(this, 0x60);
    return this;
}

struct SD_1420FAE10 {
    unsigned char raw[0x118];
    void* scalar_dtor(unsigned int flags);
};
void* SD_1420FAE10::scalar_dtor(unsigned int flags) {
    sd_dtor_1420FA1B0(raw + 0xF0);
    sd_dtor_1420FA1B0(raw + 0xD0);
    sd_dtor_1420FA1B0(raw + 0xB0);
    sd_dtor_1420FA1B0(raw + 0x90);
    sd_dtor_1420FA1B0(raw + 0x70);
    sd_dtor_1420FA1B0(raw + 0x50);
    *reinterpret_cast<void**>(raw + 0x0) = sd_vtbl_0;
    sd_dtor_1420FA1B0(raw + 0x30);
    sd_dtor_1420FA1B0(raw + 0x10);
    if (flags & 1u) sd_op_delete(this, 0x118);
    return this;
}

struct SD_14216D290 {
    unsigned char raw[0x70];
    void* scalar_dtor(unsigned int flags);
};
void* SD_14216D290::scalar_dtor(unsigned int flags) {
    *reinterpret_cast<void**>(raw + 0x0) = sd_vtbl_0;
    sd_dtor_1401FF120(raw + 0x40);
    sd_dtor_14216D140(raw + 0x18);
    *reinterpret_cast<void**>(raw + 0x0) = sd_vtbl_1;
    if (flags & 1u) sd_op_delete(this, 0x70);
    return this;
}

struct SD_1421B9840 {
    unsigned char raw[0x20038];
    void* scalar_dtor(unsigned int flags);
};
void* SD_1421B9840::scalar_dtor(unsigned int flags) {
    sd_dtor_1404F2360(raw + 0x20030);
    sd_dtor_1401FF120(raw + 0x20028);
    *reinterpret_cast<void**>(raw + 0x0) = sd_vtbl_0;
    if (flags & 1u) sd_op_delete(this, 0x20038);
    return this;
}

struct SD_14220EC40 {
    unsigned char raw[0x50];
    void* scalar_dtor(unsigned int flags);
};
void* SD_14220EC40::scalar_dtor(unsigned int flags) {
    *reinterpret_cast<void**>(raw + 0x0) = sd_vtbl_0;
    sd_dtor_14220EB90(raw + 0x30);
    sd_dtor_1403CD700(raw + 0x28);
    sd_dtor_14220EB00(raw + 0x8);
    *reinterpret_cast<void**>(raw + 0x0) = sd_vtbl_1;
    if (flags & 1u) sd_op_delete(this, 0x50);
    return this;
}

struct SD_14225D300 {
    unsigned char raw[0x58];
    void* scalar_dtor(unsigned int flags);
};
void* SD_14225D300::scalar_dtor(unsigned int flags) {
    *reinterpret_cast<void**>(raw + 0x0) = sd_vtbl_0;
    sd_dtor_1403D2AA0(raw + 0x20);
    sd_dtor_14225CF10(raw + 0x8);
    sd_dtor_1403D3D60(this);
    if (flags & 1u) sd_op_delete(this, 0x58);
    return this;
}

struct SD_14225D3D0 {
    unsigned char raw[0x50];
    void* scalar_dtor(unsigned int flags);
};
void* SD_14225D3D0::scalar_dtor(unsigned int flags) {
    *reinterpret_cast<void**>(raw + 0x0) = sd_vtbl_0;
    sd_dtor_1403D2AA0(raw + 0x18);
    *reinterpret_cast<void**>(raw + 0x8) = sd_vtbl_1;
    sd_dtor_1403D2A90(raw + 0x8);
    sd_dtor_1403D3D60(this);
    if (flags & 1u) sd_op_delete(this, 0x50);
    return this;
}

struct SD_1424DF2F0 {
    unsigned char raw[0x20];
    void* scalar_dtor(unsigned int flags);
};
void* SD_1424DF2F0::scalar_dtor(unsigned int flags) {
    sd_dtor_141703BF0(raw + 0x8);
    if (flags & 1u) sd_op_delete(this, 0x20);
    return this;
}

} // namespace wow
