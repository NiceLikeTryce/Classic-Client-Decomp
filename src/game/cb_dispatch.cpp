namespace wow {
struct CbGuid { unsigned long long lo, hi; };
struct CbTag { unsigned char b; };
using CbFn1 = void (*)(unsigned long long, void*);
using CbFn2 = void (*)(unsigned long long, CbGuid, void*);
char* cb_get_ctx();
void* cb_box_u32(void* out, unsigned int v);
void* cb_box_ptr(void* out, const void* v);
void* cb_box_u8(void* out, unsigned char v);

void cb_disp_v0(CbGuid g) {
    CbFn2 f = *reinterpret_cast<CbFn2*>(cb_get_ctx() + 0x8f8);
    if (f) { CbTag tmp; f(0x5ed611c437e8371bULL, g, &tmp); }
}
void cb_disp_v1(CbGuid g) {
    CbFn2 f = *reinterpret_cast<CbFn2*>(cb_get_ctx() + 0x5740);
    if (f) { CbTag tmp; f(0x5d5516f6970896a1ULL, g, &tmp); }
}
void cb_disp_v2(CbGuid g) {
    CbFn2 f = *reinterpret_cast<CbFn2*>(cb_get_ctx() + 0x6ff0);
    if (f) { CbTag tmp; f(0x25c4df358dbd7363ULL, g, &tmp); }
}
void cb_disp_v3(CbGuid g) {
    CbFn2 f = *reinterpret_cast<CbFn2*>(cb_get_ctx() + 0x71c8);
    if (f) { CbTag tmp; f(0xf6b4446f745d6872ULL, g, &tmp); }
}
void cb_disp_v4(CbGuid g) {
    CbFn2 f = *reinterpret_cast<CbFn2*>(cb_get_ctx() + 0x71e0);
    if (f) { CbTag tmp; f(0x388ca901c87bce16ULL, g, &tmp); }
}
void cb_disp_v5(CbGuid g) {
    CbFn2 f = *reinterpret_cast<CbFn2*>(cb_get_ctx() + 0x7218);
    if (f) { CbTag tmp; f(0x2050133fac9576d7ULL, g, &tmp); }
}
void cb_disp_v6(CbGuid g) {
    CbFn2 f = *reinterpret_cast<CbFn2*>(cb_get_ctx() + 0x7220);
    if (f) { CbTag tmp; f(0x81f5401f7437803ULL, g, &tmp); }
}
void cb_disp_v7(CbGuid g) {
    CbFn2 f = *reinterpret_cast<CbFn2*>(cb_get_ctx() + 0x7238);
    if (f) { CbTag tmp; f(0xac2690258ec6d4b2ULL, g, &tmp); }
}
void cb_disp_v8(CbGuid g) {
    CbFn2 f = *reinterpret_cast<CbFn2*>(cb_get_ctx() + 0x7240);
    if (f) { CbTag tmp; f(0x4f75628aa65866abULL, g, &tmp); }
}
void cb_disp_v9(CbGuid g) {
    CbFn2 f = *reinterpret_cast<CbFn2*>(cb_get_ctx() + 0x7ee0);
    if (f) { CbTag tmp; f(0x1c21b0923930b25fULL, g, &tmp); }
}
void cb_disp_v10(CbGuid g) {
    CbFn2 f = *reinterpret_cast<CbFn2*>(cb_get_ctx() + 0x7ef8);
    if (f) { CbTag tmp; f(0x58131bd9cc7887b9ULL, g, &tmp); }
}
void cb_disp_v11(CbGuid g) {
    CbFn2 f = *reinterpret_cast<CbFn2*>(cb_get_ctx() + 0x8050);
    if (f) { CbTag tmp; f(0xfb0ca9988d56d510ULL, g, &tmp); }
}
void cb_disp_v12(CbGuid g) {
    CbFn2 f = *reinterpret_cast<CbFn2*>(cb_get_ctx() + 0xbd08);
    if (f) { CbTag tmp; f(0x414608ac7e026ca9ULL, g, &tmp); }
}
void cb_disp_v13(CbGuid g) {
    CbFn2 f = *reinterpret_cast<CbFn2*>(cb_get_ctx() + 0xbd10);
    if (f) { CbTag tmp; f(0x6e2e8e845fd62ecULL, g, &tmp); }
}
void cb_disp_v14(CbGuid g) {
    CbFn2 f = *reinterpret_cast<CbFn2*>(cb_get_ctx() + 0xbd18);
    if (f) { CbTag tmp; f(0x44a3685225b0739cULL, g, &tmp); }
}
void cb_disp_v15(CbGuid g) {
    CbFn2 f = *reinterpret_cast<CbFn2*>(cb_get_ctx() + 0xc948);
    if (f) { CbTag tmp; f(0xf59ad0a0cf550c45ULL, g, &tmp); }
}
void cb_disp_v16(CbGuid g) {
    CbFn2 f = *reinterpret_cast<CbFn2*>(cb_get_ctx() + 0xc988);
    if (f) { CbTag tmp; f(0xa932d5f1ae5fb764ULL, g, &tmp); }
}
void cb_disp_v17(CbGuid g) {
    CbFn2 f = *reinterpret_cast<CbFn2*>(cb_get_ctx() + 0xc990);
    if (f) { CbTag tmp; f(0x49f7e81cfb3e50a5ULL, g, &tmp); }
}
void cb_disp_v18(CbGuid g) {
    CbFn2 f = *reinterpret_cast<CbFn2*>(cb_get_ctx() + 0xe1f8);
    if (f) { CbTag tmp; f(0xab47b686407d5183ULL, g, &tmp); }
}
void cb_disp_v19(CbGuid g) {
    CbFn2 f = *reinterpret_cast<CbFn2*>(cb_get_ctx() + 0xee20);
    if (f) { CbTag tmp; f(0x54b3edce0fba3841ULL, g, &tmp); }
}
void cb_disp_v20(CbGuid g) {
    CbFn2 f = *reinterpret_cast<CbFn2*>(cb_get_ctx() + 0x10670);
    if (f) { CbTag tmp; f(0xdd574211c08aee1eULL, g, &tmp); }
}
void cb_disp_v21(CbGuid g) {
    CbFn2 f = *reinterpret_cast<CbFn2*>(cb_get_ctx() + 0x10678);
    if (f) { CbTag tmp; f(0x4d8dbe9091ad1f07ULL, g, &tmp); }
}
void cb_disp_v22(CbGuid g) {
    CbFn2 f = *reinterpret_cast<CbFn2*>(cb_get_ctx() + 0x10680);
    if (f) { CbTag tmp; f(0x5c309329d18babdbULL, g, &tmp); }
}
void cb_disp_v23(CbGuid g) {
    CbFn2 f = *reinterpret_cast<CbFn2*>(cb_get_ctx() + 0x10688);
    if (f) { CbTag tmp; f(0x8f4421a6fd847bd6ULL, g, &tmp); }
}
void cb_disp_v24(CbGuid g) {
    CbFn2 f = *reinterpret_cast<CbFn2*>(cb_get_ctx() + 0x10690);
    if (f) { CbTag tmp; f(0x72f8a809b6a7a80aULL, g, &tmp); }
}
void cb_disp_v25(CbGuid g) {
    CbFn2 f = *reinterpret_cast<CbFn2*>(cb_get_ctx() + 0x10698);
    if (f) { CbTag tmp; f(0x25321ae7eacf4b3fULL, g, &tmp); }
}
void cb_disp_v26(CbGuid g) {
    CbFn2 f = *reinterpret_cast<CbFn2*>(cb_get_ctx() + 0x112c0);
    if (f) { CbTag tmp; f(0xc12ca82d53122edaULL, g, &tmp); }
}
void cb_disp_v27(CbGuid g) {
    CbFn2 f = *reinterpret_cast<CbFn2*>(cb_get_ctx() + 0x112c8);
    if (f) { CbTag tmp; f(0x1c49deaf840382eeULL, g, &tmp); }
}
void cb_disp_v28(CbGuid g) {
    CbFn2 f = *reinterpret_cast<CbFn2*>(cb_get_ctx() + 0x11f00);
    if (f) { CbTag tmp; f(0x7bea4605c882f37ULL, g, &tmp); }
}
void cb_disp_v29(CbGuid g) {
    CbFn2 f = *reinterpret_cast<CbFn2*>(cb_get_ctx() + 0x11f10);
    if (f) { CbTag tmp; f(0x8f8ae724ec956af4ULL, g, &tmp); }
}
void cb_disp_v30(CbGuid g) {
    CbFn2 f = *reinterpret_cast<CbFn2*>(cb_get_ctx() + 0x12b40);
    if (f) { CbTag tmp; f(0x1fd3b76b85630659ULL, g, &tmp); }
}
void cb_disp_v31(CbGuid g) {
    CbFn2 f = *reinterpret_cast<CbFn2*>(cb_get_ctx() + 0x12ba8);
    if (f) { CbTag tmp; f(0x8ddda50d8588dfe3ULL, g, &tmp); }
}
void cb_disp_v32(const void* a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x3e0);
    if (f) { CbTag tmp; f(0xdd2471aea43185d2ULL, cb_box_ptr(&tmp, a)); }
}
void cb_disp_v33(const void* a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x9a8);
    if (f) { CbTag tmp; f(0x71dfecbdc7ed9f1ULL, cb_box_ptr(&tmp, a)); }
}
void cb_disp_v34(const void* a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x9c0);
    if (f) { CbTag tmp; f(0xf267130cc3eb076ULL, cb_box_ptr(&tmp, a)); }
}
void cb_disp_v35(const void* a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0xb68);
    if (f) { CbTag tmp; f(0xbcefd91631407d33ULL, cb_box_ptr(&tmp, a)); }
}
void cb_disp_v36(const void* a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0xbc0);
    if (f) { CbTag tmp; f(0x34877e7673703958ULL, cb_box_ptr(&tmp, a)); }
}
void cb_disp_v37(const void* a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0xca0);
    if (f) { CbTag tmp; f(0xf962caebfd0ce583ULL, cb_box_ptr(&tmp, a)); }
}
void cb_disp_v38(const void* a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0xce0);
    if (f) { CbTag tmp; f(0x4d2f6f248b5a445ULL, cb_box_ptr(&tmp, a)); }
}
void cb_disp_v39(const void* a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0xfb8);
    if (f) { CbTag tmp; f(0x76f801f5133cd5a3ULL, cb_box_ptr(&tmp, a)); }
}
void cb_disp_v40(const void* a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0xfd0);
    if (f) { CbTag tmp; f(0x752dc194c2491354ULL, cb_box_ptr(&tmp, a)); }
}
void cb_disp_v41(const void* a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x1020);
    if (f) { CbTag tmp; f(0x335c1851f0ab9636ULL, cb_box_ptr(&tmp, a)); }
}
void cb_disp_v42(const void* a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x34a8);
    if (f) { CbTag tmp; f(0x414e1a3e3d70bb55ULL, cb_box_ptr(&tmp, a)); }
}
void cb_disp_v43(const void* a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x34c0);
    if (f) { CbTag tmp; f(0x2a6ef4cd13a6d3a2ULL, cb_box_ptr(&tmp, a)); }
}
void cb_disp_v44(const void* a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x34c8);
    if (f) { CbTag tmp; f(0xa899d09d5d3bb49bULL, cb_box_ptr(&tmp, a)); }
}
void cb_disp_v45(const void* a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x34e8);
    if (f) { CbTag tmp; f(0xcc36e562556a6c4aULL, cb_box_ptr(&tmp, a)); }
}
void cb_disp_v46(const void* a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x34f0);
    if (f) { CbTag tmp; f(0xbcff40445ac58626ULL, cb_box_ptr(&tmp, a)); }
}
void cb_disp_v47(const void* a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x3670);
    if (f) { CbTag tmp; f(0x4399ee73dd0db994ULL, cb_box_ptr(&tmp, a)); }
}
void cb_disp_v48(const void* a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x3a00);
    if (f) { CbTag tmp; f(0x3e224caed0b6d725ULL, cb_box_ptr(&tmp, a)); }
}
void cb_disp_v49(const void* a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x3de8);
    if (f) { CbTag tmp; f(0x905a4a0255d0db91ULL, cb_box_ptr(&tmp, a)); }
}
void cb_disp_v50(const void* a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x3fa8);
    if (f) { CbTag tmp; f(0x51d6527f492700cdULL, cb_box_ptr(&tmp, a)); }
}
void cb_disp_v51(const void* a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x4100);
    if (f) { CbTag tmp; f(0x9e23bc6fa638f075ULL, cb_box_ptr(&tmp, a)); }
}
void cb_disp_v52(const void* a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x4158);
    if (f) { CbTag tmp; f(0xd0f8b683af9c0118ULL, cb_box_ptr(&tmp, a)); }
}
void cb_disp_v53(const void* a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x4168);
    if (f) { CbTag tmp; f(0x60fa36a7d2af949aULL, cb_box_ptr(&tmp, a)); }
}
void cb_disp_v54(const void* a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x41d0);
    if (f) { CbTag tmp; f(0x99f7b0aeea6089a4ULL, cb_box_ptr(&tmp, a)); }
}
void cb_disp_v55(const void* a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x41e0);
    if (f) { CbTag tmp; f(0x85aed0b6bc45c8aeULL, cb_box_ptr(&tmp, a)); }
}
void cb_disp_v56(const void* a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x5968);
    if (f) { CbTag tmp; f(0x156226fb13873b54ULL, cb_box_ptr(&tmp, a)); }
}
void cb_disp_v57(const void* a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x5978);
    if (f) { CbTag tmp; f(0x2a6776590940b745ULL, cb_box_ptr(&tmp, a)); }
}
void cb_disp_v58(const void* a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x59e0);
    if (f) { CbTag tmp; f(0x46fb73c87e031871ULL, cb_box_ptr(&tmp, a)); }
}
void cb_disp_v59(const void* a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x67c0);
    if (f) { CbTag tmp; f(0x1704480cca486bb8ULL, cb_box_ptr(&tmp, a)); }
}
void cb_disp_v60(const void* a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x67c8);
    if (f) { CbTag tmp; f(0x861fbc4a3a93ba1eULL, cb_box_ptr(&tmp, a)); }
}
void cb_disp_v61(const void* a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x6a70);
    if (f) { CbTag tmp; f(0x49eefe41769f20e1ULL, cb_box_ptr(&tmp, a)); }
}
void cb_disp_v62(const void* a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x6cf0);
    if (f) { CbTag tmp; f(0x7682c16392335138ULL, cb_box_ptr(&tmp, a)); }
}
void cb_disp_v63(const void* a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x6d10);
    if (f) { CbTag tmp; f(0xea9d9cfa6a623c42ULL, cb_box_ptr(&tmp, a)); }
}
void cb_disp_v64(const void* a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x70d0);
    if (f) { CbTag tmp; f(0x68cb6561f858fe9fULL, cb_box_ptr(&tmp, a)); }
}
void cb_disp_v65(const void* a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x8f50);
    if (f) { CbTag tmp; f(0x6251fbc0a54ecfc9ULL, cb_box_ptr(&tmp, a)); }
}
void cb_disp_v66(const void* a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x8f60);
    if (f) { CbTag tmp; f(0x10a142d22cf19223ULL, cb_box_ptr(&tmp, a)); }
}
void cb_disp_v67(const void* a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x90f8);
    if (f) { CbTag tmp; f(0xd707df8a4ba34aedULL, cb_box_ptr(&tmp, a)); }
}
void cb_disp_v68(const void* a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x9108);
    if (f) { CbTag tmp; f(0x55c4ec2857abec12ULL, cb_box_ptr(&tmp, a)); }
}
void cb_disp_v69(const void* a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x9128);
    if (f) { CbTag tmp; f(0x8e2b41389497ccc6ULL, cb_box_ptr(&tmp, a)); }
}
void cb_disp_v70(const void* a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0xb580);
    if (f) { CbTag tmp; f(0x24d4e1c8f16bb512ULL, cb_box_ptr(&tmp, a)); }
}
void cb_disp_v71(unsigned int a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x20);
    if (f) { CbTag tmp; f(0x526c8f17d219b9abULL, cb_box_u32(&tmp, a)); }
}
void cb_disp_v72(unsigned int a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x58);
    if (f) { CbTag tmp; f(0x2efe45325c965188ULL, cb_box_u32(&tmp, a)); }
}
void cb_disp_v73(unsigned int a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x3c0);
    if (f) { CbTag tmp; f(0x8f543e9436e07c9ULL, cb_box_u32(&tmp, a)); }
}
void cb_disp_v74(unsigned int a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x3f8);
    if (f) { CbTag tmp; f(0x746dab7853520213ULL, cb_box_u32(&tmp, a)); }
}
void cb_disp_v75(unsigned int a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x400);
    if (f) { CbTag tmp; f(0x8aed01d359b15ebcULL, cb_box_u32(&tmp, a)); }
}
void cb_disp_v76(unsigned int a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x648);
    if (f) { CbTag tmp; f(0xb4bc631380f55fedULL, cb_box_u32(&tmp, a)); }
}
void cb_disp_v77(unsigned int a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x660);
    if (f) { CbTag tmp; f(0xa6a6331efb21675bULL, cb_box_u32(&tmp, a)); }
}
void cb_disp_v78(unsigned int a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x688);
    if (f) { CbTag tmp; f(0x4b5c423e274b7edeULL, cb_box_u32(&tmp, a)); }
}
void cb_disp_v79(unsigned int a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x980);
    if (f) { CbTag tmp; f(0xd74e374cf0096fa6ULL, cb_box_u32(&tmp, a)); }
}
void cb_disp_v80(unsigned int a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x9d8);
    if (f) { CbTag tmp; f(0x9254b183c42f304ULL, cb_box_u32(&tmp, a)); }
}
void cb_disp_v81(unsigned int a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x9e8);
    if (f) { CbTag tmp; f(0x5e60309f1ecca261ULL, cb_box_u32(&tmp, a)); }
}
void cb_disp_v82(unsigned int a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x9f0);
    if (f) { CbTag tmp; f(0xe6e658c0daeff87ULL, cb_box_u32(&tmp, a)); }
}
void cb_disp_v83(unsigned int a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0xb20);
    if (f) { CbTag tmp; f(0x72eff1509138058dULL, cb_box_u32(&tmp, a)); }
}
void cb_disp_v84(unsigned int a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0xb78);
    if (f) { CbTag tmp; f(0x930a306641483a06ULL, cb_box_u32(&tmp, a)); }
}
void cb_disp_v85(unsigned int a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0xbd8);
    if (f) { CbTag tmp; f(0x156590868588d96cULL, cb_box_u32(&tmp, a)); }
}
void cb_disp_v86(unsigned int a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0xc00);
    if (f) { CbTag tmp; f(0x35ca761aaf1de484ULL, cb_box_u32(&tmp, a)); }
}
void cb_disp_v87(unsigned int a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0xc08);
    if (f) { CbTag tmp; f(0x6ec9b57864097248ULL, cb_box_u32(&tmp, a)); }
}
void cb_disp_v88(unsigned int a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0xc58);
    if (f) { CbTag tmp; f(0x9d47f75c9a54419dULL, cb_box_u32(&tmp, a)); }
}
void cb_disp_v89(unsigned int a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0xc88);
    if (f) { CbTag tmp; f(0x8f1a51a42051d1e4ULL, cb_box_u32(&tmp, a)); }
}
void cb_disp_v90(unsigned int a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0xcf8);
    if (f) { CbTag tmp; f(0x53758fd8e7077cd8ULL, cb_box_u32(&tmp, a)); }
}
void cb_disp_v91(unsigned int a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0xd30);
    if (f) { CbTag tmp; f(0xf2ab686e4ba015d1ULL, cb_box_u32(&tmp, a)); }
}
void cb_disp_v92(unsigned int a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0xf80);
    if (f) { CbTag tmp; f(0x632f89fa2273f87fULL, cb_box_u32(&tmp, a)); }
}
void cb_disp_v93(unsigned int a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0xfa8);
    if (f) { CbTag tmp; f(0x282a183399fec09dULL, cb_box_u32(&tmp, a)); }
}
void cb_disp_v94(unsigned int a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x3680);
    if (f) { CbTag tmp; f(0x1684110f5cdd1a91ULL, cb_box_u32(&tmp, a)); }
}
void cb_disp_v95(unsigned int a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x3d90);
    if (f) { CbTag tmp; f(0xc9b67c4d65dbe4fdULL, cb_box_u32(&tmp, a)); }
}
void cb_disp_v96(unsigned int a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x4118);
    if (f) { CbTag tmp; f(0x8cee8d32fb015ffbULL, cb_box_u32(&tmp, a)); }
}
void cb_disp_v97(unsigned int a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x4128);
    if (f) { CbTag tmp; f(0xd5647f46404d417aULL, cb_box_u32(&tmp, a)); }
}
void cb_disp_v98(unsigned int a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x4218);
    if (f) { CbTag tmp; f(0x2205842081beb832ULL, cb_box_u32(&tmp, a)); }
}
void cb_disp_v99(unsigned int a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x42a0);
    if (f) { CbTag tmp; f(0x73e7129dae4b5532ULL, cb_box_u32(&tmp, a)); }
}
void cb_disp_v100(unsigned int a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x42b8);
    if (f) { CbTag tmp; f(0x2912cf13b9f7eea8ULL, cb_box_u32(&tmp, a)); }
}
void cb_disp_v101(unsigned int a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x5780);
    if (f) { CbTag tmp; f(0xe20ab788090d2610ULL, cb_box_u32(&tmp, a)); }
}
void cb_disp_v102(unsigned int a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x5910);
    if (f) { CbTag tmp; f(0x2b561bbb95d2372dULL, cb_box_u32(&tmp, a)); }
}
void cb_disp_v103(unsigned int a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x5930);
    if (f) { CbTag tmp; f(0xc9d79068ececd5e8ULL, cb_box_u32(&tmp, a)); }
}
void cb_disp_v104(unsigned int a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x5a00);
    if (f) { CbTag tmp; f(0xee91af4b0bf47b8dULL, cb_box_u32(&tmp, a)); }
}
void cb_disp_v105(unsigned int a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x5a50);
    if (f) { CbTag tmp; f(0xf4abba209ae7e2d8ULL, cb_box_u32(&tmp, a)); }
}
void cb_disp_v106(unsigned int a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x5a58);
    if (f) { CbTag tmp; f(0xc496a0f859c0520cULL, cb_box_u32(&tmp, a)); }
}
void cb_disp_v107(unsigned int a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x5a60);
    if (f) { CbTag tmp; f(0x9acbd471e8bbe306ULL, cb_box_u32(&tmp, a)); }
}
void cb_disp_v108(unsigned int a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x5a68);
    if (f) { CbTag tmp; f(0x6761c810d464b0a5ULL, cb_box_u32(&tmp, a)); }
}
void cb_disp_v109(unsigned int a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x6a60);
    if (f) { CbTag tmp; f(0x63872507bd0c4e06ULL, cb_box_u32(&tmp, a)); }
}
void cb_disp_v110(unsigned int a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x6a78);
    if (f) { CbTag tmp; f(0x52ad6f3d5037c4d5ULL, cb_box_u32(&tmp, a)); }
}
void cb_disp_v111(unsigned int a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x6d38);
    if (f) { CbTag tmp; f(0x85048e273d80df28ULL, cb_box_u32(&tmp, a)); }
}
void cb_disp_v112(unsigned int a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x7068);
    if (f) { CbTag tmp; f(0xc815df497ed2c428ULL, cb_box_u32(&tmp, a)); }
}
void cb_disp_v113(unsigned int a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x70a0);
    if (f) { CbTag tmp; f(0xcd887c1225f59806ULL, cb_box_u32(&tmp, a)); }
}
void cb_disp_v114(unsigned int a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x70a8);
    if (f) { CbTag tmp; f(0x7cf0f310341185f4ULL, cb_box_u32(&tmp, a)); }
}
void cb_disp_v115(unsigned int a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x70b0);
    if (f) { CbTag tmp; f(0xafd1671dc00a409fULL, cb_box_u32(&tmp, a)); }
}
void cb_disp_v116(unsigned int a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x70b8);
    if (f) { CbTag tmp; f(0x832946a826105204ULL, cb_box_u32(&tmp, a)); }
}
void cb_disp_v117(unsigned int a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x7100);
    if (f) { CbTag tmp; f(0xaacfae50f71818b8ULL, cb_box_u32(&tmp, a)); }
}
void cb_disp_v118(unsigned int a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x7158);
    if (f) { CbTag tmp; f(0xcd5272de527ea6daULL, cb_box_u32(&tmp, a)); }
}
void cb_disp_v119(unsigned int a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x7270);
    if (f) { CbTag tmp; f(0x69e51f7a6e5deae8ULL, cb_box_u32(&tmp, a)); }
}
void cb_disp_v120(unsigned int a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x7ed0);
    if (f) { CbTag tmp; f(0xcb5fc5fa2af832bbULL, cb_box_u32(&tmp, a)); }
}
void cb_disp_v121(unsigned int a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x8070);
    if (f) { CbTag tmp; f(0x3da3fbffabfce6afULL, cb_box_u32(&tmp, a)); }
}
void cb_disp_v122(unsigned int a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x81d0);
    if (f) { CbTag tmp; f(0x409844117f3e1bc7ULL, cb_box_u32(&tmp, a)); }
}
void cb_disp_v123(unsigned int a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x8ea0);
    if (f) { CbTag tmp; f(0xa3f86df70416236fULL, cb_box_u32(&tmp, a)); }
}
void cb_disp_v124(unsigned int a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x8f30);
    if (f) { CbTag tmp; f(0x10decda9a49cb1f5ULL, cb_box_u32(&tmp, a)); }
}
void cb_disp_v125(unsigned int a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x8fd0);
    if (f) { CbTag tmp; f(0x1e7a176b54ecdff6ULL, cb_box_u32(&tmp, a)); }
}
void cb_disp_v126(unsigned int a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x9130);
    if (f) { CbTag tmp; f(0x6750c9223d366b06ULL, cb_box_u32(&tmp, a)); }
}
void cb_disp_v127(unsigned int a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x9190);
    if (f) { CbTag tmp; f(0x5852baf6871ac08fULL, cb_box_u32(&tmp, a)); }
}
void cb_disp_v128(unsigned int a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x9198);
    if (f) { CbTag tmp; f(0x952b27064ccd6ea8ULL, cb_box_u32(&tmp, a)); }
}
void cb_disp_v129(unsigned int a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x91a0);
    if (f) { CbTag tmp; f(0x173602073472faccULL, cb_box_u32(&tmp, a)); }
}
void cb_disp_v130(unsigned int a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x91e0);
    if (f) { CbTag tmp; f(0x792915104c29ced2ULL, cb_box_u32(&tmp, a)); }
}
void cb_disp_v131(unsigned int a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x97c0);
    if (f) { CbTag tmp; f(0x20757a142a99e299ULL, cb_box_u32(&tmp, a)); }
}
void cb_disp_v132(unsigned int a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x97c8);
    if (f) { CbTag tmp; f(0x531310ea19c9e8b9ULL, cb_box_u32(&tmp, a)); }
}
void cb_disp_v133(unsigned int a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0xac38);
    if (f) { CbTag tmp; f(0x5dcb25ea29aec4f3ULL, cb_box_u32(&tmp, a)); }
}
void cb_disp_v134(unsigned int a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0xac48);
    if (f) { CbTag tmp; f(0x6e515fd8e2cdcbdaULL, cb_box_u32(&tmp, a)); }
}
void cb_disp_v135(unsigned int a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0xac80);
    if (f) { CbTag tmp; f(0x7f921baf9dfd15c6ULL, cb_box_u32(&tmp, a)); }
}
void cb_disp_v136(unsigned int a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0xacc0);
    if (f) { CbTag tmp; f(0xf6d686b39aa29dd6ULL, cb_box_u32(&tmp, a)); }
}
void cb_disp_v137(unsigned int a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0xacc8);
    if (f) { CbTag tmp; f(0xc9b37802bdacbb4fULL, cb_box_u32(&tmp, a)); }
}
void cb_disp_v138(unsigned int a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0xacd0);
    if (f) { CbTag tmp; f(0x24e64eb1651c36caULL, cb_box_u32(&tmp, a)); }
}
void cb_disp_v139(unsigned int a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0xacd8);
    if (f) { CbTag tmp; f(0x5f5d853365d85e89ULL, cb_box_u32(&tmp, a)); }
}
void cb_disp_v140(unsigned int a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0xace8);
    if (f) { CbTag tmp; f(0x6e7cec0e7546e93bULL, cb_box_u32(&tmp, a)); }
}
void cb_disp_v141(unsigned int a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0xad10);
    if (f) { CbTag tmp; f(0x367e18516398dd24ULL, cb_box_u32(&tmp, a)); }
}
void cb_disp_v142(unsigned int a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0xb568);
    if (f) { CbTag tmp; f(0x6ab7a4aabb8961ecULL, cb_box_u32(&tmp, a)); }
}
void cb_disp_v143(unsigned int a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0xba38);
    if (f) { CbTag tmp; f(0x42f11720afc701b8ULL, cb_box_u32(&tmp, a)); }
}
void cb_disp_v144(unsigned int a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0xbbb8);
    if (f) { CbTag tmp; f(0x4afe5aa1959e5defULL, cb_box_u32(&tmp, a)); }
}
void cb_disp_v145(unsigned int a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x15028);
    if (f) { CbTag tmp; f(0x22422d6cb4e00547ULL, cb_box_u32(&tmp, a)); }
}
void cb_disp_v146(unsigned int a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x15190);
    if (f) { CbTag tmp; f(0x7e0f2ef91fe9b0d0ULL, cb_box_u32(&tmp, a)); }
}
void cb_disp_v147(unsigned int a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x151e0);
    if (f) { CbTag tmp; f(0x4001dbd7c5df019dULL, cb_box_u32(&tmp, a)); }
}
void cb_disp_v148(unsigned int a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x15698);
    if (f) { CbTag tmp; f(0xd52d6918d9199593ULL, cb_box_u32(&tmp, a)); }
}
void cb_disp_v149(unsigned int a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x15718);
    if (f) { CbTag tmp; f(0xe179953a11848ca4ULL, cb_box_u32(&tmp, a)); }
}
void cb_disp_v150(unsigned int a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x15720);
    if (f) { CbTag tmp; f(0xd5955b65a7a1a1dfULL, cb_box_u32(&tmp, a)); }
}
void cb_disp_v151(unsigned int a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x157a0);
    if (f) { CbTag tmp; f(0x59ebf0650582e4abULL, cb_box_u32(&tmp, a)); }
}
void cb_disp_v152(unsigned int a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x15860);
    if (f) { CbTag tmp; f(0xe9bb6b06b2b58f76ULL, cb_box_u32(&tmp, a)); }
}
void cb_disp_v153(unsigned int a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x15878);
    if (f) { CbTag tmp; f(0x8cbbddc0b143d825ULL, cb_box_u32(&tmp, a)); }
}
void cb_disp_v154(unsigned char a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x3e8);
    if (f) { CbTag tmp; f(0xb079e8ebf3767dfeULL, cb_box_u8(&tmp, a)); }
}
void cb_disp_v155(unsigned char a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x690);
    if (f) { CbTag tmp; f(0x2f58c44be298b939ULL, cb_box_u8(&tmp, a)); }
}
void cb_disp_v156(unsigned char a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x9b8);
    if (f) { CbTag tmp; f(0xf201a8d07463ca00ULL, cb_box_u8(&tmp, a)); }
}
void cb_disp_v157(unsigned char a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0xbf8);
    if (f) { CbTag tmp; f(0x2d954cb05d17e2e6ULL, cb_box_u8(&tmp, a)); }
}
void cb_disp_v158(unsigned char a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0xd40);
    if (f) { CbTag tmp; f(0xcd1cc7ed371cda11ULL, cb_box_u8(&tmp, a)); }
}
void cb_disp_v159(unsigned char a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0xd48);
    if (f) { CbTag tmp; f(0x7f4c5b31baaefe97ULL, cb_box_u8(&tmp, a)); }
}
void cb_disp_v160(unsigned char a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0xf70);
    if (f) { CbTag tmp; f(0xd47d30af79583364ULL, cb_box_u8(&tmp, a)); }
}
void cb_disp_v161(unsigned char a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x3650);
    if (f) { CbTag tmp; f(0x37d5c97f1c4d8f4cULL, cb_box_u8(&tmp, a)); }
}
void cb_disp_v162(unsigned char a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x3db0);
    if (f) { CbTag tmp; f(0x264ad2d56f3c4376ULL, cb_box_u8(&tmp, a)); }
}
void cb_disp_v163(unsigned char a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x3f50);
    if (f) { CbTag tmp; f(0xc5b03e2c73bb9a4bULL, cb_box_u8(&tmp, a)); }
}
void cb_disp_v164(unsigned char a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x4170);
    if (f) { CbTag tmp; f(0x8617f5c0dec43e4eULL, cb_box_u8(&tmp, a)); }
}
void cb_disp_v165(unsigned char a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x4178);
    if (f) { CbTag tmp; f(0xf0016d77b6af0d8eULL, cb_box_u8(&tmp, a)); }
}
void cb_disp_v166(unsigned char a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x41a8);
    if (f) { CbTag tmp; f(0x84433ca860ce79f7ULL, cb_box_u8(&tmp, a)); }
}
void cb_disp_v167(unsigned char a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x4268);
    if (f) { CbTag tmp; f(0x89ece6e45f0a55d1ULL, cb_box_u8(&tmp, a)); }
}
void cb_disp_v168(unsigned char a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x4288);
    if (f) { CbTag tmp; f(0x4b9b502cfe80a332ULL, cb_box_u8(&tmp, a)); }
}
void cb_disp_v169(unsigned char a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x4300);
    if (f) { CbTag tmp; f(0xae6452792c11d8b1ULL, cb_box_u8(&tmp, a)); }
}
void cb_disp_v170(unsigned char a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x5848);
    if (f) { CbTag tmp; f(0x51918fc997bd6d09ULL, cb_box_u8(&tmp, a)); }
}
void cb_disp_v171(unsigned char a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x59a8);
    if (f) { CbTag tmp; f(0xe8a5f7f0ef1d3030ULL, cb_box_u8(&tmp, a)); }
}
void cb_disp_v172(unsigned char a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x5a40);
    if (f) { CbTag tmp; f(0x680f285e70db68afULL, cb_box_u8(&tmp, a)); }
}
void cb_disp_v173(unsigned char a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x5a48);
    if (f) { CbTag tmp; f(0x7fe7801584048e2bULL, cb_box_u8(&tmp, a)); }
}
void cb_disp_v174(unsigned char a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x6d18);
    if (f) { CbTag tmp; f(0xd5c9de879c34fe5fULL, cb_box_u8(&tmp, a)); }
}
void cb_disp_v175(unsigned char a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x6d20);
    if (f) { CbTag tmp; f(0xb2e83c3b87571a56ULL, cb_box_u8(&tmp, a)); }
}
void cb_disp_v176(unsigned char a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x8048);
    if (f) { CbTag tmp; f(0x5ce42c8cc07bff5fULL, cb_box_u8(&tmp, a)); }
}
void cb_disp_v177(unsigned char a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x8418);
    if (f) { CbTag tmp; f(0x3ceb7f73efd2473cULL, cb_box_u8(&tmp, a)); }
}
void cb_disp_v178(unsigned char a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x8f18);
    if (f) { CbTag tmp; f(0x425580148a8029feULL, cb_box_u8(&tmp, a)); }
}
void cb_disp_v179(unsigned char a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x8f40);
    if (f) { CbTag tmp; f(0x174c261b0946606fULL, cb_box_u8(&tmp, a)); }
}
void cb_disp_v180(unsigned char a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0xac68);
    if (f) { CbTag tmp; f(0xa5efa8d1cfb52be5ULL, cb_box_u8(&tmp, a)); }
}
void cb_disp_v181(unsigned char a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0xb570);
    if (f) { CbTag tmp; f(0x933d7fc2fcd125a9ULL, cb_box_u8(&tmp, a)); }
}
void cb_disp_v182(unsigned char a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x157c0);
    if (f) { CbTag tmp; f(0xe522bdf83f8e3ULL, cb_box_u8(&tmp, a)); }
}
void cb_disp_v183(unsigned char a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x157d0);
    if (f) { CbTag tmp; f(0x21bdabc0d05aec08ULL, cb_box_u8(&tmp, a)); }
}
void cb_disp_v184(unsigned char a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x157f8);
    if (f) { CbTag tmp; f(0x2668e339b9c55bb4ULL, cb_box_u8(&tmp, a)); }
}
void cb_disp_v185(unsigned char a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x15810);
    if (f) { CbTag tmp; f(0xe0e10e93a7243172ULL, cb_box_u8(&tmp, a)); }
}
void cb_disp_v186(unsigned char a) {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x15818);
    if (f) { CbTag tmp; f(0xd7926c99e9e444b2ULL, cb_box_u8(&tmp, a)); }
}
void cb_disp_v187() {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x3df0);
    if (f) { CbTag tmp; f(0x97ab494e23318c45ULL, &tmp); }
}
void cb_disp_v188() {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x3f60);
    if (f) { CbTag tmp; f(0xb4100b63c118455aULL, &tmp); }
}
void cb_disp_v189() {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x4250);
    if (f) { CbTag tmp; f(0x3e049609d2416486ULL, &tmp); }
}
void cb_disp_v190() {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x5860);
    if (f) { CbTag tmp; f(0x2d8fe388d7772e10ULL, &tmp); }
}
void cb_disp_v191() {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x5a28);
    if (f) { CbTag tmp; f(0x22297bd1273edc8cULL, &tmp); }
}
void cb_disp_v192() {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x6d28);
    if (f) { CbTag tmp; f(0x1c4708033ce84d6dULL, &tmp); }
}
void cb_disp_v193() {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x7f00);
    if (f) { CbTag tmp; f(0x9fe21c4034789444ULL, &tmp); }
}
void cb_disp_v194() {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x80a0);
    if (f) { CbTag tmp; f(0x338ba64730b86aa3ULL, &tmp); }
}
void cb_disp_v195() {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x8fb8);
    if (f) { CbTag tmp; f(0xaecdfb81343d592cULL, &tmp); }
}
void cb_disp_v196() {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x9140);
    if (f) { CbTag tmp; f(0xa0ee16475d010e19ULL, &tmp); }
}
void cb_disp_v197() {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x97f0);
    if (f) { CbTag tmp; f(0x3ee8d5e34d94f317ULL, &tmp); }
}
void cb_disp_v198() {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0xac70);
    if (f) { CbTag tmp; f(0xab56038599602c28ULL, &tmp); }
}
void cb_disp_v199() {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0xba30);
    if (f) { CbTag tmp; f(0xb971e97e0382726cULL, &tmp); }
}
void cb_disp_v200() {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0xba40);
    if (f) { CbTag tmp; f(0xac6de47334075607ULL, &tmp); }
}
void cb_disp_v201() {
    CbFn1 f = *reinterpret_cast<CbFn1*>(cb_get_ctx() + 0x15308);
    if (f) { CbTag tmp; f(0x14f18273b17170a3ULL, &tmp); }
}
} // namespace wow
