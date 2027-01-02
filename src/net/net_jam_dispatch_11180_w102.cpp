#include "wow/net.h"

#include <cstdint>

extern "C" {
void __fastcall fn_140AC9E70(void* pkt, int a1, int a2, uint64_t a5, int a3);
void __fastcall fn_140BD30A0(void* pkt, int a1, int a2, uint64_t a5, int a3);
void __fastcall fn_140BD3D50(void* pkt, int a1, int a2, uint64_t a5, int a3);
void __fastcall fn_140BD35F0(void* pkt, int a1, int a2, uint64_t a5, int a3);
void __fastcall fn_140ADABB0(void* pkt, int a1, int a2, uint64_t a5, int a3);
void __fastcall fn_140BD34E0(void* pkt, int a1, int a2, uint64_t a5, int a3);
void __fastcall fn_140BD3730(void* pkt, int a1, int a2, uint64_t a5, int a3);
void __fastcall fn_140BD3410(void* pkt, int a1, int a2, uint64_t a5, int a3);
void __fastcall fn_140BD3130(void* pkt, int a1, int a2, uint64_t a5, int a3);
void __fastcall fn_140BD3B00(void* pkt, int a1, int a2, uint64_t a5, int a3);
void __fastcall fn_140BD3C60(void* pkt, int a1, int a2, uint64_t a5, int a3);
void __fastcall fn_140BD25C0(void* pkt, int a1, int a2, uint64_t a5, int a3);
void __fastcall fn_140BD2A10(void* pkt, int a1, int a2, uint64_t a5, int a3);
void __fastcall fn_140BD2CA0(void* pkt, int a1, int a2, uint64_t a5, int a3);
void __fastcall fn_140BD2F00(void* pkt, int a1, int a2, uint64_t a5, int a3);
void __fastcall fn_140BD2750(void* pkt, int a1, int a2, uint64_t a5, int a3);
void __fastcall fn_140BD32D0(void* pkt, int a1, int a2, uint64_t a5, int a3);
void __fastcall fn_140BD37F0(void* pkt, int a1, int a2, uint64_t a5, int a3);
void __fastcall fn_140BD38C0(void* pkt, int a1, int a2, uint64_t a5, int a3);
void __fastcall fn_140ACDF70(void* pkt, int a1, int a2, uint64_t a5, int a3);

void __fastcall fn_140BD4A70(void* pkt);
void __fastcall fn_140BD4A40(void* pkt);
void __fastcall fn_140BD4BB0(void* pkt);
void __fastcall fn_140BD4B10(void* pkt);
void __fastcall fn_140BD4AA0(void* pkt);
void __fastcall fn_140BD4B00(void* pkt);
void __fastcall fn_140BD4A90(void* pkt);
void __fastcall fn_140BD4AD0(void* pkt);
void __fastcall fn_140BD4B20(void* pkt);
void __fastcall fn_140BD4BC0(void* pkt);
void __fastcall fn_140BD4AF0(void* pkt);
void __fastcall fn_140BD4AB0(void* pkt);
void __fastcall fn_140BD4A50(void* pkt);
void __fastcall fn_140BD4B80(void* pkt);
void __fastcall fn_140BD4B90(void* pkt);
void __fastcall fn_140BD4BA0(void* pkt);
void __fastcall fn_140BD49F0(void* pkt);
void __fastcall fn_140BD4A60(void* pkt);
void __fastcall fn_140BD4A80(void* pkt);
void __fastcall fn_140BD4AC0(void* pkt);
void __fastcall fn_140BD4A10(void* pkt);
void __fastcall fn_140BD4A20(void* pkt);
void __fastcall fn_140BD4A30(void* pkt);
void __fastcall fn_140BD4A00(void* pkt);
void __fastcall fn_140BD4AE0(void* pkt);
void __fastcall fn_140BD4B70(void* pkt);
void __fastcall fn_140BD4B40(void* pkt);
void __fastcall fn_140BD4B50(void* pkt);
void __fastcall fn_140BD4B30(void* pkt);
void __fastcall fn_140BD4B60(void* pkt);
void __fastcall fn_140BD7A10(void* sub);
void __fastcall fn_140BD7910(void* sub);
void __fastcall fn_14020BD90(void* ptr, const char* tag, uint64_t line);
}

// 0x140BD7A80 (1840B) - NetJamDispatch11180
char __fastcall NetJamDispatch11180(int a1, int a2, int a3, int16_t opcode, uint64_t a5) {
    struct SmallPkt {
        uint8_t head[32];
        void* ptr0;
        void* ptr1;
        int64_t cap0;
        int64_t cap1;
    } sp = {};
    struct BigPkt {
        uint8_t head[168];
        void* ptr;
        uint64_t pad;
        int64_t cap;
    } bp = {};

    switch (opcode) {
        case 11180: fn_140AC9E70(&sp, a1, a2, a5, a3); fn_140BD4A70(&sp); return 1;
        case 11181: fn_140BD30A0(&bp, a1, a2, a5, a3); fn_140BD4A40(&bp); return 1;
        case 11182:
            fn_140BD3D50(&sp, a1, a2, a5, a3);
            fn_140BD4BB0(&sp);
            if (sp.cap1 >= 0) fn_14020BD90(sp.ptr1, ".?AUJamWhoEntry@@", 0xFFFFFFFAULL);
            return 1;
        case 11183:
            fn_140BD35F0(&sp, a1, a2, a5, a3);
            fn_140BD4B10(&sp);
            if (sp.cap0 >= 0) fn_14020BD90(sp.ptr0, ".?AUJamClientMOTDStruct@@", 0xFFFFFFFAULL);
            return 1;
        case 11184: fn_140ADABB0(&bp, a1, a2, a5, a3); fn_140BD4AA0(&bp); return 1;
        case 11185:
            fn_140BD34E0(&sp, a1, a2, a5, a3);
            fn_140BD4B00(&sp);
            if (sp.cap0 >= 0) fn_14020BD90(sp.ptr0, ".?AUJamClientSpamRecord@@", 0xFFFFFFFAULL);
            return 1;
        case 11186: fn_140AC9E70(&sp, a1, a2, a5, a3); fn_140BD4A90(&sp); return 1;
        case 11187: fn_140AC9E70(&sp, a1, a2, a5, a3); fn_140BD4AD0(&sp); return 1;
        case 11188: fn_140BD3730(&sp, a1, a2, a5, a3); fn_140BD4B20(&sp); return 1;
        case 11189: fn_140AC9E70(&sp, a1, a2, a5, a3); fn_140BD4BC0(&sp); return 1;
        case 11190: fn_140BD3410(&bp, a1, a2, a5, a3); fn_140BD4AF0(&bp); return 1;
        case 11191: fn_140ADABB0(&bp, a1, a2, a5, a3); fn_140BD4AB0(&bp); return 1;
        case 11192: fn_140BD3130(&bp, a1, a2, a5, a3); fn_140BD4A50(&bp); return 1;
        case 11193: fn_140BD3B00(&bp, a1, a2, a5, a3); fn_140BD4B80(&bp); return 1;
        case 11194: fn_140BD3C60(&bp, a1, a2, a5, a3); fn_140BD4B90(&bp); return 1;
        case 11195: fn_140BD3B00(&bp, a1, a2, a5, a3); fn_140BD4BA0(&bp); return 1;
        case 11196: fn_140BD25C0(&bp, a1, a2, a5, a3); fn_140BD49F0(&bp); return 1;
        case 11197: fn_140AC9E70(&sp, a1, a2, a5, a3); fn_140BD4A60(&sp); return 1;
        case 11198: fn_140AC9E70(&sp, a1, a2, a5, a3); fn_140BD4A80(&sp); return 1;
        case 11199: fn_140AC9E70(&sp, a1, a2, a5, a3); fn_140BD4AC0(&sp); return 1;
        case 11200: fn_140BD2A10(&bp, a1, a2, a5, a3); fn_140BD4A10(&bp); return 1;
        case 11201: fn_140BD2CA0(&bp, a1, a2, a5, a3); fn_140BD4A20(&bp); return 1;
        case 11202: fn_140BD2F00(&bp, a1, a2, a5, a3); fn_140BD4A30(&bp); return 1;
        case 11203:
            fn_140BD2750(&bp, a1, a2, a5, a3);
            fn_140BD4A00(&bp);
            if (bp.cap >= 0) fn_14020BD90(bp.ptr, ".?AUJamChannelPlayer@@", 0xFFFFFFFAULL);
            return 1;
        case 11204: fn_140BD32D0(&bp, a1, a2, a5, a3); fn_140BD4AE0(&bp); return 1;
        case 11205: fn_140AC9E70(&sp, a1, a2, a5, a3); fn_140BD4B70(&sp); return 1;
        case 11206: fn_140BD37F0(&sp, a1, a2, a5, a3); fn_140BD4B40(&sp); fn_140BD7A10(&sp.ptr0); return 1;
        case 11207: fn_140BD38C0(&sp, a1, a2, a5, a3); fn_140BD4B50(&sp); fn_140BD7910(&sp.ptr0); return 1;
        case 11208: fn_140BD37F0(&sp, a1, a2, a5, a3); fn_140BD4B30(&sp); fn_140BD7A10(&sp.ptr0); return 1;
        case 11209: fn_140ACDF70(&sp, a1, a2, a5, a3); fn_140BD4B60(&sp); return 1;
        default: return 0;
    }
}
