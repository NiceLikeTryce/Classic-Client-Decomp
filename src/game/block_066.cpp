#include "wow/types.h"

namespace wow {

struct Pod16 { u64 lo; u64 hi; };
extern void target_pod16(Pod16 v);

void sub_14109AD70(const Pod16* p) { target_pod16(*p); }

using FnCb66 = void(*)(u64 hash, u64* out);
void sub_141085DE0(u8* ctx) { auto fn = *reinterpret_cast<FnCb66*>(ctx + 0x151b0); if (fn) { u64 out; fn(0x195d3eb1a08007e1ULL, &out); } }
void sub_141085E10(u8* ctx) { auto fn = *reinterpret_cast<FnCb66*>(ctx + 0x151b8); if (fn) { u64 out; fn(0x47c1d48536b754d4ULL, &out); } }
void sub_141085E40(u8* ctx) { auto fn = *reinterpret_cast<FnCb66*>(ctx + 0x151c0); if (fn) { u64 out; fn(0x9d432e8e57c68d11ULL, &out); } }
void sub_141086270(u8* ctx) { auto fn = *reinterpret_cast<FnCb66*>(ctx + 0x156d8); if (fn) { u64 out; fn(0xc24b5a5fa9905091ULL, &out); } }
void sub_141086340(u8* ctx) { auto fn = *reinterpret_cast<FnCb66*>(ctx + 0x156f8); if (fn) { u64 out; fn(0x5a6ab3f818982424ULL, &out); } }
void sub_141086EA0(u8* ctx) { auto fn = *reinterpret_cast<FnCb66*>(ctx + 0x15868); if (fn) { u64 out; fn(0xc376631d036bea5dULL, &out); } }

struct Tmp8_66 { u64 v; };
struct Tmp16_66 { u64 a, b; };
extern Tmp8_66* make_tmp8_66(Tmp8_66* out);
extern Tmp16_66* make_tmp16_66(Tmp16_66* out);
using FnCbTmp8_66 = void(*)(u64 hash, Tmp8_66* out);
using FnCbTmp16_66 = void(*)(u64 hash, Tmp16_66* out);
void sub_1410866A0(u8* ctx) { auto fn = *reinterpret_cast<FnCbTmp8_66*>(ctx + 0x15768); if (fn) { Tmp8_66 tmp; fn(0x1391c6f1f68084a4ULL, make_tmp8_66(&tmp)); } }
void sub_141086A20(u8* ctx) { auto fn = *reinterpret_cast<FnCbTmp8_66*>(ctx + 0x157d0); if (fn) { Tmp8_66 tmp; fn(0x21bdabc0d05aec08ULL, make_tmp8_66(&tmp)); } }
void sub_141086A60(u8* ctx) { auto fn = *reinterpret_cast<FnCbTmp8_66*>(ctx + 0x157d8); if (fn) { Tmp8_66 tmp; fn(0x3fed181c8e282ac9ULL, make_tmp8_66(&tmp)); } }
void sub_141086E60(u8* ctx) { auto fn = *reinterpret_cast<FnCbTmp8_66*>(ctx + 0x15860); if (fn) { Tmp8_66 tmp; fn(0xe9bb6b06b2b58f76ULL, make_tmp8_66(&tmp)); } }

using FnCb51_66 = void(*)(u64 hash, Pod16 a2, u64* out);

void sub_1410848A0(u8* ctx, const Pod16* a2) {
    auto fn = *reinterpret_cast<FnCb51_66*>(ctx + 0xc9a8);
    if (fn) {
        u64 out;
        fn(0xf9d798c6f3acb5f0ULL, *a2, &out);
    }
}

extern void T_sub_141094490();
void sub_141094490() { T_sub_141094490(); }
extern void T_sub_1410944A0();
void sub_1410944A0() { T_sub_1410944A0(); }
extern void T_sub_1410944B0();
void sub_1410944B0() { T_sub_1410944B0(); }
extern void T_sub_1410944C0();
void sub_1410944C0() { T_sub_1410944C0(); }
extern void T_sub_1410944D0();
void sub_1410944D0() { T_sub_1410944D0(); }
extern void T_sub_141094520();
void sub_141094520() { T_sub_141094520(); }
extern void T_sub_141094530();
void sub_141094530() { T_sub_141094530(); }
extern void T_sub_141094540();
void sub_141094540() { T_sub_141094540(); }
extern void T_sub_141094550();
void sub_141094550() { T_sub_141094550(); }
extern void T_sub_141094560();
void sub_141094560() { T_sub_141094560(); }
extern void T_sub_141094570();
void sub_141094570() { T_sub_141094570(); }
extern void T_sub_141094580();
void sub_141094580() { T_sub_141094580(); }
extern void T_sub_141094590();
void sub_141094590() { T_sub_141094590(); }
extern void T_sub_1410945A0();
void sub_1410945A0() { T_sub_1410945A0(); }
extern void T_sub_1410945B0();
void sub_1410945B0() { T_sub_1410945B0(); }
extern void T_sub_1410945C0();
void sub_1410945C0() { T_sub_1410945C0(); }
extern void T_sub_1410945D0();
void sub_1410945D0() { T_sub_1410945D0(); }
extern void T_sub_1410945E0();
void sub_1410945E0() { T_sub_1410945E0(); }
extern void T_sub_1410945F0();
void sub_1410945F0() { T_sub_1410945F0(); }
extern void T_sub_141094600();
void sub_141094600() { T_sub_141094600(); }
extern void T_sub_141094610();
void sub_141094610() { T_sub_141094610(); }
extern void T_sub_141094620();
void sub_141094620() { T_sub_141094620(); }
extern void T_sub_141094630();
void sub_141094630() { T_sub_141094630(); }
extern void T_sub_141094640();
void sub_141094640() { T_sub_141094640(); }
extern void T_sub_141094650();
void sub_141094650() { T_sub_141094650(); }
extern void T_sub_141094660();
void sub_141094660() { T_sub_141094660(); }
extern void T_sub_141094670();
void sub_141094670() { T_sub_141094670(); }
extern void T_sub_141094680();
void sub_141094680() { T_sub_141094680(); }
extern void T_sub_141094690();
void sub_141094690() { T_sub_141094690(); }
extern void T_sub_1410946A0();
void sub_1410946A0() { T_sub_1410946A0(); }
extern void T_sub_1410946B0();
void sub_1410946B0() { T_sub_1410946B0(); }
extern void T_sub_1410946C0();
void sub_1410946C0() { T_sub_1410946C0(); }
extern void T_sub_1410946E0();
void sub_1410946E0() { T_sub_1410946E0(); }
extern void T_sub_1410946F0();
void sub_1410946F0() { T_sub_1410946F0(); }
extern void T_sub_141094750();
void sub_141094750() { T_sub_141094750(); }
extern void T_sub_141094760();
void sub_141094760() { T_sub_141094760(); }
extern void T_sub_141094780();
void sub_141094780() { T_sub_141094780(); }
extern void T_sub_141094790();
void sub_141094790() { T_sub_141094790(); }
extern void T_sub_1410947A0();
void sub_1410947A0() { T_sub_1410947A0(); }
extern void T_sub_1410947B0();
void sub_1410947B0() { T_sub_1410947B0(); }
extern void T_sub_1410947C0();
void sub_1410947C0() { T_sub_1410947C0(); }
extern void T_sub_1410947D0();
void sub_1410947D0() { T_sub_1410947D0(); }
extern void T_sub_1410947E0();
void sub_1410947E0() { T_sub_1410947E0(); }
extern void T_sub_1410948E0();
void sub_1410948E0() { T_sub_1410948E0(); }
extern void T_sub_1410948F0();
void sub_1410948F0() { T_sub_1410948F0(); }
extern void T_sub_141097EC0();
void sub_141097EC0() { T_sub_141097EC0(); }
extern void T_sub_141097ED0();
void sub_141097ED0() { T_sub_141097ED0(); }
extern void T_sub_141097EE0();
void sub_141097EE0() { T_sub_141097EE0(); }
extern void T_sub_141097EF0();
void sub_141097EF0() { T_sub_141097EF0(); }
extern void T_sub_141097F00();
void sub_141097F00() { T_sub_141097F00(); }
extern void T_sub_141097F10();
void sub_141097F10() { T_sub_141097F10(); }
extern void T_sub_141097F20();
void sub_141097F20() { T_sub_141097F20(); }
extern void T_sub_141097F30();
void sub_141097F30() { T_sub_141097F30(); }
extern void T_sub_141097F40();
void sub_141097F40() { T_sub_141097F40(); }
extern void T_sub_141097F50();
void sub_141097F50() { T_sub_141097F50(); }
extern void T_sub_141097F60();
void sub_141097F60() { T_sub_141097F60(); }
extern void T_sub_141097F70();
void sub_141097F70() { T_sub_141097F70(); }
extern void T_sub_141097F80();
void sub_141097F80() { T_sub_141097F80(); }
extern void T_sub_141097F90();
void sub_141097F90() { T_sub_141097F90(); }
extern void T_sub_141097FA0();
void sub_141097FA0() { T_sub_141097FA0(); }
extern void T_sub_141097FB0();
void sub_141097FB0() { T_sub_141097FB0(); }
extern void T_sub_141098770();
void sub_141098770() { T_sub_141098770(); }
extern void T_sub_141098780();
void sub_141098780() { T_sub_141098780(); }
extern void T_sub_141098790();
void sub_141098790() { T_sub_141098790(); }
extern void T_sub_1410987A0();
void sub_1410987A0() { T_sub_1410987A0(); }
extern void T_sub_1410987B0();
void sub_1410987B0() { T_sub_1410987B0(); }
extern void T_sub_1410987C0();
void sub_1410987C0() { T_sub_1410987C0(); }
extern void T_sub_1410987D0();
void sub_1410987D0() { T_sub_1410987D0(); }
extern void T_sub_1410987E0();
void sub_1410987E0() { T_sub_1410987E0(); }
extern void T_sub_1410987F0();
void sub_1410987F0() { T_sub_1410987F0(); }
extern void T_sub_141098800();
void sub_141098800() { T_sub_141098800(); }
extern void T_sub_141098810();
void sub_141098810() { T_sub_141098810(); }
extern void T_sub_141098820();
void sub_141098820() { T_sub_141098820(); }
extern void T_sub_141098830();
void sub_141098830() { T_sub_141098830(); }
extern void T_sub_141098840();
void sub_141098840() { T_sub_141098840(); }
extern void T_sub_141098850();
void sub_141098850() { T_sub_141098850(); }
extern void T_sub_141098860();
void sub_141098860() { T_sub_141098860(); }
extern void T_sub_141098870();
void sub_141098870() { T_sub_141098870(); }
extern void T_sub_141098880();
void sub_141098880() { T_sub_141098880(); }
extern void T_sub_141098890();
void sub_141098890() { T_sub_141098890(); }
extern void T_sub_1410988A0();
void sub_1410988A0() { T_sub_1410988A0(); }
extern void T_sub_1410988B0();
void sub_1410988B0() { T_sub_1410988B0(); }
extern void T_sub_1410988C0();
void sub_1410988C0() { T_sub_1410988C0(); }
extern void T_sub_1410988D0();
void sub_1410988D0() { T_sub_1410988D0(); }
extern void T_sub_1410988E0();
void sub_1410988E0() { T_sub_1410988E0(); }
extern void T_sub_1410988F0();
void sub_1410988F0() { T_sub_1410988F0(); }
extern void T_sub_141098900();
void sub_141098900() { T_sub_141098900(); }
extern void T_sub_141098910();
void sub_141098910() { T_sub_141098910(); }
extern void T_sub_141098920();
void sub_141098920() { T_sub_141098920(); }
extern void T_sub_141098930();
void sub_141098930() { T_sub_141098930(); }
extern void T_sub_141098940();
void sub_141098940() { T_sub_141098940(); }
extern void T_sub_141098950();
void sub_141098950() { T_sub_141098950(); }
extern void T_sub_141098960();
void sub_141098960() { T_sub_141098960(); }
extern void T_sub_141098970();
void sub_141098970() { T_sub_141098970(); }
extern void T_sub_141098980();
void sub_141098980() { T_sub_141098980(); }
extern void T_sub_141098DE0();
void sub_141098DE0() { T_sub_141098DE0(); }
extern void T_sub_141098DF0();
void sub_141098DF0() { T_sub_141098DF0(); }
extern void T_sub_141098E00();
void sub_141098E00() { T_sub_141098E00(); }
extern void T_sub_141098E10();
void sub_141098E10() { T_sub_141098E10(); }
extern void T_sub_141098E20();
void sub_141098E20() { T_sub_141098E20(); }
extern void T_sub_141098E30();
void sub_141098E30() { T_sub_141098E30(); }
extern void T_sub_141098E40();
void sub_141098E40() { T_sub_141098E40(); }
extern void T_sub_141098E50();
void sub_141098E50() { T_sub_141098E50(); }
extern void T_sub_141098E60();
void sub_141098E60() { T_sub_141098E60(); }
extern void T_sub_141098E70();
void sub_141098E70() { T_sub_141098E70(); }
extern void T_sub_141098E80();
void sub_141098E80() { T_sub_141098E80(); }
extern void T_sub_141098E90();
void sub_141098E90() { T_sub_141098E90(); }
extern void T_sub_141098EA0();
void sub_141098EA0() { T_sub_141098EA0(); }
extern void T_sub_141098EB0();
void sub_141098EB0() { T_sub_141098EB0(); }
extern void T_sub_141098EC0();
void sub_141098EC0() { T_sub_141098EC0(); }
extern void T_sub_141098ED0();
void sub_141098ED0() { T_sub_141098ED0(); }
extern void T_sub_141099580();
void sub_141099580() { T_sub_141099580(); }
extern void T_sub_141099590();
void sub_141099590() { T_sub_141099590(); }
extern void T_sub_1410995A0();
void sub_1410995A0() { T_sub_1410995A0(); }
extern void T_sub_1410995B0();
void sub_1410995B0() { T_sub_1410995B0(); }
extern void T_sub_1410995C0();
void sub_1410995C0() { T_sub_1410995C0(); }
extern void T_sub_1410995D0();
void sub_1410995D0() { T_sub_1410995D0(); }
extern void T_sub_1410995E0();
void sub_1410995E0() { T_sub_1410995E0(); }
extern void T_sub_1410995F0();
void sub_1410995F0() { T_sub_1410995F0(); }
extern void T_sub_141099650();
void sub_141099650() { T_sub_141099650(); }
extern void T_sub_141099660();
void sub_141099660() { T_sub_141099660(); }
extern void T_sub_141099670();
void sub_141099670() { T_sub_141099670(); }
extern void T_sub_141099680();
void sub_141099680() { T_sub_141099680(); }
extern void T_sub_1410996C0();
void sub_1410996C0() { T_sub_1410996C0(); }
extern void T_sub_1410996D0();
void sub_1410996D0() { T_sub_1410996D0(); }
extern void T_sub_1410996E0();
void sub_1410996E0() { T_sub_1410996E0(); }
extern void T_sub_1410996F0();
void sub_1410996F0() { T_sub_1410996F0(); }
extern void T_sub_141099700();
void sub_141099700() { T_sub_141099700(); }
extern void T_sub_141099710();
void sub_141099710() { T_sub_141099710(); }
extern void T_sub_141099750();
void sub_141099750() { T_sub_141099750(); }
extern void T_sub_141099760();
void sub_141099760() { T_sub_141099760(); }
extern void T_sub_141099770();
void sub_141099770() { T_sub_141099770(); }
extern void T_sub_141099780();
void sub_141099780() { T_sub_141099780(); }
extern void T_sub_141099790();
void sub_141099790() { T_sub_141099790(); }
extern void T_sub_1410997A0();
void sub_1410997A0() { T_sub_1410997A0(); }
extern void T_sub_141099800();
void sub_141099800() { T_sub_141099800(); }
extern void T_sub_141099810();
void sub_141099810() { T_sub_141099810(); }
extern void T_sub_141099830();
void sub_141099830() { T_sub_141099830(); }
extern void T_sub_141099840();
void sub_141099840() { T_sub_141099840(); }
extern void T_sub_141099850();
void sub_141099850() { T_sub_141099850(); }
extern void T_sub_141099860();
void sub_141099860() { T_sub_141099860(); }
extern void T_sub_141099870();
void sub_141099870() { T_sub_141099870(); }
extern void T_sub_141099880();
void sub_141099880() { T_sub_141099880(); }
extern void T_sub_141099890();
void sub_141099890() { T_sub_141099890(); }
extern void T_sub_1410998A0();
void sub_1410998A0() { T_sub_1410998A0(); }
extern void T_sub_1410998B0();
void sub_1410998B0() { T_sub_1410998B0(); }
extern void T_sub_1410998C0();
void sub_1410998C0() { T_sub_1410998C0(); }
extern void T_sub_1410998D0();
void sub_1410998D0() { T_sub_1410998D0(); }
extern void T_sub_141099A00();
void sub_141099A00() { T_sub_141099A00(); }
extern void T_sub_141099E90();
void sub_141099E90() { T_sub_141099E90(); }
extern void T_sub_141099EA0();
void sub_141099EA0() { T_sub_141099EA0(); }
extern void T_sub_141099EB0();
void sub_141099EB0() { T_sub_141099EB0(); }
extern void T_sub_141099EC0();
void sub_141099EC0() { T_sub_141099EC0(); }
extern void T_sub_141099ED0();
void sub_141099ED0() { T_sub_141099ED0(); }
extern void T_sub_141099EE0();
void sub_141099EE0() { T_sub_141099EE0(); }
extern void T_sub_141099EF0();
void sub_141099EF0() { T_sub_141099EF0(); }
extern void T_sub_141099F00();
void sub_141099F00() { T_sub_141099F00(); }
extern void T_sub_141099F40();
void sub_141099F40() { T_sub_141099F40(); }
extern void T_sub_141099F50();
void sub_141099F50() { T_sub_141099F50(); }
extern void T_sub_14109A1E0();
void sub_14109A1E0() { T_sub_14109A1E0(); }
extern void T_sub_14109A1F0();
void sub_14109A1F0() { T_sub_14109A1F0(); }
extern void T_sub_14109A200();
void sub_14109A200() { T_sub_14109A200(); }
extern void T_sub_14109A210();
void sub_14109A210() { T_sub_14109A210(); }
extern void T_sub_14109A220();
void sub_14109A220() { T_sub_14109A220(); }
extern void T_sub_14109A230();
void sub_14109A230() { T_sub_14109A230(); }
extern void T_sub_14109A240();
void sub_14109A240() { T_sub_14109A240(); }
extern void T_sub_14109A250();
void sub_14109A250() { T_sub_14109A250(); }
extern void T_sub_14109A260();
void sub_14109A260() { T_sub_14109A260(); }
extern void T_sub_14109A270();
void sub_14109A270() { T_sub_14109A270(); }
extern void T_sub_14109A310();
void sub_14109A310() { T_sub_14109A310(); }
extern void T_sub_14109A320();
void sub_14109A320() { T_sub_14109A320(); }
extern void T_sub_14109A420();
void sub_14109A420() { T_sub_14109A420(); }
extern void T_sub_14109A430();
void sub_14109A430() { T_sub_14109A430(); }
extern void T_sub_14109A440();
void sub_14109A440() { T_sub_14109A440(); }
extern void T_sub_14109A450();
void sub_14109A450() { T_sub_14109A450(); }
extern void T_sub_14109A460();
void sub_14109A460() { T_sub_14109A460(); }
extern void T_sub_14109A470();
void sub_14109A470() { T_sub_14109A470(); }
extern void T_sub_14109A8C0();
void sub_14109A8C0() { T_sub_14109A8C0(); }
extern void T_sub_14109A8D0();
void sub_14109A8D0() { T_sub_14109A8D0(); }
extern void T_sub_14109A8E0();
void sub_14109A8E0() { T_sub_14109A8E0(); }
extern void T_sub_14109A8F0();
void sub_14109A8F0() { T_sub_14109A8F0(); }
extern void T_sub_14109A950();
void sub_14109A950() { T_sub_14109A950(); }
extern void T_sub_14109A960();
void sub_14109A960() { T_sub_14109A960(); }
extern void T_sub_14109A9A0();
void sub_14109A9A0() { T_sub_14109A9A0(); }
extern void T_sub_14109A9B0();
void sub_14109A9B0() { T_sub_14109A9B0(); }
extern void T_sub_14109A9C0();
void sub_14109A9C0() { T_sub_14109A9C0(); }
extern void T_sub_14109A9D0();
void sub_14109A9D0() { T_sub_14109A9D0(); }
extern void T_sub_14109A9E0();
void sub_14109A9E0() { T_sub_14109A9E0(); }
extern void T_sub_14109AD00();
void sub_14109AD00() { T_sub_14109AD00(); }
extern void T_sub_14109AD10();
void sub_14109AD10() { T_sub_14109AD10(); }
extern void T_sub_14109AD20();
void sub_14109AD20() { T_sub_14109AD20(); }
extern void T_sub_14109AFA0();
void sub_14109AFA0() { T_sub_14109AFA0(); }
extern void T_sub_14109B070();
void sub_14109B070() { T_sub_14109B070(); }
extern void T_sub_14109B080();
void sub_14109B080() { T_sub_14109B080(); }
extern void T_sub_14109B0A0();
void sub_14109B0A0() { T_sub_14109B0A0(); }
extern void T_sub_14109B0B0();
void sub_14109B0B0() { T_sub_14109B0B0(); }
extern void T_sub_14109B0C0();
void sub_14109B0C0() { T_sub_14109B0C0(); }
extern void T_sub_14109B0D0();
void sub_14109B0D0() { T_sub_14109B0D0(); }
extern void T_sub_14109B140();
void sub_14109B140() { T_sub_14109B140(); }
extern void T_sub_14109B150();
void sub_14109B150() { T_sub_14109B150(); }
extern void T_sub_14109B160();
void sub_14109B160() { T_sub_14109B160(); }
extern void T_sub_14109B170();
void sub_14109B170() { T_sub_14109B170(); }
extern void T_sub_14109B180();
void sub_14109B180() { T_sub_14109B180(); }
extern void T_sub_14109B190();
void sub_14109B190() { T_sub_14109B190(); }
extern void T_sub_14109B1A0();
void sub_14109B1A0() { T_sub_14109B1A0(); }
extern void T_sub_14109B1E0();
void sub_14109B1E0() { T_sub_14109B1E0(); }
extern void T_sub_14109B1F0();
void sub_14109B1F0() { T_sub_14109B1F0(); }
extern void T_sub_14109BD90();
void sub_14109BD90() { T_sub_14109BD90(); }
extern void T_sub_14109BDA0();
void sub_14109BDA0() { T_sub_14109BDA0(); }
extern void T_sub_14109BDB0();
void sub_14109BDB0() { T_sub_14109BDB0(); }
extern void T_sub_14109BDC0();
void sub_14109BDC0() { T_sub_14109BDC0(); }
extern void T_sub_14109BDD0();
void sub_14109BDD0() { T_sub_14109BDD0(); }
extern void T_sub_14109BDE0();
void sub_14109BDE0() { T_sub_14109BDE0(); }
extern void T_sub_14109BDF0();
void sub_14109BDF0() { T_sub_14109BDF0(); }
extern void T_sub_14109BE00();
void sub_14109BE00() { T_sub_14109BE00(); }
extern void T_sub_14109BE10();
void sub_14109BE10() { T_sub_14109BE10(); }
extern void T_sub_14109BE20();
void sub_14109BE20() { T_sub_14109BE20(); }
extern void T_sub_14109BE30();
void sub_14109BE30() { T_sub_14109BE30(); }
extern void T_sub_14109BE40();
void sub_14109BE40() { T_sub_14109BE40(); }
extern void T_sub_14109BE50();
void sub_14109BE50() { T_sub_14109BE50(); }
extern void T_sub_14109BE90();
void sub_14109BE90() { T_sub_14109BE90(); }
extern void T_sub_14109BEA0();
void sub_14109BEA0() { T_sub_14109BEA0(); }

extern void T_sub_141098760();
void sub_141098760() { T_sub_141098760(); }
extern void T_sub_141099570();
void sub_141099570() { T_sub_141099570(); }

u8* sub_1410997B0(u8* p, u32 a, u64 b, u32 c, u32 d, u32 e) { *reinterpret_cast<u32*>(p + 0x14) = d; *reinterpret_cast<u32*>(p + 0x18) = e; *reinterpret_cast<u32*>(p) = a; *reinterpret_cast<u64*>(p + 8) = b; *reinterpret_cast<u32*>(p + 0x10) = c; return p; }

extern void T_sub_14109A8A0(u64, u64, u64, u64, u64, u8, u8); void sub_14109A8A0(u64 a, u64 b, u64 c, u64 d, u64 e, u8 f, u8 g) { T_sub_14109A8A0(a, b, c, d, e, f, g); }

extern void T_sub_141637E60(u64, u64, u64, u64, u64, u8, u8); void sub_141637E60(u64 a, u64 b, u64 c, u64 d, u64 e, u8 f, u8 g) { T_sub_141637E60(a, b, c, d, e, f, g); }

extern void T_sub_14109A880(u64, u64, u64, u64, u64, u8, u8); void sub_14109A880(u64 a, u64 b, u64 c, u64 d, u64 e, u8 f, u8 g) { T_sub_14109A880(a, b, c, d, e, f, g); }

void sub_141089610(u64* a, u64* b) {
    if ((long long)a[2] >= 0 && (long long)b[2] >= 0) {
        u64 t0 = a[0]; a[0] = b[0]; b[0] = t0;
        u64 t1 = a[1]; a[1] = b[1]; b[1] = t1;
        u64 mask = 0x7fffffffffffffffULL;
        u64 c2 = a[2];
        a[2] = (c2 & ~mask) | (b[2] & mask);
        b[2] = (b[2] & ~mask) | (c2 & mask);
    }
}

void sub_141089870(u64* a, u64* b) {
    if ((long long)a[2] >= 0 && (long long)b[2] >= 0) {
        u64 t0 = a[0]; a[0] = b[0]; b[0] = t0;
        u64 t1 = a[1]; a[1] = b[1]; b[1] = t1;
        u64 mask = 0x7fffffffffffffffULL;
        u64 c2 = a[2];
        a[2] = (c2 & ~mask) | (b[2] & mask);
        b[2] = (b[2] & ~mask) | (c2 & mask);
    }
}

void sub_141089AD0(u64* a, u64* b) {
    if ((long long)a[2] >= 0 && (long long)b[2] >= 0) {
        u64 t0 = a[0]; a[0] = b[0]; b[0] = t0;
        u64 t1 = a[1]; a[1] = b[1]; b[1] = t1;
        u64 mask = 0x7fffffffffffffffULL;
        u64 c2 = a[2];
        a[2] = (c2 & ~mask) | (b[2] & mask);
        b[2] = (b[2] & ~mask) | (c2 & mask);
    }
}

void sub_141089D30(u64* a, u64* b) {
    if ((long long)a[2] >= 0 && (long long)b[2] >= 0) {
        u64 t0 = a[0]; a[0] = b[0]; b[0] = t0;
        u64 t1 = a[1]; a[1] = b[1]; b[1] = t1;
        u64 mask = 0x7fffffffffffffffULL;
        u64 c2 = a[2];
        a[2] = (c2 & ~mask) | (b[2] & mask);
        b[2] = (b[2] & ~mask) | (c2 & mask);
    }
}

void sub_141089F90(u64* a, u64* b) {
    if ((long long)a[2] >= 0 && (long long)b[2] >= 0) {
        u64 t0 = a[0]; a[0] = b[0]; b[0] = t0;
        u64 t1 = a[1]; a[1] = b[1]; b[1] = t1;
        u64 mask = 0x7fffffffffffffffULL;
        u64 c2 = a[2];
        a[2] = (c2 & ~mask) | (b[2] & mask);
        b[2] = (b[2] & ~mask) | (c2 & mask);
    }
}

void sub_14108A1F0(u64* a, u64* b) {
    if ((long long)a[2] >= 0 && (long long)b[2] >= 0) {
        u64 t0 = a[0]; a[0] = b[0]; b[0] = t0;
        u64 t1 = a[1]; a[1] = b[1]; b[1] = t1;
        u64 mask = 0x7fffffffffffffffULL;
        u64 c2 = a[2];
        a[2] = (c2 & ~mask) | (b[2] & mask);
        b[2] = (b[2] & ~mask) | (c2 & mask);
    }
}

void sub_14108A450(u64* a, u64* b) {
    if ((long long)a[2] >= 0 && (long long)b[2] >= 0) {
        u64 t0 = a[0]; a[0] = b[0]; b[0] = t0;
        u64 t1 = a[1]; a[1] = b[1]; b[1] = t1;
        u64 mask = 0x7fffffffffffffffULL;
        u64 c2 = a[2];
        a[2] = (c2 & ~mask) | (b[2] & mask);
        b[2] = (b[2] & ~mask) | (c2 & mask);
    }
}

void sub_14108B180(u64* a, u64* b) {
    if ((long long)a[2] >= 0 && (long long)b[2] >= 0) {
        u64 t0 = a[0]; a[0] = b[0]; b[0] = t0;
        u64 t1 = a[1]; a[1] = b[1]; b[1] = t1;
        u64 mask = 0x7fffffffffffffffULL;
        u64 c2 = a[2];
        a[2] = (c2 & ~mask) | (b[2] & mask);
        b[2] = (b[2] & ~mask) | (c2 & mask);
    }
}

void sub_14108B3E0(u64* a, u64* b) {
    if ((long long)a[2] >= 0 && (long long)b[2] >= 0) {
        u64 t0 = a[0]; a[0] = b[0]; b[0] = t0;
        u64 t1 = a[1]; a[1] = b[1]; b[1] = t1;
        u64 mask = 0x7fffffffffffffffULL;
        u64 c2 = a[2];
        a[2] = (c2 & ~mask) | (b[2] & mask);
        b[2] = (b[2] & ~mask) | (c2 & mask);
    }
}

void sub_14108B640(u64* a, u64* b) {
    if ((long long)a[2] >= 0 && (long long)b[2] >= 0) {
        u64 t0 = a[0]; a[0] = b[0]; b[0] = t0;
        u64 t1 = a[1]; a[1] = b[1]; b[1] = t1;
        u64 mask = 0x7fffffffffffffffULL;
        u64 c2 = a[2];
        a[2] = (c2 & ~mask) | (b[2] & mask);
        b[2] = (b[2] & ~mask) | (c2 & mask);
    }
}

void sub_14108B8A0(u64* a, u64* b) {
    if ((long long)a[2] >= 0 && (long long)b[2] >= 0) {
        u64 t0 = a[0]; a[0] = b[0]; b[0] = t0;
        u64 t1 = a[1]; a[1] = b[1]; b[1] = t1;
        u64 mask = 0x7fffffffffffffffULL;
        u64 c2 = a[2];
        a[2] = (c2 & ~mask) | (b[2] & mask);
        b[2] = (b[2] & ~mask) | (c2 & mask);
    }
}

void sub_14108BB00(u64* a, u64* b) {
    if ((long long)a[2] >= 0 && (long long)b[2] >= 0) {
        u64 t0 = a[0]; a[0] = b[0]; b[0] = t0;
        u64 t1 = a[1]; a[1] = b[1]; b[1] = t1;
        u64 mask = 0x7fffffffffffffffULL;
        u64 c2 = a[2];
        a[2] = (c2 & ~mask) | (b[2] & mask);
        b[2] = (b[2] & ~mask) | (c2 & mask);
    }
}

void sub_14108BD60(u64* a, u64* b) {
    if ((long long)a[2] >= 0 && (long long)b[2] >= 0) {
        u64 t0 = a[0]; a[0] = b[0]; b[0] = t0;
        u64 t1 = a[1]; a[1] = b[1]; b[1] = t1;
        u64 mask = 0x7fffffffffffffffULL;
        u64 c2 = a[2];
        a[2] = (c2 & ~mask) | (b[2] & mask);
        b[2] = (b[2] & ~mask) | (c2 & mask);
    }
}

void sub_14108BFC0(u64* a, u64* b) {
    if ((long long)a[2] >= 0 && (long long)b[2] >= 0) {
        u64 t0 = a[0]; a[0] = b[0]; b[0] = t0;
        u64 t1 = a[1]; a[1] = b[1]; b[1] = t1;
        u64 mask = 0x7fffffffffffffffULL;
        u64 c2 = a[2];
        a[2] = (c2 & ~mask) | (b[2] & mask);
        b[2] = (b[2] & ~mask) | (c2 & mask);
    }
}

void sub_14108CE90(u64* a, u64* b) {
    if ((long long)a[2] >= 0 && (long long)b[2] >= 0) {
        u64 t0 = a[0]; a[0] = b[0]; b[0] = t0;
        u64 t1 = a[1]; a[1] = b[1]; b[1] = t1;
        u64 mask = 0x7fffffffffffffffULL;
        u64 c2 = a[2];
        a[2] = (c2 & ~mask) | (b[2] & mask);
        b[2] = (b[2] & ~mask) | (c2 & mask);
    }
}

void sub_14108D0F0(u64* a, u64* b) {
    if ((long long)a[2] >= 0 && (long long)b[2] >= 0) {
        u64 t0 = a[0]; a[0] = b[0]; b[0] = t0;
        u64 t1 = a[1]; a[1] = b[1]; b[1] = t1;
        u64 mask = 0x7fffffffffffffffULL;
        u64 c2 = a[2];
        a[2] = (c2 & ~mask) | (b[2] & mask);
        b[2] = (b[2] & ~mask) | (c2 & mask);
    }
}

void sub_14108D350(u64* a, u64* b) {
    if ((long long)a[2] >= 0 && (long long)b[2] >= 0) {
        u64 t0 = a[0]; a[0] = b[0]; b[0] = t0;
        u64 t1 = a[1]; a[1] = b[1]; b[1] = t1;
        u64 mask = 0x7fffffffffffffffULL;
        u64 c2 = a[2];
        a[2] = (c2 & ~mask) | (b[2] & mask);
        b[2] = (b[2] & ~mask) | (c2 & mask);
    }
}

void sub_14108D5B0(u64* a, u64* b) {
    if ((long long)a[2] >= 0 && (long long)b[2] >= 0) {
        u64 t0 = a[0]; a[0] = b[0]; b[0] = t0;
        u64 t1 = a[1]; a[1] = b[1]; b[1] = t1;
        u64 mask = 0x7fffffffffffffffULL;
        u64 c2 = a[2];
        a[2] = (c2 & ~mask) | (b[2] & mask);
        b[2] = (b[2] & ~mask) | (c2 & mask);
    }
}

void sub_14108D810(u64* a, u64* b) {
    if ((long long)a[2] >= 0 && (long long)b[2] >= 0) {
        u64 t0 = a[0]; a[0] = b[0]; b[0] = t0;
        u64 t1 = a[1]; a[1] = b[1]; b[1] = t1;
        u64 mask = 0x7fffffffffffffffULL;
        u64 c2 = a[2];
        a[2] = (c2 & ~mask) | (b[2] & mask);
        b[2] = (b[2] & ~mask) | (c2 & mask);
    }
}

void sub_14108DA70(u64* a, u64* b) {
    if ((long long)a[2] >= 0 && (long long)b[2] >= 0) {
        u64 t0 = a[0]; a[0] = b[0]; b[0] = t0;
        u64 t1 = a[1]; a[1] = b[1]; b[1] = t1;
        u64 mask = 0x7fffffffffffffffULL;
        u64 c2 = a[2];
        a[2] = (c2 & ~mask) | (b[2] & mask);
        b[2] = (b[2] & ~mask) | (c2 & mask);
    }
}

void sub_14108E220(u64* a, u64* b) {
    if ((long long)a[2] >= 0 && (long long)b[2] >= 0) {
        u64 t0 = a[0]; a[0] = b[0]; b[0] = t0;
        u64 t1 = a[1]; a[1] = b[1]; b[1] = t1;
        u64 mask = 0x7fffffffffffffffULL;
        u64 c2 = a[2];
        a[2] = (c2 & ~mask) | (b[2] & mask);
        b[2] = (b[2] & ~mask) | (c2 & mask);
    }
}


void sub_141090B50(u64* a, u64* b) { if ((long long)a[2] < 0 || (long long)b[2] < 0) return; u64 t0 = a[0], t1 = a[1]; a[0] = b[0]; b[0] = t0; a[1] = b[1]; b[1] = t1; u64 c = a[2]; a[2] = c ^ ((c ^ b[2]) & 0x7fffffffffffffffULL); b[2] = (b[2] & 0x8000000000000000ULL) | (c & 0x7fffffffffffffffULL); }


extern u8 g_sub_1410BD650; extern u8 h_sub_1410BD650; extern void A_sub_1410BD650(u8*, u8*); u8* sub_1410BD650(u8* p, u8* q) { if (!q) return nullptr; *reinterpret_cast<void**>(q) = &g_sub_1410BD650; A_sub_1410BD650(q + 8, p + 8); *reinterpret_cast<u64*>(q + 0x30) = *reinterpret_cast<u64*>(p + 0x30); *reinterpret_cast<void**>(q) = &h_sub_1410BD650; return q; }

extern u8* A_sub_1410AC690(); extern u8 B_sub_1410AC690(u8*, u32, u32); u8 sub_1410AC690(u64, u32 d) { return B_sub_1410AC690(A_sub_1410AC690(), 9, d); }

void F1_sub_1410BBB30(u32);
void sub_1410BBB30() {
    F1_sub_1410BBB30(0x200);
}

} // namespace wow
