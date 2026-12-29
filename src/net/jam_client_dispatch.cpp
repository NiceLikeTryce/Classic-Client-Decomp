// Master JAM Client Packet Switch Dispatcher (WowClassic 1.14.2, Tier 1 core/net).
// Covers IDA 0x140A45CA0 -> REAL_VA 0x140A468A0 (45,968B zero-overlap, all 812 SMSG opcodes 9580..10391).
#include "wow/jam_client_dispatch.h"

namespace wow {

extern "C" {
    void jam_smem_free_14020B190(void* ptr, const char* file, int line);
    void jam_cfg27_140ace660(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_cfg27_140ad8f30(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_cfg27_140ad9c30(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_cfg27_140ae1ab0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_cfg27_140aed7c0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_cfg28_140ae52f0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_cfg2_140adf880(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_cfg30_140ad8240(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_cfg30_140adbe70(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_cfg3fp_140ad1ef0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_cfg8_140ad1f10(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_dstrack_140acb7f0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_dstrack_140ace810(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_dstrack_140acef50(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_dstrack_140ad22d0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_dstrack_140ad6f40(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_dstrack_140ad8fe0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_dstrack_140adcca0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_dstrack_140adcd70(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_dstrack_140ae51b0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_dstrack_140ae58e0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_dstrack_140ae6620(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_dstrack_140aea3f0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_dstrack_140aedd40(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_dstrack_140aee0b0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_smsg_ctor10_140acb0f0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_smsg_ctor10_140acdcd0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_smsg_ctor10_140ad3b50(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_smsg_ctor10_140ad6000(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_smsg_ctor10_140adbfe0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_smsg_ctor10_140ae01a0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_smsg_ctor10_140ae2760(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_smsg_ctor10_140ae61d0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_smsg_ctor10_140ae65e0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_smsg_ctor10_140ae8bd0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_smsg_ctor2_140acfaf0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_smsg_ctor2_140ad3650(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_smsg_ctor2_140ad9250(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_smsg_ctor2_140ad93b0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_smsg_ctor2_140add410(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_smsg_ctor2_140adea80(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_smsg_ctor2_140adf770(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_smsg_ctor4_140acb680(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_smsg_ctor4_140acbd00(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_smsg_ctor4_140ad1b30(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_smsg_ctor4_140adbf50(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_smsg_ctor4_140adce80(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_smsg_ctor4_140ae3550(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_smsg_ctor4_140ae3d90(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_smsg_ctor4_140ae4c20(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_smsg_ctor4_140ae72d0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_smsg_ctor4_140ae74b0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_smsg_ctor4_140ae75f0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_smsg_ctor4_140ae76e0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_smsg_ctor4_140ae9bb0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_smsg_ctor5_140acecb0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_smsg_ctor5_140ad41b0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_smsg_ctor5_140adb7e0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_smsg_ctor5_140ae2aa0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_smsg_ctor5_140ae43b0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_smsg_ctor5_140ae4540(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_smsg_ctor5_140ae4630(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_smsg_ctor5_140ae5280(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_smsg_ctor5_140ae56a0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_smsg_ctor5_140ae7230(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_smsg_ctor5_140ae7a60(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_smsg_ctor7_140acebe0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_smsg_ctor7_140ad1040(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_smsg_ctor7_140ae9ab0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_smsg_ctor8_140aceaf0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_smsg_ctor8_140acf840(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_smsg_ctor8_140acfef0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_smsg_ctor8_140ad6940(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_smsg_ctor8_140ad7470(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_smsg_ctor8_140ad84b0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_smsg_ctor8_140ad98f0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_smsg_ctor8_140ad99e0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_smsg_ctor8_140add310(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_smsg_ctor8_140ae0670(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_smsg_ctor8_140ae0d40(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_smsg_ctor8_140ae2da0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_smsg_ctor8_140ae3490(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_smsg_ctor8_140ae4760(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_smsg_ctor8_140ae4870(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_smsg_ctor8_140ae62b0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_smsg_ctor8_140ae8730(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_smsg_ctor8_140ae90c0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_smsg_ctor8_140aec860(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_smsg_ctor8_140aed1e0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_smsg_ctor9_140acc7f0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_smsg_ctor9_140ad6490(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_smsg_ctor9_140ae0ba0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_smsg_ctor9_140ae1800(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_smsg_ctor_140ad6810(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AC9270(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AC9330(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AC9430(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AC94C0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AC95A0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AC9740(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AC98F0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AC99A0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AC9AE0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AC9CD0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AC9E60(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ACA060(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ACA170(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ACA3E0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ACA580(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ACA6A0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ACA7C0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ACA9B0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ACAAF0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ACAD30(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ACAE70(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ACAF50(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ACB000(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ACB1C0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ACB240(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ACB400(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ACB540(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ACB760(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ACB8D0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ACBAD0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ACBB80(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ACBCE0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ACBE30(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ACBF80(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ACC070(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ACC200(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ACC280(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ACC390(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ACC470(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ACC4E0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ACC600(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ACC780(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ACC8F0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ACCA90(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ACCB80(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ACCD30(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ACCE40(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ACCEC0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ACD110(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ACD210(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ACD310(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ACD370(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ACD4A0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ACD590(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ACD790(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ACD850(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ACD960(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ACD9F0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ACDB20(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ACDD70(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ACE170(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ACE450(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ACE510(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ACE6C0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ACE940(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ACEB30(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ACEDF0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ACEE50(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ACEFA0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ACF0A0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ACF190(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ACF3B0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ACF6D0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ACF9B0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ACFAB0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ACFBD0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ACFD00(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ACFE90(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD0010(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD01B0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD0390(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD0510(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD05D0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD07A0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD0850(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD0990(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD0B20(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD0D80(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD0F90(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD10C0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD11E0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD1370(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD1480(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD1620(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD16D0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD17A0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD1800(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD1900(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD1970(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD1A60(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD1BF0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD1C70(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD1DF0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD25C0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD2750(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD28A0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD2940(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD29C0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD2AD0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD2CE0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD2E50(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD2FD0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD3160(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD3260(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD34B0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD3630(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD3740(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD3960(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD3C10(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD3EE0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD3FB0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD4160(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD4380(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD44E0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD46F0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD48B0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD4B00(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD4C70(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD4D80(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD4EB0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD50F0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD5320(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD5490(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD5620(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD59D0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD5A60(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD5DE0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD5EE0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD6210(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD6410(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD6590(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD66E0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD6980(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD6A80(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD6B40(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD7010(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD70D0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD7250(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD7350(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD7400(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD7520(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD7760(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD7A20(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD7C60(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD7D10(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD7FA0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD8160(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD85F0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD8700(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD8860(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD8900(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD8970(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD8AB0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD8B90(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD8E90(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD8FA0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD90B0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD9140(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD9230(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD9370(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD9460(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD9560(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD9680(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD9870(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD99D0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD9AB0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD9D00(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD9E10(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AD9FB0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ADA0E0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ADA190(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ADA350(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ADA460(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ADA550(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ADA6E0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ADA7F0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ADA950(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ADAA40(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ADAC80(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ADAD40(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ADAF10(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ADB000(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ADB1A0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ADB430(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ADB630(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ADB850(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ADB950(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ADBA60(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ADBBB0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ADBCA0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ADBD20(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ADBE50(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ADBFB0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ADC440(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ADC570(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ADC620(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ADC880(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ADCA10(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ADCC30(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ADCD40(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ADCED0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ADD090(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ADD1A0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ADD2C0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ADD3A0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ADD4B0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ADD5B0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ADD6B0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ADD790(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ADD930(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ADDA40(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ADDB70(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ADDD10(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ADDDA0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ADDF60(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ADE0B0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ADE190(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ADE520(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ADE6C0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ADE780(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ADE870(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ADEA70(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ADEBF0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ADEF40(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ADF100(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ADF1A0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ADF2C0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ADF3D0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ADF680(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ADF7A0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ADF960(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ADFB10(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ADFCB0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ADFD30(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140ADFEA0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE0250(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE0400(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE0570(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE0710(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE0900(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE0AC0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE0CD0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE0D80(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE0E20(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE0F90(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE10B0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE1260(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE1380(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE1530(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE16B0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE1730(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE17E0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE1890(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE1A70(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE1BB0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE1C80(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE1DD0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE1F90(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE2090(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE2300(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE2600(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE26E0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE27B0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE2A50(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE2C50(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE2D80(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE2E80(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE2F70(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE3240(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE3400(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE3570(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE3670(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE3D70(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE3E00(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE3EE0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE40B0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE4120(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE4230(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE4330(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE4470(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE47C0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE4920(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE4B50(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE4DD0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE4EE0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE4F60(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE4FE0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE5120(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE53F0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE5820(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE5BD0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE5D30(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE5E40(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE5F20(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE6060(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE6140(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE63F0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE65A0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE6770(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE6B60(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE6D50(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE6DC0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE6F30(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE7100(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE71F0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE7300(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE73C0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE7450(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE74F0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE7660(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE7820(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE78A0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE79B0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE7C10(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE7DF0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE7E80(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE8070(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE8180(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE8290(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE8570(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE8790(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE89F0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE8BA0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE8DE0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE9050(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE91E0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE9350(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE94A0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AE96D0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AEB1B0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AEB250(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AEB320(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AEB480(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AEB550(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AEB6E0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AEB920(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AEBA30(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AEBD30(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AEBF20(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AEC080(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AEC180(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AEC2C0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AEC4E0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AEC710(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AEC830(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AEC9D0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AECD70(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AECE60(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AECFF0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AED300(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AED3A0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_sub_140AED580(void* pkt, int a1, int a2, int64_t a5, int a3);
    void jam_SD_140B17290__scalar_dtor(void* pkt);
    void jam_SD_140B174E0__scalar_dtor(void* pkt);
    void jam_struct_dtor_140b16f60(void* pkt);
    void jam_struct_dtor_140b17110(void* pkt);
    void jam_sub_140B16C50(void* pkt);
    void jam_sub_140B16C60(void* pkt);
    void jam_sub_140B16C70(void* pkt);
    void jam_sub_140B16C80(void* pkt);
    void jam_sub_140B16C90(void* pkt);
    void jam_sub_140B16CA0(void* pkt);
    void jam_sub_140B16CB0(void* pkt);
    void jam_sub_140B16CC0(void* pkt);
    void jam_sub_140B16CD0(void* pkt);
    void jam_sub_140B16CE0(void* pkt);
    void jam_sub_140B16CF0(void* pkt);
    void jam_sub_140B16D00(void* pkt);
    void jam_sub_140B16D10(void* pkt);
    void jam_sub_140B16D20(void* pkt);
    void jam_sub_140B16D30(void* pkt);
    void jam_sub_140B16D40(void* pkt);
    void jam_sub_140B16D50(void* pkt);
    void jam_sub_140B16D60(void* pkt);
    void jam_sub_140B16D70(void* pkt);
    void jam_sub_140B16D80(void* pkt);
    void jam_sub_140B16D90(void* pkt);
    void jam_sub_140B16DA0(void* pkt);
    void jam_sub_140B16DB0(void* pkt);
    void jam_sub_140B16DC0(void* pkt);
    void jam_sub_140B16DD0(void* pkt);
    void jam_sub_140B16DE0(void* pkt);
    void jam_sub_140B16E00(void* pkt);
    void jam_sub_140B16E10(void* pkt);
    void jam_sub_140B16E20(void* pkt);
    void jam_sub_140B16E30(void* pkt);
    void jam_sub_140B16E40(void* pkt);
    void jam_sub_140B16E50(void* pkt);
    void jam_sub_140B16E60(void* pkt);
    void jam_sub_140B16E70(void* pkt);
    void jam_sub_140B16E80(void* pkt);
    void jam_sub_140B16E90(void* pkt);
    void jam_sub_140B16EA0(void* pkt);
    void jam_sub_140B16EB0(void* pkt);
    void jam_sub_140B16EC0(void* pkt);
    void jam_sub_140B16ED0(void* pkt);
    void jam_sub_140B16EE0(void* pkt);
    void jam_sub_140B16EF0(void* pkt);
    void jam_sub_140B16F00(void* pkt);
    void jam_sub_140B16F10(void* pkt);
    void jam_sub_140B16F20(void* pkt);
    void jam_sub_140B16F30(void* pkt);
    void jam_sub_140B16F40(void* pkt);
    void jam_sub_140B16F50(void* pkt);
    void jam_sub_140B16F70(void* pkt);
    void jam_sub_140B16F80(void* pkt);
    void jam_sub_140B16F90(void* pkt);
    void jam_sub_140B16FA0(void* pkt);
    void jam_sub_140B16FB0(void* pkt);
    void jam_sub_140B16FC0(void* pkt);
    void jam_sub_140B16FD0(void* pkt);
    void jam_sub_140B16FE0(void* pkt);
    void jam_sub_140B16FF0(void* pkt);
    void jam_sub_140B17000(void* pkt);
    void jam_sub_140B17010(void* pkt);
    void jam_sub_140B17020(void* pkt);
    void jam_sub_140B17030(void* pkt);
    void jam_sub_140B17040(void* pkt);
    void jam_sub_140B17050(void* pkt);
    void jam_sub_140B17060(void* pkt);
    void jam_sub_140B17070(void* pkt);
    void jam_sub_140B17080(void* pkt);
    void jam_sub_140B17090(void* pkt);
    void jam_sub_140B170A0(void* pkt);
    void jam_sub_140B170B0(void* pkt);
    void jam_sub_140B170C0(void* pkt);
    void jam_sub_140B170D0(void* pkt);
    void jam_sub_140B170E0(void* pkt);
    void jam_sub_140B170F0(void* pkt);
    void jam_sub_140B17100(void* pkt);
    void jam_sub_140B17120(void* pkt);
    void jam_sub_140B17130(void* pkt);
    void jam_sub_140B17140(void* pkt);
    void jam_sub_140B17150(void* pkt);
    void jam_sub_140B17160(void* pkt);
    void jam_sub_140B171A0(void* pkt);
    void jam_sub_140B171B0(void* pkt);
    void jam_sub_140B171F0(void* pkt);
    void jam_sub_140B17240(void* pkt);
    void jam_sub_140B17250(void* pkt);
    void jam_sub_140B17260(void* pkt);
    void jam_sub_140B17270(void* pkt);
    void jam_sub_140B17280(void* pkt);
    void jam_sub_140B172A0(void* pkt);
    void jam_sub_140B172B0(void* pkt);
    void jam_sub_140B172C0(void* pkt);
    void jam_sub_140B172D0(void* pkt);
    void jam_sub_140B172E0(void* pkt);
    void jam_sub_140B172F0(void* pkt);
    void jam_sub_140B17300(void* pkt);
    void jam_sub_140B17310(void* pkt);
    void jam_sub_140B17320(void* pkt);
    void jam_sub_140B17330(void* pkt);
    void jam_sub_140B17340(void* pkt);
    void jam_sub_140B17350(void* pkt);
    void jam_sub_140B17360(void* pkt);
    void jam_sub_140B17370(void* pkt);
    void jam_sub_140B17380(void* pkt);
    void jam_sub_140B17390(void* pkt);
    void jam_sub_140B173A0(void* pkt);
    void jam_sub_140B173B0(void* pkt);
    void jam_sub_140B173C0(void* pkt);
    void jam_sub_140B173D0(void* pkt);
    void jam_sub_140B173E0(void* pkt);
    void jam_sub_140B173F0(void* pkt);
    void jam_sub_140B17400(void* pkt);
    void jam_sub_140B17410(void* pkt);
    void jam_sub_140B17420(void* pkt);
    void jam_sub_140B17430(void* pkt);
    void jam_sub_140B17440(void* pkt);
    void jam_sub_140B17450(void* pkt);
    void jam_sub_140B17460(void* pkt);
    void jam_sub_140B17470(void* pkt);
    void jam_sub_140B17480(void* pkt);
    void jam_sub_140B17490(void* pkt);
    void jam_sub_140B174A0(void* pkt);
    void jam_sub_140B174B0(void* pkt);
    void jam_sub_140B174C0(void* pkt);
    void jam_sub_140B174D0(void* pkt);
    void jam_sub_140B174F0(void* pkt);
    void jam_sub_140B17500(void* pkt);
    void jam_sub_140B17510(void* pkt);
    void jam_sub_140B17520(void* pkt);
    void jam_sub_140B17530(void* pkt);
    void jam_sub_140B17540(void* pkt);
    void jam_sub_140B17550(void* pkt);
    void jam_sub_140B17560(void* pkt);
    void jam_sub_140B17570(void* pkt);
    void jam_sub_140B17580(void* pkt);
    void jam_sub_140B17590(void* pkt);
    void jam_sub_140B175A0(void* pkt);
    void jam_sub_140B175B0(void* pkt);
    void jam_sub_140B175C0(void* pkt);
    void jam_sub_140B175D0(void* pkt);
    void jam_sub_140B175E0(void* pkt);
    void jam_sub_140B175F0(void* pkt);
    void jam_sub_140B17600(void* pkt);
    void jam_sub_140B17610(void* pkt);
    void jam_sub_140B17620(void* pkt);
    void jam_sub_140B17630(void* pkt);
    void jam_sub_140B17640(void* pkt);
    void jam_sub_140B17650(void* pkt);
    void jam_sub_140B17660(void* pkt);
    void jam_sub_140B17670(void* pkt);
    void jam_sub_140B17680(void* pkt);
    void jam_sub_140B17690(void* pkt);
    void jam_sub_140B176A0(void* pkt);
    void jam_sub_140B176B0(void* pkt);
    void jam_sub_140B176C0(void* pkt);
    void jam_sub_140B176D0(void* pkt);
    void jam_sub_140B176E0(void* pkt);
    void jam_sub_140B176F0(void* pkt);
    void jam_sub_140B17700(void* pkt);
    void jam_sub_140B17710(void* pkt);
    void jam_sub_140B17720(void* pkt);
    void jam_sub_140B17730(void* pkt);
    void jam_sub_140B17740(void* pkt);
    void jam_sub_140B17750(void* pkt);
    void jam_sub_140B17760(void* pkt);
    void jam_sub_140B17770(void* pkt);
    void jam_sub_140B17780(void* pkt);
    void jam_sub_140B17790(void* pkt);
    void jam_sub_140B177A0(void* pkt);
    void jam_sub_140B177B0(void* pkt);
    void jam_sub_140B177C0(void* pkt);
    void jam_sub_140B177D0(void* pkt);
    void jam_sub_140B177E0(void* pkt);
    void jam_sub_140B177F0(void* pkt);
    void jam_sub_140B17800(void* pkt);
    void jam_sub_140B17810(void* pkt);
    void jam_sub_140B17820(void* pkt);
    void jam_sub_140B17830(void* pkt);
    void jam_sub_140B17840(void* pkt);
    void jam_sub_140B17850(void* pkt);
    void jam_sub_140B17860(void* pkt);
    void jam_sub_140B17870(void* pkt);
    void jam_sub_140B17880(void* pkt);
    void jam_sub_140B17890(void* pkt);
    void jam_sub_140B178A0(void* pkt);
    void jam_sub_140B178B0(void* pkt);
    void jam_sub_140B178C0(void* pkt);
    void jam_sub_140B178D0(void* pkt);
    void jam_sub_140B178E0(void* pkt);
    void jam_sub_140B178F0(void* pkt);
    void jam_sub_140B17900(void* pkt);
    void jam_sub_140B17910(void* pkt);
    void jam_sub_140B17920(void* pkt);
    void jam_sub_140B17930(void* pkt);
    void jam_sub_140B17940(void* pkt);
    void jam_sub_140B17950(void* pkt);
    void jam_sub_140B17960(void* pkt);
    void jam_sub_140B17970(void* pkt);
    void jam_sub_140B17980(void* pkt);
    void jam_sub_140B17990(void* pkt);
    void jam_sub_140B179A0(void* pkt);
    void jam_sub_140B179B0(void* pkt);
    void jam_sub_140B179C0(void* pkt);
    void jam_sub_140B179D0(void* pkt);
    void jam_sub_140B179E0(void* pkt);
    void jam_sub_140B179F0(void* pkt);
    void jam_sub_140B17A00(void* pkt);
    void jam_sub_140B17A10(void* pkt);
    void jam_sub_140B17A20(void* pkt);
    void jam_sub_140B17A30(void* pkt);
    void jam_sub_140B17A40(void* pkt);
    void jam_sub_140B17A50(void* pkt);
    void jam_sub_140B17A60(void* pkt);
    void jam_sub_140B17A70(void* pkt);
    void jam_sub_140B17A80(void* pkt);
    void jam_sub_140B17A90(void* pkt);
    void jam_sub_140B17AA0(void* pkt);
    void jam_sub_140B17AB0(void* pkt);
    void jam_sub_140B17AC0(void* pkt);
    void jam_sub_140B17AD0(void* pkt);
    void jam_sub_140B17AE0(void* pkt);
    void jam_sub_140B17AF0(void* pkt);
    void jam_sub_140B17B00(void* pkt);
    void jam_sub_140B17B10(void* pkt);
    void jam_sub_140B17B20(void* pkt);
    void jam_sub_140B17B30(void* pkt);
    void jam_sub_140B17B40(void* pkt);
    void jam_sub_140B17B50(void* pkt);
    void jam_sub_140B17B60(void* pkt);
    void jam_sub_140B17B70(void* pkt);
    void jam_sub_140B17B80(void* pkt);
    void jam_sub_140B17B90(void* pkt);
    void jam_sub_140B17BA0(void* pkt);
    void jam_sub_140B17BB0(void* pkt);
    void jam_sub_140B17BC0(void* pkt);
    void jam_sub_140B17BD0(void* pkt);
    void jam_sub_140B17BE0(void* pkt);
    void jam_sub_140B17BF0(void* pkt);
    void jam_sub_140B17C00(void* pkt);
    void jam_sub_140B17C10(void* pkt);
    void jam_sub_140B17C20(void* pkt);
    void jam_sub_140B17C30(void* pkt);
    void jam_sub_140B17C40(void* pkt);
    void jam_sub_140B17C50(void* pkt);
    void jam_sub_140B17C60(void* pkt);
    void jam_sub_140B17C70(void* pkt);
    void jam_sub_140B17C80(void* pkt);
    void jam_sub_140B17C90(void* pkt);
    void jam_sub_140B17CA0(void* pkt);
    void jam_sub_140B17CB0(void* pkt);
    void jam_sub_140B17CC0(void* pkt);
    void jam_sub_140B17CD0(void* pkt);
    void jam_sub_140B17CE0(void* pkt);
    void jam_sub_140B17CF0(void* pkt);
    void jam_sub_140B17D00(void* pkt);
    void jam_sub_140B17D10(void* pkt);
    void jam_sub_140B17D20(void* pkt);
    void jam_sub_140B17D30(void* pkt);
    void jam_sub_140B17D40(void* pkt);
    void jam_sub_140B17D50(void* pkt);
    void jam_sub_140B17D60(void* pkt);
    void jam_sub_140B17D70(void* pkt);
    void jam_sub_140B17D80(void* pkt);
    void jam_sub_140B17D90(void* pkt);
    void jam_sub_140B17DA0(void* pkt);
    void jam_sub_140B17DB0(void* pkt);
    void jam_sub_140B17DC0(void* pkt);
    void jam_sub_140B17DD0(void* pkt);
    void jam_sub_140B17DE0(void* pkt);
    void jam_sub_140B17DF0(void* pkt);
    void jam_sub_140B17E00(void* pkt);
    void jam_sub_140B17E10(void* pkt);
    void jam_sub_140B17E20(void* pkt);
    void jam_sub_140B17E30(void* pkt);
    void jam_sub_140B17E40(void* pkt);
    void jam_sub_140B17E50(void* pkt);
    void jam_sub_140B17E60(void* pkt);
    void jam_sub_140B17E70(void* pkt);
    void jam_sub_140B17E80(void* pkt);
    void jam_sub_140B17E90(void* pkt);
    void jam_sub_140B17EA0(void* pkt);
    void jam_sub_140B17EB0(void* pkt);
    void jam_sub_140B17EC0(void* pkt);
    void jam_sub_140B17ED0(void* pkt);
    void jam_sub_140B17EE0(void* pkt);
    void jam_sub_140B17EF0(void* pkt);
    void jam_sub_140B17F00(void* pkt);
    void jam_sub_140B17F10(void* pkt);
    void jam_sub_140B17F20(void* pkt);
    void jam_sub_140B17F30(void* pkt);
    void jam_sub_140B17F40(void* pkt);
    void jam_sub_140B17F50(void* pkt);
    void jam_sub_140B17F60(void* pkt);
    void jam_sub_140B17F70(void* pkt);
    void jam_sub_140B17F80(void* pkt);
    void jam_sub_140B17F90(void* pkt);
    void jam_sub_140B17FA0(void* pkt);
    void jam_sub_140B17FB0(void* pkt);
    void jam_sub_140B17FC0(void* pkt);
    void jam_sub_140B17FD0(void* pkt);
    void jam_sub_140B17FE0(void* pkt);
    void jam_sub_140B17FF0(void* pkt);
    void jam_sub_140B18000(void* pkt);
    void jam_sub_140B18010(void* pkt);
    void jam_sub_140B18020(void* pkt);
    void jam_sub_140B18030(void* pkt);
    void jam_sub_140B18040(void* pkt);
    void jam_sub_140B18050(void* pkt);
    void jam_sub_140B18060(void* pkt);
    void jam_sub_140B18070(void* pkt);
    void jam_sub_140B18080(void* pkt);
    void jam_sub_140B18090(void* pkt);
    void jam_sub_140B180A0(void* pkt);
    void jam_sub_140B180B0(void* pkt);
    void jam_sub_140B180C0(void* pkt);
    void jam_sub_140B180D0(void* pkt);
    void jam_sub_140B180E0(void* pkt);
    void jam_sub_140B180F0(void* pkt);
    void jam_sub_140B18100(void* pkt);
    void jam_sub_140B18110(void* pkt);
    void jam_sub_140B18120(void* pkt);
    void jam_sub_140B18130(void* pkt);
    void jam_sub_140B18140(void* pkt);
    void jam_sub_140B18150(void* pkt);
    void jam_sub_140B18160(void* pkt);
    void jam_sub_140B18170(void* pkt);
    void jam_sub_140B18180(void* pkt);
    void jam_sub_140B18190(void* pkt);
    void jam_sub_140B181A0(void* pkt);
    void jam_sub_140B181B0(void* pkt);
    void jam_sub_140B181C0(void* pkt);
    void jam_sub_140B181D0(void* pkt);
    void jam_sub_140B181E0(void* pkt);
    void jam_sub_140B181F0(void* pkt);
    void jam_sub_140B18200(void* pkt);
    void jam_sub_140B18210(void* pkt);
    void jam_sub_140B18220(void* pkt);
    void jam_sub_140B18230(void* pkt);
    void jam_sub_140B18240(void* pkt);
    void jam_sub_140B18250(void* pkt);
    void jam_sub_140B18260(void* pkt);
    void jam_sub_140B18270(void* pkt);
    void jam_sub_140B18280(void* pkt);
    void jam_sub_140B18290(void* pkt);
    void jam_sub_140B182A0(void* pkt);
    void jam_sub_140B182B0(void* pkt);
    void jam_sub_140B182C0(void* pkt);
    void jam_sub_140B182D0(void* pkt);
    void jam_sub_140B182E0(void* pkt);
    void jam_sub_140B182F0(void* pkt);
    void jam_sub_140B18300(void* pkt);
    void jam_sub_140B18310(void* pkt);
    void jam_sub_140B18320(void* pkt);
    void jam_sub_140B18330(void* pkt);
    void jam_sub_140B18340(void* pkt);
    void jam_sub_140B18350(void* pkt);
    void jam_sub_140B18360(void* pkt);
    void jam_sub_140B18370(void* pkt);
    void jam_sub_140B18380(void* pkt);
    void jam_sub_140B18390(void* pkt);
    void jam_sub_140B183A0(void* pkt);
    void jam_sub_140B183B0(void* pkt);
    void jam_sub_140B183C0(void* pkt);
    void jam_sub_140B183D0(void* pkt);
    void jam_sub_140B183E0(void* pkt);
    void jam_sub_140B183F0(void* pkt);
    void jam_sub_140B18400(void* pkt);
    void jam_sub_140B18410(void* pkt);
    void jam_sub_140B18420(void* pkt);
    void jam_sub_140B18430(void* pkt);
    void jam_sub_140B18440(void* pkt);
    void jam_sub_140B18450(void* pkt);
    void jam_sub_140B18460(void* pkt);
    void jam_sub_140B18470(void* pkt);
    void jam_sub_140B18480(void* pkt);
    void jam_sub_140B18490(void* pkt);
    void jam_sub_140B184A0(void* pkt);
    void jam_sub_140B184B0(void* pkt);
    void jam_sub_140B184C0(void* pkt);
    void jam_sub_140B184D0(void* pkt);
    void jam_sub_140B184E0(void* pkt);
    void jam_sub_140B184F0(void* pkt);
    void jam_sub_140B18500(void* pkt);
    void jam_sub_140B18510(void* pkt);
    void jam_sub_140B18520(void* pkt);
    void jam_sub_140B18530(void* pkt);
    void jam_sub_140B18540(void* pkt);
    void jam_sub_140B18550(void* pkt);
    void jam_sub_140B18560(void* pkt);
    void jam_sub_140B18570(void* pkt);
    void jam_sub_140B18580(void* pkt);
    void jam_sub_140B18590(void* pkt);
    void jam_sub_140B185A0(void* pkt);
    void jam_sub_140B185B0(void* pkt);
    void jam_sub_140B185C0(void* pkt);
    void jam_sub_140B185D0(void* pkt);
    void jam_sub_140B185E0(void* pkt);
    void jam_sub_140B185F0(void* pkt);
    void jam_sub_140B18600(void* pkt);
    void jam_sub_140B18610(void* pkt);
    void jam_sub_140B18620(void* pkt);
    void jam_sub_140B18630(void* pkt);
    void jam_sub_140B18640(void* pkt);
    void jam_sub_140B18650(void* pkt);
    void jam_sub_140B18660(void* pkt);
    void jam_sub_140B18670(void* pkt);
    void jam_sub_140B18680(void* pkt);
    void jam_sub_140B18690(void* pkt);
    void jam_sub_140B186A0(void* pkt);
    void jam_sub_140B186B0(void* pkt);
    void jam_sub_140B186C0(void* pkt);
    void jam_sub_140B186D0(void* pkt);
    void jam_sub_140B186E0(void* pkt);
    void jam_sub_140B186F0(void* pkt);
    void jam_sub_140B18700(void* pkt);
    void jam_sub_140B18710(void* pkt);
    void jam_sub_140B18720(void* pkt);
    void jam_sub_140B18730(void* pkt);
    void jam_sub_140B18740(void* pkt);
    void jam_sub_140B18750(void* pkt);
    void jam_sub_140B18760(void* pkt);
    void jam_sub_140B18770(void* pkt);
    void jam_sub_140B18780(void* pkt);
    void jam_sub_140B18790(void* pkt);
    void jam_sub_140B187A0(void* pkt);
    void jam_sub_140B187B0(void* pkt);
    void jam_sub_140B187C0(void* pkt);
    void jam_sub_140B187D0(void* pkt);
    void jam_sub_140B187E0(void* pkt);
    void jam_sub_140B187F0(void* pkt);
    void jam_sub_140B18800(void* pkt);
    void jam_sub_140B18810(void* pkt);
    void jam_sub_140B18820(void* pkt);
    void jam_sub_140B18830(void* pkt);
    void jam_sub_140B18840(void* pkt);
    void jam_sub_140B18850(void* pkt);
    void jam_sub_140B18860(void* pkt);
    void jam_sub_140B18870(void* pkt);
    void jam_sub_140B18880(void* pkt);
    void jam_sub_140B18890(void* pkt);
    void jam_sub_140B188A0(void* pkt);
    void jam_sub_140B188B0(void* pkt);
    void jam_sub_140B188C0(void* pkt);
    void jam_sub_140B188D0(void* pkt);
    void jam_sub_140B188E0(void* pkt);
    void jam_sub_140B188F0(void* pkt);
    void jam_sub_140B18900(void* pkt);
    void jam_sub_140B18910(void* pkt);
    void jam_sub_140B18920(void* pkt);
    void jam_sub_140B18930(void* pkt);
    void jam_sub_140B18940(void* pkt);
    void jam_sub_140B18950(void* pkt);
    void jam_sub_140B18960(void* pkt);
    void jam_sub_140B18970(void* pkt);
    void jam_sub_140B18980(void* pkt);
    void jam_sub_140B18990(void* pkt);
    void jam_sub_140B189A0(void* pkt);
    void jam_sub_140B189B0(void* pkt);
    void jam_sub_140B189C0(void* pkt);
    void jam_sub_140B189D0(void* pkt);
    void jam_sub_140B189E0(void* pkt);
    void jam_sub_140B189F0(void* pkt);
    void jam_sub_140B18A00(void* pkt);
    void jam_sub_140B18A10(void* pkt);
    void jam_sub_140B18A20(void* pkt);
    void jam_sub_140B18A30(void* pkt);
    void jam_sub_140B18A40(void* pkt);
    void jam_sub_140B18A50(void* pkt);
    void jam_sub_140B18A60(void* pkt);
    void jam_sub_140B18A70(void* pkt);
    void jam_sub_140B18A80(void* pkt);
    void jam_sub_140B18A90(void* pkt);
    void jam_sub_140B18AA0(void* pkt);
    void jam_sub_140B18AB0(void* pkt);
    void jam_sub_140B18AC0(void* pkt);
    void jam_sub_140B18AD0(void* pkt);
    void jam_sub_140B18AE0(void* pkt);
    void jam_sub_140B18AF0(void* pkt);
    void jam_sub_140B18B00(void* pkt);
    void jam_sub_140B18B10(void* pkt);
    void jam_sub_140B18B20(void* pkt);
    void jam_sub_140B18B30(void* pkt);
    void jam_sub_140B18B40(void* pkt);
    void jam_sub_140B18B50(void* pkt);
    void jam_sub_140B18B60(void* pkt);
    void jam_sub_140B18B70(void* pkt);
    void jam_sub_140B18B80(void* pkt);
    void jam_sub_140B18B90(void* pkt);
    void jam_sub_140B18BA0(void* pkt);
    void jam_sub_140B18BB0(void* pkt);
    void jam_sub_140B18BC0(void* pkt);
    void jam_sub_140B18BD0(void* pkt);
    void jam_sub_140B18BE0(void* pkt);
    void jam_sub_140B18BF0(void* pkt);
    void jam_sub_140B18C00(void* pkt);
    void jam_sub_140B18C10(void* pkt);
    void jam_sub_140B18C20(void* pkt);
    void jam_sub_140B18C30(void* pkt);
    void jam_sub_140B18C40(void* pkt);
    void jam_sub_140B18C50(void* pkt);
    void jam_sub_140B18C60(void* pkt);
    void jam_sub_140B18C70(void* pkt);
    void jam_sub_140B18C80(void* pkt);
    void jam_sub_140B18C90(void* pkt);
    void jam_sub_140B18CA0(void* pkt);
    void jam_sub_140B18CB0(void* pkt);
    void jam_sub_140B18CC0(void* pkt);
    void jam_sub_140B18CD0(void* pkt);
    void jam_sub_140B18CE0(void* pkt);
    void jam_sub_140B18CF0(void* pkt);
    void jam_sub_140B18D00(void* pkt);
    void jam_sub_140B18D10(void* pkt);
    void jam_sub_140B18D20(void* pkt);
    void jam_sub_140B18D30(void* pkt);
    void jam_sub_140B18D40(void* pkt);
    void jam_sub_140B18D50(void* pkt);
    void jam_sub_140B18D60(void* pkt);
    void jam_sub_140B18D70(void* pkt);
    void jam_sub_140B18D80(void* pkt);
    void jam_sub_140B18D90(void* pkt);
    void jam_sub_140B18DA0(void* pkt);
    void jam_sub_140B18DB0(void* pkt);
    void jam_sub_140B18DC0(void* pkt);
    void jam_sub_140B18DD0(void* pkt);
    void jam_sub_140B18DE0(void* pkt);
    void jam_sub_140B18DF0(void* pkt);
    void jam_sub_140B18E00(void* pkt);
    void jam_sub_140B18E10(void* pkt);
    void jam_sub_140B18E20(void* pkt);
    void jam_sub_140B18E30(void* pkt);
    void jam_sub_140B18E40(void* pkt);
    void jam_sub_140B18E50(void* pkt);
    void jam_sub_140B18E60(void* pkt);
    void jam_sub_140B18E70(void* pkt);
    void jam_sub_140B18E80(void* pkt);
    void jam_sub_140B18E90(void* pkt);
    void jam_sub_140B18EA0(void* pkt);
    void jam_sub_140B18EB0(void* pkt);
    void jam_sub_140B18EC0(void* pkt);
    void jam_sub_140B18ED0(void* pkt);
    void jam_sub_140B18EE0(void* pkt);
    void jam_sub_140B18EF0(void* pkt);
    void jam_sub_140B18F00(void* pkt);
    void jam_sub_140B18F10(void* pkt);
    void jam_sub_140B18F20(void* pkt);
    void jam_sub_140B18F30(void* pkt);
    void jam_sub_140B18F40(void* pkt);
    void jam_sub_140B18F80(void* pkt);
    void jam_sub_140B18FC0(void* pkt);
    void jam_sub_140B19000(void* pkt);
    void jam_sub_140B19010(void* pkt);
    void jam_sub_140B19020(void* pkt);
    void jam_sub_140B19030(void* pkt);
    void jam_sub_140B19040(void* pkt);
    void jam_sub_140B19050(void* pkt);
    void jam_sub_140B19060(void* pkt);
    void jam_sub_140B19070(void* pkt);
    void jam_sub_140B19080(void* pkt);
    void jam_sub_140B19090(void* pkt);
    void jam_sub_140B190A0(void* pkt);
    void jam_sub_140B190B0(void* pkt);
    void jam_sub_140B190C0(void* pkt);
    void jam_sub_140B190D0(void* pkt);
    void jam_sub_140B190E0(void* pkt);
    void jam_sub_140B190F0(void* pkt);
    void jam_sub_140B19100(void* pkt);
    void jam_sub_140B19110(void* pkt);
    void jam_sub_140B19120(void* pkt);
    void jam_sub_140B19130(void* pkt);
    void jam_sub_140B19140(void* pkt);
    void jam_sub_140B19150(void* pkt);
    void jam_sub_140B19160(void* pkt);
    void jam_sub_140B19170(void* pkt);
    void jam_sub_140B19180(void* pkt);
    void jam_sub_140B19190(void* pkt);
    void jam_sub_140B191A0(void* pkt);
    void jam_sub_140B191B0(void* pkt);
    void jam_sub_140B191C0(void* pkt);
    void jam_sub_140B191D0(void* pkt);
    void jam_sub_140B191E0(void* pkt);
    void jam_sub_140B191F0(void* pkt);
    void jam_sub_140B19200(void* pkt);
    void jam_sub_140B19210(void* pkt);
    void jam_sub_140B19220(void* pkt);
    void jam_sub_140B19230(void* pkt);
    void jam_sub_140B19240(void* pkt);
    void jam_sub_140B19250(void* pkt);
    void jam_sub_140B19260(void* pkt);
    void jam_sub_140B19270(void* pkt);
    void jam_sub_140B19280(void* pkt);
    void jam_sub_140B19290(void* pkt);
    void jam_sub_140B192A0(void* pkt);
    void jam_sub_140B192B0(void* pkt);
    void jam_sub_140B192C0(void* pkt);
    void jam_sub_140B192D0(void* pkt);
    void jam_sub_140B192E0(void* pkt);
    void jam_sub_140B192F0(void* pkt);
    void jam_sub_140B19300(void* pkt);
    void jam_sub_140B19310(void* pkt);
    void jam_sub_140B19320(void* pkt);
    void jam_sub_140B19330(void* pkt);
    void jam_sub_140B19340(void* pkt);
    void jam_sub_140B19350(void* pkt);
    void jam_sub_140B19360(void* pkt);
    void jam_sub_140B19370(void* pkt);
    void jam_sub_140B19380(void* pkt);
    void jam_sub_140B19390(void* pkt);
    void jam_sub_140B193A0(void* pkt);
    void jam_sub_140B193B0(void* pkt);
    void jam_sub_140B193C0(void* pkt);
    void jam_sub_140B193D0(void* pkt);
    void jam_sub_140B193E0(void* pkt);
    void jam_sub_140B193F0(void* pkt);
    void jam_sub_140B19400(void* pkt);
    void jam_sub_140B19410(void* pkt);
    void jam_sub_140B19420(void* pkt);
    void jam_sub_140B19430(void* pkt);
    void jam_sub_140B19440(void* pkt);
    void jam_sub_140B19450(void* pkt);
    void jam_sub_140B19460(void* pkt);
    void jam_sub_140B19470(void* pkt);
    void jam_sub_140B19480(void* pkt);
    void jam_sub_140B19490(void* pkt);
    void jam_sub_140B194A0(void* pkt);
    void jam_sub_140B194B0(void* pkt);
    void jam_sub_140B194C0(void* pkt);
    void jam_sub_140B194D0(void* pkt);
    void jam_sub_140B194E0(void* pkt);
    void jam_sub_140B194F0(void* pkt);
    void jam_sub_140B19500(void* pkt);
    void jam_sub_140B19510(void* pkt);
    void jam_sub_140B19520(void* pkt);
    void jam_sub_140B19530(void* pkt);
    void jam_sub_140B19540(void* pkt);
    void jam_sub_140B19550(void* pkt);
    void jam_sub_140B19560(void* pkt);
    void jam_sub_140B19570(void* pkt);
    void jam_sub_140B19580(void* pkt);
    void jam_sub_140B19590(void* pkt);
    void jam_sub_140B195A0(void* pkt);
    void jam_sub_140B195B0(void* pkt);
    void jam_sub_140B195C0(void* pkt);
    void jam_sub_140B195D0(void* pkt);
    void jam_sub_140B195E0(void* pkt);
    void jam_sub_140B195F0(void* pkt);
    void jam_sub_140B19600(void* pkt);
    void jam_sub_140B19610(void* pkt);
    void jam_sub_140B19620(void* pkt);
    void jam_sub_140B19630(void* pkt);
    void jam_sub_140B19640(void* pkt);
    void jam_sub_140B19650(void* pkt);
    void jam_sub_140B19660(void* pkt);
    void jam_sub_140B19670(void* pkt);
    void jam_sub_140B19680(void* pkt);
    void jam_sub_140B19690(void* pkt);
    void jam_sub_140B196A0(void* pkt);
    void jam_sub_140B196B0(void* pkt);
    void jam_sub_140B196C0(void* pkt);
    void jam_sub_140B196D0(void* pkt);
    void jam_sub_140B196E0(void* pkt);
    void jam_sub_140B196F0(void* pkt);
    void jam_sub_140B19700(void* pkt);
    void jam_sub_140B19710(void* pkt);
    void jam_sub_140B19720(void* pkt);
    void jam_sub_140B19730(void* pkt);
    void jam_sub_140B19740(void* pkt);
    void jam_sub_140B19750(void* pkt);
    void jam_sub_140B19760(void* pkt);
    void jam_sub_140B19770(void* pkt);
    void jam_sub_140B19780(void* pkt);
    void jam_sub_140B19790(void* pkt);
    void jam_sub_140B197A0(void* pkt);
    void jam_sub_140B197B0(void* pkt);
    void jam_sub_140B197C0(void* pkt);
    void jam_sub_140B197D0(void* pkt);
    void jam_sub_140B197E0(void* pkt);
    void jam_sub_140B197F0(void* pkt);
    void jam_sub_140B19800(void* pkt);
    void jam_sub_140B19810(void* pkt);
    void jam_sub_140B19820(void* pkt);
    void jam_sub_140B19830(void* pkt);
    void jam_sub_140B19840(void* pkt);
    void jam_sub_140B19850(void* pkt);
    void jam_sub_140B19860(void* pkt);
    void jam_sub_140B19870(void* pkt);
    void jam_sub_140B19880(void* pkt);
    void jam_sub_140B19890(void* pkt);
    void jam_sub_140B198A0(void* pkt);
    void jam_sub_140B198B0(void* pkt);
    void jam_sub_140B198C0(void* pkt);
    void jam_sub_140B198D0(void* pkt);
    void jam_sub_140B198E0(void* pkt);
    void jam_sub_140B198F0(void* pkt);
    void jam_sub_140B19900(void* pkt);
    void jam_sub_140B19910(void* pkt);
    void jam_sub_140B19920(void* pkt);
    void jam_sub_140B19930(void* pkt);
    void jam_sub_140B19940(void* pkt);
    void jam_sub_140B19950(void* pkt);
    void jam_sub_140B19960(void* pkt);
    void jam_sub_140B19970(void* pkt);
    void jam_sub_140B19980(void* pkt);
    void jam_sub_140B19990(void* pkt);
    void jam_sub_140B199A0(void* pkt);
    void jam_sub_140B199B0(void* pkt);
    void jam_sub_140B199C0(void* pkt);
    void jam_sub_140B199D0(void* pkt);
    void jam_sub_140B199E0(void* pkt);
    void jam_sub_140B199F0(void* pkt);
    void jam_sub_140B19A00(void* pkt);
    void jam_sub_140B19A10(void* pkt);
    void jam_sub_140B19A20(void* pkt);
    void jam_sub_140B19A30(void* pkt);
    void jam_sub_140B19A40(void* pkt);
    void jam_sub_140B19A50(void* pkt);
    void jam_sub_140B19A60(void* pkt);
    void jam_sub_140B19A70(void* pkt);
    void jam_sub_140B19A80(void* pkt);
    void jam_sub_140B19A90(void* pkt);
    void jam_sub_140B19AA0(void* pkt);
    void jam_sub_140B19AB0(void* pkt);
    void jam_sub_140B19AC0(void* pkt);
    void jam_sub_140B19AD0(void* pkt);
    void jam_sub_140B19AE0(void* pkt);
    void jam_sub_140B19AF0(void* pkt);
    void jam_sub_140B19B00(void* pkt);
    void jam_sub_140B19B10(void* pkt);
    void jam_sub_140B19B20(void* pkt);
    void jam_sub_140B19B30(void* pkt);
    void jam_sub_140B19B40(void* pkt);
    void jam_sub_140B19B50(void* pkt);
    void jam_sub_140B19B60(void* pkt);
    void jam_sub_140B19B70(void* pkt);
    void jam_sub_140B19B80(void* pkt);
    void jam_sub_140B19B90(void* pkt);
    void jam_sub_140B19BA0(void* pkt);
    void jam_sub_140B19BB0(void* pkt);
    void jam_sub_140B19BC0(void* pkt);
    void jam_sub_140B19BD0(void* pkt);
    void jam_sub_140B19BE0(void* pkt);
    void jam_sub_140B19BF0(void* pkt);
    void jam_sub_140B19C00(void* pkt);
    void jam_sub_140B19C10(void* pkt);
    void jam_sub_140B19C20(void* pkt);
    void jam_sub_140B19C30(void* pkt);
    void jam_sub_140B19C40(void* pkt);
    void jam_sub_140B19C50(void* pkt);
    void jam_sub_140B19C60(void* pkt);
    void jam_sub_140B19C70(void* pkt);
    void jam_sub_140B19C80(void* pkt);
    void jam_sub_140B19C90(void* pkt);
    void jam_sub_140B19CA0(void* pkt);
    void jam_sub_140B19CB0(void* pkt);
    void jam_sub_140B19CC0(void* pkt);
    void jam_sub_140B19CD0(void* pkt);
    void jam_sub_140B19CE0(void* pkt);
    void jam_sub_140B19CF0(void* pkt);
    void jam_sub_140B19D00(void* pkt);
    void jam_sub_140B19D10(void* pkt);
    void jam_sub_140B19D20(void* pkt);
    void jam_sub_140B19D30(void* pkt);
    void jam_sub_140B19D40(void* pkt);
    void jam_sub_140B19D50(void* pkt);
    void jam_sub_140B19D60(void* pkt);
    void jam_sub_140B19D70(void* pkt);
    void jam_sub_140B19D80(void* pkt);
    void jam_sub_140B19D90(void* pkt);
    void jam_sub_140B19DA0(void* pkt);
    void jam_sub_140B19DB0(void* pkt);
    void jam_sub_140B19DC0(void* pkt);
    void jam_sub_140B19DD0(void* pkt);
    void jam_sub_140B19DE0(void* pkt);
    void jam_sub_140B19DF0(void* pkt);
    void jam_sub_140B19E00(void* pkt);
    void jam_sub_140B19E10(void* pkt);
    void jam_sub_140B19E20(void* pkt);
    void jam_sub_140B19E30(void* pkt);
    void jam_sub_140B19E40(void* pkt);
    void jam_sub_140B19E50(void* pkt);
    void jam_sub_140B19E60(void* pkt);
    void jam_sub_140B19E70(void* pkt);
    void jam_sub_140B19E80(void* pkt);
    void jam_sub_140B19E90(void* pkt);
    void jam_sub_140B19EA0(void* pkt);
    void jam_sub_140B19EB0(void* pkt);
    void jam_sub_140B19EC0(void* pkt);
    void jam_sub_140B19ED0(void* pkt);
    void jam_sub_140B19EE0(void* pkt);
    void jam_sub_140B19EF0(void* pkt);
    void jam_sub_140B19F00(void* pkt);
    void jam_sub_140B19F10(void* pkt);
    void jam_sub_140B19F20(void* pkt);
    void jam_sub_140B19F30(void* pkt);
    void jam_sub_140B19F40(void* pkt);
    void jam_sub_140B19F50(void* pkt);
    void jam_sub_140B19F60(void* pkt);
    void jam_sub_140B19F70(void* pkt);
    void jam_sub_140B19F80(void* pkt);
    void jam_sub_140B19F90(void* pkt);
    void jam_sub_140B19FA0(void* pkt);
    void jam_sub_140B19FB0(void* pkt);
    void jam_sub_140B19FC0(void* pkt);
    void jam_sub_140B19FD0(void* pkt);
    void jam_sub_140B19FE0(void* pkt);
    void jam_sub_140B19FF0(void* pkt);
    void jam_sub_140B1A000(void* pkt);
    void jam_sub_140B1A010(void* pkt);
    void jam_sub_140B1A020(void* pkt);
    void jam_sv_sdtor6_140b17230(void* pkt);
    void jam_sv_sdtor7_140b16df0(void* pkt);
    void jam_cfg2_140a43340(void* obj);
    void jam_cfg2_140a44ce0(void* obj);
    void jam_cfgrt_140a452e0(void* obj);
    void jam_cfgrt_140a45360(void* obj);
    void jam_cfgrt_140a453c0(void* obj);
    void jam_dbc_vec_inner_c8_30_dtor_140A42BA0(void* obj);
    void jam_kbr_140a43ed0(void* obj);
    void jam_msv_dtor_140a44710(void* obj);
    void jam_msv_dtor_140a44f80(void* obj);
    void jam_struct_dtor_140a44820(void* obj);
    void jam_struct_dtor_140a44880(void* obj);
    void jam_sub_1402BCE90(void* obj);
    void jam_sub_140426950(void* obj);
    void jam_sub_1406DAA40(void* obj);
    void jam_sub_140A418A0(void* obj);
    void jam_sub_140A418E0(void* obj);
    void jam_sub_140A41920(void* obj);
    void jam_sub_140A419F0(void* obj);
    void jam_sub_140A41AB0(void* obj);
    void jam_sub_140A41AF0(void* obj);
    void jam_sub_140A41BB0(void* obj);
    void jam_sub_140A41BF0(void* obj);
    void jam_sub_140A41D20(void* obj);
    void jam_sub_140A41D60(void* obj);
    void jam_sub_140A41E30(void* obj);
    void jam_sub_140A41E70(void* obj);
    void jam_sub_140A42210(void* obj);
    void jam_sub_140A42250(void* obj);
    void jam_sub_140A42290(void* obj);
    void jam_sub_140A42320(void* obj);
    void jam_sub_140A42360(void* obj);
    void jam_sub_140A423A0(void* obj);
    void jam_sub_140A424A0(void* obj);
    void jam_sub_140A424E0(void* obj);
    void jam_sub_140A42570(void* obj);
    void jam_sub_140A425B0(void* obj);
    void jam_sub_140A425F0(void* obj);
    void jam_sub_140A42630(void* obj);
    void jam_sub_140A42670(void* obj);
    void jam_sub_140A426B0(void* obj);
    void jam_sub_140A42740(void* obj);
    void jam_sub_140A42760(void* obj);
    void jam_sub_140A427A0(void* obj);
    void jam_sub_140A42810(void* obj);
    void jam_sub_140A42890(void* obj);
    void jam_sub_140A429F0(void* obj);
    void jam_sub_140A42A30(void* obj);
    void jam_sub_140A42A70(void* obj);
    void jam_sub_140A42AB0(void* obj);
    void jam_sub_140A42AF0(void* obj);
    void jam_sub_140A42B20(void* obj);
    void jam_sub_140A42B60(void* obj);
    void jam_sub_140A42BE0(void* obj);
    void jam_sub_140A42D10(void* obj);
    void jam_sub_140A42DF0(void* obj);
    void jam_sub_140A42E50(void* obj);
    void jam_sub_140A42EF0(void* obj);
    void jam_sub_140A42F90(void* obj);
    void jam_sub_140A42FD0(void* obj);
    void jam_sub_140A43010(void* obj);
    void jam_sub_140A43050(void* obj);
    void jam_sub_140A430C0(void* obj);
    void jam_sub_140A43170(void* obj);
    void jam_sub_140A431D0(void* obj);
    void jam_sub_140A43270(void* obj);
    void jam_sub_140A43300(void* obj);
    void jam_sub_140A43380(void* obj);
    void jam_sub_140A433C0(void* obj);
    void jam_sub_140A43400(void* obj);
    void jam_sub_140A43450(void* obj);
    void jam_sub_140A434E0(void* obj);
    void jam_sub_140A43540(void* obj);
    void jam_sub_140A435B0(void* obj);
    void jam_sub_140A435F0(void* obj);
    void jam_sub_140A43630(void* obj);
    void jam_sub_140A43670(void* obj);
    void jam_sub_140A436B0(void* obj);
    void jam_sub_140A436F0(void* obj);
    void jam_sub_140A43730(void* obj);
    void jam_sub_140A43770(void* obj);
    void jam_sub_140A437B0(void* obj);
    void jam_sub_140A437F0(void* obj);
    void jam_sub_140A43830(void* obj);
    void jam_sub_140A43870(void* obj);
    void jam_sub_140A438D0(void* obj);
    void jam_sub_140A43940(void* obj);
    void jam_sub_140A43A10(void* obj);
    void jam_sub_140A43A50(void* obj);
    void jam_sub_140A43A90(void* obj);
    void jam_sub_140A43AD0(void* obj);
    void jam_sub_140A43CE0(void* obj);
    void jam_sub_140A43D20(void* obj);
    void jam_sub_140A43DB0(void* obj);
    void jam_sub_140A43DF0(void* obj);
    void jam_sub_140A43F90(void* obj);
    void jam_sub_140A440A0(void* obj);
    void jam_sub_140A44100(void* obj);
    void jam_sub_140A44170(void* obj);
    void jam_sub_140A441B0(void* obj);
    void jam_sub_140A441F0(void* obj);
    void jam_sub_140A44230(void* obj);
    void jam_sub_140A442C0(void* obj);
    void jam_sub_140A44300(void* obj);
    void jam_sub_140A44340(void* obj);
    void jam_sub_140A444B0(void* obj);
    void jam_sub_140A44530(void* obj);
    void jam_sub_140A445A0(void* obj);
    void jam_sub_140A44610(void* obj);
    void jam_sub_140A446A0(void* obj);
    void jam_sub_140A44840(void* obj);
    void jam_sub_140A448F0(void* obj);
    void jam_sub_140A449D0(void* obj);
    void jam_sub_140A44A10(void* obj);
    void jam_sub_140A44A70(void* obj);
    void jam_sub_140A44C30(void* obj);
    void jam_sub_140A44CD0(void* obj);
    void jam_sub_140A44D70(void* obj);
    void jam_sub_140A44DB0(void* obj);
    void jam_sub_140A44FD0(void* obj);
    void jam_sub_140A450E0(void* obj);
    void jam_sub_140A45210(void* obj);
    void jam_sub_140A452B0(void* obj);
    void jam_sub_140A45340(void* obj);
    void jam_sub_140A45380(void* obj);
    void jam_sub_140A45430(void* obj);
    void jam_sub_140A454B0(void* obj);
    void jam_sub_140A454F0(void* obj);
    void jam_sub_140A45560(void* obj);
    void jam_sub_140A455D0(void* obj);
    void jam_sub_140A45610(void* obj);
    void jam_sub_140A45650(void* obj);
    void jam_sub_140A45690(void* obj);
    void jam_sub_140A456D0(void* obj);
    void jam_sub_140A45770(void* obj);
    void jam_sub_140A458A0(void* obj);
    void jam_sub_140A458E0(void* obj);
    void jam_sub_140A45920(void* obj);
    void jam_sub_140A45960(void* obj);
    void jam_sub_140A45A20(void* obj);
    void jam_sv_multidtor2_140a45fd0(void* obj);
    void jam_sv_multidtor_140a450f0(void* obj);
    void jam_sv_multidtor_140a45250(void* obj);
    void jam_sv_multidtor_140a46070(void* obj);
    void jam_svd_140a42560_3(void* obj);
    void jam_svd_140a429a0_3(void* obj);
    void jam_svd_140a42cc0_3(void* obj);
    void jam_svd_140a42e90_4(void* obj);
}

static const char kDynStrFile[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Base\\DynamicString.h";

template <typename T>
static __forceinline void jam_free_vec(JamClientVec<T>& v, const char* tag) noexcept {
    if (v.cap_bits >= 0) {
        jam_smem_free_14020B190(v.data, tag, -6);
        v.data = nullptr;
    }
}

static __forceinline void jam_free_dynstr(JamDynString& s) noexcept {
    if (s.data && s.owned) {
        jam_smem_free_14020B190(s.data, kDynStrFile, 130);
    }
}

// 0x140A45CA0 (REAL_VA 0x140A468A0, 45,968B) - JamClientDispatch
extern "C" u8 jam_client_dispatch_140A468A0(int a1, int a2, int a3, int16_t opcode, int64_t a5) noexcept {
    switch (opcode) {
        case 9580: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B17080(&pkt); return 1; }
        case 9581: {
            JamPkt9581 pkt; jam_sub_140ACCEC0(&pkt, a1, a2, a5, a3); jam_sub_140B17090(&pkt);
            for (u64 i = 0; i < pkt.template_sets.count; ++i) jam_free_vec(pkt.template_sets.data[i].classes, ".?AUJamAvailableCharacterTemplateClass@@");
            jam_free_vec(pkt.template_sets, ".?AUJamAvailableCharacterTemplateSet@@");
            jam_sub_140A42290(pkt.realm_sub);
            jam_free_vec(pkt.virtual_realms, ".?AUJamVirtualRealmInfo@@");
            return 1;
        }
        case 9582: { JamPacketStorage<1024> pkt; jam_sub_140AE0E20(&pkt, a1, a2, a5, a3); jam_sub_140B19C20(&pkt); return 1; }
        case 9583: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B19C10(&pkt); return 1; }
        case 9584: { JamPacketStorage<1024> pkt; jam_sub_140ACAD30(&pkt, a1, a2, a5, a3); jam_sub_140B16E10(&pkt); jam_sub_140A44A10(&pkt.storage[32]); return 1; }
        case 9585: { JamSingleVecPacket<32> pkt; jam_dstrack_140acb7f0(&pkt, a1, a2, a5, a3); jam_sub_140B16E00(&pkt); jam_free_vec(pkt.vec, ".?AUJamCriteriaProgress@@"); return 1; }
        case 9586: { JamPacketStorage<1024> pkt; jam_sub_140AE2A50(&pkt, a1, a2, a5, a3); jam_sub_140B191B0(&pkt); jam_sub_140A44A10(&pkt.storage[48]); return 1; }
        case 9587: { JamSingleVecPacket<32> pkt; jam_dstrack_140ae58e0(&pkt, a1, a2, a5, a3); jam_sub_140B19600(&pkt); jam_free_vec(pkt.vec, ".?AUClientSetupCurrencyRecord@@"); return 1; }
        case 9588: { JamPacketStorage<1024> pkt; jam_cfg28_140ae52f0(&pkt, a1, a2, a5, a3); jam_sub_140B194B0(&pkt); return 1; }
        case 9589: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B19190(&pkt); return 1; }
        case 9590: { JamPacketStorage<1024> pkt; jam_sub_140AD9870(&pkt, a1, a2, a5, a3); jam_sub_140B188D0(&pkt); jam_sub_1402BCE90(&pkt.storage[32]); return 1; }
        case 9591: { JamPacketStorage<1024> pkt; jam_sub_140AD9870(&pkt, a1, a2, a5, a3); jam_sub_140B19C30(&pkt); jam_sub_1402BCE90(&pkt.storage[32]); return 1; }
        case 9592: {
            JamPkt9592 pkt; jam_sub_140AE0900(&pkt, a1, a2, a5, a3); jam_sub_140B18DE0(&pkt);
            jam_sub_1402BCE90(pkt.list_c); jam_sub_1402BCE90(pkt.list_b); jam_sub_1402BCE90(pkt.list_a);
            jam_free_vec(pkt.phases, ".?AUPhaseShiftDataPhase@@");
            return 1;
        }
        case 9593: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B18EA0(&pkt); return 1; }
        case 9594: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B19A50(&pkt); return 1; }
        case 9595: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B18910(&pkt); return 1; }
        case 9596: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B17D80(&pkt); return 1; }
        case 9597: { JamPacketStorage<1024> pkt; jam_sub_140ACEB30(&pkt, a1, a2, a5, a3); jam_sub_140B173D0(&pkt); return 1; }
        case 9598: { JamPacketStorage<1024> pkt; jam_sub_140AE2C50(&pkt, a1, a2, a5, a3); jam_sub_140B191E0(&pkt); return 1; }
        case 9599: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B177B0(&pkt); return 1; }
        case 9600: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B183E0(&pkt); return 1; }
        case 9601: {
            JamPkt9601 pkt; jam_sub_140AE6D50(&pkt, a1, a2, a5, a3); jam_sub_140B19920(&pkt);
            for (u64 i = 0; i < pkt.items.count; ++i) {
                jam_svd_140a42cc0_3(pkt.items.data[i].extra_obj);
                jam_sub_1406DAA40(pkt.items.data[i].item_instance);
            }
            jam_free_vec(pkt.items, ".?AUJamTradeItem@@");
            return 1;
        }
        case 9602: { JamPacketStorage<1024> pkt; jam_sub_140AE6B60(&pkt, a1, a2, a5, a3); jam_sub_140B19910(&pkt); return 1; }
        case 9603: {
            JamPkt9603 pkt; jam_sub_140AD7010(&pkt, a1, a2, a5, a3); jam_sub_140B17E90(&pkt);
            jam_free_vec(pkt.unlocked_appearances, ".?AUJamUnlockedConditionalAppearance@@");
            jam_free_vec(pkt.race_unlocks, ".?AUJamRaceUnlock@@");
            for (u64 i = 0; i < pkt.characters.count; ++i) {
                jam_free_vec(pkt.characters.data[i].extra_ids, ".I");
                jam_sub_140A424E0(pkt.characters.data[i].sub_obj);
                jam_free_vec(pkt.characters.data[i].customizations, ".?AUJamChrCustomizationChoice@@");
            }
            jam_free_vec(pkt.characters, ".?AUJamClientCharacterListEntry@@");
            return 1;
        }
        case 9604: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B17750(&pkt); return 1; }
        case 9605: { JamPacketStorage<1024> pkt; jam_sub_140AD8970(&pkt, a1, a2, a5, a3); jam_sub_140B18150(&pkt); return 1; }
        case 9606: { JamSingleVecPacket<32> pkt; jam_sub_140AE4DD0(&pkt, a1, a2, a5, a3); jam_sub_140B19610(&pkt); jam_free_vec(pkt.vec, ".?AUJamResearchHistory@@"); return 1; }
        case 9607: { JamPacketStorage<1024> pkt; jam_smsg_ctor8_140ae3490(&pkt, a1, a2, a5, a3); jam_sub_140B19170(&pkt); return 1; }
        case 9608: { JamPacketStorage<1024> pkt; jam_sub_140ACB000(&pkt, a1, a2, a5, a3); jam_sub_140B16E40(&pkt); return 1; }
        case 9609: { JamPacketStorage<1024> pkt; jam_sub_140ACEDF0(&pkt, a1, a2, a5, a3); jam_sub_140B18D40(&pkt); return 1; }
        case 9610: { JamPacketStorage<1024> pkt; jam_sub_140ACD370(&pkt, a1, a2, a5, a3); jam_sub_140B18D50(&pkt); return 1; }
        case 9611: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B18BC0(&pkt); return 1; }
        case 9612: { JamPacketStorage<1024> pkt; jam_smsg_ctor9_140ae0ba0(&pkt, a1, a2, a5, a3); jam_sub_140B18D20(&pkt); return 1; }
        case 9613: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B17D50(&pkt); return 1; }
        case 9614: { JamPacketStorage<1024> pkt; jam_smsg_ctor4_140ae3d90(&pkt, a1, a2, a5, a3); jam_sub_140B19250(&pkt); return 1; }
        case 9615: { JamPacketStorage<1024> pkt; jam_smsg_ctor4_140ad1b30(&pkt, a1, a2, a5, a3); jam_sub_140B19260(&pkt); return 1; }
        case 9616: { JamSingleVecPacket<32> pkt; jam_sub_140AE5F20(&pkt, a1, a2, a5, a3); jam_sub_140B19800(&pkt); jam_free_vec(pkt.vec, ".?AUClientSummonRaidMemberValidateReason@@"); return 1; }
        case 9617: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B18330(&pkt); return 1; }
        case 9618: { JamSingleVecPacket<40> pkt; jam_sub_140AE27B0(&pkt, a1, a2, a5, a3); jam_sub_140B19160(&pkt); jam_free_vec(pkt.vec, ".H"); return 1; }
        case 9619: { JamPacketStorage<1024> pkt; jam_smsg_ctor7_140ae9ab0(&pkt, a1, a2, a5, a3); jam_sub_140B19C70(&pkt); return 1; }
        case 9620: { JamPacketStorage<1024> pkt; jam_sub_140AE4F60(&pkt, a1, a2, a5, a3); jam_sub_140B19660(&pkt); return 1; }
        case 9621: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B170A0(&pkt); return 1; }
        case 9622: { JamPacketStorage<1024> pkt; jam_sub_140ADF2C0(&pkt, a1, a2, a5, a3); jam_sub_140B18BF0(&pkt); return 1; }
        case 9623: { JamSingleVecPacket<48> pkt; jam_sub_140AE0250(&pkt, a1, a2, a5, a3); jam_sub_140B18D60(&pkt); jam_free_vec(pkt.vec, ".?AUClientPetStableInfo@@"); return 1; }
        case 9624: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B18D70(&pkt); return 1; }
        case 9625: { JamPacketStorage<1024> pkt; jam_sub_140ADE0B0(&pkt, a1, a2, a5, a3); jam_sub_140B18A20(&pkt); return 1; }
        case 9626: { JamPacketStorage<1024> pkt; jam_sub_140ADC440(&pkt, a1, a2, a5, a3); jam_sub_140B18780(&pkt); return 1; }
        case 9627: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B16C80(&pkt); return 1; }
        case 9628: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B18A40(&pkt); return 1; }
        case 9629: { JamPacketStorage<1024> pkt; jam_sub_140ADB430(&pkt, a1, a2, a5, a3); jam_sub_140B18630(&pkt); return 1; }
        case 9630: { JamPacketStorage<1024> pkt; jam_smsg_ctor5_140ae56a0(&pkt, a1, a2, a5, a3); jam_sub_140B19520(&pkt); return 1; }
        case 9631: { JamPacketStorage<1024> pkt; jam_smsg_ctor10_140acdcd0(&pkt, a1, a2, a5, a3); jam_sub_140B18610(&pkt); return 1; }
        case 9632: { JamPacketStorage<1024> pkt; jam_sub_140AD5DE0(&pkt, a1, a2, a5, a3); jam_sub_140B17D90(&pkt); return 1; }
        case 9633: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B19540(&pkt); return 1; }
        case 9634: { JamPacketStorage<1024> pkt; jam_smsg_ctor10_140acdcd0(&pkt, a1, a2, a5, a3); jam_sub_140B18D90(&pkt); return 1; }
        case 9635: { JamSingleVecPacket<40> pkt; jam_sub_140AE1C80(&pkt, a1, a2, a5, a3); jam_sub_140B19060(&pkt); jam_free_vec(pkt.vec, ".?AUJamCliRaidMarkerData@@"); return 1; }
        case 9636: { JamSingleVecPacket<32> pkt; jam_sub_140AE5E40(&pkt, a1, a2, a5, a3); jam_sub_140B197E0(&pkt); jam_free_vec(pkt.vec, ".G"); return 1; }
        case 9637: { JamPacketStorage<1024> pkt; jam_sub_140ACCE40(&pkt, a1, a2, a5, a3); jam_sub_140B197A0(&pkt); return 1; }
        case 9638: { JamPacketStorage<1024> pkt; jam_smsg_ctor8_140ad6940(&pkt, a1, a2, a5, a3); jam_sub_140B17D60(&pkt); jam_sub_1406DAA40(&pkt.storage[48]); return 1; }
        case 9639: { JamPacketStorage<1024> pkt; jam_smsg_ctor5_140adb7e0(&pkt, a1, a2, a5, a3); jam_sub_140B19820(&pkt); return 1; }
        case 9640: { JamPacketStorage<1024> pkt; jam_smsg_ctor5_140adb7e0(&pkt, a1, a2, a5, a3); jam_sub_140B191D0(&pkt); return 1; }
        case 9641: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B16D80(&pkt); return 1; }
        case 9642: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B19140(&pkt); return 1; }
        case 9643: { JamSingleVecPacket<32> pkt; jam_sub_140AE3E00(&pkt, a1, a2, a5, a3); jam_sub_140B193C0(&pkt); jam_free_vec(pkt.vec, ".H"); return 1; }
        case 9644: { JamPacketStorage<1024> pkt; jam_sub_140AE94A0(&pkt, a1, a2, a5, a3); jam_sub_140B19CF0(&pkt); return 1; }
        case 9645: { JamSingleVecPacket<40> pkt; jam_sub_140AC99A0(&pkt, a1, a2, a5, a3); jam_sub_140B16CE0(&pkt); jam_free_vec(pkt.vec, ".?AUJamClientAccountMount@@"); return 1; }
        case 9646: {
            JamPktThreeVecs40 pkt; jam_sub_140AC9E60(&pkt, a1, a2, a5, a3); jam_sub_140B16D10(&pkt);
            jam_free_vec(pkt.v2, "._N"); jam_free_vec(pkt.v1, "._N"); jam_free_vec(pkt.v0, ".H");
            return 1;
        }
        case 9647: {
            JamPktTwoVecs40 pkt; jam_sub_140AC95A0(&pkt, a1, a2, a5, a3); jam_sub_140B16CB0(&pkt);
            jam_free_vec(pkt.v1, ".I"); jam_free_vec(pkt.v0, ".H");
            return 1;
        }
        case 9648: {
            JamPktTwoVecs40 pkt; jam_sub_140ACA170(&pkt, a1, a2, a5, a3); jam_sub_140B16D30(&pkt);
            jam_free_vec(pkt.v1, ".H"); jam_free_vec(pkt.v0, ".H");
            return 1;
        }
        case 9649: { JamSingleVecPacket<40> pkt; jam_sub_140ACA060(&pkt, a1, a2, a5, a3); jam_sub_140B16D20(&pkt); jam_free_vec(pkt.vec, ".H"); return 1; }
        case 9650: { JamPacketStorage<1024> pkt; jam_sub_140AC9740(&pkt, a1, a2, a5, a3); jam_sub_140B16CC0(&pkt); jam_sub_140A41920(&pkt.storage[64]); jam_sub_140A41920(&pkt.storage[40]); return 1; }
        case 9651: { JamPacketStorage<1024> pkt; jam_sub_140AE3240(&pkt, a1, a2, a5, a3); jam_sub_140B19270(&pkt); jam_sub_140A41920(&pkt.storage[72]); jam_sub_140A41920(&pkt.storage[48]); return 1; }
        case 9652: { JamPacketStorage<1024> pkt; jam_sub_140AD7C60(&pkt, a1, a2, a5, a3); jam_sub_140B17FB0(&pkt); return 1; }
        case 9653: {
            JamPkt9653 pkt; jam_sub_140AE8570(&pkt, a1, a2, a5, a3); jam_sub_140B19BD0(&pkt);
            for (u64 i = 0; i < pkt.items.count; ++i) jam_sub_1406DAA40(pkt.items.data[i].item_instance);
            jam_free_vec(pkt.items, ".?AUJamCliVendorItem@@");
            return 1;
        }
        case 9654: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B191C0(&pkt); return 1; }
        case 9655: { JamPacketStorage<1024> pkt; jam_sub_140ACEDF0(&pkt, a1, a2, a5, a3); jam_sub_140B19580(&pkt); return 1; }
        case 9656: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B17790(&pkt); return 1; }
        case 9657: { JamSingleVecPacket<32> pkt; jam_dstrack_140adcca0(&pkt, a1, a2, a5, a3); jam_sub_140B18740(&pkt); jam_free_vec(pkt.vec, ".?AUJamCliCUFProfile@@"); return 1; }
        case 9658: { JamPacketStorage<1024> pkt; jam_sub_140ADEA70(&pkt, a1, a2, a5, a3); jam_sub_140B18B40(&pkt); jam_sub_140426950(&pkt.storage[648]); return 1; }
        case 9659: { JamSingleVecPacket<32> pkt; jam_sub_140AD6590(&pkt, a1, a2, a5, a3); jam_sub_140B17E00(&pkt); jam_free_vec(pkt.vec, ".?AUClientDumpRideTicket@@"); return 1; }
        case 9660: { JamPacketStorage<1024> pkt; jam_sub_140AD7520(&pkt, a1, a2, a5, a3); jam_sub_140B17F00(&pkt); jam_sub_140A418A0(&pkt.storage[376]); jam_sub_140A41E70(&pkt.storage[344]); return 1; }
        case 9661: { JamPacketStorage<1024> pkt; jam_cfg30_140ad8240(&pkt, a1, a2, a5, a3); jam_sub_140B17F10(&pkt); jam_sub_140A41E70(&pkt.storage[168]); jam_sub_140A41920(&pkt.storage[72]); return 1; }
        case 9662: { JamPacketStorage<1024> pkt; jam_sub_140AE3D70(&pkt, a1, a2, a5, a3); jam_sub_140B19390(&pkt); return 1; }
        case 9663: { JamPacketStorage<1024> pkt; jam_smsg_ctor2_140ad9250(&pkt, a1, a2, a5, a3); jam_sub_140B180A0(&pkt); return 1; }
        case 9664: { JamPacketStorage<1024> pkt; jam_smsg_ctor2_140ad93b0(&pkt, a1, a2, a5, a3); jam_sub_140B180C0(&pkt); return 1; }
        case 9665: { JamPacketStorage<1024> pkt; jam_smsg_ctor10_140acdcd0(&pkt, a1, a2, a5, a3); jam_sub_140B180D0(&pkt); return 1; }
        case 9666: { JamPacketStorage<1024> pkt; jam_sub_140ADD090(&pkt, a1, a2, a5, a3); jam_sub_140B188B0(&pkt); jam_sub_1402BCE90(&pkt.storage[40]); return 1; }
        case 9667: { JamPacketStorage<1024> pkt; jam_smsg_ctor2_140ad9250(&pkt, a1, a2, a5, a3); jam_sub_140B188F0(&pkt); return 1; }
        case 9668: { JamPacketStorage<1024> pkt; jam_sub_140AD05D0(&pkt, a1, a2, a5, a3); jam_sub_140B175F0(&pkt); return 1; }
        case 9669: { JamPacketStorage<1024> pkt; jam_sub_140ACEFA0(&pkt, a1, a2, a5, a3); jam_sub_140B19D10(&pkt); return 1; }
        case 9670: { JamPacketStorage<1024> pkt; jam_sub_140ADD5B0(&pkt, a1, a2, a5, a3); jam_sub_140B18EC0(&pkt); return 1; }
        case 9671: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B17A90(&pkt); return 1; }
        case 9672: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B19710(&pkt); return 1; }
        case 9673: { JamPacketStorage<1024> pkt; jam_sub_140AE6F30(&pkt, a1, a2, a5, a3); jam_sub_140B19960(&pkt); return 1; }
        case 9674: { JamPacketStorage<1024> pkt; jam_sub_140AD85F0(&pkt, a1, a2, a5, a3); jam_sub_140B18090(&pkt); return 1; }
        case 9675: { JamSingleVecPacket<32> pkt; jam_sub_140AE4470(&pkt, a1, a2, a5, a3); jam_sub_140B19440(&pkt); jam_free_vec(pkt.vec, ".?AUClientServerPerfStat@@"); return 1; }
        case 9676: { JamPacketStorage<1024> pkt; jam_smsg_ctor4_140acb680(&pkt, a1, a2, a5, a3); jam_sub_140B16DD0(&pkt); return 1; }
        case 9677: { JamPacketStorage<1024> pkt; jam_sub_140ADBA60(&pkt, a1, a2, a5, a3); jam_sub_140B186A0(&pkt); jam_sub_140A418E0(&pkt.storage[40]); return 1; }
        case 9678: { JamPacketStorage<1024> pkt; jam_sub_140ADB950(&pkt, a1, a2, a5, a3); jam_sub_140B18690(&pkt); jam_sub_140A42250(&pkt.storage[40]); return 1; }
        case 9679: { JamPacketStorage<1024> pkt; jam_sub_140ADB950(&pkt, a1, a2, a5, a3); jam_sub_140B19A40(&pkt); jam_sub_140A42250(&pkt.storage[40]); return 1; }
        case 9680: {
            JamPkt9680 pkt; jam_smsg_ctor10_140ae8bd0(&pkt, a1, a2, a5, a3); jam_sub_140B19B40(&pkt);
            for (u64 i = 0; i < pkt.groups.count; ++i) {
                jam_sub_140A42250(pkt.groups.data[i].glyphs);
                jam_sub_140A418E0(pkt.groups.data[i].talents);
            }
            jam_free_vec(pkt.groups, ".?AUJamTalentGroupInfo@@");
            return 1;
        }
        case 9681: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B19B30(&pkt); return 1; }
        case 9682: { JamPacketStorage<1024> pkt; jam_smsg_ctor10_140ad3b50(&pkt, a1, a2, a5, a3); jam_sub_140B18040(&pkt); return 1; }
        case 9683: { JamPacketStorage<1024> pkt; jam_sub_140AE4330(&pkt, a1, a2, a5, a3); jam_sub_140B19430(&pkt); jam_sub_140A42360(&pkt.storage[56]); jam_sub_140A42360(&pkt.storage[32]); return 1; }
        case 9684: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B19650(&pkt); return 1; }
        case 9685: { JamPacketStorage<1024> pkt; jam_sub_140AD90B0(&pkt, a1, a2, a5, a3); jam_sub_140B18A00(&pkt); return 1; }
        case 9686: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B19290(&pkt); return 1; }
        case 9687: { JamPacketStorage<2928> pkt; jam_sub_140AC98F0(&pkt, a1, a2, a5, a3); jam_sub_140B16CD0(&pkt); jam_sub_140A41BB0(&pkt.storage[2672]); jam_sub_140A41BB0(&pkt.storage[2648]); return 1; }
        case 9688: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B194A0(&pkt); return 1; }
        case 9689: { JamPacketStorage<1024> pkt; jam_sub_140AE7820(&pkt, a1, a2, a5, a3); jam_sub_140B19A80(&pkt); return 1; }
        case 9690: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B17DD0(&pkt); return 1; }
        case 9691: { JamPacketStorage<1024> pkt; jam_smsg_ctor5_140ae4540(&pkt, a1, a2, a5, a3); jam_sub_140B19310(&pkt); return 1; }
        case 9692: { JamPacketStorage<1024> pkt; jam_smsg_ctor8_140ae4870(&pkt, a1, a2, a5, a3); jam_sub_140B19350(&pkt); jam_sub_140A44DB0(&pkt.storage[48]); return 1; }
        case 9693: { JamPacketStorage<1024> pkt; jam_smsg_ctor8_140ae4760(&pkt, a1, a2, a5, a3); jam_sub_140B19340(&pkt); jam_sub_140A44FD0(&pkt.storage[48]); return 1; }
        case 9694: { JamPacketStorage<1024> pkt; jam_smsg_ctor8_140ae4760(&pkt, a1, a2, a5, a3); jam_sub_140B19370(&pkt); jam_sub_140A44FD0(&pkt.storage[48]); return 1; }
        case 9695: { JamPacketStorage<1024> pkt; jam_smsg_ctor8_140ae4760(&pkt, a1, a2, a5, a3); jam_sub_140B19360(&pkt); jam_sub_140A44FD0(&pkt.storage[48]); return 1; }
        case 9696: { JamPacketStorage<1024> pkt; jam_smsg_ctor5_140ae4630(&pkt, a1, a2, a5, a3); jam_sub_140B19320(&pkt); jam_sub_140A44D70(&pkt.storage[48]); return 1; }
        case 9697: { JamPacketStorage<1024> pkt; jam_smsg_ctor10_140acdcd0(&pkt, a1, a2, a5, a3); jam_sub_140B19330(&pkt); return 1; }
        case 9698: { JamPacketStorage<1024> pkt; jam_sub_140AE3E00(&pkt, a1, a2, a5, a3); jam_sub_140B193B0(&pkt); jam_sub_140A41920(&pkt.storage[32]); return 1; }
        case 9699: { JamPacketStorage<1024> pkt; jam_dstrack_140acef50(&pkt, a1, a2, a5, a3); jam_sub_140B17360(&pkt); jam_sub_140A41D20(&pkt.storage[32]); return 1; }
        case 9700: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B17350(&pkt); return 1; }
        case 9701: { JamPacketStorage<1024> pkt; jam_sub_140ADFD30(&pkt, a1, a2, a5, a3); jam_sub_140B18CE0(&pkt); jam_sub_140A41D60(&pkt.storage[32]); return 1; }
        case 9702: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B17300(&pkt); return 1; }
        case 9703: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B17310(&pkt); return 1; }
        case 9704: { JamPacketStorage<1024> pkt; jam_sub_140ACE170(&pkt, a1, a2, a5, a3); jam_sub_140B172F0(&pkt); jam_sub_140A41D20(&pkt.storage[64]); jam_sub_140A41D60(&pkt.storage[40]); return 1; }
        case 9705: { JamPacketStorage<1024> pkt; jam_smsg_ctor10_140acdcd0(&pkt, a1, a2, a5, a3); jam_sub_140B172D0(&pkt); return 1; }
        case 9706: { JamPacketStorage<1024> pkt; jam_smsg_ctor10_140acdcd0(&pkt, a1, a2, a5, a3); jam_sub_140B17340(&pkt); return 1; }
        case 9707: { JamPacketStorage<1024> pkt; jam_smsg_ctor10_140acdcd0(&pkt, a1, a2, a5, a3); jam_sub_140B17330(&pkt); return 1; }
        case 9708: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B17370(&pkt); return 1; }
        case 9709: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B17320(&pkt); return 1; }
        case 9710: {
            JamPkt9710 pkt; jam_sub_140ADF100(&pkt, a1, a2, a5, a3); jam_sub_140B18B90(&pkt);
            for (u64 i = 0; i < pkt.players.count; ++i) jam_free_dynstr(pkt.players.data[i].name);
            jam_free_vec(pkt.players, ".?AUJamCliPartyPlayerInfo@@");
            return 1;
        }
        case 9711: { JamPacketStorage<1024> pkt; jam_smsg_ctor8_140ae2da0(&pkt, a1, a2, a5, a3); jam_sub_140B190C0(&pkt); return 1; }
        case 9712: { JamPacketStorage<1024> pkt; jam_sub_140AE2090(&pkt, a1, a2, a5, a3); jam_sub_140B190B0(&pkt); return 1; }
        case 9713: { JamPacketStorage<1024> pkt; jam_sub_140AE1F90(&pkt, a1, a2, a5, a3); jam_sub_140B190A0(&pkt); return 1; }
        case 9714: { JamPacketStorage<1024> pkt; jam_sub_140ADFCB0(&pkt, a1, a2, a5, a3); jam_sub_140B18CC0(&pkt); return 1; }
        case 9715: { JamPacketStorage<1024> pkt; jam_smsg_ctor8_140ae0670(&pkt, a1, a2, a5, a3); jam_sub_140B18C80(&pkt); return 1; }
        case 9716: { JamPacketStorage<1024> pkt; jam_sub_140ADF680(&pkt, a1, a2, a5, a3); jam_sub_140B18C30(&pkt); return 1; }
        case 9717: { JamPacketStorage<1024> pkt; jam_cfg2_140adf880(&pkt, a1, a2, a5, a3); jam_sub_140B18C60(&pkt); jam_sub_140A44DB0(&pkt.storage[32]); return 1; }
        case 9718: { JamPacketStorage<1024> pkt; jam_sub_140ADF7A0(&pkt, a1, a2, a5, a3); jam_sub_140B18C50(&pkt); jam_sub_140A44FD0(&pkt.storage[32]); return 1; }
        case 9719: { JamPacketStorage<1024> pkt; jam_sub_140ADF7A0(&pkt, a1, a2, a5, a3); jam_sub_140B18CD0(&pkt); jam_sub_140A44FD0(&pkt.storage[32]); return 1; }
        case 9720: { JamPacketStorage<1024> pkt; jam_sub_140ADF7A0(&pkt, a1, a2, a5, a3); jam_sub_140B18CB0(&pkt); jam_sub_140A44FD0(&pkt.storage[32]); return 1; }
        case 9721: { JamPacketStorage<1024> pkt; jam_smsg_ctor10_140ae01a0(&pkt, a1, a2, a5, a3); jam_sub_140B18C20(&pkt); jam_sub_140A44D70(&pkt.storage[32]); return 1; }
        case 9722: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B18C40(&pkt); return 1; }
        case 9723: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B18C00(&pkt); return 1; }
        case 9724: { JamPacketStorage<1024> pkt; jam_sub_140ADF960(&pkt, a1, a2, a5, a3); jam_sub_140B18C70(&pkt); return 1; }
        case 9725: { JamPacketStorage<1024> pkt; jam_smsg_ctor10_140ae65e0(&pkt, a1, a2, a5, a3); jam_sub_140B19750(&pkt); return 1; }
        case 9726: { JamPacketStorage<1024> pkt; jam_sub_140ACE450(&pkt, a1, a2, a5, a3); jam_sub_140B197B0(&pkt); return 1; }
        case 9727: { JamSingleVecPacket<32> pkt; jam_dstrack_140ae6620(&pkt, a1, a2, a5, a3); jam_sub_140B19760(&pkt); jam_free_vec(pkt.vec, ".?AUJamElaspedTimer@@"); return 1; }
        case 9728: { JamPacketStorage<1024> pkt; jam_sub_140AD0B20(&pkt, a1, a2, a5, a3); jam_sub_140B17650(&pkt); jam_sub_140A419F0(&pkt.storage[56]); return 1; }
        case 9729: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B17660(&pkt); return 1; }
        case 9730: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B17640(&pkt); return 1; }
        case 9731: { JamPacketStorage<1024> pkt; jam_sub_140AD07A0(&pkt, a1, a2, a5, a3); jam_sub_140B17600(&pkt); jam_sub_140A42210(&pkt.storage[72]); return 1; }
        case 9732: { JamPacketStorage<1024> pkt; jam_sub_140ADDF60(&pkt, a1, a2, a5, a3); jam_sub_140B189F0(&pkt); return 1; }
        case 9733: {
            JamPkt9733 pkt; jam_sub_140ADDD10(&pkt, a1, a2, a5, a3); jam_sub_140B189A0(&pkt);
            jam_free_vec(pkt.rewards, ".?AUJamMythicPlusRewardHistory@@");
            for (u64 i = 0; i < pkt.seasons.count; ++i) jam_sub_140A44CD0(pkt.seasons.data[i].body);
            jam_free_vec(pkt.seasons, ".?AUJamMythicPlusSeason@@");
            for (u64 i = 0; i < pkt.maps.count; ++i) jam_sub_140A44CD0(pkt.maps.data[i].data);
            jam_free_vec(pkt.maps, ".?AUJamMythicPlusMap@@");
            return 1;
        }
        case 9734: { JamPacketStorage<1024> pkt; jam_sub_140AD29C0(&pkt, a1, a2, a5, a3); jam_sub_140B189E0(&pkt); return 1; }
        case 9735: { JamPacketStorage<1024> pkt; jam_sub_140ADDDA0(&pkt, a1, a2, a5, a3); jam_sub_140B189B0(&pkt); jam_sub_140426950(&pkt.storage[32]); return 1; }
        case 9736: { JamPacketStorage<1024> pkt; jam_sub_140AD0990(&pkt, a1, a2, a5, a3); jam_sub_140B17630(&pkt); jam_svd_140a42560_3(&pkt.storage[80]); jam_svd_140a42560_3(&pkt.storage[56]); return 1; }
        case 9737: {
            JamPkt9737 pkt; jam_cfg27_140ad9c30(&pkt, a1, a2, a5, a3); jam_sub_140B181C0(&pkt);
            for (u64 i = 0; i < pkt.entries.count; ++i) {
                jam_sub_140A424E0(pkt.entries.data[i].sub_obj);
                jam_free_dynstr(pkt.entries.data[i].label);
            }
            jam_free_vec(pkt.entries, ".?AUJamSeasonDebugData@@");
            return 1;
        }
        case 9738: { JamPacketStorage<1024> pkt; jam_sub_140ACD370(&pkt, a1, a2, a5, a3); jam_sub_140B189C0(&pkt); return 1; }
        case 9739: { JamPacketStorage<1024> pkt; jam_smsg_ctor4_140ae3550(&pkt, a1, a2, a5, a3); jam_sub_140B191A0(&pkt); return 1; }
        case 9740: { JamSingleVecPacket<368> pkt; jam_sub_140AD7D10(&pkt, a1, a2, a5, a3); jam_sub_140B17FD0(&pkt); jam_free_vec(pkt.vec, ".?AUJamClientGMCharacterRestoreResponseWarning@@"); return 1; }
        case 9741: {
            JamPkt9741 pkt; jam_sub_140ADC880(&pkt, a1, a2, a5, a3); jam_sub_140B18820(&pkt);
            jam_free_vec(pkt.currencies, ".?AUJamLootCurrency@@");
            for (u64 i = 0; i < pkt.items.count; ++i) jam_sub_1406DAA40(pkt.items.data[i].item_instance);
            jam_free_vec(pkt.items, ".?AUJamLootItem@@");
            return 1;
        }
        case 9742: { JamPacketStorage<1024> pkt; jam_smsg_ctor2_140add410(&pkt, a1, a2, a5, a3); jam_sub_140B18810(&pkt); return 1; }
        case 9743: { JamPacketStorage<1024> pkt; jam_sub_140ADC570(&pkt, a1, a2, a5, a3); jam_sub_140B18860(&pkt); jam_sub_1406DAA40(&pkt.storage[64]); return 1; }
        case 9744: { JamPacketStorage<1024> pkt; jam_smsg_ctor10_140acdcd0(&pkt, a1, a2, a5, a3); jam_sub_140B17850(&pkt); return 1; }
        case 9745: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B16C60(&pkt); return 1; }
        case 9746: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B16C50(&pkt); return 1; }
        case 9747: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B18800(&pkt); return 1; }
        case 9748: { JamPacketStorage<1024> pkt; jam_sub_140ACBB80(&pkt, a1, a2, a5, a3); jam_sub_140B187F0(&pkt); return 1; }
        case 9749: { JamPacketStorage<1024> pkt; jam_smsg_ctor8_140add310(&pkt, a1, a2, a5, a3); jam_sub_140B187E0(&pkt); return 1; }
        case 9750: { JamPacketStorage<1024> pkt; jam_sub_140AE5BD0(&pkt, a1, a2, a5, a3); jam_sub_140B19780(&pkt); jam_sub_1406DAA40(&pkt.storage[72]); return 1; }
        case 9751: { JamPacketStorage<1024> pkt; jam_sub_140ADCA10(&pkt, a1, a2, a5, a3); jam_sub_140B18830(&pkt); jam_sub_1406DAA40(&pkt.storage[80]); return 1; }
        case 9752: { JamPacketStorage<1024> pkt; jam_sub_140ADD1A0(&pkt, a1, a2, a5, a3); jam_sub_140B188C0(&pkt); jam_sub_140A42570(&pkt.storage[48]); return 1; }
        case 9753: { JamPacketStorage<1024> pkt; jam_sub_140AD8860(&pkt, a1, a2, a5, a3); jam_sub_140B18850(&pkt); return 1; }
        case 9754: { JamPacketStorage<1024> pkt; jam_sub_140ADC570(&pkt, a1, a2, a5, a3); jam_sub_140B187C0(&pkt); jam_sub_1406DAA40(&pkt.storage[64]); return 1; }
        case 9755: { JamPacketStorage<1024> pkt; jam_sub_140ADCC30(&pkt, a1, a2, a5, a3); jam_sub_140B18840(&pkt); jam_sub_1406DAA40(&pkt.storage[64]); return 1; }
        case 9756: { JamPacketStorage<1024> pkt; jam_sub_140ADB630(&pkt, a1, a2, a5, a3); jam_sub_140B18640(&pkt); jam_sub_1406DAA40(&pkt.storage[64]); return 1; }
        case 9757: { JamPacketStorage<1024> pkt; jam_sub_140AD5EE0(&pkt, a1, a2, a5, a3); jam_sub_140B17DB0(&pkt); jam_sub_1406DAA40(&pkt.storage[56]); return 1; }
        case 9758: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B19570(&pkt); return 1; }
        case 9759: { JamPacketStorage<1024> pkt; jam_sub_140ACEDF0(&pkt, a1, a2, a5, a3); jam_sub_140B17400(&pkt); return 1; }
        case 9760: {
            JamPkt9760 pkt; jam_sub_140ACEE50(&pkt, a1, a2, a5, a3); jam_sub_140B17420(&pkt);
            for (u64 i = 0; i < pkt.items.count; ++i) jam_sub_1406DAA40(pkt.items.data[i].item_instance);
            jam_free_vec(pkt.items, ".?AUClientBlackMarketItem@@");
            return 1;
        }
        case 9761: { JamPacketStorage<1024> pkt; jam_smsg_ctor8_140acf840(&pkt, a1, a2, a5, a3); jam_sub_140B173F0(&pkt); jam_sub_1406DAA40(&pkt.storage[40]); return 1; }
        case 9762: { JamPacketStorage<1024> pkt; jam_smsg_ctor8_140acf840(&pkt, a1, a2, a5, a3); jam_sub_140B17410(&pkt); jam_sub_1406DAA40(&pkt.storage[40]); return 1; }
        case 9763: { JamPacketStorage<1024> pkt; jam_smsg_ctor8_140acf840(&pkt, a1, a2, a5, a3); jam_sub_140B17430(&pkt); jam_sub_1406DAA40(&pkt.storage[40]); return 1; }
        case 9764: {
            JamPkt9764 pkt; jam_sub_140AE3570(&pkt, a1, a2, a5, a3); jam_sub_140B192E0(&pkt);
            jam_sub_140A42320(pkt.sub_b);
            jam_free_vec(pkt.picked_steps, ".?AUJamPickedStepData@@");
            jam_free_vec(pkt.bonus_objectives, ".?AUJamBonusObjectiveData@@");
            jam_sub_140A41E30(pkt.sub_a);
            return 1;
        }
        case 9765: { JamPacketStorage<1024> pkt; jam_sub_140AC9430(&pkt, a1, a2, a5, a3); jam_sub_140B192C0(&pkt); return 1; }
        case 9766: { JamPacketStorage<1024> pkt; jam_sub_140ADA0E0(&pkt, a1, a2, a5, a3); jam_sub_140B18370(&pkt); return 1; }
        case 9767: { JamSingleVecPacket<40> pkt; jam_sub_140AE3EE0(&pkt, a1, a2, a5, a3); jam_sub_140B193D0(&pkt); jam_free_vec(pkt.vec, ".?AURaidTargetSymbol@@"); return 1; }
        case 9768: { JamPacketStorage<1024> pkt; jam_smsg_ctor4_140ae4c20(&pkt, a1, a2, a5, a3); jam_sub_140B193E0(&pkt); return 1; }
        case 9769: { JamPacketStorage<1024> pkt; jam_sub_140AE1DD0(&pkt, a1, a2, a5, a3); jam_sub_140B19070(&pkt); return 1; }
        case 9770: { JamPacketStorage<1024> pkt; jam_sub_140ADA950(&pkt, a1, a2, a5, a3); jam_sub_140B18410(&pkt); jam_sub_140A418A0(&pkt.storage[184]); jam_sub_140A418E0(&pkt.storage[160]); jam_sub_140A450E0(&pkt.storage[32]); return 1; }
        case 9771: { JamPacketStorage<1024> pkt; jam_sub_140ACB1C0(&pkt, a1, a2, a5, a3); jam_sub_140B16EA0(&pkt); return 1; }
        case 9772: {
            JamPkt9772 pkt; jam_sub_140AE3400(&pkt, a1, a2, a5, a3); jam_sub_140B192B0(&pkt);
            for (u64 i = 0; i < pkt.pois.count; ++i) {
                auto& blobs = pkt.pois.data[i].blobs;
                for (u64 j = 0; j < blobs.count; ++j) jam_free_vec(blobs.data[j].points, ".?AUScenarioPOIPointData@@");
                jam_free_vec(blobs, ".?AUScenarioBlobData@@");
            }
            jam_free_vec(pkt.pois, ".?AUScenarioPOIData@@");
            return 1;
        }
        case 9773: { JamSingleVecPacket<32> pkt; jam_sub_140ADAA40(&pkt, a1, a2, a5, a3); jam_sub_140B18510(&pkt); jam_free_vec(pkt.vec, ".?AUClientInstanceLock@@"); return 1; }
        case 9774: {
            JamPkt9774 pkt; jam_sub_140AD25C0(&pkt, a1, a2, a5, a3); jam_sub_140B17910(&pkt);
            jam_free_dynstr(pkt.text);
            return 1;
        }
        case 9775: { JamPacketStorage<1024> pkt; jam_sub_140AE0CD0(&pkt, a1, a2, a5, a3); jam_sub_140B18E20(&pkt); return 1; }
        case 9776: { JamPacketStorage<1024> pkt; jam_sub_140AD0510(&pkt, a1, a2, a5, a3); jam_sub_140B175E0(&pkt); return 1; }
        case 9777: { JamPacketStorage<1024> pkt; jam_smsg_ctor5_140acecb0(&pkt, a1, a2, a5, a3); jam_sub_140B172E0(&pkt); return 1; }
        case 9778: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B18C90(&pkt); return 1; }
        case 9779: { JamPacketStorage<1024> pkt; jam_sub_140ADFB10(&pkt, a1, a2, a5, a3); jam_sub_140B18CA0(&pkt); jam_sub_140A41920(&pkt.storage[40]); return 1; }
        case 9780: { JamPacketStorage<1024> pkt; jam_sub_140ACCE40(&pkt, a1, a2, a5, a3); jam_sub_140B18880(&pkt); return 1; }
        case 9781: { JamPacketStorage<1024> pkt; jam_sub_140AD0510(&pkt, a1, a2, a5, a3); jam_sub_140B18A50(&pkt); return 1; }
        case 9782: { JamPacketStorage<1024> pkt; jam_sub_140ACA580(&pkt, a1, a2, a5, a3); jam_sub_140B16D70(&pkt); return 1; }
        case 9783: { JamPacketStorage<1024> pkt; jam_smsg_ctor10_140ad3b50(&pkt, a1, a2, a5, a3); jam_sub_140B18660(&pkt); return 1; }
        case 9784: { JamPacketStorage<1024> pkt; jam_sub_140ADD4B0(&pkt, a1, a2, a5, a3); jam_sub_140B18930(&pkt); return 1; }
        case 9785: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B18920(&pkt); return 1; }
        case 9786: {
            JamPkt9786 pkt; jam_sub_140ACA7C0(&pkt, a1, a2, a5, a3); jam_sub_140B16DA0(&pkt);
            for (u64 i = 0; i < pkt.addons.count; ++i) {
                jam_free_dynstr(pkt.addons.data[i].url);
                jam_free_dynstr(pkt.addons.data[i].name);
            }
            jam_free_vec(pkt.addons, ".?AUJamCliAddOnInfo@@");
            return 1;
        }
        case 9787: { JamPacketStorage<1024> pkt; jam_sub_140ACA9B0(&pkt, a1, a2, a5, a3); jam_sub_140B16DB0(&pkt); return 1; }
        case 9788: { JamPacketStorage<1024> pkt; jam_sub_140ACA3E0(&pkt, a1, a2, a5, a3); jam_sub_140B16D50(&pkt); return 1; }
        case 9789: { JamPacketStorage<1024> pkt; jam_smsg_ctor4_140acbd00(&pkt, a1, a2, a5, a3); jam_sub_140B16E50(&pkt); return 1; }
        case 9790: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B17440(&pkt); return 1; }
        case 9791: { JamPacketStorage<1024> pkt; jam_sub_140AE7C10(&pkt, a1, a2, a5, a3); jam_sub_140B19AE0(&pkt); jam_sub_140A42290(&pkt.storage[40]); return 1; }
        case 9792: { JamPacketStorage<1024> pkt; jam_sub_140ACEDF0(&pkt, a1, a2, a5, a3); jam_sub_140B17990(&pkt); return 1; }
        case 9793: { JamSingleVecPacket<32> pkt; jam_sub_140ACB240(&pkt, a1, a2, a5, a3); jam_sub_140B16EB0(&pkt); jam_free_vec(pkt.vec, ".?AUJamClientOpponentSpecData@@"); return 1; }
        case 9794: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B16E90(&pkt); return 1; }
        case 9795: { JamSingleVecPacket<408> pkt; jam_sub_140AD7FA0(&pkt, a1, a2, a5, a3); jam_sub_140B18000(&pkt); jam_free_vec(pkt.vec, ".?AUJamRealmName@@"); return 1; }
        case 9796: { JamPacketStorage<1024> pkt; jam_smsg_ctor10_140acdcd0(&pkt, a1, a2, a5, a3); jam_sub_140B17F80(&pkt); return 1; }
        case 9797: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B17DA0(&pkt); return 1; }
        case 9798: { JamPacketStorage<1024> pkt; jam_sub_140AD90B0(&pkt, a1, a2, a5, a3); jam_sub_140B195A0(&pkt); return 1; }
        case 9799: { JamSingleVecPacket<32> pkt; jam_sub_140AE4120(&pkt, a1, a2, a5, a3); jam_sub_140B19410(&pkt); jam_free_vec(pkt.vec, ".?AUJamServerFirstAchievement@@"); return 1; }
        case 9800: { JamPacketStorage<1024> pkt; jam_sub_140AD2AD0(&pkt, a1, a2, a5, a3); jam_sub_140B179D0(&pkt); return 1; }
        case 9801: { JamSingleVecPacket<32> pkt; jam_sub_140ADA460(&pkt, a1, a2, a5, a3); jam_sub_140B183C0(&pkt); jam_free_vec(pkt.vec, ".?AUJamImmigrantHostSearchLog@@"); return 1; }
        case 9802: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B19130(&pkt); return 1; }
        case 9803: { JamPacketStorage<1024> pkt; jam_sub_140AC9CD0(&pkt, a1, a2, a5, a3); jam_sub_140B16D00(&pkt); jam_sub_1402BCE90(&pkt.storage[96]); return 1; }
        case 9804: { JamPacketStorage<1024> pkt; jam_sub_140AD0850(&pkt, a1, a2, a5, a3); jam_sub_140B17620(&pkt); jam_svd_140a42560_3(&pkt.storage[48]); return 1; }
        case 9805: { JamPacketStorage<1024> pkt; jam_sub_140ACB000(&pkt, a1, a2, a5, a3); jam_sub_140B17610(&pkt); return 1; }
        case 9806: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B17CE0(&pkt); return 1; }
        case 9807: { JamPacketStorage<1024> pkt; jam_sub_140AD3EE0(&pkt, a1, a2, a5, a3); jam_sub_140B17BD0(&pkt); return 1; }
        case 9808: { JamPacketStorage<1024> pkt; jam_sub_140AD48B0(&pkt, a1, a2, a5, a3); jam_sub_140B17BF0(&pkt); return 1; }
        case 9809: { JamPacketStorage<1024> pkt; jam_sub_140AD5320(&pkt, a1, a2, a5, a3); jam_sub_140B17CA0(&pkt); return 1; }
        case 9810: { JamPacketStorage<1024> pkt; jam_sub_140AD4D80(&pkt, a1, a2, a5, a3); jam_sub_140B17C70(&pkt); return 1; }
        case 9811: { JamPacketStorage<1024> pkt; jam_sub_140AD4160(&pkt, a1, a2, a5, a3); jam_sub_140B17B50(&pkt); return 1; }
        case 9812: { JamPacketStorage<1024> pkt; jam_sub_140AD3EE0(&pkt, a1, a2, a5, a3); jam_sub_140B17B70(&pkt); return 1; }
        case 9813: { JamPacketStorage<1024> pkt; jam_sub_140AD3EE0(&pkt, a1, a2, a5, a3); jam_sub_140B17B80(&pkt); return 1; }
        case 9814: { JamPacketStorage<1024> pkt; jam_sub_140AD44E0(&pkt, a1, a2, a5, a3); jam_sub_140B17BB0(&pkt); return 1; }
        case 9815: { JamPacketStorage<1024> pkt; jam_sub_140AD4380(&pkt, a1, a2, a5, a3); jam_sub_140B17BA0(&pkt); return 1; }
        case 9816: { JamPacketStorage<1024> pkt; jam_sub_140AD4C70(&pkt, a1, a2, a5, a3); jam_sub_140B17C60(&pkt); return 1; }
        case 9817: { JamPacketStorage<1024> pkt; jam_sub_140AD3EE0(&pkt, a1, a2, a5, a3); jam_sub_140B17B30(&pkt); return 1; }
        case 9818: { JamPacketStorage<1024> pkt; jam_sub_140AD46F0(&pkt, a1, a2, a5, a3); jam_sub_140B17BE0(&pkt); return 1; }
        case 9819: { JamPacketStorage<1024> pkt; jam_sub_140AD50F0(&pkt, a1, a2, a5, a3); jam_sub_140B17C90(&pkt); return 1; }
        case 9820: { JamPacketStorage<1024> pkt; jam_sub_140AD4EB0(&pkt, a1, a2, a5, a3); jam_sub_140B17C80(&pkt); return 1; }
        case 9821: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B17C10(&pkt); return 1; }
        case 9822: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B17B60(&pkt); return 1; }
        case 9823: { JamPacketStorage<1024> pkt; jam_sub_140AD3960(&pkt, a1, a2, a5, a3); jam_sub_140B17B00(&pkt); return 1; }
        case 9824: { JamPacketStorage<1024> pkt; jam_sub_140AD3C10(&pkt, a1, a2, a5, a3); jam_sub_140B17B10(&pkt); return 1; }
        case 9825: { JamPacketStorage<1024> pkt; jam_sub_140ACE450(&pkt, a1, a2, a5, a3); jam_sub_140B17BC0(&pkt); return 1; }
        case 9826: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B17C00(&pkt); return 1; }
        case 9827: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B17B90(&pkt); return 1; }
        case 9828: { JamPacketStorage<1024> pkt; jam_sub_140AD4B00(&pkt, a1, a2, a5, a3); jam_sub_140B17C20(&pkt); return 1; }
        case 9829: { JamPacketStorage<1024> pkt; jam_sub_140ACD370(&pkt, a1, a2, a5, a3); jam_sub_140B17C30(&pkt); return 1; }
        case 9830: { JamPacketStorage<1024> pkt; jam_sub_140ACCE40(&pkt, a1, a2, a5, a3); jam_sub_140B17C40(&pkt); return 1; }
        case 9831: { JamPacketStorage<1024> pkt; jam_sub_140ACD370(&pkt, a1, a2, a5, a3); jam_sub_140B17B20(&pkt); return 1; }
        case 9832: { JamPacketStorage<1024> pkt; jam_sub_140ACD370(&pkt, a1, a2, a5, a3); jam_sub_140B17C50(&pkt); return 1; }
        case 9833: { JamSingleVecPacket<48> pkt; jam_sub_140ADCD40(&pkt, a1, a2, a5, a3); jam_sub_140B18870(&pkt); jam_free_vec(pkt.vec, ".?AUJamLossOfControlInfo@@"); return 1; }
        case 9834: { JamPacketStorage<1024> pkt; jam_sub_140ACA6A0(&pkt, a1, a2, a5, a3); jam_sub_140B16D90(&pkt); return 1; }
        case 9835: { JamPacketStorage<1024> pkt; jam_sub_140AD3FB0(&pkt, a1, a2, a5, a3); jam_sub_140B17B40(&pkt); return 1; }
        case 9836: { JamPacketStorage<1024> pkt; jam_sub_140AE1380(&pkt, a1, a2, a5, a3); jam_sub_140B18F00(&pkt); return 1; }
        case 9837: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B18F10(&pkt); return 1; }
        case 9838: { JamSingleVecPacket<32> pkt; jam_sub_140ADF3D0(&pkt, a1, a2, a5, a3); jam_sub_140B18C10(&pkt); jam_free_vec(pkt.vec, ".?AUPBQueueDumpMember@@"); return 1; }
        case 9839: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B195C0(&pkt); return 1; }
        case 9840: { JamPacketStorage<1024> pkt; jam_sub_140AE4B50(&pkt, a1, a2, a5, a3); jam_sub_140B195E0(&pkt); return 1; }
        case 9841: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B172C0(&pkt); return 1; }
        case 9842: { JamPacketStorage<1024> pkt; jam_sub_140AE4EE0(&pkt, a1, a2, a5, a3); jam_sub_140B19620(&pkt); return 1; }
        case 9843: { JamPacketStorage<1024> pkt; jam_smsg_ctor4_140ae72d0(&pkt, a1, a2, a5, a3); jam_sub_140B19880(&pkt); return 1; }
        case 9844: { JamPacketStorage<1024> pkt; jam_smsg_ctor10_140ad3b50(&pkt, a1, a2, a5, a3); jam_sub_140B18D10(&pkt); return 1; }
        case 9845: { JamPacketStorage<1024> pkt; jam_smsg_ctor5_140ae7230(&pkt, a1, a2, a5, a3); jam_sub_140B19870(&pkt); return 1; }
        case 9846: { JamPacketStorage<1024> pkt; jam_smsg_ctor10_140acb0f0(&pkt, a1, a2, a5, a3); jam_sub_140B16D60(&pkt); return 1; }
        case 9847: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B18A10(&pkt); return 1; }
        case 9848: { JamPacketStorage<1024> pkt; jam_smsg_ctor10_140acdcd0(&pkt, a1, a2, a5, a3); jam_sub_140B19630(&pkt); return 1; }
        case 9849: { JamPacketStorage<1024> pkt; jam_sub_140AD3160(&pkt, a1, a2, a5, a3); jam_sub_140B17AA0(&pkt); jam_sub_140A418A0(&pkt.storage[40]); return 1; }
        case 9850: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B18110(&pkt); return 1; }
        case 9851: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B19450(&pkt); return 1; }
        case 9852: { JamPacketStorage<1024> pkt; jam_sub_140ACE450(&pkt, a1, a2, a5, a3); jam_sub_140B187B0(&pkt); return 1; }
        case 9853: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B187A0(&pkt); return 1; }
        case 9854: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B18790(&pkt); return 1; }
        case 9855: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B18520(&pkt); return 1; }
        case 9856: { JamPacketStorage<1024> pkt; jam_smsg_ctor5_140adb7e0(&pkt, a1, a2, a5, a3); jam_sub_140B18530(&pkt); return 1; }
        case 9857: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B19B10(&pkt); return 1; }
        case 9858: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B18670(&pkt); return 1; }
        case 9859: { JamPacketStorage<1024> pkt; jam_smsg_ctor10_140ad3b50(&pkt, a1, a2, a5, a3); jam_sub_140B17FC0(&pkt); return 1; }
        case 9860: {
            JamPktThreeVecs40 pkt; jam_sub_140AD01B0(&pkt, a1, a2, a5, a3); jam_sub_140B17580(&pkt);
            jam_free_vec(pkt.v2, ".?AUClientCalendarSendCalendarRaidLockoutInfo@@"); jam_free_vec(pkt.v1, ".?AUClientCalendarSendCalendarEventInfo@@"); jam_free_vec(pkt.v0, ".?AUClientCalendarSendCalendarInviteInfo@@");
            return 1;
        }
        case 9861: { JamSingleVecPacket<1248> pkt; jam_sub_140AD0390(&pkt, a1, a2, a5, a3); jam_sub_140B17590(&pkt); jam_free_vec(pkt.vec, ".?AUClientCalendarEventInviteInfo@@"); return 1; }
        case 9862: { JamSingleVecPacket<32> pkt; jam_sub_140ACF190(&pkt, a1, a2, a5, a3); jam_sub_140B17490(&pkt); jam_free_vec(pkt.vec, ".?AUCalendarCommunityInviteInfo@@"); return 1; }
        case 9863: { JamPacketStorage<1024> pkt; jam_sub_140ACF6D0(&pkt, a1, a2, a5, a3); jam_sub_140B174C0(&pkt); return 1; }
        case 9864: { JamPacketStorage<1024> pkt; jam_sub_140ACFD00(&pkt, a1, a2, a5, a3); jam_sub_140B17500(&pkt); return 1; }
        case 9865: { JamPacketStorage<1024> pkt; jam_sub_140ACFE90(&pkt, a1, a2, a5, a3); jam_sub_140B17520(&pkt); return 1; }
        case 9866: { JamPacketStorage<1024> pkt; jam_sub_140AD0010(&pkt, a1, a2, a5, a3); jam_sub_140B17540(&pkt); return 1; }
        case 9867: { JamPacketStorage<1024> pkt; jam_sub_140ACF9B0(&pkt, a1, a2, a5, a3); jam_sub_140B174D0(&pkt); return 1; }
        case 9868: { JamPacketStorage<1024> pkt; jam_sub_140ACCE40(&pkt, a1, a2, a5, a3); jam_sub_140B17530(&pkt); return 1; }
        case 9869: { JamPacketStorage<1024> pkt; jam_sub_140ACCE40(&pkt, a1, a2, a5, a3); jam_sub_140B17510(&pkt); return 1; }
        case 9870: { JamPacketStorage<1024> pkt; jam_smsg_ctor8_140acfef0(&pkt, a1, a2, a5, a3); jam_sub_140B174A0(&pkt); return 1; }
        case 9871: { JamPacketStorage<1024> pkt; jam_sub_140ACF3B0(&pkt, a1, a2, a5, a3); jam_sub_140B174B0(&pkt); return 1; }
        case 9872: { JamPacketStorage<1024> pkt; jam_sub_140ACFAB0(&pkt, a1, a2, a5, a3); jam_SD_140B174E0__scalar_dtor(&pkt); return 1; }
        case 9873: { JamPacketStorage<1024> pkt; jam_sub_140ACFBD0(&pkt, a1, a2, a5, a3); jam_sub_140B174F0(&pkt); return 1; }
        case 9874: { JamPacketStorage<1024> pkt; jam_sub_140ACCE40(&pkt, a1, a2, a5, a3); jam_sub_140B17550(&pkt); return 1; }
        case 9875: { JamPacketStorage<1024> pkt; jam_sub_140ACD370(&pkt, a1, a2, a5, a3); jam_sub_140B17560(&pkt); return 1; }
        case 9876: { JamPacketStorage<1024> pkt; jam_sub_140ACCE40(&pkt, a1, a2, a5, a3); jam_sub_140B17570(&pkt); return 1; }
        case 9877: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B175A0(&pkt); return 1; }
        case 9878: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B17470(&pkt); return 1; }
        case 9879: { JamPacketStorage<1024> pkt; jam_sub_140ACF0A0(&pkt, a1, a2, a5, a3); jam_sub_140B17480(&pkt); return 1; }
        case 9880: { JamPacketStorage<1024> pkt; jam_smsg_ctor8_140ae62b0(&pkt, a1, a2, a5, a3); jam_sub_140B196F0(&pkt); jam_sub_140A41920(&pkt.storage[48]); return 1; }
        case 9881: { JamPacketStorage<1024> pkt; jam_sub_140AC9330(&pkt, a1, a2, a5, a3); jam_sub_140B18BE0(&pkt); return 1; }
        case 9882: { JamPacketStorage<1024> pkt; jam_sub_140AD34B0(&pkt, a1, a2, a5, a3); jam_sub_140B18CF0(&pkt); return 1; }
        case 9883: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B18060(&pkt); return 1; }
        case 9884: { JamSingleVecPacket<32> pkt; jam_dstrack_140ad8fe0(&pkt, a1, a2, a5, a3); jam_sub_140B18050(&pkt); jam_free_vec(pkt.vec, ".?AUJamGMTicketCase@@"); return 1; }
        case 9885: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B194C0(&pkt); return 1; }
        case 9886: { JamPacketStorage<1024> pkt; jam_sub_140AE9350(&pkt, a1, a2, a5, a3); jam_sub_140B19CC0(&pkt); return 1; }
        case 9887: { JamPacketStorage<1024> pkt; jam_smsg_ctor4_140ae9bb0(&pkt, a1, a2, a5, a3); jam_sub_140B19C80(&pkt); return 1; }
        case 9888: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B19770(&pkt); return 1; }
        case 9889: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B17E80(&pkt); return 1; }
        case 9890: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B19B00(&pkt); return 1; }
        case 9891: { JamPacketStorage<1024> pkt; jam_sub_140ADE190(&pkt, a1, a2, a5, a3); jam_sub_140B18A30(&pkt); return 1; }
        case 9892: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B178D0(&pkt); return 1; }
        case 9893: { JamPacketStorage<1024> pkt; jam_sub_140AD7400(&pkt, a1, a2, a5, a3); jam_sub_140B18020(&pkt); return 1; }
        case 9894: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B18070(&pkt); return 1; }
        case 9895: { JamSingleVecPacket<48> pkt; jam_sub_140ADBE50(&pkt, a1, a2, a5, a3); jam_sub_140B186F0(&pkt); jam_free_vec(pkt.vec, ".?AUJamClientTargetThreat@@"); return 1; }
        case 9896: { JamSingleVecPacket<48> pkt; jam_sub_140ADBD20(&pkt, a1, a2, a5, a3); jam_sub_140B186E0(&pkt); jam_free_vec(pkt.vec, ".?AUJamClientTapperUnit@@"); return 1; }
        case 9897: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B197F0(&pkt); return 1; }
        case 9898: { JamPacketStorage<1024> pkt; jam_smsg_ctor10_140acdcd0(&pkt, a1, a2, a5, a3); jam_sub_140B17D70(&pkt); return 1; }
        case 9899: { JamPacketStorage<1024> pkt; jam_sub_140ACD370(&pkt, a1, a2, a5, a3); jam_sub_140B17EB0(&pkt); return 1; }
        case 9900: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B18D80(&pkt); return 1; }
        case 9901: { JamPacketStorage<1024> pkt; jam_sub_140AE4230(&pkt, a1, a2, a5, a3); jam_sub_140B19420(&pkt); return 1; }
        case 9902: { JamPacketStorage<1024> pkt; jam_sub_140AC9330(&pkt, a1, a2, a5, a3); jam_sub_140B16C70(&pkt); return 1; }
        case 9903: { JamPacketStorage<1024> pkt; jam_cfg8_140ad1f10(&pkt, a1, a2, a5, a3); jam_sub_140B18A80(&pkt); return 1; }
        case 9904: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B19180(&pkt); return 1; }
        case 9905: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B16DC0(&pkt); return 1; }
        case 9906: { JamPacketStorage<1024> pkt; jam_smsg_ctor2_140ad3650(&pkt, a1, a2, a5, a3); jam_sub_140B179C0(&pkt); return 1; }
        case 9907: { JamPacketStorage<1024> pkt; jam_sub_140AD1620(&pkt, a1, a2, a5, a3); jam_sub_140B177A0(&pkt); return 1; }
        case 9908: { JamPacketStorage<1024> pkt; jam_sub_140ACD370(&pkt, a1, a2, a5, a3); jam_sub_140B18B10(&pkt); return 1; }
        case 9909: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B17E40(&pkt); return 1; }
        case 9910: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B170C0(&pkt); return 1; }
        case 9911: { JamSingleVecPacket<48> pkt; jam_sub_140AE0400(&pkt, a1, a2, a5, a3); jam_sub_140B18DB0(&pkt); jam_free_vec(pkt.vec, ".?AUJamPetitionList@@"); return 1; }
        case 9912: { JamSingleVecPacket<88> pkt; jam_sub_140AE0570(&pkt, a1, a2, a5, a3); jam_sub_140B18DC0(&pkt); jam_free_vec(pkt.vec, ".?AUJamPetitionSignature@@"); return 1; }
        case 9913: { JamPacketStorage<1024> pkt; jam_sub_140AE26E0(&pkt, a1, a2, a5, a3); jam_sub_140B19100(&pkt); return 1; }
        case 9914: { JamPacketStorage<1024> pkt; jam_sub_140ACB1C0(&pkt, a1, a2, a5, a3); jam_sub_140B17A80(&pkt); return 1; }
        case 9915: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B17F50(&pkt); return 1; }
        case 9916: { JamPacketStorage<1024> pkt; jam_smsg_ctor8_140ae0d40(&pkt, a1, a2, a5, a3); jam_sub_140B18D30(&pkt); return 1; }
        case 9917: { JamPacketStorage<1024> pkt; jam_smsg_ctor2_140add410(&pkt, a1, a2, a5, a3); jam_sub_140B193A0(&pkt); return 1; }
        case 9918: { JamPacketStorage<1024> pkt; jam_sub_140ACEFA0(&pkt, a1, a2, a5, a3); jam_sub_140B17460(&pkt); return 1; }
        case 9919: { JamPacketStorage<1024> pkt; jam_smsg_ctor2_140acfaf0(&pkt, a1, a2, a5, a3); jam_sub_140B17450(&pkt); return 1; }
        case 9920: { JamPacketStorage<1024> pkt; jam_smsg_ctor4_140ae74b0(&pkt, a1, a2, a5, a3); jam_sub_140B198E0(&pkt); return 1; }
        case 9921: { JamPacketStorage<1024> pkt; jam_smsg_ctor4_140ae75f0(&pkt, a1, a2, a5, a3); jam_sub_140B198F0(&pkt); return 1; }
        case 9922: { JamPacketStorage<1024> pkt; jam_smsg_ctor4_140ae76e0(&pkt, a1, a2, a5, a3); jam_sub_140B19900(&pkt); return 1; }
        case 9923: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B199A0(&pkt); return 1; }
        case 9924: { JamPacketStorage<1024> pkt; jam_sub_140AD66E0(&pkt, a1, a2, a5, a3); jam_sub_140B17E20(&pkt); return 1; }
        case 9925: { JamPacketStorage<1024> pkt; jam_sub_140AE5120(&pkt, a1, a2, a5, a3); jam_sub_140B19680(&pkt); jam_sub_140A418A0(&pkt.storage[88]); jam_sub_140A418A0(&pkt.storage[64]); return 1; }
        case 9926: { JamPacketStorage<1024> pkt; jam_sub_140ADD2C0(&pkt, a1, a2, a5, a3); jam_sub_140B188E0(&pkt); return 1; }
        case 9927: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B17F40(&pkt); return 1; }
        case 9928: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B17F30(&pkt); return 1; }
        case 9929: { JamPacketStorage<1024> pkt; jam_smsg_ctor9_140acc7f0(&pkt, a1, a2, a5, a3); jam_sub_140B183A0(&pkt); return 1; }
        case 9930: { JamSingleVecPacket<48> pkt; jam_sub_140AE0F90(&pkt, a1, a2, a5, a3); jam_sub_140B18E80(&pkt); jam_free_vec(pkt.vec, ".?AUClientPowerUpdatePower@@"); return 1; }
        case 9931: { JamPacketStorage<1024> pkt; jam_sub_140AD34B0(&pkt, a1, a2, a5, a3); jam_sub_140B17AC0(&pkt); return 1; }
        case 9932: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B17F90(&pkt); return 1; }
        case 9933: { JamPacketStorage<1024> pkt; jam_sub_140AE0E20(&pkt, a1, a2, a5, a3); jam_sub_140B18E60(&pkt); return 1; }
        case 9934: { JamPacketStorage<1024> pkt; jam_sub_140ADB000(&pkt, a1, a2, a5, a3); jam_sub_140B19380(&pkt); return 1; }
        case 9935: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B198C0(&pkt); return 1; }
        case 9936: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B198D0(&pkt); return 1; }
        case 9937: { JamPacketStorage<1024> pkt; jam_sub_140ADA350(&pkt, a1, a2, a5, a3); jam_sub_140B183B0(&pkt); jam_sub_140A424A0(&pkt.storage[64]); return 1; }
        case 9938: { JamPacketStorage<1024> pkt; jam_sub_140AE6770(&pkt, a1, a2, a5, a3); jam_sub_140B198B0(&pkt); jam_sub_140A424A0(&pkt.storage[48]); return 1; }
        case 9939: { JamPacketStorage<1024> pkt; jam_sub_140ACBB80(&pkt, a1, a2, a5, a3); jam_sub_140B198A0(&pkt); return 1; }
        case 9940: { JamPacketStorage<1024> pkt; jam_smsg_ctor10_140acdcd0(&pkt, a1, a2, a5, a3); jam_sub_140B19890(&pkt); return 1; }
        case 9941: { JamPacketStorage<1024> pkt; jam_smsg_ctor10_140acdcd0(&pkt, a1, a2, a5, a3); jam_sub_140B18EE0(&pkt); return 1; }
        case 9942: { JamPacketStorage<1024> pkt; jam_smsg_ctor10_140acdcd0(&pkt, a1, a2, a5, a3); jam_sub_140B175D0(&pkt); return 1; }
        case 9943: { JamSingleVecPacket<56> pkt; jam_sub_140AE6DC0(&pkt, a1, a2, a5, a3); jam_sub_140B19940(&pkt); jam_free_vec(pkt.vec, ".?AUClientTrainerListSpell@@"); return 1; }
        case 9944: { JamPacketStorage<1024> pkt; jam_sub_140ACB1C0(&pkt, a1, a2, a5, a3); jam_sub_140B19930(&pkt); return 1; }
        case 9945: { JamPacketStorage<1024> pkt; jam_sub_140AD2FD0(&pkt, a1, a2, a5, a3); jam_sub_140B17A70(&pkt); return 1; }
        case 9946: { JamPacketStorage<1024> pkt; jam_smsg_ctor4_140ad1b30(&pkt, a1, a2, a5, a3); jam_sub_140B17680(&pkt); return 1; }
        case 9947: { JamPacketStorage<1024> pkt; jam_sub_140AD0F90(&pkt, a1, a2, a5, a3); jam_sub_140B17690(&pkt); jam_sub_140A41AB0(&pkt.storage[104]); return 1; }
        case 9948: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B18F20(&pkt); return 1; }
        case 9949: { JamPacketStorage<1024> pkt; jam_smsg_ctor4_140adce80(&pkt, a1, a2, a5, a3); jam_sub_140B18760(&pkt); return 1; }
        case 9950: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B18A90(&pkt); return 1; }
        case 9951: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B17A60(&pkt); return 1; }
        case 9952: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B16D40(&pkt); return 1; }
        case 9953: { JamPacketStorage<1024> pkt; jam_sub_140ADBCA0(&pkt, a1, a2, a5, a3); jam_sub_140B186D0(&pkt); return 1; }
        case 9954: { JamPacketStorage<1024> pkt; jam_sub_140ADB1A0(&pkt, a1, a2, a5, a3); jam_sub_140B185D0(&pkt); jam_sub_1406DAA40(&pkt.storage[168]); jam_sub_1406DAA40(&pkt.storage[48]); return 1; }
        case 9955: { JamSingleVecPacket<48> pkt; jam_sub_140AD3630(&pkt, a1, a2, a5, a3); jam_sub_140B17AE0(&pkt); jam_free_vec(pkt.vec, ".?AUDebugAIState@@"); return 1; }
        case 9956: { JamPacketStorage<1024> pkt; jam_sub_140AD5A60(&pkt, a1, a2, a5, a3); jam_sub_140B17D10(&pkt); jam_sub_140A43300(&pkt); return 1; }
        case 9957: { JamPacketStorage<1024> pkt; jam_sub_140ACC200(&pkt, a1, a2, a5, a3); jam_sub_140B16F90(&pkt); return 1; }
        case 9958: { JamPacketStorage<1024> pkt; jam_sub_140ACCB80(&pkt, a1, a2, a5, a3); jam_sub_140B17030(&pkt); jam_sub_140A41AF0(&pkt.storage[56]); return 1; }
        case 9959: { JamPacketStorage<1024> pkt; jam_sub_140ACBE30(&pkt, a1, a2, a5, a3); jam_struct_dtor_140b16f60(&pkt); return 1; }
        case 9960: { JamPacketStorage<1024> pkt; jam_sub_140ACCD30(&pkt, a1, a2, a5, a3); jam_sub_140B17040(&pkt); jam_sub_1406DAA40(&pkt.storage[56]); return 1; }
        case 9961: { JamPacketStorage<1024> pkt; jam_sub_140ACC8F0(&pkt, a1, a2, a5, a3); jam_sub_140B17010(&pkt); jam_sub_1406DAA40(&pkt.storage[56]); return 1; }
        case 9962: { JamPacketStorage<1024> pkt; jam_sub_140ACBCE0(&pkt, a1, a2, a5, a3); jam_sub_140B16F50(&pkt); jam_sub_1406DAA40(&pkt.storage[48]); return 1; }
        case 9963: { JamPacketStorage<1024> pkt; jam_sub_140ACCA90(&pkt, a1, a2, a5, a3); jam_sub_140B17020(&pkt); jam_sub_1406DAA40(&pkt.storage[48]); return 1; }
        case 9964: { JamPacketStorage<1024> pkt; jam_sub_140ACC780(&pkt, a1, a2, a5, a3); jam_sub_140B17000(&pkt); jam_sub_140A41BF0(&pkt.storage[32]); return 1; }
        case 9965: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B19400(&pkt); return 1; }
        case 9966: { JamPacketStorage<1024> pkt; jam_sub_140AC9330(&pkt, a1, a2, a5, a3); jam_sub_140B195F0(&pkt); return 1; }
        case 9967: { JamPacketStorage<1024> pkt; jam_sub_140ADF1A0(&pkt, a1, a2, a5, a3); jam_sub_140B18BB0(&pkt); return 1; }
        case 9968: { JamPacketStorage<1024> pkt; jam_smsg_ctor_140ad6810(&pkt, a1, a2, a5, a3); jam_sub_140B17D40(&pkt); return 1; }
        case 9969: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B18500(&pkt); return 1; }
        case 9970: { JamPacketStorage<1024> pkt; jam_sub_140AE40B0(&pkt, a1, a2, a5, a3); jam_sub_140B193F0(&pkt); jam_sub_140A44230(&pkt); return 1; }
        case 9971: { JamPacketStorage<1024> pkt; jam_smsg_ctor10_140ad3b50(&pkt, a1, a2, a5, a3); jam_sub_140B18310(&pkt); return 1; }
        case 9972: { JamPacketStorage<1024> pkt; jam_smsg_ctor10_140acdcd0(&pkt, a1, a2, a5, a3); jam_sub_140B173E0(&pkt); return 1; }
        case 9973: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B18E50(&pkt); return 1; }
        case 9974: { JamPacketStorage<1024> pkt; jam_smsg_ctor10_140ad3b50(&pkt, a1, a2, a5, a3); jam_sub_140B17FE0(&pkt); return 1; }
        case 9975: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B194D0(&pkt); return 1; }
        case 9976: { JamPacketStorage<1024> pkt; jam_smsg_ctor4_140ad1b30(&pkt, a1, a2, a5, a3); jam_sub_140B17A40(&pkt); return 1; }
        case 9977: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B17D20(&pkt); return 1; }
        case 9978: { JamPacketStorage<1024> pkt; jam_smsg_ctor5_140ae7a60(&pkt, a1, a2, a5, a3); jam_sub_140B19950(&pkt); return 1; }
        case 9979: { JamPacketStorage<1024> pkt; jam_sub_140ADFEA0(&pkt, a1, a2, a5, a3); jam_sub_140B18D00(&pkt); jam_sub_140A43CE0(&pkt); return 1; }
        case 9980: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B176C0(&pkt); return 1; }
        case 9981: { JamPacketStorage<1024> pkt; jam_sub_140ACEDF0(&pkt, a1, a2, a5, a3); jam_sub_140B17880(&pkt); return 1; }
        case 9982: { JamPacketStorage<1024> pkt; jam_sub_140AD1A60(&pkt, a1, a2, a5, a3); jam_sub_140B17860(&pkt); jam_sub_140A42BE0(&pkt); return 1; }
        case 9983: { JamPacketStorage<1024> pkt; jam_sub_140AD1BF0(&pkt, a1, a2, a5, a3); jam_sub_140B17870(&pkt); jam_sub_140A42D10(&pkt); return 1; }
        case 9984: { JamPacketStorage<1024> pkt; jam_sub_140AE7660(&pkt, a1, a2, a5, a3); jam_sub_140B19A70(&pkt); jam_sub_1402BCE90(&pkt.storage[64]); return 1; }
        case 9985: { JamPacketStorage<1024> pkt; jam_sub_140AC94C0(&pkt, a1, a2, a5, a3); jam_sub_140B16CA0(&pkt); return 1; }
        case 9986: { JamPacketStorage<1024> pkt; jam_sub_140ACD370(&pkt, a1, a2, a5, a3); jam_sub_140B18130(&pkt); return 1; }
        case 9987: { JamPacketStorage<1024> pkt; jam_sub_140ACD370(&pkt, a1, a2, a5, a3); jam_sub_140B18120(&pkt); return 1; }
        case 9988: { JamPacketStorage<1024> pkt; jam_sub_140ACCE40(&pkt, a1, a2, a5, a3); jam_sub_140B18770(&pkt); return 1; }
        case 9989: { JamPacketStorage<1024> pkt; jam_dstrack_140adcd70(&pkt, a1, a2, a5, a3); jam_sub_140B18750(&pkt); jam_sub_140A43A50(&pkt); return 1; }
        case 9990: { JamPacketStorage<1024> pkt; jam_sub_140AE5D30(&pkt, a1, a2, a5, a3); jam_sub_140B19790(&pkt); return 1; }
        case 9991: { JamPacketStorage<1024> pkt; jam_sub_140ACE450(&pkt, a1, a2, a5, a3); jam_sub_140B18BA0(&pkt); return 1; }
        case 9992: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B197C0(&pkt); return 1; }
        case 9993: { JamPacketStorage<1024> pkt; jam_sub_140AD2CE0(&pkt, a1, a2, a5, a3); jam_sub_140B179F0(&pkt); return 1; }
        case 9994: { JamPacketStorage<1024> pkt; jam_sub_140AD6980(&pkt, a1, a2, a5, a3); jam_sub_140B17E50(&pkt); return 1; }
        case 9995: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B19460(&pkt); return 1; }
        case 9996: { JamPacketStorage<1024> pkt; jam_smsg_ctor10_140acdcd0(&pkt, a1, a2, a5, a3); jam_sub_140B19720(&pkt); return 1; }
        case 9997: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B16E80(&pkt); return 1; }
        case 9998: { JamPacketStorage<1024> pkt; jam_smsg_ctor10_140ad3b50(&pkt, a1, a2, a5, a3); jam_sub_140B19860(&pkt); return 1; }
        case 9999: { JamPacketStorage<1024> pkt; jam_smsg_ctor10_140ad3b50(&pkt, a1, a2, a5, a3); jam_sub_140B196E0(&pkt); return 1; }
        case 10000: { JamPacketStorage<1024> pkt; jam_smsg_ctor10_140acdcd0(&pkt, a1, a2, a5, a3); jam_sub_140B18B20(&pkt); return 1; }
        case 10001: { JamPacketStorage<1024> pkt; jam_sub_140AC9330(&pkt, a1, a2, a5, a3); jam_sub_140B18100(&pkt); return 1; }
        case 10002: { JamPacketStorage<1024> pkt; jam_sub_140ACB1C0(&pkt, a1, a2, a5, a3); jam_sub_140B18AA0(&pkt); return 1; }
        case 10003: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B19740(&pkt); return 1; }
        case 10004: { JamPacketStorage<1024> pkt; jam_sub_140AE4920(&pkt, a1, a2, a5, a3); jam_sub_140B19510(&pkt); jam_sub_140A44300(&pkt); return 1; }
        case 10005: { JamPacketStorage<1024> pkt; jam_smsg_ctor10_140acdcd0(&pkt, a1, a2, a5, a3); jam_sub_140B180E0(&pkt); return 1; }
        case 10006: { JamPacketStorage<1024> pkt; jam_sub_140AD8160(&pkt, a1, a2, a5, a3); jam_sub_140B18010(&pkt); jam_sub_140A43540(&pkt); return 1; }
        case 10007: { JamPacketStorage<1024> pkt; jam_cfg27_140ad8f30(&pkt, a1, a2, a5, a3); jam_sub_140B18030(&pkt); jam_sub_140A42AB0(&pkt); return 1; }
        case 10008: { JamPacketStorage<1024> pkt; jam_sub_140AE6060(&pkt, a1, a2, a5, a3); jam_sub_140B19810(&pkt); return 1; }
        case 10009: { JamPacketStorage<1024> pkt; jam_sub_140ADA7F0(&pkt, a1, a2, a5, a3); jam_sub_140B18400(&pkt); jam_sub_140A43870(&pkt); return 1; }
        case 10010: { JamPacketStorage<1024> pkt; jam_cfg8_140ad1f10(&pkt, a1, a2, a5, a3); jam_sub_140B19120(&pkt); return 1; }
        case 10011: { JamPacketStorage<1024> pkt; jam_sub_140ADA6E0(&pkt, a1, a2, a5, a3); jam_sub_140B183F0(&pkt); return 1; }
        case 10012: { JamPacketStorage<1024> pkt; jam_sub_140AD7350(&pkt, a1, a2, a5, a3); jam_sub_140B17EE0(&pkt); return 1; }
        case 10013: { JamPacketStorage<1024> pkt; jam_sub_140ACB1C0(&pkt, a1, a2, a5, a3); jam_sub_140B175B0(&pkt); return 1; }
        case 10014: { JamPacketStorage<1024> pkt; jam_smsg_ctor10_140acdcd0(&pkt, a1, a2, a5, a3); jam_sub_140B196B0(&pkt); return 1; }
        case 10015: { JamPacketStorage<1024> pkt; jam_smsg_ctor10_140acdcd0(&pkt, a1, a2, a5, a3); jam_sub_140B196A0(&pkt); return 1; }
        case 10016: { JamPacketStorage<1024> pkt; jam_sub_140AD9D00(&pkt, a1, a2, a5, a3); jam_sub_140B18300(&pkt); return 1; }
        case 10017: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B19500(&pkt); return 1; }
        case 10018: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B194E0(&pkt); return 1; }
        case 10019: { JamPacketStorage<1024> pkt; jam_sub_140AE47C0(&pkt, a1, a2, a5, a3); jam_sub_140B194F0(&pkt); jam_sub_140A442C0(&pkt); return 1; }
        case 10020: { JamPacketStorage<1024> pkt; jam_smsg_ctor10_140ad3b50(&pkt, a1, a2, a5, a3); jam_sub_140B182F0(&pkt); return 1; }
        case 10021: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B182E0(&pkt); return 1; }
        case 10022: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B182D0(&pkt); return 1; }
        case 10023: { JamPacketStorage<1024> pkt; jam_smsg_ctor9_140ae1800(&pkt, a1, a2, a5, a3); jam_sub_140B19470(&pkt); return 1; }
        case 10024: { JamPacketStorage<1024> pkt; jam_smsg_ctor9_140ae1800(&pkt, a1, a2, a5, a3); jam_sub_140B18E10(&pkt); return 1; }
        case 10025: { JamPacketStorage<1024> pkt; jam_smsg_ctor9_140ae1800(&pkt, a1, a2, a5, a3); jam_sub_140B19560(&pkt); return 1; }
        case 10026: { JamPacketStorage<1024> pkt; jam_smsg_ctor9_140ae1800(&pkt, a1, a2, a5, a3); jam_sub_140B19550(&pkt); return 1; }
        case 10027: { JamPacketStorage<1024> pkt; jam_smsg_ctor5_140ae5280(&pkt, a1, a2, a5, a3); jam_sub_140B19490(&pkt); return 1; }
        case 10028: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B19590(&pkt); return 1; }
        case 10029: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B182B0(&pkt); return 1; }
        case 10030: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B182A0(&pkt); return 1; }
        case 10031: { JamPacketStorage<1024> pkt; jam_sub_140AD99D0(&pkt, a1, a2, a5, a3); jam_sub_140B18290(&pkt); jam_sub_140A42A70(&pkt); return 1; }
        case 10032: { JamPacketStorage<1024> pkt; jam_sub_140AD29C0(&pkt, a1, a2, a5, a3); jam_sub_140B179B0(&pkt); return 1; }
        case 10033: { JamPacketStorage<1024> pkt; jam_sub_140AD9870(&pkt, a1, a2, a5, a3); jam_sub_140B18280(&pkt); jam_sub_1402BCE90(&pkt.storage[32]); return 1; }
        case 10034: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B18270(&pkt); return 1; }
        case 10035: { JamPacketStorage<1024> pkt; jam_sub_140AD9AB0(&pkt, a1, a2, a5, a3); jam_sub_140B182C0(&pkt); jam_sub_140A437B0(&pkt); return 1; }
        case 10036: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B17740(&pkt); return 1; }
        case 10037: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B17730(&pkt); return 1; }
        case 10038: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B17FF0(&pkt); return 1; }
        case 10039: { JamPacketStorage<1024> pkt; jam_sub_140AC9330(&pkt, a1, a2, a5, a3); jam_sub_140B16E60(&pkt); return 1; }
        case 10040: { JamPacketStorage<1024> pkt; jam_sub_140ADC620(&pkt, a1, a2, a5, a3); jam_sub_140B187D0(&pkt); return 1; }
        case 10041: { JamPacketStorage<1024> pkt; jam_smsg_ctor10_140acdcd0(&pkt, a1, a2, a5, a3); jam_sub_140B17D30(&pkt); return 1; }
        case 10042: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B173C0(&pkt); return 1; }
        case 10043: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B199D0(&pkt); return 1; }
        case 10044: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B17F20(&pkt); return 1; }
        case 10045: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B17E10(&pkt); return 1; }
        case 10046: { JamPacketStorage<1024> pkt; jam_sub_140ADA550(&pkt, a1, a2, a5, a3); jam_sub_140B183D0(&pkt); jam_sub_140A43830(&pkt); return 1; }
        case 10047: { JamPacketStorage<1024> pkt; jam_sub_140AE0E20(&pkt, a1, a2, a5, a3); jam_sub_140B19B60(&pkt); return 1; }
        case 10048: { JamPacketStorage<1024> pkt; jam_sub_140AD0510(&pkt, a1, a2, a5, a3); jam_sub_140B18BD0(&pkt); return 1; }
        case 10049: { JamPacketStorage<1024> pkt; jam_sub_140AD0510(&pkt, a1, a2, a5, a3); jam_sub_140B179E0(&pkt); return 1; }
        case 10050: { JamPacketStorage<1024> pkt; jam_sub_140AE16B0(&pkt, a1, a2, a5, a3); jam_sub_140B190E0(&pkt); return 1; }
        case 10051: { JamPacketStorage<1024> pkt; jam_sub_140AE0710(&pkt, a1, a2, a5, a3); jam_sub_140B18DD0(&pkt); return 1; }
        case 10052: { JamPacketStorage<1024> pkt; jam_smsg_ctor10_140acdcd0(&pkt, a1, a2, a5, a3); jam_sub_140B18DA0(&pkt); return 1; }
        case 10053: { JamPacketStorage<1024> pkt; jam_smsg_ctor10_140acb0f0(&pkt, a1, a2, a5, a3); jam_sub_140B199B0(&pkt); return 1; }
        case 10054: { JamPacketStorage<1024> pkt; jam_sub_140ACD370(&pkt, a1, a2, a5, a3); jam_sub_140B19B70(&pkt); return 1; }
        case 10055: { JamPacketStorage<1024> pkt; jam_dstrack_140ad6f40(&pkt, a1, a2, a5, a3); jam_sub_140B17DE0(&pkt); jam_cfg2_140a43340(&pkt); return 1; }
        case 10056: { JamPacketStorage<1024> pkt; jam_sub_140AD7760(&pkt, a1, a2, a5, a3); jam_sub_140B17F60(&pkt); return 1; }
        case 10057: { JamPacketStorage<1024> pkt; jam_smsg_ctor8_140ad84b0(&pkt, a1, a2, a5, a3); jam_sub_140B17F70(&pkt); jam_sub_140A434E0(&pkt); return 1; }
        case 10058: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B18550(&pkt); return 1; }
        case 10059: { JamPacketStorage<1024> pkt; jam_sub_140AC9330(&pkt, a1, a2, a5, a3); jam_sub_140B18650(&pkt); return 1; }
        case 10060: { JamPacketStorage<1024> pkt; jam_smsg_ctor4_140adbf50(&pkt, a1, a2, a5, a3); jam_sub_140B18600(&pkt); return 1; }
        case 10061: { JamPacketStorage<1024> pkt; jam_sub_140ACC780(&pkt, a1, a2, a5, a3); jam_sub_140B18890(&pkt); jam_sub_140A41BF0(&pkt.storage[32]); return 1; }
        case 10062: { JamPacketStorage<1024> pkt; jam_sub_140ADCED0(&pkt, a1, a2, a5, a3); jam_sub_140B188A0(&pkt); jam_sub_140A43A90(&pkt); return 1; }
        case 10063: { JamPacketStorage<1024> pkt; jam_sub_140ADEF40(&pkt, a1, a2, a5, a3); jam_sub_140B18B70(&pkt); jam_struct_dtor_140a44880(&pkt); return 1; }
        case 10064: { JamPacketStorage<1024> pkt; jam_sub_140ADEBF0(&pkt, a1, a2, a5, a3); jam_sub_140B18B60(&pkt); jam_struct_dtor_140a44820(&pkt); return 1; }
        case 10065: { JamPacketStorage<1024> pkt; jam_smsg_ctor2_140adf770(&pkt, a1, a2, a5, a3); jam_sub_140B18B50(&pkt); return 1; }
        case 10066: { JamPacketStorage<1024> pkt; jam_sub_140AE1260(&pkt, a1, a2, a5, a3); jam_sub_140B18ED0(&pkt); return 1; }
        case 10067: { JamPacketStorage<1024> pkt; jam_sub_140ADAC80(&pkt, a1, a2, a5, a3); jam_sub_140B18580(&pkt); return 1; }
        case 10068: { JamPacketStorage<1024> pkt; jam_sub_140ADAD40(&pkt, a1, a2, a5, a3); jam_sub_140B18590(&pkt); jam_sub_140A438D0(&pkt); return 1; }
        case 10069: { JamPacketStorage<1024> pkt; jam_sub_140AE8DE0(&pkt, a1, a2, a5, a3); jam_sub_140B19C60(&pkt); return 1; }
        case 10070: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B17EC0(&pkt); return 1; }
        case 10071: { JamPacketStorage<1024> pkt; jam_sub_140ACB8D0(&pkt, a1, a2, a5, a3); jam_sub_140B16EF0(&pkt); jam_sub_140A42630(&pkt); return 1; }
        case 10072: { JamPacketStorage<1024> pkt; jam_sub_140ACB760(&pkt, a1, a2, a5, a3); jam_sub_140B16EE0(&pkt); return 1; }
        case 10073: { JamPacketStorage<1024> pkt; jam_sub_140ACB540(&pkt, a1, a2, a5, a3); jam_sub_140B16ED0(&pkt); return 1; }
        case 10074: { JamPacketStorage<1024> pkt; jam_sub_140ACB400(&pkt, a1, a2, a5, a3); jam_sub_140B16EC0(&pkt); return 1; }
        case 10075: { JamPacketStorage<1024> pkt; jam_sub_140ACBAD0(&pkt, a1, a2, a5, a3); jam_sub_140B16F00(&pkt); return 1; }
        case 10076: { JamPacketStorage<1024> pkt; jam_sub_140AD8B90(&pkt, a1, a2, a5, a3); jam_sub_140B18170(&pkt); jam_sub_140A435F0(&pkt); return 1; }
        case 10077: { JamPacketStorage<1024> pkt; jam_sub_140ADBFB0(&pkt, a1, a2, a5, a3); jam_sub_140B18720(&pkt); jam_sub_140A435F0(&pkt); return 1; }
        case 10078: { JamPacketStorage<1024> pkt; jam_sub_140AD11E0(&pkt, a1, a2, a5, a3); jam_sub_140B176E0(&pkt); return 1; }
        case 10079: { JamPacketStorage<1024> pkt; jam_sub_140ADD3A0(&pkt, a1, a2, a5, a3); jam_sub_140B18900(&pkt); return 1; }
        case 10080: { JamPacketStorage<1024> pkt; jam_sub_140ACD370(&pkt, a1, a2, a5, a3); jam_sub_140B19AD0(&pkt); return 1; }
        case 10081: { JamPacketStorage<1024> pkt; jam_smsg_ctor8_140ae8730(&pkt, a1, a2, a5, a3); jam_sub_140B19AC0(&pkt); return 1; }
        case 10082: { JamPacketStorage<1024> pkt; jam_cfg8_140ad1f10(&pkt, a1, a2, a5, a3); jam_sub_140B18E90(&pkt); return 1; }
        case 10083: { JamPacketStorage<1024> pkt; jam_sub_140AE0D80(&pkt, a1, a2, a5, a3); jam_sub_140B18E30(&pkt); return 1; }
        case 10084: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B18DF0(&pkt); return 1; }
        case 10085: { JamPacketStorage<1024> pkt; jam_sub_140AE0AC0(&pkt, a1, a2, a5, a3); jam_sub_140B18E00(&pkt); return 1; }
        case 10086: { JamPacketStorage<1024> pkt; jam_sub_140AC9330(&pkt, a1, a2, a5, a3); jam_sub_140B18E40(&pkt); return 1; }
        case 10087: { JamPacketStorage<1024> pkt; jam_smsg_ctor10_140acdcd0(&pkt, a1, a2, a5, a3); jam_sub_140B197D0(&pkt); return 1; }
        case 10088: { JamPacketStorage<1024> pkt; jam_sub_140AD90B0(&pkt, a1, a2, a5, a3); jam_sub_140B18710(&pkt); return 1; }
        case 10089: { JamPacketStorage<1024> pkt; jam_sub_140AD90B0(&pkt, a1, a2, a5, a3); jam_sub_140B18700(&pkt); return 1; }
        case 10090: { JamPacketStorage<1024> pkt; jam_sub_140AD90B0(&pkt, a1, a2, a5, a3); jam_sub_140B18730(&pkt); return 1; }
        case 10091: { JamPacketStorage<1024> pkt; jam_sub_140AE53F0(&pkt, a1, a2, a5, a3); jam_sub_140B19690(&pkt); jam_msv_dtor_140a44f80(&pkt); return 1; }
        case 10092: { JamPacketStorage<1024> pkt; jam_cfg27_140ace660(&pkt, a1, a2, a5, a3); jam_sv_sdtor6_140b17230(&pkt); jam_sub_140A42890(&pkt); return 1; }
        case 10093: { JamPacketStorage<1024> pkt; jam_sub_140ACDB20(&pkt, a1, a2, a5, a3); jam_sub_140B17240(&pkt); jam_sub_140A429F0(&pkt); return 1; }
        case 10094: { JamPacketStorage<1024> pkt; jam_sub_140ACD9F0(&pkt, a1, a2, a5, a3); jam_sub_140B171F0(&pkt); jam_sub_140A42810(&pkt); return 1; }
        case 10095: { JamPacketStorage<1024> pkt; jam_sub_140ACD850(&pkt, a1, a2, a5, a3); jam_sub_140B171A0(&pkt); return 1; }
        case 10096: { JamPacketStorage<1024> pkt; jam_sub_140ACD960(&pkt, a1, a2, a5, a3); jam_sub_140B171B0(&pkt); jam_sub_140A44A70(&pkt.storage[96]); return 1; }
        case 10097: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B17150(&pkt); return 1; }
        case 10098: { JamPacketStorage<1024> pkt; jam_sub_140ACD590(&pkt, a1, a2, a5, a3); jam_sub_140B17140(&pkt); jam_sub_140A427A0(&pkt); return 1; }
        case 10099: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B17250(&pkt); return 1; }
        case 10100: { JamPacketStorage<1024> pkt; jam_sub_140ACD310(&pkt, a1, a2, a5, a3); jam_sub_140B17100(&pkt); return 1; }
        case 10101: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_struct_dtor_140b17110(&pkt); return 1; }
        case 10102: { JamPacketStorage<1024> pkt; jam_sub_140ACD4A0(&pkt, a1, a2, a5, a3); jam_sub_140B17130(&pkt); jam_sub_140A44A70(&pkt.storage[32]); return 1; }
        case 10103: { JamPacketStorage<1024> pkt; jam_smsg_ctor10_140ad3b50(&pkt, a1, a2, a5, a3); jam_sub_140B18540(&pkt); return 1; }
        case 10104: { JamPacketStorage<1024> pkt; jam_sub_140AD6B40(&pkt, a1, a2, a5, a3); jam_sub_140B17E70(&pkt); jam_sub_140A43400(&pkt); return 1; }
        case 10105: { JamPacketStorage<1024> pkt; jam_sub_140AD6A80(&pkt, a1, a2, a5, a3); jam_sub_140B17E60(&pkt); return 1; }
        case 10106: { JamPacketStorage<1024> pkt; jam_sub_140ACD370(&pkt, a1, a2, a5, a3); jam_sub_140B172A0(&pkt); return 1; }
        case 10107: { JamPacketStorage<1024> pkt; jam_sub_140ACD370(&pkt, a1, a2, a5, a3); jam_sub_140B17280(&pkt); return 1; }
        case 10108: { JamPacketStorage<1024> pkt; jam_smsg_ctor8_140aceaf0(&pkt, a1, a2, a5, a3); jam_SD_140B17290__scalar_dtor(&pkt); return 1; }
        case 10109: { JamPacketStorage<1024> pkt; jam_dstrack_140ace810(&pkt, a1, a2, a5, a3); jam_sub_140B17260(&pkt); jam_sub_140A42A30(&pkt); return 1; }
        case 10110: { JamPacketStorage<1024> pkt; jam_sub_140ACD370(&pkt, a1, a2, a5, a3); jam_sub_140B17120(&pkt); return 1; }
        case 10111: { JamPacketStorage<1024> pkt; jam_sub_140ACCE40(&pkt, a1, a2, a5, a3); jam_sub_140B170F0(&pkt); return 1; }
        case 10112: { JamPacketStorage<1024> pkt; jam_sub_140ACCE40(&pkt, a1, a2, a5, a3); jam_sub_140B17900(&pkt); return 1; }
        case 10113: { JamPacketStorage<1024> pkt; jam_smsg_ctor10_140ae2760(&pkt, a1, a2, a5, a3); jam_sub_140B19020(&pkt); return 1; }
        case 10114: { JamPacketStorage<1024> pkt; jam_smsg_ctor10_140adbfe0(&pkt, a1, a2, a5, a3); jam_sub_140B19110(&pkt); return 1; }
        case 10115: { JamPacketStorage<1024> pkt; jam_sub_140AD28A0(&pkt, a1, a2, a5, a3); jam_sub_140B17970(&pkt); jam_sub_140A42F90(&pkt); return 1; }
        case 10116: { JamPacketStorage<1024> pkt; jam_sub_140AD7A20(&pkt, a1, a2, a5, a3); jam_sub_140B17FA0(&pkt); return 1; }
        case 10117: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B176D0(&pkt); return 1; }
        case 10118: { JamPacketStorage<1024> pkt; jam_sub_140ACE510(&pkt, a1, a2, a5, a3); jam_sub_140B17390(&pkt); return 1; }
        case 10119: { JamPacketStorage<1024> pkt; jam_sub_140ACE450(&pkt, a1, a2, a5, a3); jam_sub_140B17380(&pkt); return 1; }
        case 10120: { JamPacketStorage<1024> pkt; jam_dstrack_140ae51b0(&pkt, a1, a2, a5, a3); jam_sub_140B19B50(&pkt); jam_svd_140a429a0_3(&pkt.storage[32]); return 1; }
        case 10121: { JamPacketStorage<1024> pkt; jam_dstrack_140ae51b0(&pkt, a1, a2, a5, a3); jam_sub_140B19480(&pkt); jam_svd_140a429a0_3(&pkt.storage[32]); return 1; }
        case 10122: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B195D0(&pkt); return 1; }
        case 10123: { JamPacketStorage<1024> pkt; jam_sub_140AD9FB0(&pkt, a1, a2, a5, a3); jam_sub_140B18350(&pkt); return 1; }
        case 10124: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B18380(&pkt); return 1; }
        case 10125: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B18360(&pkt); return 1; }
        case 10126: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B18340(&pkt); return 1; }
        case 10127: { JamPacketStorage<1024> pkt; jam_sub_140ADE870(&pkt, a1, a2, a5, a3); jam_sub_140B18B30(&pkt); return 1; }
        case 10128: { JamPacketStorage<1024> pkt; jam_sub_140AD9E10(&pkt, a1, a2, a5, a3); jam_sub_140B18320(&pkt); return 1; }
        case 10129: { JamPacketStorage<1024> pkt; jam_sub_140AD8900(&pkt, a1, a2, a5, a3); jam_sub_140B18140(&pkt); jam_sub_140A435B0(&pkt); return 1; }
        case 10130: { JamPacketStorage<1024> pkt; jam_sub_140AC9330(&pkt, a1, a2, a5, a3); jam_sub_140B18AE0(&pkt); return 1; }
        case 10131: { JamPacketStorage<1024> pkt; jam_sub_140AD9230(&pkt, a1, a2, a5, a3); jam_sub_140B181F0(&pkt); jam_sub_140A436B0(&pkt); return 1; }
        case 10132: { JamPacketStorage<1024> pkt; jam_sub_140AD90B0(&pkt, a1, a2, a5, a3); jam_sub_140B18AF0(&pkt); return 1; }
        case 10133: { JamPacketStorage<1024> pkt; jam_sub_140ACD370(&pkt, a1, a2, a5, a3); jam_sub_140B17A50(&pkt); return 1; }
        case 10134: { JamPacketStorage<1024> pkt; jam_sub_140ACD370(&pkt, a1, a2, a5, a3); jam_sub_140B178E0(&pkt); return 1; }
        case 10135: { JamPacketStorage<1024> pkt; jam_sub_140AD8E90(&pkt, a1, a2, a5, a3); jam_sub_140B18200(&pkt); jam_sub_140A43630(&pkt); return 1; }
        case 10136: { JamPacketStorage<1024> pkt; jam_sub_140AD8E90(&pkt, a1, a2, a5, a3); jam_sub_140B181A0(&pkt); jam_sub_140A43630(&pkt); return 1; }
        case 10137: { JamPacketStorage<1024> pkt; jam_smsg_ctor10_140acdcd0(&pkt, a1, a2, a5, a3); jam_sub_140B19090(&pkt); return 1; }
        case 10138: { JamPacketStorage<1024> pkt; jam_sub_140ADE780(&pkt, a1, a2, a5, a3); jam_sub_140B18AD0(&pkt); return 1; }
        case 10139: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B177E0(&pkt); return 1; }
        case 10140: { JamPacketStorage<1024> pkt; jam_sub_140ACBB80(&pkt, a1, a2, a5, a3); jam_sub_140B18AB0(&pkt); return 1; }
        case 10141: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B177C0(&pkt); return 1; }
        case 10142: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B16F20(&pkt); return 1; }
        case 10143: { JamPacketStorage<1024> pkt; jam_sub_140ACBB80(&pkt, a1, a2, a5, a3); jam_sub_140B16F30(&pkt); return 1; }
        case 10144: { JamPacketStorage<1024> pkt; jam_sub_140ACB1C0(&pkt, a1, a2, a5, a3); jam_sub_140B16F10(&pkt); return 1; }
        case 10145: { JamPacketStorage<1024> pkt; jam_smsg_ctor5_140ae2aa0(&pkt, a1, a2, a5, a3); jam_sub_140B19080(&pkt); return 1; }
        case 10146: { JamPacketStorage<1024> pkt; jam_smsg_ctor5_140ae43b0(&pkt, a1, a2, a5, a3); jam_sub_140B19300(&pkt); return 1; }
        case 10147: { JamPacketStorage<1024> pkt; jam_smsg_ctor10_140acdcd0(&pkt, a1, a2, a5, a3); jam_sub_140B19640(&pkt); return 1; }
        case 10148: { JamPacketStorage<1024> pkt; jam_sub_140AD10C0(&pkt, a1, a2, a5, a3); jam_sub_140B176A0(&pkt); jam_sub_140A42A70(&pkt); return 1; }
        case 10149: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B19040(&pkt); return 1; }
        case 10150: { JamPacketStorage<1024> pkt; jam_smsg_ctor10_140ad3b50(&pkt, a1, a2, a5, a3); jam_sub_140B19D20(&pkt); return 1; }
        case 10151: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B19050(&pkt); return 1; }
        case 10152: { JamPacketStorage<1024> pkt; jam_sub_140AD8860(&pkt, a1, a2, a5, a3); jam_sub_140B18450(&pkt); return 1; }
        case 10153: { JamPacketStorage<1024> pkt; jam_smsg_ctor10_140acdcd0(&pkt, a1, a2, a5, a3); jam_sub_140B18430(&pkt); return 1; }
        case 10154: { JamPacketStorage<1024> pkt; jam_sub_140AD8860(&pkt, a1, a2, a5, a3); jam_sub_140B18420(&pkt); return 1; }
        case 10155: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B184D0(&pkt); return 1; }
        case 10156: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B18490(&pkt); return 1; }
        case 10157: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B18480(&pkt); return 1; }
        case 10158: { JamPacketStorage<1024> pkt; jam_sub_140AD6A80(&pkt, a1, a2, a5, a3); jam_sub_140B184C0(&pkt); return 1; }
        case 10159: { JamPacketStorage<1024> pkt; jam_smsg_ctor10_140ad3b50(&pkt, a1, a2, a5, a3); jam_sub_140B184F0(&pkt); return 1; }
        case 10160: { JamPacketStorage<1024> pkt; jam_smsg_ctor10_140ad3b50(&pkt, a1, a2, a5, a3); jam_sub_140B184E0(&pkt); return 1; }
        case 10161: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B184A0(&pkt); return 1; }
        case 10162: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B18440(&pkt); return 1; }
        case 10163: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B18470(&pkt); return 1; }
        case 10164: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B18460(&pkt); return 1; }
        case 10165: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B184B0(&pkt); return 1; }
        case 10166: { JamPacketStorage<1024> pkt; jam_sub_140ACBAD0(&pkt, a1, a2, a5, a3); jam_sub_140B199C0(&pkt); return 1; }
        case 10167: { JamPacketStorage<1024> pkt; jam_cfg8_140ad1f10(&pkt, a1, a2, a5, a3); jam_sub_140B17720(&pkt); return 1; }
        case 10168: { JamPacketStorage<1024> pkt; jam_sub_140AD1370(&pkt, a1, a2, a5, a3); jam_sub_140B17700(&pkt); jam_sub_140A42AB0(&pkt); return 1; }
        case 10169: { JamPacketStorage<1024> pkt; jam_cfg8_140ad1f10(&pkt, a1, a2, a5, a3); jam_sub_140B176F0(&pkt); return 1; }
        case 10170: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B176B0(&pkt); return 1; }
        case 10171: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B17710(&pkt); return 1; }
        case 10172: { JamPacketStorage<1024> pkt; jam_sub_140AE79B0(&pkt, a1, a2, a5, a3); jam_sub_140B19AB0(&pkt); return 1; }
        case 10173: { JamPacketStorage<1024> pkt; jam_smsg_ctor10_140ad3b50(&pkt, a1, a2, a5, a3); jam_sub_140B19150(&pkt); return 1; }
        case 10174: { JamPacketStorage<1024> pkt; jam_sub_140AD9370(&pkt, a1, a2, a5, a3); jam_sub_140B18220(&pkt); jam_sub_140A436F0(&pkt); return 1; }
        case 10175: { JamPacketStorage<1024> pkt; jam_sub_140AD90B0(&pkt, a1, a2, a5, a3); jam_sub_140B181D0(&pkt); return 1; }
        case 10176: { JamPacketStorage<1024> pkt; jam_sub_140ACB1C0(&pkt, a1, a2, a5, a3); jam_sub_140B185E0(&pkt); return 1; }
        case 10177: { JamPacketStorage<1024> pkt; jam_sub_140AD3260(&pkt, a1, a2, a5, a3); jam_sub_140B17AB0(&pkt); jam_sub_140A42FD0(&pkt); return 1; }
        case 10178: { JamPacketStorage<1024> pkt; jam_smsg_ctor8_140ad7470(&pkt, a1, a2, a5, a3); jam_sub_140B17E30(&pkt); jam_sub_140A433C0(&pkt); return 1; }
        case 10179: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B19990(&pkt); return 1; }
        case 10180: { JamPacketStorage<1024> pkt; jam_sub_140AE7E80(&pkt, a1, a2, a5, a3); jam_sub_140B19B20(&pkt); jam_sv_multidtor_140a45250(&pkt); return 1; }
        case 10181: { JamPacketStorage<1024> pkt; jam_sub_140AE2300(&pkt, a1, a2, a5, a3); jam_sub_140B190D0(&pkt); jam_cfg2_140a44ce0(&pkt); return 1; }
        case 10182: { JamPacketStorage<1024> pkt; jam_sub_140AE7300(&pkt, a1, a2, a5, a3); jam_sub_140B199F0(&pkt); return 1; }
        case 10183: { JamPacketStorage<1024> pkt; jam_sub_140AE73C0(&pkt, a1, a2, a5, a3); jam_sub_140B19A00(&pkt); return 1; }
        case 10184: { JamPacketStorage<1024> pkt; jam_sub_140AE7100(&pkt, a1, a2, a5, a3); jam_sub_140B19980(&pkt); return 1; }
        case 10185: { JamPacketStorage<1024> pkt; jam_sub_140ADB000(&pkt, a1, a2, a5, a3); jam_sub_140B185C0(&pkt); return 1; }
        case 10186: { JamPacketStorage<1024> pkt; jam_sub_140ADAF10(&pkt, a1, a2, a5, a3); jam_sub_140B185B0(&pkt); return 1; }
        case 10187: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B19530(&pkt); return 1; }
        case 10188: { JamPacketStorage<1024> pkt; jam_sub_140AD1C70(&pkt, a1, a2, a5, a3); jam_sub_140B17890(&pkt); jam_sub_140A42DF0(&pkt); return 1; }
        case 10189: { JamPacketStorage<1024> pkt; jam_cfg3fp_140ad1ef0(&pkt, a1, a2, a5, a3); jam_sub_140B178C0(&pkt); jam_svd_140a42e90_4(&pkt); return 1; }
        case 10190: { JamPacketStorage<1024> pkt; jam_sub_140ACCE40(&pkt, a1, a2, a5, a3); jam_sub_140B178B0(&pkt); return 1; }
        case 10191: { JamPacketStorage<1024> pkt; jam_sub_140ACCE40(&pkt, a1, a2, a5, a3); jam_sub_140B17070(&pkt); return 1; }
        case 10192: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B17060(&pkt); return 1; }
        case 10193: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B17050(&pkt); return 1; }
        case 10194: { JamPacketStorage<1024> pkt; jam_sub_140ACD370(&pkt, a1, a2, a5, a3); jam_sub_140B17940(&pkt); return 1; }
        case 10195: { JamPacketStorage<1024> pkt; jam_sub_140ACCE40(&pkt, a1, a2, a5, a3); jam_sub_140B17930(&pkt); return 1; }
        case 10196: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B17920(&pkt); return 1; }
        case 10197: { JamPacketStorage<1024> pkt; jam_sub_140AD8FA0(&pkt, a1, a2, a5, a3); jam_sub_140B181B0(&pkt); return 1; }
        case 10198: { JamPacketStorage<1024> pkt; jam_sub_140AD2750(&pkt, a1, a2, a5, a3); jam_sub_140B17950(&pkt); return 1; }
        case 10199: { JamPacketStorage<1024> pkt; jam_sub_140ACD370(&pkt, a1, a2, a5, a3); jam_sub_140B17960(&pkt); return 1; }
        case 10200: { JamPacketStorage<1024> pkt; jam_sub_140AD1DF0(&pkt, a1, a2, a5, a3); jam_sub_140B178A0(&pkt); jam_sub_140A42E50(&pkt); return 1; }
        case 10201: { JamPacketStorage<1024> pkt; jam_sub_140ADDB70(&pkt, a1, a2, a5, a3); jam_sub_140B18990(&pkt); jam_sub_140A43400(&pkt); return 1; }
        case 10202: { JamPacketStorage<1024> pkt; jam_sub_140ADD6B0(&pkt, a1, a2, a5, a3); jam_sub_140B18950(&pkt); return 1; }
        case 10203: { JamPacketStorage<1024> pkt; jam_sub_140ADD790(&pkt, a1, a2, a5, a3); jam_sub_140B18960(&pkt); jam_sub_140A43AD0(&pkt); return 1; }
        case 10204: { JamPacketStorage<1024> pkt; jam_sub_140ADD930(&pkt, a1, a2, a5, a3); jam_sub_140B18970(&pkt); return 1; }
        case 10205: { JamPacketStorage<1024> pkt; jam_sub_140ACAE70(&pkt, a1, a2, a5, a3); jam_sub_140B18080(&pkt); return 1; }
        case 10206: { JamPacketStorage<1024> pkt; jam_sub_140ADDA40(&pkt, a1, a2, a5, a3); jam_sub_140B18980(&pkt); return 1; }
        case 10207: { JamPacketStorage<1024> pkt; jam_smsg_ctor10_140ae61d0(&pkt, a1, a2, a5, a3); jam_sub_140B196C0(&pkt); jam_sub_140A444B0(&pkt); return 1; }
        case 10208: { JamPacketStorage<1024> pkt; jam_smsg_ctor9_140ad6490(&pkt, a1, a2, a5, a3); jam_sub_140B17CF0(&pkt); jam_sub_140A43270(&pkt); return 1; }
        case 10209: { JamPacketStorage<1024> pkt; jam_sub_140AD59D0(&pkt, a1, a2, a5, a3); jam_sub_140B17D00(&pkt); jam_kbr_140a43ed0(&pkt); return 1; }
        case 10210: { JamPacketStorage<1024> pkt; jam_cfg30_140adbe70(&pkt, a1, a2, a5, a3); jam_sub_140B185F0(&pkt); jam_sub_140A43940(&pkt); return 1; }
        case 10211: { JamPacketStorage<1024> pkt; jam_smsg_ctor8_140ad99e0(&pkt, a1, a2, a5, a3); jam_sub_140B18260(&pkt); return 1; }
        case 10212: { JamPacketStorage<1024> pkt; jam_smsg_ctor8_140ad99e0(&pkt, a1, a2, a5, a3); jam_sub_140B18190(&pkt); return 1; }
        case 10213: { JamPacketStorage<1024> pkt; jam_smsg_ctor8_140ad99e0(&pkt, a1, a2, a5, a3); jam_sub_140B18210(&pkt); return 1; }
        case 10214: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B196D0(&pkt); return 1; }
        case 10215: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B192A0(&pkt); return 1; }
        case 10216: { JamPacketStorage<1024> pkt; jam_smsg_ctor9_140acc7f0(&pkt, a1, a2, a5, a3); jam_sub_140B16F40(&pkt); return 1; }
        case 10217: { JamPacketStorage<1024> pkt; jam_sub_140AD6210(&pkt, a1, a2, a5, a3); jam_sub_140B17DC0(&pkt); return 1; }
        case 10218: { JamPacketStorage<1024> pkt; jam_sub_140AD9460(&pkt, a1, a2, a5, a3); jam_sub_140B18230(&pkt); jam_sub_140A435F0(&pkt); return 1; }
        case 10219: { JamPacketStorage<1024> pkt; jam_sub_140AD9560(&pkt, a1, a2, a5, a3); jam_sub_140B18240(&pkt); jam_sub_140A43730(&pkt); return 1; }
        case 10220: { JamPacketStorage<1024> pkt; jam_smsg_ctor8_140ae90c0(&pkt, a1, a2, a5, a3); jam_sub_140B19BC0(&pkt); jam_sub_140A43300(&pkt); return 1; }
        case 10221: { JamPacketStorage<1024> pkt; jam_sub_140AE8290(&pkt, a1, a2, a5, a3); jam_sub_140B19BB0(&pkt); return 1; }
        case 10222: { JamPacketStorage<1024> pkt; jam_sub_140AD70D0(&pkt, a1, a2, a5, a3); jam_sub_140B17EA0(&pkt); jam_sub_140A43450(&pkt); return 1; }
        case 10223: { JamPacketStorage<1024> pkt; jam_sub_140AC9330(&pkt, a1, a2, a5, a3); jam_sv_sdtor7_140b16df0(&pkt); return 1; }
        case 10224: { JamPacketStorage<1024> pkt; jam_sub_140AC9330(&pkt, a1, a2, a5, a3); jam_sub_140B19CE0(&pkt); return 1; }
        case 10225: { JamPacketStorage<1024> pkt; jam_smsg_ctor10_140acdcd0(&pkt, a1, a2, a5, a3); jam_sub_140B19970(&pkt); return 1; }
        case 10226: { JamPacketStorage<1024> pkt; jam_smsg_ctor10_140acdcd0(&pkt, a1, a2, a5, a3); jam_sub_140B170B0(&pkt); return 1; }
        case 10227: { JamPacketStorage<1024> pkt; jam_sub_140AE71F0(&pkt, a1, a2, a5, a3); jam_sub_140B199E0(&pkt); return 1; }
        case 10228: { JamPacketStorage<1024> pkt; jam_smsg_ctor10_140acdcd0(&pkt, a1, a2, a5, a3); jam_sub_140B185A0(&pkt); return 1; }
        case 10229: { JamPacketStorage<1024> pkt; jam_sub_140ACAE70(&pkt, a1, a2, a5, a3); jam_sub_140B16E20(&pkt); return 1; }
        case 10230: { JamPacketStorage<1024> pkt; jam_sub_140ACAE70(&pkt, a1, a2, a5, a3); jam_sub_140B18B00(&pkt); return 1; }
        case 10231: { JamPacketStorage<1024> pkt; jam_smsg_ctor10_140acdcd0(&pkt, a1, a2, a5, a3); jam_sub_140B17760(&pkt); return 1; }
        case 10232: { JamPacketStorage<1024> pkt; jam_sub_140ACAE70(&pkt, a1, a2, a5, a3); jam_sub_140B17A10(&pkt); return 1; }
        case 10233: { JamPacketStorage<1024> pkt; jam_sub_140AE1730(&pkt, a1, a2, a5, a3); jam_sub_140B19280(&pkt); return 1; }
        case 10234: { JamPacketStorage<1024> pkt; jam_smsg_ctor5_140ad41b0(&pkt, a1, a2, a5, a3); jam_sub_140B17AD0(&pkt); jam_sub_140A43010(&pkt); return 1; }
        case 10235: { JamPacketStorage<1024> pkt; jam_sub_140AE3670(&pkt, a1, a2, a5, a3); jam_sub_140B192F0(&pkt); jam_sub_140A441F0(&pkt); return 1; }
        case 10236: { JamPacketStorage<1024> pkt; jam_smsg_ctor10_140ad3b50(&pkt, a1, a2, a5, a3); jam_sub_140B192D0(&pkt); return 1; }
        case 10237: { JamPacketStorage<1024> pkt; jam_sub_140AE5820(&pkt, a1, a2, a5, a3); jam_sub_140B19700(&pkt); return 1; }
        case 10238: { JamPacketStorage<1024> pkt; jam_sub_140AD8860(&pkt, a1, a2, a5, a3); jam_sub_140B180F0(&pkt); return 1; }
        case 10239: { JamPacketStorage<1024> pkt; jam_sub_140ACE940(&pkt, a1, a2, a5, a3); jam_sub_140B173B0(&pkt); jam_sub_1402BCE90(&pkt.storage[64]); return 1; }
        case 10240: { JamPacketStorage<1024> pkt; jam_sub_140ACE6C0(&pkt, a1, a2, a5, a3); jam_sub_140B173A0(&pkt); jam_sub_1402BCE90(&pkt.storage[56]); return 1; }
        case 10241: { JamPacketStorage<1024> pkt; jam_sub_140ACD210(&pkt, a1, a2, a5, a3); jam_sub_140B170E0(&pkt); return 1; }
        case 10242: { JamPacketStorage<1024> pkt; jam_sub_140AD0D80(&pkt, a1, a2, a5, a3); jam_sub_140B17670(&pkt); jam_sub_1402BCE90(&pkt.storage[40]); return 1; }
        case 10243: { JamPacketStorage<1024> pkt; jam_sub_140AD9140(&pkt, a1, a2, a5, a3); jam_sub_140B181E0(&pkt); jam_sub_140A43670(&pkt); return 1; }
        case 10244: { JamPacketStorage<1024> pkt; jam_sub_140ADE520(&pkt, a1, a2, a5, a3); jam_sub_140B18A60(&pkt); jam_sub_140A45A20(&pkt.storage[32]); return 1; }
        case 10245: { JamPacketStorage<1024> pkt; jam_sub_140AE63F0(&pkt, a1, a2, a5, a3); jam_sub_140B19840(&pkt); jam_sub_140A44530(&pkt); return 1; }
        case 10246: { JamPacketStorage<1024> pkt; jam_smsg_ctor10_140ad6000(&pkt, a1, a2, a5, a3); jam_sub_140B17CB0(&pkt); jam_sub_140A430C0(&pkt); return 1; }
        case 10247: { JamPacketStorage<1024> pkt; jam_sub_140AE65A0(&pkt, a1, a2, a5, a3); jam_sub_140B19850(&pkt); jam_sub_140A445A0(&pkt); return 1; }
        case 10248: { JamPacketStorage<1024> pkt; jam_sub_140AE2600(&pkt, a1, a2, a5, a3); jam_sub_140B190F0(&pkt); jam_sub_140A44100(&pkt); return 1; }
        case 10249: { JamPacketStorage<1024> pkt; jam_sub_140AE4FE0(&pkt, a1, a2, a5, a3); jam_sub_140B19670(&pkt); jam_sub_140A44340(&pkt); return 1; }
        case 10250: { JamPacketStorage<1024> pkt; jam_smsg_ctor2_140adea80(&pkt, a1, a2, a5, a3); jam_sub_140B189D0(&pkt); return 1; }
        case 10251: { JamPacketStorage<1024> pkt; jam_sub_140AD7400(&pkt, a1, a2, a5, a3); jam_sub_140B17EF0(&pkt); return 1; }
        case 10252: { JamPacketStorage<1024> pkt; jam_sub_140AE1890(&pkt, a1, a2, a5, a3); jam_sub_140B19000(&pkt); jam_sub_140A43DF0(&pkt); return 1; }
        case 10253: { JamPacketStorage<1024> pkt; jam_sub_140AD9D00(&pkt, a1, a2, a5, a3); jam_sub_140B18560(&pkt); return 1; }
        case 10254: { JamPacketStorage<1024> pkt; jam_dstrack_140ad22d0(&pkt, a1, a2, a5, a3); jam_sub_140B178F0(&pkt); jam_sub_140A42EF0(&pkt); return 1; }
        case 10255: { JamPacketStorage<1024> pkt; jam_smsg_ctor7_140ad1040(&pkt, a1, a2, a5, a3); jam_sub_140B175C0(&pkt); return 1; }
        case 10256: { JamPacketStorage<1024> pkt; jam_smsg_ctor7_140acebe0(&pkt, a1, a2, a5, a3); jam_sub_140B172B0(&pkt); return 1; }
        case 10257: { JamPacketStorage<1024> pkt; jam_sub_140AE8180(&pkt, a1, a2, a5, a3); jam_sub_140B19BA0(&pkt); return 1; }
        case 10258: { JamPacketStorage<1024> pkt; jam_sub_140ACD370(&pkt, a1, a2, a5, a3); jam_sub_140B19B90(&pkt); return 1; }
        case 10259: { JamPacketStorage<1024> pkt; jam_sub_140ADA190(&pkt, a1, a2, a5, a3); jam_sub_140B18390(&pkt); jam_sub_140A437F0(&pkt); return 1; }
        case 10260: { JamPacketStorage<1024> pkt; jam_sub_140AE8070(&pkt, a1, a2, a5, a3); jam_sub_140B19B80(&pkt); jam_sub_140A446A0(&pkt); return 1; }
        case 10261: { JamPacketStorage<1024> pkt; jam_sub_140ACD370(&pkt, a1, a2, a5, a3); jam_sub_140B17980(&pkt); return 1; }
        case 10262: { JamPacketStorage<1024> pkt; jam_sub_140AD8AB0(&pkt, a1, a2, a5, a3); jam_sub_140B18160(&pkt); return 1; }
        case 10263: { JamPacketStorage<1024> pkt; jam_sub_140AE8BA0(&pkt, a1, a2, a5, a3); jam_sub_140B19C00(&pkt); jam_cfgrt_140a453c0(&pkt); return 1; }
        case 10264: { JamPacketStorage<1024> pkt; jam_sub_140AE8790(&pkt, a1, a2, a5, a3); jam_sub_140B19BE0(&pkt); jam_cfgrt_140a452e0(&pkt); return 1; }
        case 10265: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B19AA0(&pkt); return 1; }
        case 10266: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B19C50(&pkt); return 1; }
        case 10267: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B19C40(&pkt); return 1; }
        case 10268: { JamPacketStorage<1024> pkt; jam_sub_140ACDD70(&pkt, a1, a2, a5, a3); jam_sub_140B17270(&pkt); return 1; }
        case 10269: { JamPacketStorage<1024> pkt; jam_sub_140AE78A0(&pkt, a1, a2, a5, a3); jam_sub_140B19A90(&pkt); jam_sub_140A44610(&pkt); return 1; }
        case 10270: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B18570(&pkt); return 1; }
        case 10271: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B19CD0(&pkt); return 1; }
        case 10272: { JamPacketStorage<1024> pkt; jam_sub_140AE7DF0(&pkt, a1, a2, a5, a3); jam_sub_140B19AF0(&pkt); return 1; }
        case 10273: { JamPacketStorage<1024> pkt; jam_smsg_ctor10_140acdcd0(&pkt, a1, a2, a5, a3); jam_sub_140B18AC0(&pkt); return 1; }
        case 10274: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B177D0(&pkt); return 1; }
        case 10275: { JamPacketStorage<1024> pkt; jam_sub_140AD8700(&pkt, a1, a2, a5, a3); jam_sub_140B180B0(&pkt); return 1; }
        case 10276: { JamPacketStorage<1024> pkt; jam_smsg_ctor10_140ad3b50(&pkt, a1, a2, a5, a3); jam_sub_140B186B0(&pkt); return 1; }
        case 10277: { JamPacketStorage<1024> pkt; jam_sub_140AE7450(&pkt, a1, a2, a5, a3); jam_sub_140B19A10(&pkt); return 1; }
        case 10278: { JamPacketStorage<1024> pkt; jam_sub_140AE16B0(&pkt, a1, a2, a5, a3); jam_sub_140B19A20(&pkt); return 1; }
        case 10279: { JamPacketStorage<1024> pkt; jam_sub_140AE16B0(&pkt, a1, a2, a5, a3); jam_sub_140B19A30(&pkt); return 1; }
        case 10280: { JamPacketStorage<1024> pkt; jam_cfg27_140ae1ab0(&pkt, a1, a2, a5, a3); jam_sub_140B18E70(&pkt); jam_sub_140A43D20(&pkt); return 1; }
        case 10281: { JamPacketStorage<1024> pkt; jam_sub_140AED580(&pkt, a1, a2, a5, a3); jam_sub_140B19FF0(&pkt); jam_sub_140A45960(&pkt); return 1; }
        case 10282: { JamPacketStorage<1024> pkt; jam_sub_140AED3A0(&pkt, a1, a2, a5, a3); jam_sub_140B19FD0(&pkt); jam_sub_140A423A0(&pkt.storage[40]); return 1; }
        case 10283: { JamPacketStorage<1024> pkt; jam_dstrack_140aee0b0(&pkt, a1, a2, a5, a3); jam_sub_140B19FE0(&pkt); jam_sub_140A423A0(&pkt.storage[32]); return 1; }
        case 10284: { JamPacketStorage<1024> pkt; jam_sub_140AEB250(&pkt, a1, a2, a5, a3); jam_sub_140B19D80(&pkt); jam_sub_140A452B0(&pkt); return 1; }
        case 10285: { JamPacketStorage<1024> pkt; jam_cfg27_140aed7c0(&pkt, a1, a2, a5, a3); jam_sub_140B19F00(&pkt); jam_sub_140A45770(&pkt); return 1; }
        case 10286: { JamPacketStorage<1024> pkt; jam_sub_140AEC830(&pkt, a1, a2, a5, a3); jam_sub_140B19EE0(&pkt); return 1; }
        case 10287: { JamPacketStorage<1024> pkt; jam_sub_140ACD370(&pkt, a1, a2, a5, a3); jam_sub_140B19F90(&pkt); return 1; }
        case 10288: { JamPacketStorage<1024> pkt; jam_sub_140AEB6E0(&pkt, a1, a2, a5, a3); jam_sub_140B19DC0(&pkt); jam_sv_multidtor2_140a45fd0(&pkt); return 1; }
        case 10289: { JamPacketStorage<1024> pkt; jam_smsg_ctor8_140aed1e0(&pkt, a1, a2, a5, a3); jam_sub_140B19EA0(&pkt); jam_sub_140A44C30(&pkt.storage[48]); return 1; }
        case 10290: { JamPacketStorage<1024> pkt; jam_sub_140AEC080(&pkt, a1, a2, a5, a3); jam_sub_140B19E50(&pkt); jam_sub_140A45560(&pkt); return 1; }
        case 10291: { JamPacketStorage<1024> pkt; jam_sub_140AEBF20(&pkt, a1, a2, a5, a3); jam_sub_140B19E40(&pkt); jam_sub_140A454F0(&pkt); return 1; }
        case 10292: { JamPacketStorage<1024> pkt; jam_dstrack_140aedd40(&pkt, a1, a2, a5, a3); jam_sub_140B19F80(&pkt); jam_sub_140A45920(&pkt); return 1; }
        case 10293: { JamPacketStorage<1024> pkt; jam_sub_140AED300(&pkt, a1, a2, a5, a3); jam_sub_140B19FB0(&pkt); jam_sub_140A45560(&pkt); return 1; }
        case 10294: { JamPacketStorage<1024> pkt; jam_sub_140AEB480(&pkt, a1, a2, a5, a3); jam_sub_140B19DA0(&pkt); jam_sub_140A45340(&pkt); return 1; }
        case 10295: { JamPacketStorage<1024> pkt; jam_sub_140AEB550(&pkt, a1, a2, a5, a3); jam_sub_140B19DB0(&pkt); jam_sub_140A45380(&pkt); return 1; }
        case 10296: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B19F10(&pkt); return 1; }
        case 10297: { JamPacketStorage<1024> pkt; jam_sub_140AEC180(&pkt, a1, a2, a5, a3); jam_sub_140B19E60(&pkt); jam_sub_140A455D0(&pkt); return 1; }
        case 10298: { JamPacketStorage<1024> pkt; jam_sub_140AEC2C0(&pkt, a1, a2, a5, a3); jam_sub_140B19E70(&pkt); jam_sub_140A45610(&pkt); return 1; }
        case 10299: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B19FC0(&pkt); return 1; }
        case 10300: { JamPacketStorage<1024> pkt; jam_sub_140AEBD30(&pkt, a1, a2, a5, a3); jam_sub_140B19E30(&pkt); jam_sub_140A454B0(&pkt); return 1; }
        case 10301: { JamPacketStorage<1024> pkt; jam_sub_140AEB920(&pkt, a1, a2, a5, a3); jam_sub_140B19DF0(&pkt); jam_sub_140A45430(&pkt); return 1; }
        case 10302: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B19DE0(&pkt); return 1; }
        case 10303: { JamPacketStorage<1024> pkt; jam_sub_140ACD370(&pkt, a1, a2, a5, a3); jam_sub_140B19DD0(&pkt); return 1; }
        case 10304: { JamPacketStorage<1024> pkt; jam_sub_140AEBA30(&pkt, a1, a2, a5, a3); jam_sub_140B19E00(&pkt); jam_sv_multidtor_140a46070(&pkt); return 1; }
        case 10305: { JamPacketStorage<1024> pkt; jam_sub_140AECFF0(&pkt, a1, a2, a5, a3); jam_sub_140B19F70(&pkt); jam_sub_140A458E0(&pkt); return 1; }
        case 10306: { JamPacketStorage<1024> pkt; jam_sub_140AEB320(&pkt, a1, a2, a5, a3); jam_sub_140B19D90(&pkt); return 1; }
        case 10307: { JamPacketStorage<1024> pkt; jam_sub_140ACD370(&pkt, a1, a2, a5, a3); jam_sub_140B19F30(&pkt); return 1; }
        case 10308: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B19E20(&pkt); return 1; }
        case 10309: { JamPacketStorage<1024> pkt; jam_sub_140AECE60(&pkt, a1, a2, a5, a3); jam_sub_140B19F60(&pkt); jam_sub_140A458A0(&pkt); return 1; }
        case 10310: { JamPacketStorage<1024> pkt; jam_sub_140AEB1B0(&pkt, a1, a2, a5, a3); jam_sub_140B19D50(&pkt); jam_sub_140A45210(&pkt); return 1; }
        case 10311: { JamPacketStorage<1024> pkt; jam_sub_140AEC9D0(&pkt, a1, a2, a5, a3); jam_sub_140B19EF0(&pkt); jam_sub_140A456D0(&pkt); return 1; }
        case 10312: { JamPacketStorage<1024> pkt; jam_sub_140ACE450(&pkt, a1, a2, a5, a3); jam_sub_140B19E90(&pkt); return 1; }
        case 10313: { JamPacketStorage<1024> pkt; jam_sub_140AEC4E0(&pkt, a1, a2, a5, a3); jam_sub_140B19E80(&pkt); jam_sub_140A45650(&pkt); return 1; }
        case 10314: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B19D60(&pkt); return 1; }
        case 10315: { JamPacketStorage<1024> pkt; jam_sub_140ACBAD0(&pkt, a1, a2, a5, a3); jam_sub_140B19D70(&pkt); return 1; }
        case 10316: { JamPacketStorage<1024> pkt; jam_smsg_ctor8_140aec860(&pkt, a1, a2, a5, a3); jam_sub_140B19E10(&pkt); jam_sub_140A44C30(&pkt.storage[40]); return 1; }
        case 10317: { JamPacketStorage<1024> pkt; jam_sub_140ACE450(&pkt, a1, a2, a5, a3); jam_sub_140B19D40(&pkt); return 1; }
        case 10318: { JamPacketStorage<1024> pkt; jam_smsg_ctor10_140ad3b50(&pkt, a1, a2, a5, a3); jam_sub_140B19F40(&pkt); return 1; }
        case 10319: { JamPacketStorage<1024> pkt; jam_smsg_ctor10_140ad3b50(&pkt, a1, a2, a5, a3); jam_sub_140B19F50(&pkt); return 1; }
        case 10320: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B19EC0(&pkt); return 1; }
        case 10321: { JamPacketStorage<1024> pkt; jam_sub_140AEC710(&pkt, a1, a2, a5, a3); jam_sub_140B19ED0(&pkt); jam_sub_140A45690(&pkt); return 1; }
        case 10322: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B19FA0(&pkt); return 1; }
        case 10323: { JamPacketStorage<1024> pkt; jam_sub_140ACD370(&pkt, a1, a2, a5, a3); jam_sub_140B1A000(&pkt); return 1; }
        case 10324: { JamPacketStorage<1024> pkt; jam_sub_140ACD110(&pkt, a1, a2, a5, a3); jam_sub_140B170D0(&pkt); jam_sub_140A42760(&pkt); return 1; }
        case 10325: { JamPacketStorage<1024> pkt; jam_sub_140ADD5B0(&pkt, a1, a2, a5, a3); jam_sub_140B18940(&pkt); return 1; }
        case 10326: { JamPacketStorage<1024> pkt; jam_smsg_ctor10_140acdcd0(&pkt, a1, a2, a5, a3); jam_sub_140B1A010(&pkt); return 1; }
        case 10327: { JamPacketStorage<1024> pkt; jam_sub_140ACEDF0(&pkt, a1, a2, a5, a3); jam_sub_140B1A020(&pkt); return 1; }
        case 10328: { JamPacketStorage<1024> pkt; jam_sub_140AE10B0(&pkt, a1, a2, a5, a3); jam_sub_140B18EB0(&pkt); jam_sub_140A43DB0(&pkt); return 1; }
        case 10329: { JamPacketStorage<1024> pkt; jam_sub_140AD2E50(&pkt, a1, a2, a5, a3); jam_sub_140B17A00(&pkt); return 1; }
        case 10330: { JamPacketStorage<1024> pkt; jam_sub_140AD3740(&pkt, a1, a2, a5, a3); jam_sub_140B17AF0(&pkt); jam_sub_140A43050(&pkt); return 1; }
        case 10331: { JamPacketStorage<1024> pkt; jam_sub_140AE2E80(&pkt, a1, a2, a5, a3); jam_sub_140B19200(&pkt); jam_sub_140A441B0(&pkt); return 1; }
        case 10332: { JamPacketStorage<1024> pkt; jam_sub_140AE2D80(&pkt, a1, a2, a5, a3); jam_sub_140B191F0(&pkt); jam_sub_140A44170(&pkt); return 1; }
        case 10333: { JamPacketStorage<1024> pkt; jam_dstrack_140aea3f0(&pkt, a1, a2, a5, a3); jam_sub_140B19D30(&pkt); jam_sub_140A449D0(&pkt); return 1; }
        case 10334: { JamPacketStorage<1024> pkt; jam_sub_140AD1970(&pkt, a1, a2, a5, a3); jam_sub_140B17840(&pkt); jam_dbc_vec_inner_c8_30_dtor_140A42BA0(&pkt); return 1; }
        case 10335: { JamPacketStorage<1024> pkt; jam_sub_140AD17A0(&pkt, a1, a2, a5, a3); jam_sub_140B17800(&pkt); return 1; }
        case 10336: { JamPacketStorage<1024> pkt; jam_sub_140AD1800(&pkt, a1, a2, a5, a3); jam_sub_140B17820(&pkt); jam_sub_140A42B60(&pkt); return 1; }
        case 10337: { JamPacketStorage<1024> pkt; jam_sub_140AD1900(&pkt, a1, a2, a5, a3); jam_sub_140B17830(&pkt); return 1; }
        case 10338: { JamPacketStorage<1024> pkt; jam_sub_140AD16D0(&pkt, a1, a2, a5, a3); jam_sub_140B17810(&pkt); jam_sub_140A42B20(&pkt); return 1; }
        case 10339: { JamPacketStorage<1024> pkt; jam_sub_140ACAF50(&pkt, a1, a2, a5, a3); jam_sub_140B16E30(&pkt); return 1; }
        case 10340: { JamPacketStorage<1024> pkt; jam_sub_140AD6410(&pkt, a1, a2, a5, a3); jam_sub_140B17DF0(&pkt); jam_sub_140A43380(&pkt); return 1; }
        case 10341: { JamPacketStorage<1024> pkt; jam_sub_140ADBBB0(&pkt, a1, a2, a5, a3); jam_sub_140B186C0(&pkt); return 1; }
        case 10342: { JamPacketStorage<1024> pkt; jam_sub_140AE1A70(&pkt, a1, a2, a5, a3); jam_sub_140B19010(&pkt); jam_sub_140A43F90(&pkt); return 1; }
        case 10343: { JamPacketStorage<1024> pkt; jam_sub_140AD1480(&pkt, a1, a2, a5, a3); jam_sub_140B17780(&pkt); jam_sub_140A42AF0(&pkt); return 1; }
        case 10344: { JamPacketStorage<1024> pkt; jam_sub_140AE17E0(&pkt, a1, a2, a5, a3); jam_sub_140B18FC0(&pkt); return 1; }
        case 10345: { JamPacketStorage<1024> pkt; jam_sub_140AE16B0(&pkt, a1, a2, a5, a3); jam_sub_140B18F40(&pkt); return 1; }
        case 10346: { JamPacketStorage<1024> pkt; jam_sub_140AE1730(&pkt, a1, a2, a5, a3); jam_sub_140B18F80(&pkt); return 1; }
        case 10347: { JamPacketStorage<1024> pkt; jam_sub_140AE2F70(&pkt, a1, a2, a5, a3); jam_sub_140B19210(&pkt); return 1; }
        case 10348: { JamPacketStorage<1024> pkt; jam_sub_140ADD5B0(&pkt, a1, a2, a5, a3); jam_sub_140B19240(&pkt); return 1; }
        case 10349: { JamPacketStorage<1024> pkt; jam_sub_140ADD5B0(&pkt, a1, a2, a5, a3); jam_sub_140B19230(&pkt); return 1; }
        case 10350: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B19220(&pkt); return 1; }
        case 10351: { JamPacketStorage<1024> pkt; jam_sub_140AD0510(&pkt, a1, a2, a5, a3); jam_sub_140B195B0(&pkt); return 1; }
        case 10352: { JamPacketStorage<1024> pkt; jam_sub_140ACC470(&pkt, a1, a2, a5, a3); jam_sub_140B16FC0(&pkt); jam_sub_140A426B0(&pkt); return 1; }
        case 10353: { JamPacketStorage<1024> pkt; jam_sub_140ACC4E0(&pkt, a1, a2, a5, a3); jam_sub_140B16FD0(&pkt); jam_sub_140A41AF0(&pkt.storage[32]); return 1; }
        case 10354: { JamPacketStorage<1024> pkt; jam_sub_140ACC600(&pkt, a1, a2, a5, a3); jam_sub_140B16FE0(&pkt); jam_sub_140A42740(&pkt); return 1; }
        case 10355: { JamPacketStorage<1024> pkt; jam_sub_140ACC280(&pkt, a1, a2, a5, a3); jam_sub_140B16FA0(&pkt); jam_sub_140A41AF0(&pkt.storage[32]); return 1; }
        case 10356: { JamPacketStorage<1024> pkt; jam_sub_140ACC070(&pkt, a1, a2, a5, a3); jam_sub_140B16F80(&pkt); return 1; }
        case 10357: { JamPacketStorage<1024> pkt; jam_sub_140AECD70(&pkt, a1, a2, a5, a3); jam_sub_140B19F20(&pkt); return 1; }
        case 10358: { JamPacketStorage<1024> pkt; jam_sub_140AC9430(&pkt, a1, a2, a5, a3); jam_sub_140B16C90(&pkt); return 1; }
        case 10359: { JamPacketStorage<1024> pkt; jam_sub_140AE1BB0(&pkt, a1, a2, a5, a3); jam_sub_140B19030(&pkt); jam_sub_140A440A0(&pkt); return 1; }
        case 10360: { JamPacketStorage<1024> pkt; jam_sub_140ADE6C0(&pkt, a1, a2, a5, a3); jam_sub_140B18A70(&pkt); jam_msv_dtor_140a44710(&pkt); return 1; }
        case 10361: { JamPacketStorage<1024> pkt; jam_sub_140AE6140(&pkt, a1, a2, a5, a3); jam_sub_140B19830(&pkt); jam_sv_multidtor_140a450f0(&pkt); return 1; }
        case 10362: { JamPacketStorage<1024> pkt; jam_sub_140AE96D0(&pkt, a1, a2, a5, a3); jam_sub_140B19D00(&pkt); jam_sub_140A44A70(&pkt.storage[72]); return 1; }
        case 10363: { JamPacketStorage<1024> pkt; jam_sub_140AE1530(&pkt, a1, a2, a5, a3); jam_sub_140B18F30(&pkt); return 1; }
        case 10364: { JamPacketStorage<1024> pkt; jam_sub_140AD16D0(&pkt, a1, a2, a5, a3); jam_sub_140B177F0(&pkt); jam_sub_140A42B20(&pkt); return 1; }
        case 10365: { JamPacketStorage<1024> pkt; jam_sub_140ACBF80(&pkt, a1, a2, a5, a3); jam_sub_140B16F70(&pkt); jam_sub_140A42670(&pkt); return 1; }
        case 10366: { JamPacketStorage<1024> pkt; jam_sub_140AD9680(&pkt, a1, a2, a5, a3); jam_sub_140B18250(&pkt); jam_sub_140A43770(&pkt); return 1; }
        case 10367: { JamPacketStorage<1024> pkt; jam_sub_140AD5620(&pkt, a1, a2, a5, a3); jam_sub_140B17CD0(&pkt); jam_sub_140A431D0(&pkt); return 1; }
        case 10368: { JamPacketStorage<1024> pkt; jam_smsg_ctor10_140adbfe0(&pkt, a1, a2, a5, a3); jam_sub_140B18620(&pkt); return 1; }
        case 10369: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B17770(&pkt); return 1; }
        case 10370: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B19730(&pkt); return 1; }
        case 10371: { JamPacketStorage<1024> pkt; jam_sub_140AE91E0(&pkt, a1, a2, a5, a3); jam_sub_140B19CB0(&pkt); jam_sub_140A448F0(&pkt); return 1; }
        case 10372: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B19C90(&pkt); return 1; }
        case 10373: { JamPacketStorage<1024> pkt; jam_sub_140AE9050(&pkt, a1, a2, a5, a3); jam_sub_140B19CA0(&pkt); jam_sub_140A44840(&pkt); return 1; }
        case 10374: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B18B80(&pkt); return 1; }
        case 10375: { JamPacketStorage<1024> pkt; jam_sub_140ACAAF0(&pkt, a1, a2, a5, a3); jam_sub_140B16DE0(&pkt); jam_sub_140A425F0(&pkt); return 1; }
        case 10376: { JamPacketStorage<1024> pkt; jam_sub_140AD7250(&pkt, a1, a2, a5, a3); jam_sub_140B17ED0(&pkt); return 1; }
        case 10377: { JamPacketStorage<1024> pkt; jam_sub_140ACEDF0(&pkt, a1, a2, a5, a3); jam_sub_140B17A20(&pkt); return 1; }
        case 10378: { JamPacketStorage<1024> pkt; jam_sub_140AD2940(&pkt, a1, a2, a5, a3); jam_sub_140B179A0(&pkt); return 1; }
        case 10379: { JamPacketStorage<1024> pkt; jam_sub_140ACC390(&pkt, a1, a2, a5, a3); jam_sub_140B16FF0(&pkt); jam_sub_140A41AF0(&pkt.storage[32]); return 1; }
        case 10380: { JamPacketStorage<1024> pkt; jam_sub_140ACC390(&pkt, a1, a2, a5, a3); jam_sub_140B16FB0(&pkt); jam_sub_140A41AF0(&pkt.storage[32]); return 1; }
        case 10381: { JamPacketStorage<1024> pkt; jam_smsg_ctor8_140ad98f0(&pkt, a1, a2, a5, a3); jam_sub_140B18180(&pkt); return 1; }
        case 10382: { JamPacketStorage<1024> pkt; jam_smsg_ctor10_140ad3b50(&pkt, a1, a2, a5, a3); jam_sub_140B17A30(&pkt); return 1; }
        case 10383: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B16E70(&pkt); return 1; }
        case 10384: { JamPacketStorage<1024> pkt; jam_sub_140ACD370(&pkt, a1, a2, a5, a3); jam_sub_140B19EB0(&pkt); return 1; }
        case 10385: { JamPacketStorage<1024> pkt; jam_sub_140AE89F0(&pkt, a1, a2, a5, a3); jam_sub_140B19BF0(&pkt); jam_cfgrt_140a45360(&pkt); return 1; }
        case 10386: { JamPacketStorage<1024> pkt; jam_sub_140AC9AE0(&pkt, a1, a2, a5, a3); jam_sub_140B16CF0(&pkt); jam_sub_140A425B0(&pkt); return 1; }
        case 10387: { JamPacketStorage<1024> pkt; jam_sub_140ADB850(&pkt, a1, a2, a5, a3); jam_sub_140B18680(&pkt); jam_sub_140A43A10(&pkt); return 1; }
        case 10388: { JamPacketStorage<1024> pkt; jam_sub_140AC9270(&pkt, a1, a2, a5, a3); jam_sub_140B18EF0(&pkt); return 1; }
        case 10389: { JamPacketStorage<1024> pkt; jam_sub_140AE74F0(&pkt, a1, a2, a5, a3); jam_sub_140B19A60(&pkt); return 1; }
        case 10390: { JamPacketStorage<1024> pkt; jam_sub_140AD5490(&pkt, a1, a2, a5, a3); jam_sub_140B17CC0(&pkt); jam_sub_140A43170(&pkt); return 1; }
        case 10391: { JamPacketStorage<1024> pkt; jam_sub_140ACD790(&pkt, a1, a2, a5, a3); jam_sub_140B17160(&pkt); return 1; }
        default:
            return 0;
    }
}

} // namespace wow
