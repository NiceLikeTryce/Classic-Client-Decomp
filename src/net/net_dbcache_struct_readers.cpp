#include "wow/net.h"
#include <cstdint>
#include <cstring>

struct NetDbStreamState {
    std::uint8_t pad00[0x18];
    std::uint32_t readCursor;
    std::uint32_t totalSize;
};

struct NetDbRec_44 { std::uint32_t f[11]; };
struct NetDbRec_32 { std::uint32_t f[8]; };
struct NetDbRec_24 { std::uint32_t f[6]; };
struct NetDbRec_20 { std::uint32_t f[5]; };
struct NetDbRec_16 { std::uint32_t f[4]; };
struct NetDbRec_12 { std::uint32_t f[3]; };
struct NetDbRec_8  { float f[2]; };
struct NetDbRec_PairTri { std::uint32_t a[2]; std::uint32_t b[2]; std::uint32_t c[2]; };
struct NetDbRec_132 { std::uint32_t values[0x84]; };

extern void DbCacheDsReadU32(void* ds, std::uint32_t* outVal); // 0x1405B8520

static inline std::uint32_t NetDbReadU32(NetDbStreamState* ds) {
    std::uint32_t v = 0u;
    DbCacheDsReadU32(ds, &v);
    return v;
}

static inline float NetDbReadF32(NetDbStreamState* ds) {
    std::uint32_t bits = NetDbReadU32(ds);
    float f = 0.0f;
    std::memcpy(&f, &bits, sizeof(f));
    return f;
}

// 0x1424B8710 (290B)
void NetDb_ReadRec11_1424B8710(NetDbRec_44* out, NetDbStreamState* ds) {
    for (int i = 0; i < 11; ++i) {
        out->f[i] = NetDbReadU32(ds);
    }
}

// 0x140B3B000 (231B)
void NetDb_ReadRec8_140B3B000(NetDbRec_32* out, NetDbStreamState* ds) {
    for (int i = 0; i < 8; ++i) {
        out->f[i] = NetDbReadU32(ds);
    }
}

// 0x140C5D570 (210B)
void NetDb_ReadRec6F_140C5D570(NetDbRec_24* out, NetDbStreamState* ds) {
    for (int i = 0; i < 6; ++i) {
        out->f[i] = NetDbReadU32(ds);
    }
}

// 0x140BE9B70 (210B)
void NetDb_ReadRec6I_140BE9B70(NetDbRec_24* out, NetDbStreamState* ds) {
    for (int i = 0; i < 6; ++i) {
        out->f[i] = NetDbReadU32(ds);
    }
}

// 0x140B60AD0 (191B)
bool NetDb_ReadRec6Checked_140B60AD0(NetDbRec_24* out, NetDbStreamState* ds) {
    for (int i = 0; i < 6; ++i) {
        out->f[i] = NetDbReadU32(ds);
    }
    return ds->totalSize <= ds->readCursor;
}

// 0x1424B8560 (167B)
void NetDb_ReadRec5_1424B8560(NetDbRec_20* out, NetDbStreamState* ds) {
    for (int i = 0; i < 5; ++i) {
        out->f[i] = NetDbReadU32(ds);
    }
}

// 0x140C72150 (154B)
void NetDb_ReadRec4F_140C72150(NetDbRec_16* out, NetDbStreamState* ds) {
    for (int i = 0; i < 4; ++i) {
        out->f[i] = NetDbReadU32(ds);
    }
}

// 0x140BE9AD0 (150B)
void NetDb_ReadRec4I_140BE9AD0(NetDbRec_16* out, NetDbStreamState* ds) {
    for (int i = 0; i < 4; ++i) {
        out->f[i] = NetDbReadU32(ds);
    }
}

// 0x140A97230 (143B)
bool NetDb_ReadRec4Checked_140A97230(NetDbRec_16* out, NetDbStreamState* ds) {
    for (int i = 0; i < 4; ++i) {
        out->f[i] = NetDbReadU32(ds);
    }
    return ds->totalSize <= ds->readCursor;
}

// 0x1424E98C0 (136B)
void NetDb_ReadPairTri_1424E98C0(NetDbRec_PairTri* out, NetDbStreamState* ds) {
    for (int i = 0; i < 2; ++i) {
        out->a[i] = NetDbReadU32(ds);
        out->b[i] = NetDbReadU32(ds);
        out->c[i] = NetDbReadU32(ds);
    }
}

// 0x140B5C580 (119B)
bool NetDb_ReadRec3Checked_140B5C580(NetDbRec_12* out, NetDbStreamState* ds) {
    for (int i = 0; i < 3; ++i) {
        out->f[i] = NetDbReadU32(ds);
    }
    return ds->totalSize <= ds->readCursor;
}

// 0x1424B6F90 (115B)
void NetDb_ReadRec3IF_1424B6F90(NetDbRec_12* out, NetDbStreamState* ds) {
    out->f[0] = NetDbReadU32(ds);
    out->f[1] = NetDbReadU32(ds);
    out->f[2] = NetDbReadU32(ds);
}

// 0x140C5CCE0 (115B)
void NetDb_ReadRec3FI_140C5CCE0(NetDbRec_12* out, NetDbStreamState* ds) {
    out->f[0] = NetDbReadU32(ds);
    out->f[1] = NetDbReadU32(ds);
    out->f[2] = NetDbReadU32(ds);
}

// 0x140B3B590 (110B)
void NetDb_ReadRec3I_140B3B590(NetDbRec_12* out, NetDbStreamState* ds) {
    for (int i = 0; i < 3; ++i) {
        out->f[i] = NetDbReadU32(ds);
    }
}

// 0x140C62AE0 (98B)
bool NetDb_ReadArr132Checked_140C62AE0(NetDbRec_132* out, NetDbStreamState* ds) {
    for (int i = 0; i < 0x84; ++i) {
        out->values[i] = NetDbReadU32(ds);
    }
    return ds->totalSize <= ds->readCursor;
}

// 0x140A892E0 (90B)
void NetDb_ReadVec2F_140A892E0(NetDbRec_8* out, NetDbStreamState* ds) {
    out->f[0] = NetDbReadF32(ds);
    out->f[1] = NetDbReadF32(ds);
}

// 0x140C5CA80 (89B)
void NetDb_ReadArr132_140C5CA80(NetDbRec_132* out, NetDbStreamState* ds) {
    for (int i = 0; i < 0x84; ++i) {
        out->values[i] = NetDbReadU32(ds);
    }
}

// 0x140A7CC10 (63B)
bool NetDb_ReadU32Checked_140A7CC10(std::uint32_t* out, NetDbStreamState* ds) {
    *out = NetDbReadU32(ds);
    return ds->totalSize <= ds->readCursor;
}

// 0x140BE6B60 (50B)
void NetDb_ReadF32_140BE6B60(float* out, NetDbStreamState* ds) {
    *out = NetDbReadF32(ds);
}

// 0x141C4ADD0 (45B)
bool NetDb_ReadTaggedU32_141C4ADD0(std::uint32_t* out, std::uint32_t /*unused*/, NetDbStreamState* ds, std::uint32_t tag) {
    if (tag != 2u) {
        return false;
    }
    std::uint32_t scratch = 0u;
    DbCacheDsReadU32(ds, (out != nullptr) ? out : &scratch);
    return true;
}
