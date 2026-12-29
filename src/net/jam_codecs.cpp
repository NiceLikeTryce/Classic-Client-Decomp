#include "wow/jam_codecs.h"

namespace wow {

extern "C" {
CDataStore* cdatastore_get_u8_1405B9080(CDataStore* ds, u8* out);
CDataStore* cdatastore_get_u16_1405B90D0(CDataStore* ds, u16* out);
CDataStore* cdatastore_get_u32_1405B9120(CDataStore* ds, u32* out);
CDataStore* cdatastore_get_f32_1405B9120(CDataStore* ds, float* out);
CDataStore* cdatastore_get_u64_1405B91C0(CDataStore* ds, u64* out);
CDataStore* cdatastore_get_f64_1405B91C0(CDataStore* ds, double* out);
CDataStore* cdatastore_get_bytes_1405B97B0(CDataStore* ds, void* out, u32 len);
CDataStore* wow_guid_read_1402AB370(CDataStore* ds, JamGuid* out);
extern const void* g_jam_vtable_14278E350;
extern const void* g_jam_vtable_14278E410;
extern const void* g_jam_vtable_14278E430;
} // extern "C"

static __forceinline u8 jam_get_u8(CDataStore* ds) { u8 v = 0; cdatastore_get_u8_1405B9080(ds, &v); return v; }
static __forceinline u16 jam_get_u16(CDataStore* ds) { u16 v = 0; cdatastore_get_u16_1405B90D0(ds, &v); return v; }
static __forceinline u32 jam_get_u32(CDataStore* ds) { u32 v = 0; cdatastore_get_u32_1405B9120(ds, &v); return v; }
static __forceinline float jam_get_f32(CDataStore* ds) { float v = 0.0f; cdatastore_get_f32_1405B9120(ds, &v); return v; }
static __forceinline u64 jam_get_u64(CDataStore* ds) { u64 v = 0; cdatastore_get_u64_1405B91C0(ds, &v); return v; }
static __forceinline double jam_get_f64(CDataStore* ds) { double v = 0.0; cdatastore_get_f64_1405B91C0(ds, &v); return v; }

void jam_deserialize_140AAA690(JamPkt_140AAA690* pkt, CDataStore* ds) {
    u32 v1 = jam_get_u32(ds);
    pkt->f_0 = v1;
    u64 v2 = jam_get_u64(ds);
    pkt->f_8 = v2;
    wow_guid_read_1402AB370(ds, &pkt->guid_10);
}
JamPkt_140AD7680* jam_ctor_read_140AD7680(JamPkt_140AD7680* pkt, u64 hdr_a2, u64 hdr_a3, CDataStore* ds, u32 hdr_a5) {
    pkt->f_18 = hdr_a5;
    pkt->f_8 = hdr_a2;
    pkt->f_0 = &g_jam_vtable_14278E410;
    pkt->f_10 = hdr_a3;
    u32 v1 = jam_get_u32(ds);
    pkt->f_20 = v1;
    u32 v2 = jam_get_u32(ds);
    pkt->f_24 = v2;
    u32 v3 = jam_get_u32(ds);
    pkt->f_28 = v3;
    u32 v4 = jam_get_u32(ds);
    pkt->f_2C = v4;
    u8 v5 = jam_get_u8(ds);
    pkt->f_30 = static_cast<u8>(v5 >> 7);
    return pkt;
}
JamPkt_140ADB880* jam_ctor_read_140ADB880(JamPkt_140ADB880* pkt, u64 hdr_a2, u64 hdr_a3, CDataStore* ds, u32 hdr_a5) {
    pkt->f_18 = hdr_a5;
    pkt->f_8 = hdr_a2;
    pkt->f_0 = &g_jam_vtable_14278E430;
    pkt->f_10 = hdr_a3;
    pkt->f_20 = 0;
    pkt->f_48 = 0;
    u32 v1 = jam_get_u32(ds);
    pkt->f_20 = v1;
    wow_guid_read_1402AB370(ds, &pkt->guid_28);
    wow_guid_read_1402AB370(ds, &pkt->guid_38);
    u32 v2 = jam_get_u32(ds);
    pkt->f_48 = v2;
    return pkt;
}
JamPkt_140AE6930* jam_ctor_read_140AE6930(JamPkt_140AE6930* pkt, u64 hdr_a2, u64 hdr_a3, CDataStore* ds, u32 hdr_a5) {
    pkt->f_18 = hdr_a5;
    pkt->f_8 = hdr_a2;
    pkt->f_0 = &g_jam_vtable_14278E410;
    pkt->f_10 = hdr_a3;
    u32 v1 = jam_get_u32(ds);
    pkt->f_20 = v1;
    u32 v2 = jam_get_u32(ds);
    pkt->f_24 = v2;
    u32 v3 = jam_get_u32(ds);
    pkt->f_28 = v3;
    u32 v4 = jam_get_u32(ds);
    pkt->f_2C = v4;
    u32 v5 = jam_get_u32(ds);
    pkt->f_30 = v5;
    u8 v6 = jam_get_u8(ds);
    pkt->f_34 = static_cast<u8>(v6 >> 7);
    return pkt;
}
void jam_deserialize_140B25B20(JamPkt_140B25B20* pkt, CDataStore* ds) {
    u32 v1 = jam_get_u32(ds);
    pkt->f_20 = v1;
    u32 v2 = jam_get_u32(ds);
    pkt->f_24 = v2;
    u32 v3 = jam_get_u32(ds);
    pkt->f_28 = v3;
    wow_guid_read_1402AB370(ds, &pkt->guid_30);
}
void jam_deserialize_140B27290(JamPkt_140B27290* pkt, CDataStore* ds) {
    u32 v1 = jam_get_u32(ds);
    pkt->f_20 = v1;
    wow_guid_read_1402AB370(ds, &pkt->guid_28);
}
void jam_deserialize_140B29A70(JamPkt_140B29A70* pkt, CDataStore* ds) {
    u64 v1 = jam_get_u64(ds);
    pkt->f_0 = v1;
    u64 v2 = jam_get_u64(ds);
    pkt->f_8 = v2;
    u8 v3 = jam_get_u8(ds);
    pkt->f_10 = v3;
    u8 v4 = jam_get_u8(ds);
    pkt->f_11 = v4;
    u8 v5 = jam_get_u8(ds);
    pkt->f_12 = v5;
    wow_guid_read_1402AB370(ds, &pkt->guid_18);
}
void jam_deserialize_140B2BA70(JamPkt_140B2BA70* pkt, CDataStore* ds) {
    u8 v1 = jam_get_u8(ds);
    pkt->f_20 = static_cast<u8>(v1 >> 7);
    wow_guid_read_1402AB370(ds, &pkt->guid_28);
    u32 v2 = jam_get_u32(ds);
    pkt->f_38 = v2;
    float v3 = jam_get_f32(ds);
    pkt->f_3C = v3;
    float v4 = jam_get_f32(ds);
    pkt->f_40 = v4;
    float v5 = jam_get_f32(ds);
    pkt->f_44 = v5;
    u32 v6 = jam_get_u32(ds);
    pkt->f_48 = v6;
    wow_guid_read_1402AB370(ds, &pkt->guid_50);
}
void jam_deserialize_140B2BFA0(JamPkt_140B2BFA0* pkt, CDataStore* ds) {
    u8 v1 = jam_get_u8(ds);
    pkt->str_0_len = (static_cast<u32>(v1) >> 3);
    u32 v2 = jam_get_u32(ds);
    pkt->f_20 = v2;
    float v3 = jam_get_f32(ds);
    pkt->f_24 = v3;
    float v4 = jam_get_f32(ds);
    pkt->f_28 = v4;
    u32 len_0 = pkt->str_0_len;
    cdatastore_get_bytes_1405B97B0(ds, pkt->str_0, len_0);
    pkt->str_0[len_0] = '\0';
}
void jam_deserialize_140B37550(JamPkt_140B37550* pkt, CDataStore* ds) {
    u8 v1 = jam_get_u8(ds);
    pkt->f_20 = v1;
    u32 v2 = jam_get_u32(ds);
    pkt->f_24 = v2;
    wow_guid_read_1402AB370(ds, &pkt->guid_28);
}
void jam_deserialize_140B38240(JamPkt_140B38240* pkt, CDataStore* ds) {
    u8 v1 = jam_get_u8(ds);
    pkt->f_20 = v1;
    u8 v2 = jam_get_u8(ds);
    pkt->f_21 = v2;
    wow_guid_read_1402AB370(ds, &pkt->guid_28);
    wow_guid_read_1402AB370(ds, &pkt->guid_38);
}
void jam_deserialize_140B39B80(JamPkt_140B39B80* pkt, CDataStore* ds) {
    wow_guid_read_1402AB370(ds, &pkt->guid_20);
    wow_guid_read_1402AB370(ds, &pkt->guid_30);
    u32 v1 = jam_get_u32(ds);
    pkt->f_40 = v1;
    u32 v2 = jam_get_u32(ds);
    pkt->f_44 = v2;
    wow_guid_read_1402AB370(ds, &pkt->guid_48);
}
void jam_deserialize_140B39E10(JamPkt_140B39E10* pkt, CDataStore* ds) {
    u8 v1 = jam_get_u8(ds);
    pkt->f_20 = v1;
    u8 v2 = jam_get_u8(ds);
    pkt->f_21 = v2;
    wow_guid_read_1402AB370(ds, &pkt->guid_28);
}
void jam_deserialize_140B3A7B0(JamPkt_140B3A7B0* pkt, CDataStore* ds) {
    u32 v1 = jam_get_u32(ds);
    pkt->f_20 = v1;
    u32 v2 = jam_get_u32(ds);
    pkt->f_24 = v2;
    wow_guid_read_1402AB370(ds, &pkt->guid_28);
}
void jam_deserialize_140B3BC00(JamPkt_140B3BC00* pkt, CDataStore* ds) {
    u32 v1 = jam_get_u32(ds);
    pkt->f_0 = v1;
    u32 v2 = jam_get_u32(ds);
    pkt->f_4 = v2;
    float v3 = jam_get_f32(ds);
    pkt->f_8 = v3;
    float v4 = jam_get_f32(ds);
    pkt->f_C = v4;
    float v5 = jam_get_f32(ds);
    pkt->f_10 = v5;
    u32 v6 = jam_get_u32(ds);
    pkt->f_14 = v6;
    u32 v7 = jam_get_u32(ds);
    pkt->f_18 = v7;
    u32 v8 = jam_get_u32(ds);
    pkt->f_1C = v8;
}
void jam_deserialize_140B3C2D0(JamPkt_140B3C2D0* pkt, CDataStore* ds) {
    wow_guid_read_1402AB370(ds, &pkt->guid_0);
    u32 v1 = jam_get_u32(ds);
    pkt->f_14 = v1;
    u32 v2 = jam_get_u32(ds);
    pkt->f_18 = v2;
    u32 v3 = jam_get_u32(ds);
    pkt->f_1C = v3;
    float v4 = jam_get_f32(ds);
    pkt->f_20 = v4;
    float v5 = jam_get_f32(ds);
    pkt->f_24 = v5;
    float v6 = jam_get_f32(ds);
    pkt->f_28 = v6;
    u32 v7 = jam_get_u32(ds);
    pkt->f_2C = v7;
    u32 v8 = jam_get_u32(ds);
    pkt->f_30 = v8;
    u32 v9 = jam_get_u32(ds);
    pkt->f_34 = v9;
    float v10 = jam_get_f32(ds);
    pkt->f_38 = v10;
    float v11 = jam_get_f32(ds);
    pkt->f_3C = v11;
    float v12 = jam_get_f32(ds);
    pkt->f_40 = v12;
    u8 v13 = jam_get_u8(ds);
    pkt->f_10 = static_cast<u8>(v13 >> 7);
}
void jam_deserialize_140B3C440(JamPkt_140B3C440* pkt, CDataStore* ds) {
    u8 v1 = jam_get_u8(ds);
    pkt->str_0_len = (static_cast<u32>(v1) >> 1);
    float v2 = jam_get_f32(ds);
    pkt->f_64 = v2;
    float v3 = jam_get_f32(ds);
    pkt->f_68 = v3;
    u32 len_0 = pkt->str_0_len;
    cdatastore_get_bytes_1405B97B0(ds, pkt->str_0, len_0);
    pkt->str_0[len_0] = '\0';
}
void jam_deserialize_140B3CF80(JamPkt_140B3CF80* pkt, CDataStore* ds) {
    u8 v1 = jam_get_u8(ds);
    pkt->f_0 = static_cast<u8>(v1 >> 7);
    float v2 = jam_get_f32(ds);
    pkt->f_4 = v2;
    float v3 = jam_get_f32(ds);
    pkt->f_8 = v3;
    float v4 = jam_get_f32(ds);
    pkt->f_C = v4;
    float v5 = jam_get_f32(ds);
    pkt->f_10 = v5;
    float v6 = jam_get_f32(ds);
    pkt->f_14 = v6;
    float v7 = jam_get_f32(ds);
    pkt->f_18 = v7;
    float v8 = jam_get_f32(ds);
    pkt->f_1C = v8;
    float v9 = jam_get_f32(ds);
    pkt->f_20 = v9;
    float v10 = jam_get_f32(ds);
    pkt->f_24 = v10;
    float v11 = jam_get_f32(ds);
    pkt->f_28 = v11;
    float v12 = jam_get_f32(ds);
    pkt->f_2C = v12;
    float v13 = jam_get_f32(ds);
    pkt->f_30 = v13;
    float v14 = jam_get_f32(ds);
    pkt->f_34 = v14;
    float v15 = jam_get_f32(ds);
    pkt->f_38 = v15;
    float v16 = jam_get_f32(ds);
    pkt->f_3C = v16;
    float v17 = jam_get_f32(ds);
    pkt->f_40 = v17;
    float v18 = jam_get_f32(ds);
    pkt->f_44 = v18;
    float v19 = jam_get_f32(ds);
    pkt->f_48 = v19;
    float v20 = jam_get_f32(ds);
    pkt->f_4C = v20;
    float v21 = jam_get_f32(ds);
    pkt->f_50 = v21;
    float v22 = jam_get_f32(ds);
    pkt->f_54 = v22;
    float v23 = jam_get_f32(ds);
    pkt->f_58 = v23;
}
void jam_deserialize_140B3DCD0(JamPkt_140B3DCD0* pkt, CDataStore* ds) {
    u32 v1 = jam_get_u32(ds);
    pkt->f_0 = v1;
    u32 v2 = jam_get_u32(ds);
    pkt->f_4 = v2;
    wow_guid_read_1402AB370(ds, &pkt->guid_8);
}
void jam_deserialize_140B95460(JamPkt_140B95460* pkt, CDataStore* ds) {
    u32 v1 = jam_get_u32(ds);
    pkt->f_0 = v1;
    wow_guid_read_1402AB370(ds, &pkt->guid_8);
    wow_guid_read_1402AB370(ds, &pkt->guid_18);
    u32 v2 = jam_get_u32(ds);
    pkt->f_28 = v2;
    u32 v3 = jam_get_u32(ds);
    pkt->f_2C = v3;
    u32 v4 = jam_get_u32(ds);
    pkt->f_30 = v4;
    u32 v5 = jam_get_u32(ds);
    pkt->f_34 = v5;
    float v6 = jam_get_f32(ds);
    pkt->f_38 = v6;
    u32 v7 = jam_get_u32(ds);
    pkt->f_3C = v7;
    u32 v8 = jam_get_u32(ds);
    pkt->f_40 = v8;
}
void jam_deserialize_140B96FA0(JamPkt_140B96FA0* pkt, CDataStore* ds) {
    wow_guid_read_1402AB370(ds, &pkt->guid_0);
    wow_guid_read_1402AB370(ds, &pkt->guid_10);
    u32 v1 = jam_get_u32(ds);
    pkt->f_20 = v1;
    wow_guid_read_1402AB370(ds, &pkt->guid_28);
}
void jam_deserialize_140B994C0(JamPkt_140B994C0* pkt, CDataStore* ds) {
    u64 v1 = jam_get_u64(ds);
    pkt->f_0 = v1;
    u64 v2 = jam_get_u64(ds);
    pkt->f_8 = v2;
    u64 v3 = jam_get_u64(ds);
    pkt->f_10 = v3;
    u64 v4 = jam_get_u64(ds);
    pkt->f_18 = v4;
    u64 v5 = jam_get_u64(ds);
    pkt->f_20 = v5;
    u64 v6 = jam_get_u64(ds);
    pkt->f_28 = v6;
    u32 v7 = jam_get_u32(ds);
    pkt->f_30 = v7;
    u32 v8 = jam_get_u32(ds);
    pkt->f_34 = v8;
    u32 v9 = jam_get_u32(ds);
    pkt->f_38 = v9;
    u32 v10 = jam_get_u32(ds);
    pkt->f_3C = v10;
    float v11 = jam_get_f32(ds);
    pkt->f_40 = v11;
}
void jam_deserialize_140B9BD60(JamPkt_140B9BD60* pkt, CDataStore* ds) {
    u32 v1 = jam_get_u32(ds);
    pkt->f_0 = v1;
    wow_guid_read_1402AB370(ds, &pkt->guid_8);
}
void jam_deserialize_140B9C670(JamPkt_140B9C670* pkt, CDataStore* ds) {
    wow_guid_read_1402AB370(ds, &pkt->guid_0);
    u32 v1 = jam_get_u32(ds);
    pkt->f_10 = v1;
    wow_guid_read_1402AB370(ds, &pkt->guid_18);
    wow_guid_read_1402AB370(ds, &pkt->guid_28);
}
void jam_deserialize_140B9CC20(JamPkt_140B9CC20* pkt, CDataStore* ds) {
    u8 v1 = jam_get_u8(ds);
    pkt->f_0 = static_cast<u8>(v1 >> 7);
    wow_guid_read_1402AB370(ds, &pkt->guid_8);
    wow_guid_read_1402AB370(ds, &pkt->guid_18);
}
void jam_deserialize_140B9CC70(JamPkt_140B9CC70* pkt, CDataStore* ds) {
    u8 v1 = jam_get_u8(ds);
    pkt->f_0 = v1;
    wow_guid_read_1402AB370(ds, &pkt->guid_8);
}
void jam_deserialize_140BE7760(JamPkt_140BE7760* pkt, CDataStore* ds) {
    float v1 = jam_get_f32(ds);
    pkt->f_0 = v1;
}
void jam_deserialize_140BE8B80(JamPkt_140BE8B80* pkt, CDataStore* ds) {
    u32 v1 = jam_get_u32(ds);
    pkt->f_0 = v1;
    u32 v2 = jam_get_u32(ds);
    pkt->f_4 = v2;
    u32 v3 = jam_get_u32(ds);
    pkt->f_8 = v3;
    u32 v4 = jam_get_u32(ds);
    pkt->f_C = v4;
    wow_guid_read_1402AB370(ds, &pkt->guid_10);
    float v5 = jam_get_f32(ds);
    pkt->f_20 = v5;
    float v6 = jam_get_f32(ds);
    pkt->f_24 = v6;
    float v7 = jam_get_f32(ds);
    pkt->f_28 = v7;
    float v8 = jam_get_f32(ds);
    pkt->f_2C = v8;
}
void jam_deserialize_140BEC1D0(JamPkt_140BEC1D0* pkt, CDataStore* ds) {
    u8 v1 = jam_get_u8(ds);
    pkt->f_0 = v1;
    u32 v2 = jam_get_u32(ds);
    pkt->f_4 = v2;
    u32 v3 = jam_get_u32(ds);
    pkt->f_8 = v3;
    u32 v4 = jam_get_u32(ds);
    pkt->f_C = v4;
    u32 v5 = jam_get_u32(ds);
    pkt->f_10 = v5;
    u32 v6 = jam_get_u32(ds);
    pkt->f_14 = v6;
    u32 v7 = jam_get_u32(ds);
    pkt->f_18 = v7;
    u32 v8 = jam_get_u32(ds);
    pkt->f_1C = v8;
    u32 v9 = jam_get_u32(ds);
    pkt->f_20 = v9;
    u32 v10 = jam_get_u32(ds);
    pkt->f_24 = v10;
    u32 v11 = jam_get_u32(ds);
    pkt->f_28 = v11;
    u32 v12 = jam_get_u32(ds);
    pkt->f_30 = v12;
    u32 v13 = jam_get_u32(ds);
    pkt->f_34 = v13;
    u8 v14 = jam_get_u8(ds);
    pkt->f_2C = static_cast<u8>(v14 >> 7);
}
JamPkt_140C20410* jam_ctor_read_140C20410(JamPkt_140C20410* pkt, u64 hdr_a2, u64 hdr_a3, CDataStore* ds, u32 hdr_a5) {
    pkt->f_18 = hdr_a5;
    pkt->f_8 = hdr_a2;
    pkt->f_0 = &g_jam_vtable_14278E350;
    pkt->f_10 = hdr_a3;
    wow_guid_read_1402AB370(ds, &pkt->guid_20);
    u32 v1 = jam_get_u32(ds);
    pkt->f_30 = v1;
    u32 v2 = jam_get_u32(ds);
    pkt->f_34 = v2;
    u16 v3 = jam_get_u16(ds);
    pkt->f_38 = v3;
    u16 v4 = jam_get_u16(ds);
    pkt->f_3A = v4;
    u8 v5 = jam_get_u8(ds);
    pkt->f_3C = v5;
    return pkt;
}
void jam_deserialize_140C68640(JamPkt_140C68640* pkt, CDataStore* ds) {
    u32 v1 = jam_get_u32(ds);
    pkt->f_0 = v1;
    u8 v2 = jam_get_u8(ds);
    pkt->f_4 = v2;
    wow_guid_read_1402AB370(ds, &pkt->guid_8);
}
void jam_deserialize_140C71E60(JamPkt_140C71E60* pkt, CDataStore* ds) {
    float v1 = jam_get_f32(ds);
    pkt->f_0 = v1;
    float v2 = jam_get_f32(ds);
    pkt->f_4 = v2;
    float v3 = jam_get_f32(ds);
    pkt->f_8 = v3;
    float v4 = jam_get_f32(ds);
    pkt->f_C = v4;
    float v5 = jam_get_f32(ds);
    pkt->f_10 = v5;
    float v6 = jam_get_f32(ds);
    pkt->f_14 = v6;
    float v7 = jam_get_f32(ds);
    pkt->f_18 = v7;
    float v8 = jam_get_f32(ds);
    pkt->f_1C = v8;
}

} // namespace wow
