// Clean JAM opcode switch dispatchers (WowClassic 1.14.2).
// Covers 0x140C2BF50 (2,184B, cases 12280..12316) and 0x1424DBE00 (532B, cases 12350..12355).
#include "wow/jam_dispatch.h"

namespace wow {

extern "C" {
    void dbc_free(void* ptr, const char* file, int line, u32 flags);
    void sub_140AC9330(void* pkt, int a1, int a2, int64_t a5, int a3);
    void sub_140AC9270(void* pkt, int a1, int a2, int64_t a5, int a3);
    void sub_140AD8970(void* pkt, int a1, int a2, int64_t a5, int a3);
    void sub_140ACE450(void* pkt, int a1, int a2, int64_t a5, int a3);
    void sub_140C7E070(void* pkt, int a1, int a2, int64_t a5, int a3);
    void sub_140C7D270(void* pkt, int a1, int a2, int64_t a5, int a3);
    void sub_140AD1310(void* pkt, int a1, int a2, int64_t a5, int a3);
    void sub_140C7DDA0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void sub_140C7DBB0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void sub_140C7D910(void* pkt, int a1, int a2, int64_t a5, int a3);
    void sub_140C7DF80(void* pkt, int a1, int a2, int64_t a5, int a3);
    void sub_140C7D110(void* pkt, int a1, int a2, int64_t a5, int a3);
    void sub_140C7D4C0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void sub_140AD2F50(void* pkt, int a1, int a2, int64_t a5, int a3);
    void sub_140ACD0D0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void sub_140C7E100(void* pkt, int a1, int a2, int64_t a5, int a3);
    void sub_140C7D610(void* pkt, int a1, int a2, int64_t a5, int a3);
    void sub_140C7D6E0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void sub_140AE1B60(void* pkt, int a1, int a2, int64_t a5, int a3);
    void sub_140C7EAD0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void sub_140C7EA00(void* pkt, int a1, int a2, int64_t a5, int a3);
    void sub_140C7D540(void* pkt, int a1, int a2, int64_t a5, int a3);
    void sub_140ACBBF0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void sub_140C7CFC0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void sub_140C7D0A0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void sub_140C7DE90(void* pkt, int a1, int a2, int64_t a5, int a3);
    void sub_140C7DC90(void* pkt, int a1, int a2, int64_t a5, int a3);

    void sub_140C816D0(void* pkt);
    void sub_140C816E0(void* pkt);
    void sub_140C816F0(void* pkt);
    void sub_140C81700(void* pkt);
    void sub_140C81710(void* pkt);
    void sub_140C81750(void* pkt);
    void sub_140C81760(void* pkt);
    void sub_140C81770(void* pkt);
    void sub_140C81780(void* pkt);
    void sub_140C81790(void* pkt);
    void sub_140C817A0(void* pkt);
    void sub_140C817B0(void* pkt);
    void sub_140C817C0(void* pkt);
    void sub_140C817D0(void* pkt);
    void sub_140C81810(void* pkt);
    void sub_140C81850(void* pkt);
    void sub_140C81860(void* pkt);
    void sub_140C81870(void* pkt);
    void sub_140C81880(void* pkt);
    void sub_140C81890(void* pkt);
    void sub_140C818A0(void* pkt);
    void sub_140C818B0(void* pkt);
    void sub_140C818C0(void* pkt);
    void sub_140C81900(void* pkt);
    void sub_140C81910(void* pkt);
    void sub_140C81920(void* pkt);
    void sub_140C81930(void* pkt);
    void sub_140C81940(void* pkt);
    void sub_140C81950(void* pkt);
    void sub_140C81960(void* pkt);
    void sub_140C81970(void* pkt);
    void sub_140C81980(void* pkt);
    void sub_140C81990(void* pkt);
    void sub_140C819A0(void* pkt);
    void sub_140C819B0(void* pkt);
    void sub_140C819C0(void* pkt);
    void sub_140C819D0(void* pkt);

    void sub_140C2BD00(void* vec);
    void sub_140C2BE80(void* pkt);
    void sub_140C2BC70(void* vec);

    void sub_1424F2380(void* pkt, int a1, int a2, int64_t a5, int a3);
    void sub_1424F2450(void* pkt, int a1, int a2, int64_t a5, int a3);
    void sub_1424F25F0(void* pkt, int a1, int a2, int64_t a5, int a3);
    void sub_1424F2870(void* pkt, int a1, int a2, int64_t a5, int a3);
    void sub_1424F2B80(void* pkt);
    void sub_1424F2B90(void* pkt);
    void sub_1424F2BA0(void* pkt);
    void sub_1424F2BB0(void* pkt);
    void sub_1424F2BC0(void* pkt);
    void sub_1424F2BD0(void* pkt);
}

static const char kDynStrFile[] = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Base\\DynamicString.h";
static const char kTagWorldQuest[] = ".?AUJamWorldQuestClientUpdate@@";
static const char kTagAreaPoi[] = ".?AUJamAreaPOIClientUpdate@@";
static const char kTagDebugQuest[] = ".?AUDebugQuestLineInfo@@";
static const char kTagNameCache[] = ".?AUJamNameCacheLookupResult@@";

static __forceinline void free_dyn_str(JamDynString& s) noexcept {
    if (s.data && s.owned) {
        dbc_free(s.data, kDynStrFile, 130, 0);
    }
}

static __forceinline void free_vec_hdr(JamVecFreeHeader& v, const char* tag) noexcept {
    if (v.cap_bits >= 0) {
        dbc_free(v.data, tag, -6, 0);
    }
}

// 0x140C2BF50 (2,184B) - 37-case JAM client event dispatcher (opcodes 12280..12316).
extern "C" bool jam_dispatch_12280_12316(int a1, int a2, int a3, int16_t opcode, int64_t a5) noexcept {
    JamPacketScratch pkt;
    auto& vec1 = *reinterpret_cast<JamVecFreeHeader*>(&pkt.str1);
    auto& vec_tail = *reinterpret_cast<JamVecFreeHeader*>(pkt.tail + 0x1B8);
    switch (opcode) {
        case 12280: sub_140AC9330(&pkt, a1, a2, a5, a3); sub_140C817C0(&pkt); return true;
        case 12281: sub_140C7E070(&pkt, a1, a2, a5, a3); sub_140C819A0(&pkt); return true;
        case 12282: sub_140AC9270(&pkt, a1, a2, a5, a3); sub_140C81750(&pkt); return true;
        case 12283: sub_140AD8970(&pkt, a1, a2, a5, a3); sub_140C81760(&pkt); return true;
        case 12284:
            sub_140C7D270(&pkt, a1, a2, a5, a3);
            sub_140C81710(&pkt);
            sub_140C2BD00(&vec_tail);
            return true;
        case 12285: sub_140AC9270(&pkt, a1, a2, a5, a3); sub_140C81810(&pkt); return true;
        case 12286: sub_140AC9270(&pkt, a1, a2, a5, a3); sub_140C817D0(&pkt); return true;
        case 12287: sub_140AD1310(&pkt, a1, a2, a5, a3); sub_140C81780(&pkt); return true;
        case 12288: sub_140AC9270(&pkt, a1, a2, a5, a3); sub_140C81880(&pkt); return true;
        case 12289: sub_140C7DDA0(&pkt, a1, a2, a5, a3); sub_140C81970(&pkt); return true;
        case 12290: sub_140C7DBB0(&pkt, a1, a2, a5, a3); sub_140C81950(&pkt); return true;
        case 12291: sub_140C7D910(&pkt, a1, a2, a5, a3); sub_140C81940(&pkt); return true;
        case 12292: sub_140C7DF80(&pkt, a1, a2, a5, a3); sub_140C81990(&pkt); return true;
        case 12293: sub_140C7D110(&pkt, a1, a2, a5, a3); sub_140C816F0(&pkt); return true;
        case 12294: sub_140C7D4C0(&pkt, a1, a2, a5, a3); sub_140C81770(&pkt); return true;
        case 12295: sub_140AD2F50(&pkt, a1, a2, a5, a3); sub_140C81900(&pkt); return true;
        case 12296: sub_140ACD0D0(&pkt, a1, a2, a5, a3); sub_140C81910(&pkt); return true;
        case 12297:
            sub_140C7E100(&pkt, a1, a2, a5, a3);
            sub_140C819B0(&pkt);
            sub_140C2BE80(&pkt);
            return true;
        case 12298: sub_140ACE450(&pkt, a1, a2, a5, a3); sub_140C81870(&pkt); return true;
        case 12299: sub_140AC9270(&pkt, a1, a2, a5, a3); sub_140C81850(&pkt); return true;
        case 12300:
            sub_140C7D610(&pkt, a1, a2, a5, a3);
            sub_140C818B0(&pkt);
            sub_140C2BC70(&vec1);
            free_dyn_str(pkt.str0);
            return true;
        case 12301: sub_140AC9270(&pkt, a1, a2, a5, a3); sub_140C81930(&pkt); return true;
        case 12302: sub_140C7D6E0(&pkt, a1, a2, a5, a3); sub_140C81920(&pkt); return true;
        case 12303: sub_140AE1B60(&pkt, a1, a2, a5, a3); sub_140C81890(&pkt); return true;
        case 12304:
            sub_140C7EAD0(&pkt, a1, a2, a5, a3);
            sub_140C819D0(&pkt);
            free_vec_hdr(vec1, kTagWorldQuest);
            return true;
        case 12305:
            sub_140C7EA00(&pkt, a1, a2, a5, a3);
            sub_140C819C0(&pkt);
            free_vec_hdr(vec1, kTagAreaPoi);
            return true;
        case 12306:
            sub_140C7D540(&pkt, a1, a2, a5, a3);
            sub_140C81860(&pkt);
            free_vec_hdr(vec1, kTagDebugQuest);
            return true;
        case 12307: sub_140AD2F50(&pkt, a1, a2, a5, a3); sub_140C818A0(&pkt); return true;
        case 12308: sub_140ACBBF0(&pkt, a1, a2, a5, a3); sub_140C817A0(&pkt); return true;
        case 12309: sub_140AD2F50(&pkt, a1, a2, a5, a3); sub_140C81790(&pkt); return true;
        case 12310: sub_140C7CFC0(&pkt, a1, a2, a5, a3); sub_140C816D0(&pkt); return true;
        case 12311: sub_140AC9270(&pkt, a1, a2, a5, a3); sub_140C817B0(&pkt); return true;
        case 12312: sub_140C7D0A0(&pkt, a1, a2, a5, a3); sub_140C816E0(&pkt); return true;
        case 12313: sub_140AC9270(&pkt, a1, a2, a5, a3); sub_140C81700(&pkt); return true;
        case 12314: sub_140AC9270(&pkt, a1, a2, a5, a3); sub_140C818C0(&pkt); return true;
        case 12315: sub_140C7DE90(&pkt, a1, a2, a5, a3); sub_140C81980(&pkt); return true;
        case 12316:
            sub_140C7DC90(&pkt, a1, a2, a5, a3);
            sub_140C81960(&pkt);
            free_vec_hdr(vec1, kTagNameCache);
            return true;
        default:
            return false;
    }
}

// 0x1424DBE00 (532B) - 6-case JAM client event dispatcher (opcodes 12350..12355).
extern "C" bool jam_dispatch_12350_12355(int a1, int a2, int a3, int16_t opcode, int64_t a5) noexcept {
    JamSmallScratch pkt;
    switch (opcode) {
        case 12350: sub_140AC9270(&pkt, a1, a2, a5, a3); sub_1424F2B80(&pkt); return true;
        case 12351: sub_140AC9270(&pkt, a1, a2, a5, a3); sub_1424F2BB0(&pkt); return true;
        case 12352:
            sub_1424F2380(&pkt, a1, a2, a5, a3);
            sub_1424F2B90(&pkt);
            free_dyn_str(pkt.str0);
            return true;
        case 12353:
            sub_1424F2450(&pkt, a1, a2, a5, a3);
            sub_1424F2BA0(&pkt);
            free_dyn_str(pkt.str2);
            free_dyn_str(pkt.str1);
            free_dyn_str(pkt.str0);
            return true;
        case 12354:
            sub_1424F25F0(&pkt, a1, a2, a5, a3);
            sub_1424F2BC0(&pkt);
            free_dyn_str(pkt.str2);
            free_dyn_str(pkt.str1);
            free_dyn_str(pkt.str0);
            return true;
        case 12355: {
            JamPacket12355& p = *reinterpret_cast<JamPacket12355*>(&pkt);
            sub_1424F2870(&p, a1, a2, a5, a3);
            sub_1424F2BD0(&p);
            free_dyn_str(p.str2);
            free_dyn_str(p.str1);
            free_dyn_str(p.str0);
            return true;
        }
        default:
            return false;
    }
}

} // namespace wow
