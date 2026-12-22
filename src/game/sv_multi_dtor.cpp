// Auto-matched multi-SmallVec struct destructors
namespace wow {
extern void s_free(void* ptr, const char* file, int line, unsigned int flags);
extern void sv_tail_dtor(void* ptr);
extern const char k_sv_file[];
struct SvNode {
    void* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    ~SvNode() {
        if (!is_inline) {
            s_free(data, k_sv_file, -6, 0);
            data = nullptr;
        }
    }
};
struct SvNodeNz {
    void* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    ~SvNodeNz() {
        if (!is_inline) {
            s_free(data, k_sv_file, -6, 0);
        }
    }
};

struct SvMulti_sub_14038AD00 {
    unsigned char pad_0[8];
    SvNodeNz m_0;
    unsigned char pad_1[16];
    SvNodeNz m_1;
    unsigned char pad_2[16];
    SvNodeNz m_2;
    unsigned char pad_3[16];
    SvNodeNz m_3;
    unsigned char pad_4[16];
    SvNodeNz m_4;
    unsigned char pad_5[16];
    SvNodeNz m_5;
    unsigned char pad_6[16];
    SvNodeNz m_6;
    unsigned char pad_7[16];
    SvNodeNz m_7;
};
void sub_14038AD00(SvMulti_sub_14038AD00* self) {
    self->m_7.~SvNodeNz();
    self->m_6.~SvNodeNz();
    self->m_5.~SvNodeNz();
    self->m_4.~SvNodeNz();
    self->m_3.~SvNodeNz();
    self->m_2.~SvNodeNz();
    self->m_1.~SvNodeNz();
    self->m_0.~SvNodeNz();
}

struct SvMulti_sub_14040ACB0 {
    unsigned char pad_0[1088];
    unsigned char tail;
    unsigned char pad_1[135];
    SvNode m_0;
    unsigned char pad_2[16];
    SvNode m_1;
};
void sub_14040ACB0(SvMulti_sub_14040ACB0* self) {
    self->m_1.~SvNode();
    self->m_0.~SvNode();
    sv_tail_dtor(&self->tail);
}

struct SvMulti_sub_14040AD30 {
    unsigned char pad_0[1088];
    unsigned char tail;
    unsigned char pad_1[231];
    SvNode m_0;
    unsigned char pad_2[16];
    SvNode m_1;
};
void sub_14040AD30(SvMulti_sub_14040AD30* self) {
    self->m_1.~SvNode();
    self->m_0.~SvNode();
    sv_tail_dtor(&self->tail);
}

struct SvMulti_sub_14040B620 {
    unsigned char pad_0[8];
    SvNode m_0;
    unsigned char pad_1[72];
    SvNode m_1;
    unsigned char pad_2[8];
    SvNode m_2;
};
void sub_14040B620(SvMulti_sub_14040B620* self) {
    self->m_2.~SvNode();
    self->m_1.~SvNode();
    self->m_0.~SvNode();
}

struct SvMulti_sub_14044C940 {
    unsigned char tail;
    unsigned char pad_1[31];
    SvNode m_0;
};
void sub_14044C940(SvMulti_sub_14044C940* self) {
    self->m_0.~SvNode();
    sv_tail_dtor(&self->tail);
}

struct SvMulti_sub_1404A10A0 {
    SvNode m_0;
    SvNode m_1;
    SvNode m_2;
};
void sub_1404A10A0(SvMulti_sub_1404A10A0* self) {
    self->m_2.~SvNode();
    self->m_1.~SvNode();
    self->m_0.~SvNode();
}

struct SvMulti_sub_1404A1120 {
    SvNode m_0;
    SvNode m_1;
    SvNode m_2;
};
void sub_1404A1120(SvMulti_sub_1404A1120* self) {
    self->m_2.~SvNode();
    self->m_1.~SvNode();
    self->m_0.~SvNode();
}

struct SvMulti_sub_1404A11A0 {
    SvNode m_0;
    SvNode m_1;
    SvNode m_2;
};
void sub_1404A11A0(SvMulti_sub_1404A11A0* self) {
    self->m_2.~SvNode();
    self->m_1.~SvNode();
    self->m_0.~SvNode();
}

struct SvMulti_sub_1406DB640 {
    unsigned char pad_0[16];
    SvNode m_0;
    unsigned char pad_1[8];
    SvNode m_1;
    SvNode m_2;
};
void sub_1406DB640(SvMulti_sub_1406DB640* self) {
    self->m_2.~SvNode();
    self->m_1.~SvNode();
    self->m_0.~SvNode();
}

struct SvMulti_sub_1408CDF20 {
    unsigned char tail;
    unsigned char pad_1[159];
    SvNode m_0;
    SvNode m_1;
};
void sub_1408CDF20(SvMulti_sub_1408CDF20* self) {
    self->m_1.~SvNode();
    self->m_0.~SvNode();
    sv_tail_dtor(&self->tail);
}

struct SvMulti_sub_140A439F0 {
    unsigned char pad_0[40];
    SvNode m_0;
    SvNode m_1;
};
void sub_140A439F0(SvMulti_sub_140A439F0* self) {
    self->m_1.~SvNode();
    self->m_0.~SvNode();
}

struct SvMulti_sub_140A43AF0 {
    unsigned char pad_0[376];
    SvNode m_0;
    SvNode m_1;
    SvNode m_2;
};
void sub_140A43AF0(SvMulti_sub_140A43AF0* self) {
    self->m_2.~SvNode();
    self->m_1.~SvNode();
    self->m_0.~SvNode();
}

struct SvMulti_sub_140A44470 {
    unsigned char pad_0[48];
    SvNode m_0;
    SvNode m_1;
};
void sub_140A44470(SvMulti_sub_140A44470* self) {
    self->m_1.~SvNode();
    self->m_0.~SvNode();
}

struct SvMulti_sub_140A446D0 {
    unsigned char pad_0[184];
    SvNode m_0;
};
void sub_140A446D0(SvMulti_sub_140A446D0* self) {
    self->m_0.~SvNode();
}

struct SvMulti_sub_140A44920 {
    unsigned char pad_0[32];
    SvNode m_0;
    SvNode m_1;
    SvNode m_2;
};
void sub_140A44920(SvMulti_sub_140A44920* self) {
    self->m_2.~SvNode();
    self->m_1.~SvNode();
    self->m_0.~SvNode();
}

struct SvMulti_sub_140A44D00 {
    unsigned char pad_0[1160];
    SvNode m_0;
    SvNode m_1;
};
void sub_140A44D00(SvMulti_sub_140A44D00* self) {
    self->m_1.~SvNode();
    self->m_0.~SvNode();
}

struct SvMulti_sub_140A45610 {
    SvNode m_0;
    SvNode m_1;
};
void sub_140A45610(SvMulti_sub_140A45610* self) {
    self->m_1.~SvNode();
    self->m_0.~SvNode();
}

struct SvMulti_sub_140A45750 {
    unsigned char pad_0[24];
    SvNode m_0;
    unsigned char pad_1[13384];
    SvNode m_1;
    unsigned char pad_2[8120];
    SvNode m_2;
};
void sub_140A45750(SvMulti_sub_140A45750* self) {
    self->m_2.~SvNode();
    self->m_1.~SvNode();
    self->m_0.~SvNode();
}

struct SvMulti_sub_140A45910 {
    SvNode m_0;
    SvNode m_1;
};
void sub_140A45910(SvMulti_sub_140A45910* self) {
    self->m_1.~SvNode();
    self->m_0.~SvNode();
}

struct SvMulti_sub_140A45970 {
    unsigned char pad_0[8];
    SvNode m_0;
};
void sub_140A45970(SvMulti_sub_140A45970* self) {
    self->m_0.~SvNode();
}

struct SvMulti_sub_140A45AC0 {
    unsigned char pad_0[128];
    SvNode m_0;
    SvNode m_1;
    SvNode m_2;
};
void sub_140A45AC0(SvMulti_sub_140A45AC0* self) {
    self->m_2.~SvNode();
    self->m_1.~SvNode();
    self->m_0.~SvNode();
}

struct SvMulti_sub_140A5C190 {
    SvNode m_0;
    unsigned char pad_1[16];
    SvNode m_1;
    SvNode m_2;
};
void sub_140A5C190(SvMulti_sub_140A5C190* self) {
    self->m_2.~SvNode();
    self->m_1.~SvNode();
    self->m_0.~SvNode();
}

struct SvMulti_sub_140A5C210 {
    SvNode m_0;
    unsigned char pad_1[688];
    SvNode m_1;
};
void sub_140A5C210(SvMulti_sub_140A5C210* self) {
    self->m_1.~SvNode();
    self->m_0.~SvNode();
}

struct SvMulti_sub_140A86AC0 {
    unsigned char pad_0[1048];
    SvNode m_0;
    SvNode m_1;
};
void sub_140A86AC0(SvMulti_sub_140A86AC0* self) {
    self->m_1.~SvNode();
    self->m_0.~SvNode();
}

struct SvMulti_sub_140AEE560 {
    unsigned char pad_0[8];
    SvNode m_0;
    SvNode m_1;
    SvNode m_2;
};
void sub_140AEE560(SvMulti_sub_140AEE560* self) {
    self->m_2.~SvNode();
    self->m_1.~SvNode();
    self->m_0.~SvNode();
}

struct SvMulti_sub_140AEE6F0 {
    unsigned char pad_0[8];
    SvNode m_0;
    SvNode m_1;
    SvNode m_2;
};
void sub_140AEE6F0(SvMulti_sub_140AEE6F0* self) {
    self->m_2.~SvNode();
    self->m_1.~SvNode();
    self->m_0.~SvNode();
}

struct SvMulti_sub_140AEE890 {
    unsigned char pad_0[312];
    SvNode m_0;
    unsigned char pad_1[8];
    SvNode m_1;
};
void sub_140AEE890(SvMulti_sub_140AEE890* self) {
    self->m_1.~SvNode();
    self->m_0.~SvNode();
}

struct SvMulti_sub_140AEE9E0 {
    unsigned char tail;
    unsigned char pad_1[127];
    SvNode m_0;
    SvNode m_1;
};
void sub_140AEE9E0(SvMulti_sub_140AEE9E0* self) {
    self->m_1.~SvNode();
    self->m_0.~SvNode();
    sv_tail_dtor(&self->tail);
}

struct SvMulti_sub_140AEEAD0 {
    SvNode m_0;
    SvNode m_1;
    SvNode m_2;
};
void sub_140AEEAD0(SvMulti_sub_140AEEAD0* self) {
    self->m_2.~SvNode();
    self->m_1.~SvNode();
    self->m_0.~SvNode();
}

struct SvMulti_sub_140AEEE50 {
    SvNode m_0;
    SvNode m_1;
    SvNode m_2;
};
void sub_140AEEE50(SvMulti_sub_140AEEE50* self) {
    self->m_2.~SvNode();
    self->m_1.~SvNode();
    self->m_0.~SvNode();
}

struct SvMulti_sub_140AEEED0 {
    SvNode m_0;
    SvNode m_1;
    SvNode m_2;
};
void sub_140AEEED0(SvMulti_sub_140AEEED0* self) {
    self->m_2.~SvNode();
    self->m_1.~SvNode();
    self->m_0.~SvNode();
}

struct SvMulti_sub_140AEF1B0 {
    unsigned char pad_0[8];
    SvNode m_0;
    SvNode m_1;
    SvNode m_2;
};
void sub_140AEF1B0(SvMulti_sub_140AEF1B0* self) {
    self->m_2.~SvNode();
    self->m_1.~SvNode();
    self->m_0.~SvNode();
}

struct SvMulti_sub_140AEF570 {
    unsigned char pad_0[1128];
    SvNode m_0;
    SvNode m_1;
};
void sub_140AEF570(SvMulti_sub_140AEF570* self) {
    self->m_1.~SvNode();
    self->m_0.~SvNode();
}

struct SvMulti_sub_140AEF700 {
    unsigned char pad_0[2064];
    SvNode m_0;
    SvNode m_1;
};
void sub_140AEF700(SvMulti_sub_140AEF700* self) {
    self->m_1.~SvNode();
    self->m_0.~SvNode();
}

struct SvMulti_sub_140D92F00 {
    SvNodeNz m_0;
    unsigned char pad_1[16];
    SvNodeNz m_1;
    unsigned char pad_2[16];
    SvNodeNz m_2;
};
void sub_140D92F00(SvMulti_sub_140D92F00* self) {
    self->m_2.~SvNodeNz();
    self->m_1.~SvNodeNz();
    self->m_0.~SvNodeNz();
}

struct SvMulti_sub_140FB2660 {
    unsigned char pad_0[8];
    SvNodeNz m_0;
    unsigned char pad_1[16];
    SvNodeNz m_1;
    unsigned char pad_2[16];
    SvNodeNz m_2;
    unsigned char pad_3[32];
    SvNodeNz m_3;
};
void sub_140FB2660(SvMulti_sub_140FB2660* self) {
    self->m_3.~SvNodeNz();
    self->m_2.~SvNodeNz();
    self->m_1.~SvNodeNz();
    self->m_0.~SvNodeNz();
}

struct SvMulti_sub_1410ADE80 {
    SvNode m_0;
    SvNode m_1;
};
void sub_1410ADE80(SvMulti_sub_1410ADE80* self) {
    self->m_1.~SvNode();
    self->m_0.~SvNode();
}

struct SvMulti_sub_1410ADEE0 {
    unsigned char pad_0[8];
    SvNode m_0;
};
void sub_1410ADEE0(SvMulti_sub_1410ADEE0* self) {
    self->m_0.~SvNode();
}

struct SvMulti_sub_14136B800 {
    unsigned char pad_0[8];
    SvNode m_0;
};
void sub_14136B800(SvMulti_sub_14136B800* self) {
    self->m_0.~SvNode();
}

struct SvMulti_sub_1414CC140 {
    unsigned char pad_0[232];
    SvNode m_0;
};
void sub_1414CC140(SvMulti_sub_1414CC140* self) {
    self->m_0.~SvNode();
}

struct SvMulti_sub_14167E350 {
    unsigned char pad_0[48];
    SvNode m_0;
    SvNode m_1;
    SvNode m_2;
};
void sub_14167E350(SvMulti_sub_14167E350* self) {
    self->m_2.~SvNode();
    self->m_1.~SvNode();
    self->m_0.~SvNode();
}

struct SvMulti_sub_141BF7830 {
    unsigned char pad_0[8];
    SvNodeNz m_0;
    unsigned char pad_1[16];
    SvNodeNz m_1;
    unsigned char pad_2[24];
    SvNodeNz m_2;
    unsigned char pad_3[24];
    SvNodeNz m_3;
    unsigned char pad_4[24];
    SvNodeNz m_4;
    unsigned char pad_5[16];
    SvNodeNz m_5;
    unsigned char pad_6[16];
    SvNodeNz m_6;
    unsigned char pad_7[16];
    SvNodeNz m_7;
};
void sub_141BF7830(SvMulti_sub_141BF7830* self) {
    self->m_7.~SvNodeNz();
    self->m_6.~SvNodeNz();
    self->m_5.~SvNodeNz();
    self->m_4.~SvNodeNz();
    self->m_3.~SvNodeNz();
    self->m_2.~SvNodeNz();
    self->m_1.~SvNodeNz();
    self->m_0.~SvNodeNz();
}

struct SvMulti_sub_141C597E0 {
    SvNode m_0;
    SvNode m_1;
};
void sub_141C597E0(SvMulti_sub_141C597E0* self) {
    self->m_1.~SvNode();
    self->m_0.~SvNode();
}

struct SvMulti_sub_141F366E0 {
    unsigned char pad_0[8];
    SvNodeNz m_0;
    unsigned char pad_1[16];
    SvNodeNz m_1;
    unsigned char pad_2[16];
    SvNodeNz m_2;
    unsigned char pad_3[16];
    SvNodeNz m_3;
};
void sub_141F366E0(SvMulti_sub_141F366E0* self) {
    self->m_3.~SvNodeNz();
    self->m_2.~SvNodeNz();
    self->m_1.~SvNodeNz();
    self->m_0.~SvNodeNz();
}

struct SvMulti_sub_141F784F0 {
    SvNodeNz m_0;
    unsigned char pad_1[32];
    SvNodeNz m_1;
    unsigned char pad_2[24];
    SvNodeNz m_2;
};
void sub_141F784F0(SvMulti_sub_141F784F0* self) {
    self->m_2.~SvNodeNz();
    self->m_1.~SvNodeNz();
    self->m_0.~SvNodeNz();
}

struct SvMulti_sub_141F8AB10 {
    SvNodeNz m_0;
    unsigned char pad_1[24];
    SvNodeNz m_1;
    unsigned char pad_2[16];
    SvNodeNz m_2;
    unsigned char pad_3[16];
    SvNodeNz m_3;
    unsigned char pad_4[16];
    SvNodeNz m_4;
};
void sub_141F8AB10(SvMulti_sub_141F8AB10* self) {
    self->m_4.~SvNodeNz();
    self->m_3.~SvNodeNz();
    self->m_2.~SvNodeNz();
    self->m_1.~SvNodeNz();
    self->m_0.~SvNodeNz();
}

struct SvMulti_sub_141F8D620 {
    unsigned char pad_0[8];
    unsigned char tail;
    unsigned char pad_1[47];
    SvNode m_0;
    SvNode m_1;
};
void sub_141F8D620(SvMulti_sub_141F8D620* self) {
    self->m_1.~SvNode();
    self->m_0.~SvNode();
    sv_tail_dtor(&self->tail);
}

struct SvMulti_sub_141F9BC50 {
    SvNodeNz m_0;
    unsigned char pad_1[16];
    SvNodeNz m_1;
    unsigned char pad_2[16];
    SvNodeNz m_2;
    unsigned char pad_3[16];
    SvNodeNz m_3;
};
void sub_141F9BC50(SvMulti_sub_141F9BC50* self) {
    self->m_3.~SvNodeNz();
    self->m_2.~SvNodeNz();
    self->m_1.~SvNodeNz();
    self->m_0.~SvNodeNz();
}

struct SvMulti_sub_1424A8C10 {
    unsigned char pad_0[56];
    SvNode m_0;
    SvNode m_1;
    SvNode m_2;
};
void sub_1424A8C10(SvMulti_sub_1424A8C10* self) {
    self->m_2.~SvNode();
    self->m_1.~SvNode();
    self->m_0.~SvNode();
}

struct SvMulti_sub_1424A9CD0 {
    unsigned char pad_0[32];
    SvNode m_0;
    SvNode m_1;
    SvNode m_2;
};
void sub_1424A9CD0(SvMulti_sub_1424A9CD0* self) {
    self->m_2.~SvNode();
    self->m_1.~SvNode();
    self->m_0.~SvNode();
}

struct SvMulti_sub_1424B1140 {
    SvNode m_0;
    SvNode m_1;
    SvNode m_2;
};
void sub_1424B1140(SvMulti_sub_1424B1140* self) {
    self->m_2.~SvNode();
    self->m_1.~SvNode();
    self->m_0.~SvNode();
}

struct SvMulti_sub_1424D2420 {
    unsigned char pad_0[48];
    SvNode m_0;
    unsigned char pad_1[344];
    SvNode m_1;
    unsigned char pad_2[104];
    SvNode m_2;
};
void sub_1424D2420(SvMulti_sub_1424D2420* self) {
    self->m_2.~SvNode();
    self->m_1.~SvNode();
    self->m_0.~SvNode();
}

struct SvMulti_sub_1424DAC50 {
    unsigned char pad_0[144];
    SvNode m_0;
    SvNode m_1;
    unsigned char pad_2[88];
    SvNode m_2;
};
void sub_1424DAC50(SvMulti_sub_1424DAC50* self) {
    self->m_2.~SvNode();
    self->m_1.~SvNode();
    self->m_0.~SvNode();
}

struct SvMulti_sub_142526780 {
    unsigned char pad_0[376];
    SvNode m_0;
    SvNode m_1;
    unsigned char pad_2[224];
    SvNode m_2;
};
void sub_142526780(SvMulti_sub_142526780* self) {
    self->m_2.~SvNode();
    self->m_1.~SvNode();
    self->m_0.~SvNode();
}

} // namespace wow
