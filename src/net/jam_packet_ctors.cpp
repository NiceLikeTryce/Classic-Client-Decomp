#include "wow/jam_packet_ctors.h"

namespace wow {

extern "C" {
CDataStore* cdatastore_get_u8_1405B9080(CDataStore* ds, u8* out);
CDataStore* cdatastore_get_u16_1405B90D0(CDataStore* ds, u16* out);
CDataStore* cdatastore_get_u32_1405B9120(CDataStore* ds, u32* out);
CDataStore* cdatastore_get_f32_1405B9120(CDataStore* ds, float* out);
CDataStore* cdatastore_get_u64_1405B91C0(CDataStore* ds, u64* out);
CDataStore* cdatastore_get_f64_1405B91C0(CDataStore* ds, double* out);
CDataStore* cdatastore_get_bytes_1405B97B0(CDataStore* ds, void* out, u32 len);
CDataStore* wow_guid_read_1402AB370(CDataStore* ds, JamGuidCtor* out);
extern const void* g_jam_vtable_14278E230;
extern const void* g_jam_vtable_14278E350;
extern const void* g_jam_vtable_14278E3D0;
extern const void* g_jam_vtable_14278E410;
} // extern "C"

static __forceinline u8 jam_get_u8(CDataStore* ds) { u8 v = 0; cdatastore_get_u8_1405B9080(ds, &v); return v; }
static __forceinline u16 jam_get_u16(CDataStore* ds) { u16 v = 0; cdatastore_get_u16_1405B90D0(ds, &v); return v; }
static __forceinline u32 jam_get_u32(CDataStore* ds) { u32 v = 0; cdatastore_get_u32_1405B9120(ds, &v); return v; }
static __forceinline float jam_get_f32(CDataStore* ds) { float v = 0.0f; cdatastore_get_f32_1405B9120(ds, &v); return v; }
static __forceinline u64 jam_get_u64(CDataStore* ds) { u64 v = 0; cdatastore_get_u64_1405B91C0(ds, &v); return v; }
static __forceinline double jam_get_f64(CDataStore* ds) { double v = 0.0; cdatastore_get_f64_1405B91C0(ds, &v); return v; }

JamPkt_140ACBA70* jam_ctor_read_140ACBA70(JamPkt_140ACBA70* pkt, u64 hdr_a2, u64 hdr_a3, CDataStore* ds, u32 hdr_a5) {
    pkt->f_18 = hdr_a5;
    pkt->f_8 = hdr_a2;
    pkt->f_10 = hdr_a3;
    pkt->f_0 = &g_jam_vtable_14278E410;
    pkt->f_30 = 0;
    pkt->guid_20 = JamGuidCtor();
    wow_guid_read_1402AB370(ds, &pkt->guid_20);
    u32 v1 = jam_get_u32(ds);
    pkt->f_30 = v1;
    return pkt;
}
JamPkt_140ACCA30* jam_ctor_read_140ACCA30(JamPkt_140ACCA30* pkt, u64 hdr_a2, u64 hdr_a3, CDataStore* ds, u32 hdr_a5) {
    pkt->f_18 = hdr_a5;
    pkt->f_8 = hdr_a2;
    pkt->f_10 = hdr_a3;
    pkt->f_0 = &g_jam_vtable_14278E3D0;
    pkt->f_40 = 0;
    pkt->f_48 = 0;
    pkt->guid_30 = JamGuidCtor();
    u32 v1 = jam_get_u32(ds);
    pkt->f_20 = v1;
    u32 v2 = jam_get_u32(ds);
    pkt->f_24 = v2;
    u32 v3 = jam_get_u32(ds);
    pkt->f_28 = v3;
    u32 v4 = jam_get_u32(ds);
    pkt->f_2C = v4;
    wow_guid_read_1402AB370(ds, &pkt->guid_30);
    u64 v5 = jam_get_u64(ds);
    pkt->f_40 = v5;
    u64 v6 = jam_get_u64(ds);
    pkt->f_48 = v6;
    u32 v7 = jam_get_u32(ds);
    pkt->f_50 = v7;
    return pkt;
}
JamPkt_140ACE450* jam_ctor_read_140ACE450(JamPkt_140ACE450* pkt, u64 hdr_a2, u64 hdr_a3, CDataStore* ds, u32 hdr_a5) {
    pkt->f_18 = hdr_a5;
    pkt->f_8 = hdr_a2;
    pkt->f_0 = &g_jam_vtable_14278E350;
    pkt->f_10 = hdr_a3;
    pkt->guid_28.lo = 0;
    pkt->guid_28.hi = 0;
    pkt->f_38 = 0;
    u32 v1 = jam_get_u32(ds);
    pkt->f_20 = v1;
    wow_guid_read_1402AB370(ds, &pkt->guid_28);
    u32 v2 = jam_get_u32(ds);
    pkt->f_38 = v2;
    return pkt;
}
JamPkt_140AD0900* jam_ctor_read_140AD0900(JamPkt_140AD0900* pkt, u64 hdr_a2, u64 hdr_a3, CDataStore* ds, u32 hdr_a5) {
    pkt->f_18 = hdr_a5;
    pkt->f_8 = hdr_a2;
    pkt->f_10 = hdr_a3;
    pkt->f_0 = &g_jam_vtable_14278E350;
    pkt->f_30 = 0;
    pkt->f_38 = 0;
    pkt->f_3C = 0;
    pkt->guid_20 = JamGuidCtor();
    wow_guid_read_1402AB370(ds, &pkt->guid_20);
    u64 v1 = jam_get_u64(ds);
    pkt->f_30 = v1;
    u32 v2 = jam_get_u32(ds);
    pkt->f_38 = v2;
    u8 v3 = jam_get_u8(ds);
    pkt->f_3C = static_cast<u8>(v3 >> 7);
    return pkt;
}
JamPkt_140ADC7B0* jam_ctor_read_140ADC7B0(JamPkt_140ADC7B0* pkt, u64 hdr_a2, u64 hdr_a3, CDataStore* ds, u32 hdr_a5) {
    pkt->f_18 = hdr_a5;
    pkt->f_8 = hdr_a2;
    pkt->f_10 = hdr_a3;
    pkt->f_0 = &g_jam_vtable_14278E350;
    pkt->f_20 = 2;
    pkt->f_38 = 0;
    pkt->guid_28 = JamGuidCtor();
    u8 v1 = jam_get_u8(ds);
    pkt->f_20 = v1;
    wow_guid_read_1402AB370(ds, &pkt->guid_28);
    u32 v2 = jam_get_u32(ds);
    pkt->f_38 = v2;
    return pkt;
}
JamPkt_140ADF380* jam_ctor_read_140ADF380(JamPkt_140ADF380* pkt, u64 hdr_a2, u64 hdr_a3, CDataStore* ds, u32 hdr_a5) {
    pkt->f_18 = hdr_a5;
    pkt->f_8 = hdr_a2;
    pkt->f_10 = hdr_a3;
    pkt->f_0 = &g_jam_vtable_14278E350;
    pkt->f_20 = 0;
    pkt->f_38 = 0;
    pkt->guid_28 = JamGuidCtor();
    u32 v1 = jam_get_u32(ds);
    pkt->f_20 = v1;
    wow_guid_read_1402AB370(ds, &pkt->guid_28);
    u32 v2 = jam_get_u32(ds);
    pkt->f_38 = v2;
    return pkt;
}
JamPkt_140AE22B0* jam_ctor_read_140AE22B0(JamPkt_140AE22B0* pkt, u64 hdr_a2, u64 hdr_a3, CDataStore* ds, u32 hdr_a5) {
    pkt->f_18 = hdr_a5;
    pkt->f_0 = &g_jam_vtable_14278E230;
    pkt->f_8 = hdr_a2;
    pkt->f_10 = hdr_a3;
    pkt->guid_20 = JamGuidCtor();
    wow_guid_read_1402AB370(ds, &pkt->guid_20);
    return pkt;
}
JamPkt_140AE23E0* jam_ctor_read_140AE23E0(JamPkt_140AE23E0* pkt, u64 hdr_a2, u64 hdr_a3, CDataStore* ds, u32 hdr_a5) {
    pkt->f_18 = hdr_a5;
    pkt->f_8 = hdr_a2;
    pkt->f_0 = &g_jam_vtable_14278E410;
    pkt->f_10 = hdr_a3;
    pkt->f_20 = 34;
    pkt->guid_28 = JamGuidCtor();
    u8 v1 = jam_get_u8(ds);
    pkt->f_20 = v1;
    wow_guid_read_1402AB370(ds, &pkt->guid_28);
    return pkt;
}
JamPkt_140AE2B90* jam_ctor_read_140AE2B90(JamPkt_140AE2B90* pkt, u64 hdr_a2, u64 hdr_a3, CDataStore* ds, u32 hdr_a5) {
    pkt->f_18 = hdr_a5;
    pkt->f_8 = hdr_a2;
    pkt->f_0 = &g_jam_vtable_14278E410;
    pkt->f_10 = hdr_a3;
    pkt->guid_28 = JamGuidCtor();
    u8 v1 = jam_get_u8(ds);
    pkt->f_20 = v1;
    wow_guid_read_1402AB370(ds, &pkt->guid_28);
    return pkt;
}
JamPkt_140AE7DF0* jam_ctor_read_140AE7DF0(JamPkt_140AE7DF0* pkt, u64 hdr_a2, u64 hdr_a3, CDataStore* ds, u32 hdr_a5) {
    pkt->f_18 = hdr_a5;
    pkt->f_8 = hdr_a2;
    pkt->f_10 = hdr_a3;
    pkt->f_0 = &g_jam_vtable_14278E410;
    pkt->f_30 = 0;
    pkt->f_34 = 4294967295;
    pkt->guid_20 = JamGuidCtor();
    wow_guid_read_1402AB370(ds, &pkt->guid_20);
    u32 v1 = jam_get_u32(ds);
    pkt->f_30 = v1;
    u32 v2 = jam_get_u32(ds);
    pkt->f_34 = v2;
    return pkt;
}
JamPkt_140AE7F00* jam_ctor_read_140AE7F00(JamPkt_140AE7F00* pkt, u64 hdr_a2, u64 hdr_a3, CDataStore* ds, u32 hdr_a5) {
    pkt->f_18 = hdr_a5;
    pkt->f_8 = hdr_a2;
    pkt->f_0 = &g_jam_vtable_14278E410;
    pkt->f_10 = hdr_a3;
    pkt->guid_28.lo = 0;
    pkt->guid_28.hi = 0;
    u32 v1 = jam_get_u32(ds);
    pkt->f_20 = v1;
    u32 v2 = jam_get_u32(ds);
    pkt->f_24 = v2;
    wow_guid_read_1402AB370(ds, &pkt->guid_28);
    return pkt;
}
JamPkt_140C7EB80* jam_ctor_read_140C7EB80(JamPkt_140C7EB80* pkt, u64 hdr_a2, u64 hdr_a3, CDataStore* ds, u32 hdr_a5) {
    pkt->f_18 = hdr_a5;
    pkt->f_8 = hdr_a2;
    pkt->f_0 = &g_jam_vtable_14278E410;
    pkt->f_10 = hdr_a3;
    pkt->guid_28 = JamGuidCtor();
    u32 v1 = jam_get_u32(ds);
    pkt->f_20 = v1;
    wow_guid_read_1402AB370(ds, &pkt->guid_28);
    return pkt;
}

} // namespace wow
