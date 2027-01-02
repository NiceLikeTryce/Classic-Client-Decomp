#include "wow/core.h"
#include <cstdint>
#include <new>

struct CoreSweepVtblObj { void* vtbl; };

extern void* g_coreSweepDtorVtbl_1425E7940; // 0x1425E7940
extern void* g_coreSweepDtorVtbl_1425EEB20; // 0x1425EEB20
extern void* g_coreSweepDtorVtbl_1426A4470; // 0x1426A4470
extern void* g_coreSweepDtorVtbl_1426A9198; // 0x1426A9198
extern void* g_coreSweepDtorVtbl_1426D1F58; // 0x1426D1F58
extern void* g_coreSweepDtorVtbl_14276E680; // 0x14276E680
extern void* g_coreSweepDtorVtbl_14276EE40; // 0x14276EE40
extern void* g_coreSweepDtorVtbl_142779CF8; // 0x142779CF8
extern void* g_coreSweepDtorVtbl_14277A5E8; // 0x14277A5E8
extern void* g_coreSweepDtorVtbl_14277DA48; // 0x14277DA48
extern void* g_coreSweepDtorVtbl_1427BB018; // 0x1427BB018
extern void* g_coreSweepDtorVtbl_1427D45D8; // 0x1427D45D8
extern void* g_coreSweepDtorVtbl_1427D45F0; // 0x1427D45F0
extern void* g_coreSweepDtorVtbl_1427D5290; // 0x1427D5290
extern void* g_coreSweepDtorVtbl_1427D53A0; // 0x1427D53A0
extern void* g_coreSweepDtorVtbl_1427D5740; // 0x1427D5740
extern void* g_coreSweepDtorVtbl_1427D6000; // 0x1427D6000
extern void* g_coreSweepDtorVtbl_1427D6128; // 0x1427D6128
extern void* g_coreSweepDtorVtbl_1427D6170; // 0x1427D6170
extern void* g_coreSweepDtorVtbl_1427D6198; // 0x1427D6198
extern void* g_coreSweepDtorVtbl_1427D7398; // 0x1427D7398
extern void* g_coreSweepDtorVtbl_1427FDAA8; // 0x1427FDAA8
extern void* g_coreSweepDtorVtbl_142803AD0; // 0x142803AD0
extern void* g_coreSweepDtorVtbl_142803B00; // 0x142803B00
extern void* g_coreSweepDtorVtbl_14280C7F0; // 0x14280C7F0
extern void* g_coreSweepDtorVtbl_14280FBB0; // 0x14280FBB0
extern void* g_coreSweepDtorVtbl_142815E58; // 0x142815E58
extern void* g_coreSweepDtorVtbl_14281FC10; // 0x14281FC10
extern void* g_coreSweepDtorVtbl_142829788; // 0x142829788
extern void* g_coreSweepDtorVtbl_1428365B0; // 0x1428365B0
extern void* g_coreSweepDtorVtbl_142967360; // 0x142967360
extern void* g_coreSweepDtorVtbl_142976A90; // 0x142976A90
extern void CoreSweep_InnerDtor_14027D760(void* self); // 0x14027D760
extern void CoreSweep_InnerDtor_1402B75E0(void* self); // 0x1402B75E0
extern void CoreSweep_InnerDtor_140365D50(void* self); // 0x140365D50
extern void CoreSweep_InnerDtor_14038D020(void* self); // 0x14038D020
extern void CoreSweep_InnerDtor_1403A1310(void* self); // 0x1403A1310
extern void CoreSweep_InnerDtor_1403E4B50(void* self); // 0x1403E4B50
extern void CoreSweep_InnerDtor_14049F930(void* self); // 0x14049F930
extern void CoreSweep_InnerDtor_1404A0180(void* self); // 0x1404A0180
extern void CoreSweep_InnerDtor_1405005D4(void* self); // 0x1405005D4
extern void CoreSweep_InnerDtor_1406F02F0(void* self); // 0x1406F02F0
extern void CoreSweep_InnerDtor_14070EA40(void* self); // 0x14070EA40
extern void CoreSweep_InnerDtor_140881F30(void* self); // 0x140881F30
extern void CoreSweep_InnerDtor_1408BFFD0(void* self); // 0x1408BFFD0
extern void CoreSweep_InnerDtor_1408E8120(void* self); // 0x1408E8120
extern void CoreSweep_InnerDtor_1408E8460(void* self); // 0x1408E8460
extern void CoreSweep_InnerDtor_1408F2140(void* self); // 0x1408F2140
extern void CoreSweep_InnerDtor_1408FDCF0(void* self); // 0x1408FDCF0
extern void CoreSweep_InnerDtor_14097C250(void* self); // 0x14097C250
extern void CoreSweep_InnerDtor_14097C2D0(void* self); // 0x14097C2D0
extern void CoreSweep_InnerDtor_140990D20(void* self); // 0x140990D20
extern void CoreSweep_InnerDtor_14099DDD0(void* self); // 0x14099DDD0
extern void CoreSweep_InnerDtor_1409C26D0(void* self); // 0x1409C26D0
extern void CoreSweep_InnerDtor_140A03450(void* self); // 0x140A03450
extern void CoreSweep_InnerDtor_140A12640(void* self); // 0x140A12640
extern void CoreSweep_InnerDtor_140A126C0(void* self); // 0x140A126C0
extern void CoreSweep_InnerDtor_140A13FC0(void* self); // 0x140A13FC0
extern void CoreSweep_InnerDtor_140A1CCD0(void* self); // 0x140A1CCD0
extern void CoreSweep_InnerDtor_140A33880(void* self); // 0x140A33880
extern void CoreSweep_InnerDtor_140A41960(void* self); // 0x140A41960
extern void CoreSweep_InnerDtor_140A42290(void* self); // 0x140A42290
extern void CoreSweep_InnerDtor_140A44DB0(void* self); // 0x140A44DB0
extern void CoreSweep_InnerDtor_140A44FD0(void* self); // 0x140A44FD0
extern void CoreSweep_InnerDtor_140A45A20(void* self); // 0x140A45A20
extern void CoreSweep_InnerDtor_140A5B590(void* self); // 0x140A5B590
extern void CoreSweep_InnerDtor_140A7E400(void* self); // 0x140A7E400
extern void CoreSweep_InnerDtor_140AED8F0(void* self); // 0x140AED8F0
extern void CoreSweep_InnerDtor_140AED960(void* self); // 0x140AED960
extern void CoreSweep_InnerDtor_140AED9F0(void* self); // 0x140AED9F0
extern void CoreSweep_InnerDtor_140AEDAF0(void* self); // 0x140AEDAF0
extern void CoreSweep_InnerDtor_140AEDB80(void* self); // 0x140AEDB80
extern void CoreSweep_InnerDtor_140AEDC90(void* self); // 0x140AEDC90
extern void CoreSweep_InnerDtor_140AEDD70(void* self); // 0x140AEDD70
extern void CoreSweep_InnerDtor_140AEDE60(void* self); // 0x140AEDE60
extern void CoreSweep_InnerDtor_140AEDED0(void* self); // 0x140AEDED0
extern void CoreSweep_InnerDtor_140AEDF50(void* self); // 0x140AEDF50
extern void CoreSweep_InnerDtor_140AEE030(void* self); // 0x140AEE030
extern void CoreSweep_InnerDtor_140AEE0D0(void* self); // 0x140AEE0D0
extern void CoreSweep_InnerDtor_140AEE2D0(void* self); // 0x140AEE2D0
extern void CoreSweep_InnerDtor_140AEE720(void* self); // 0x140AEE720
extern void CoreSweep_InnerDtor_140AEE870(void* self); // 0x140AEE870
extern void CoreSweep_InnerDtor_140AEE970(void* self); // 0x140AEE970
extern void CoreSweep_InnerDtor_140AEE9E0(void* self); // 0x140AEE9E0
extern void CoreSweep_InnerDtor_140AEEB00(void* self); // 0x140AEEB00
extern void CoreSweep_InnerDtor_140AEEB70(void* self); // 0x140AEEB70
extern void CoreSweep_InnerDtor_140B66D10(void* self); // 0x140B66D10
extern void CoreSweep_InnerDtor_140B66DA0(void* self); // 0x140B66DA0
extern void CoreSweep_InnerDtor_140B66E40(void* self); // 0x140B66E40
extern void CoreSweep_InnerDtor_140B671E0(void* self); // 0x140B671E0
extern void CoreSweep_InnerDtor_140B674F0(void* self); // 0x140B674F0
extern void CoreSweep_InnerDtor_140B675F0(void* self); // 0x140B675F0
extern void CoreSweep_InnerDtor_140B67660(void* self); // 0x140B67660
extern void CoreSweep_InnerDtor_140B67820(void* self); // 0x140B67820
extern void CoreSweep_InnerDtor_140C2A320(void* self); // 0x140C2A320
extern void CoreSweep_InnerDtor_140C84650(void* self); // 0x140C84650
extern void CoreSweep_InnerDtor_1411C0A10(void* self); // 0x1411C0A10
extern void CoreSweep_InnerDtor_1411C2A70(void* self); // 0x1411C2A70
extern void CoreSweep_InnerDtor_1411C2B10(void* self); // 0x1411C2B10
extern void CoreSweep_InnerDtor_1412A6A70(void* self); // 0x1412A6A70
extern void CoreSweep_InnerDtor_14140D150(void* self); // 0x14140D150
extern void CoreSweep_InnerDtor_141436710(void* self); // 0x141436710
extern void CoreSweep_InnerDtor_1414A1D40(void* self); // 0x1414A1D40
extern void CoreSweep_InnerDtor_1414AB7B0(void* self); // 0x1414AB7B0
extern void CoreSweep_InnerDtor_1414AC3B0(void* self); // 0x1414AC3B0
extern void CoreSweep_InnerDtor_1414C5880(void* self); // 0x1414C5880
extern void CoreSweep_InnerDtor_1414C8910(void* self); // 0x1414C8910
extern void CoreSweep_InnerDtor_14151A080(void* self); // 0x14151A080
extern void CoreSweep_InnerDtor_14151A100(void* self); // 0x14151A100
extern void CoreSweep_InnerDtor_14151A180(void* self); // 0x14151A180
extern void CoreSweep_InnerDtor_14151A200(void* self); // 0x14151A200
extern void CoreSweep_InnerDtor_14155BF90(void* self); // 0x14155BF90
extern void CoreSweep_InnerDtor_14157D330(void* self); // 0x14157D330
extern void CoreSweep_InnerDtor_141604790(void* self); // 0x141604790
extern void CoreSweep_InnerDtor_141667420(void* self); // 0x141667420
extern void CoreSweep_InnerDtor_1416674A0(void* self); // 0x1416674A0
extern void CoreSweep_InnerDtor_14166CFA0(void* self); // 0x14166CFA0
extern void CoreSweep_InnerDtor_141694150(void* self); // 0x141694150
extern void CoreSweep_InnerDtor_141699B90(void* self); // 0x141699B90
extern void CoreSweep_InnerDtor_1416F74F0(void* self); // 0x1416F74F0
extern void CoreSweep_InnerDtor_1416F7570(void* self); // 0x1416F7570
extern void CoreSweep_InnerDtor_14171B720(void* self); // 0x14171B720
extern void CoreSweep_InnerDtor_14174A6C0(void* self); // 0x14174A6C0
extern void CoreSweep_InnerDtor_14177C1C0(void* self); // 0x14177C1C0
extern void CoreSweep_InnerDtor_1417B5E90(void* self); // 0x1417B5E90
extern void CoreSweep_InnerDtor_1418114D0(void* self); // 0x1418114D0
extern void CoreSweep_InnerDtor_1418D8160(void* self); // 0x1418D8160
extern void CoreSweep_InnerDtor_1418F6890(void* self); // 0x1418F6890
extern void CoreSweep_InnerDtor_14190E8C0(void* self); // 0x14190E8C0
extern void CoreSweep_InnerDtor_14190E940(void* self); // 0x14190E940
extern void CoreSweep_InnerDtor_1419E4B60(void* self); // 0x1419E4B60
extern void CoreSweep_InnerDtor_1419E4BE0(void* self); // 0x1419E4BE0
extern void CoreSweep_InnerDtor_141A3A850(void* self); // 0x141A3A850
extern void CoreSweep_InnerDtor_141F1D7E0(void* self); // 0x141F1D7E0
extern void CoreSweep_InnerDtor_142167590(void* self); // 0x142167590

// 0x140239BE0 (72B)
void* CoreSweep_ScalarDtor_140239BE0(std::uint8_t* raw, std::uint32_t flags) {
    reinterpret_cast<CoreSweepVtblObj*>(raw)->vtbl = &g_coreSweepDtorVtbl_1425E7940;
    CoreSweep_InnerDtor_140A33880(raw);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x60u);
    return raw;
}

// 0x14027BDD0 (52B)
void* CoreSweep_ScalarDtor_14027BDD0(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_14027D760(raw);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x50u);
    return raw;
}

// 0x1402B76E0 (56B)
void* CoreSweep_ScalarDtor_1402B76E0(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_1402B75E0(raw);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x90u);
    return raw;
}

// 0x140365E20 (56B)
void* CoreSweep_ScalarDtor_140365E20(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_140365D50(raw);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x88u);
    return raw;
}

// 0x1403A16A0 (52B)
void* CoreSweep_ScalarDtor_1403A16A0(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_1403A1310(raw);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x78u);
    return raw;
}

// 0x1404A0CB0 (52B)
void* CoreSweep_ScalarDtor_1404A0CB0(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_14049F930(raw);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x3D8u);
    return raw;
}

// 0x1404A0E00 (52B)
void* CoreSweep_ScalarDtor_1404A0E00(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_1404A0180(raw);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x108u);
    return raw;
}

// 0x1404F8640 (66B)
void* CoreSweep_ScalarDtor_1404F8640(std::uint8_t* raw, std::uint32_t flags) {
    reinterpret_cast<CoreSweepVtblObj*>(raw)->vtbl = &g_coreSweepDtorVtbl_1426D1F58;
    CoreSweep_InnerDtor_1405005D4(raw + 0x8);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x18u);
    return raw;
}

// 0x1404FCF74 (66B)
void* CoreSweep_ScalarDtor_1404FCF74(std::uint8_t* raw, std::uint32_t flags) {
    reinterpret_cast<CoreSweepVtblObj*>(raw)->vtbl = &g_coreSweepDtorVtbl_1426D1F58;
    CoreSweep_InnerDtor_1405005D4(raw + 0x8);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x18u);
    return raw;
}

// 0x1404FCFB8 (66B)
void* CoreSweep_ScalarDtor_1404FCFB8(std::uint8_t* raw, std::uint32_t flags) {
    reinterpret_cast<CoreSweepVtblObj*>(raw)->vtbl = &g_coreSweepDtorVtbl_1426D1F58;
    CoreSweep_InnerDtor_1405005D4(raw + 0x8);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x20u);
    return raw;
}

// 0x1406F00F0 (52B)
void* CoreSweep_ScalarDtor_1406F00F0(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_1406F02F0(raw);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x38u);
    return raw;
}

// 0x1406F0130 (52B)
void* CoreSweep_ScalarDtor_1406F0130(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_1406F02F0(raw);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x48u);
    return raw;
}

// 0x1406F0240 (52B)
void* CoreSweep_ScalarDtor_1406F0240(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_1406F02F0(raw);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x50u);
    return raw;
}

// 0x14070E840 (52B)
void* CoreSweep_ScalarDtor_14070E840(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_14070EA40(raw);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x38u);
    return raw;
}

// 0x14070E880 (52B)
void* CoreSweep_ScalarDtor_14070E880(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_14070EA40(raw);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x48u);
    return raw;
}

// 0x14070E990 (52B)
void* CoreSweep_ScalarDtor_14070E990(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_14070EA40(raw);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x50u);
    return raw;
}

// 0x1408745D0 (52B)
void* CoreSweep_ScalarDtor_1408745D0(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_140881F30(raw);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0xA8u);
    return raw;
}

// 0x1408BA4D0 (71B)
void* CoreSweep_ScalarDtor_1408BA4D0(std::uint8_t* raw, std::uint32_t flags) {
    reinterpret_cast<CoreSweepVtblObj*>(raw)->vtbl = &g_coreSweepDtorVtbl_14276E680;
    CoreSweep_InnerDtor_1414C5880(raw);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x8u);
    return raw;
}

// 0x1408BDE10 (52B)
void* CoreSweep_ScalarDtor_1408BDE10(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_1408BFFD0(raw);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x50u);
    return raw;
}

// 0x1408E8500 (52B)
void* CoreSweep_ScalarDtor_1408E8500(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_1408E8120(raw);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x50u);
    return raw;
}

// 0x1408E8540 (52B)
void* CoreSweep_ScalarDtor_1408E8540(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_140990D20(raw);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x40u);
    return raw;
}

// 0x1408E85F0 (52B)
void* CoreSweep_ScalarDtor_1408E85F0(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_1408E8460(raw);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x30u);
    return raw;
}

// 0x1408FDEA0 (52B)
void* CoreSweep_ScalarDtor_1408FDEA0(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_1408FDCF0(raw);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x218u);
    return raw;
}

// 0x14093ECC0 (62B)
void* CoreSweep_ScalarDtor_14093ECC0(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_1408F2140(raw);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0xE0u);
    return raw;
}

// 0x14097B990 (52B)
void* CoreSweep_ScalarDtor_14097B990(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_14097C2D0(raw);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x50u);
    return raw;
}

// 0x14097BB40 (52B)
void* CoreSweep_ScalarDtor_14097BB40(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_14097C250(raw);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x50u);
    return raw;
}

// 0x14099DB70 (52B)
void* CoreSweep_ScalarDtor_14099DB70(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_14099DDD0(raw);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x50u);
    return raw;
}

// 0x1409C1E10 (52B)
void* CoreSweep_ScalarDtor_1409C1E10(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_1409C26D0(raw);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x50u);
    return raw;
}

// 0x140A129E0 (52B)
void* CoreSweep_ScalarDtor_140A129E0(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_140A12640(raw);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x50u);
    return raw;
}

// 0x140A12A20 (52B)
void* CoreSweep_ScalarDtor_140A12A20(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_140A126C0(raw);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x50u);
    return raw;
}

// 0x140A1CBC0 (52B)
void* CoreSweep_ScalarDtor_140A1CBC0(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_140A1CCD0(raw);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x50u);
    return raw;
}

// 0x140A5EA60 (59B)
void* CoreSweep_ScalarDtor_140A5EA60(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_140A7E400(raw + 0x1B8);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x1D8u);
    return raw;
}

// 0x140A5F0D0 (56B)
void* CoreSweep_ScalarDtor_140A5F0D0(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_140A5B590(raw + 0x20);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x78u);
    return raw;
}

// 0x140B11F20 (56B)
void* CoreSweep_ScalarDtor_140B11F20(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_140AED8F0(raw + 0x20);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0xA88u);
    return raw;
}

// 0x140B12020 (56B)
void* CoreSweep_ScalarDtor_140B12020(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_140AED960(raw + 0x20);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x70u);
    return raw;
}

// 0x140B12450 (56B)
void* CoreSweep_ScalarDtor_140B12450(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_140B66D10(raw + 0x20);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x50u);
    return raw;
}

// 0x140B12500 (56B)
void* CoreSweep_ScalarDtor_140B12500(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_140AED9F0(raw + 0x20);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x58u);
    return raw;
}

// 0x140B127C0 (56B)
void* CoreSweep_ScalarDtor_140B127C0(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_140B671E0(raw + 0x28);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0xB8u);
    return raw;
}

// 0x140B12C00 (56B)
void* CoreSweep_ScalarDtor_140B12C00(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_140AEDAF0(raw + 0x20);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x70u);
    return raw;
}

// 0x140B12D00 (56B)
void* CoreSweep_ScalarDtor_140B12D00(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_140A41960(raw + 0x30);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x48u);
    return raw;
}

// 0x140B12E60 (56B)
void* CoreSweep_ScalarDtor_140B12E60(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_140AEDB80(raw + 0x20);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0xAA28u);
    return raw;
}

// 0x140B131C0 (43B)
void* CoreSweep_ScalarDtor_140B131C0(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_140AEE2D0(raw);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x338u);
    return raw;
}

// 0x140B139F0 (56B)
void* CoreSweep_ScalarDtor_140B139F0(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_140AEDC90(raw + 0x20);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x190u);
    return raw;
}

// 0x140B13BE0 (56B)
void* CoreSweep_ScalarDtor_140B13BE0(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_140AEDD70(raw + 0x20);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x178u);
    return raw;
}

// 0x140B144B0 (56B)
void* CoreSweep_ScalarDtor_140B144B0(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_140AEDE60(raw + 0x20);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x80u);
    return raw;
}

// 0x140B14A20 (56B)
void* CoreSweep_ScalarDtor_140B14A20(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_140A45A20(raw + 0x20);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x910u);
    return raw;
}

// 0x140B14A60 (56B)
void* CoreSweep_ScalarDtor_140B14A60(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_140AEE870(raw + 0x20);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0xE8u);
    return raw;
}

// 0x140B14C00 (56B)
void* CoreSweep_ScalarDtor_140B14C00(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_140B66DA0(raw + 0x50);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0xC0u);
    return raw;
}

// 0x140B14D40 (56B)
void* CoreSweep_ScalarDtor_140B14D40(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_140A44DB0(raw + 0x20);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x160u);
    return raw;
}

// 0x140B15010 (56B)
void* CoreSweep_ScalarDtor_140B15010(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_140AEDED0(raw + 0x20);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x90u);
    return raw;
}

// 0x140B15150 (56B)
void* CoreSweep_ScalarDtor_140B15150(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_140AEDF50(raw + 0x20);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x138u);
    return raw;
}

// 0x140B152A0 (56B)
void* CoreSweep_ScalarDtor_140B152A0(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_140AEE970(raw + 0x20);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x4B8u);
    return raw;
}

// 0x140B154D0 (56B)
void* CoreSweep_ScalarDtor_140B154D0(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_140B67820(raw + 0x20);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x38u);
    return raw;
}

// 0x140B15510 (56B)
void* CoreSweep_ScalarDtor_140B15510(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_140AEE030(raw + 0x20);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0xB0u);
    return raw;
}

// 0x140B15610 (56B)
void* CoreSweep_ScalarDtor_140B15610(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_140A44FD0(raw + 0x30);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x88u);
    return raw;
}

// 0x140B15650 (56B)
void* CoreSweep_ScalarDtor_140B15650(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_140A44DB0(raw + 0x30);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x170u);
    return raw;
}

// 0x140B15B70 (56B)
void* CoreSweep_ScalarDtor_140B15B70(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_140AEE9E0(raw + 0x30);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0xE0u);
    return raw;
}

// 0x140B15D40 (56B)
void* CoreSweep_ScalarDtor_140B15D40(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_140AEE0D0(raw + 0x20);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x50u);
    return raw;
}

// 0x140B15D80 (56B)
void* CoreSweep_ScalarDtor_140B15D80(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_140AEEB00(raw + 0x20);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x860u);
    return raw;
}

// 0x140B15DC0 (56B)
void* CoreSweep_ScalarDtor_140B15DC0(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_140AEEB70(raw + 0x20);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x4B0u);
    return raw;
}

// 0x140B15E60 (56B)
void* CoreSweep_ScalarDtor_140B15E60(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_140B674F0(raw + 0x48);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x60u);
    return raw;
}

// 0x140B15F90 (56B)
void* CoreSweep_ScalarDtor_140B15F90(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_140A42290(raw + 0x28);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x48u);
    return raw;
}

// 0x140B16170 (56B)
void* CoreSweep_ScalarDtor_140B16170(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_140B66E40(raw + 0x38);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x50u);
    return raw;
}

// 0x140B16320 (56B)
void* CoreSweep_ScalarDtor_140B16320(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_140B675F0(raw + 0x20);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x38u);
    return raw;
}

// 0x140B16470 (56B)
void* CoreSweep_ScalarDtor_140B16470(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_140B67660(raw + 0x20);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x38u);
    return raw;
}

// 0x140B16780 (56B)
void* CoreSweep_ScalarDtor_140B16780(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_140AEE720(raw + 0x20);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x1B8u);
    return raw;
}

// 0x140C21700 (56B)
void* CoreSweep_ScalarDtor_140C21700(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_140C2A320(raw + 0x28);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x40u);
    return raw;
}

// 0x140C81410 (60B)
void* CoreSweep_ScalarDtor_140C81410(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_140C84650(raw + 0x228);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x268u);
    return raw;
}

// 0x1411C01F0 (52B)
void* CoreSweep_ScalarDtor_1411C01F0(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_1411C0A10(raw);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x690u);
    return raw;
}

// 0x1411C2CE0 (52B)
void* CoreSweep_ScalarDtor_1411C2CE0(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_1411C2A70(raw);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x60u);
    return raw;
}

// 0x1411C2D20 (206B)
void* CoreSweep_ScalarDtor_1411C2D20(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_1411C2B10(raw);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x368u);
    return raw;
}

// 0x1412A6BB0 (52B)
void* CoreSweep_ScalarDtor_1412A6BB0(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_1412A6A70(raw);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x30u);
    return raw;
}

// 0x14140DE70 (52B)
void* CoreSweep_ScalarDtor_14140DE70(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_14140D150(raw);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x168u);
    return raw;
}

// 0x14144A3F0 (80B)
void* CoreSweep_ScalarDtor_14144A3F0(std::uint8_t* raw, std::uint32_t flags) {
    reinterpret_cast<CoreSweepVtblObj*>(raw)->vtbl = &g_coreSweepDtorVtbl_1427D45D8;
    CoreSweep_InnerDtor_141436710(raw);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x18u);
    return raw;
}

// 0x14144A440 (80B)
void* CoreSweep_ScalarDtor_14144A440(std::uint8_t* raw, std::uint32_t flags) {
    reinterpret_cast<CoreSweepVtblObj*>(raw)->vtbl = &g_coreSweepDtorVtbl_1427D45F0;
    CoreSweep_InnerDtor_141436710(raw);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x18u);
    return raw;
}

// 0x14149C650 (62B)
void* CoreSweep_ScalarDtor_14149C650(std::uint8_t* raw, std::uint32_t flags) {
    reinterpret_cast<CoreSweepVtblObj*>(raw)->vtbl = &g_coreSweepDtorVtbl_1427D5290;
    CoreSweep_InnerDtor_1414A1D40(raw);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x68u);
    return raw;
}

// 0x14149DBA0 (62B)
void* CoreSweep_ScalarDtor_14149DBA0(std::uint8_t* raw, std::uint32_t flags) {
    reinterpret_cast<CoreSweepVtblObj*>(raw)->vtbl = &g_coreSweepDtorVtbl_1427D53A0;
    CoreSweep_InnerDtor_1414A1D40(raw);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x98u);
    return raw;
}

// 0x1414ABB70 (62B)
void* CoreSweep_ScalarDtor_1414ABB70(std::uint8_t* raw, std::uint32_t flags) {
    reinterpret_cast<CoreSweepVtblObj*>(raw)->vtbl = &g_coreSweepDtorVtbl_1427D6000;
    CoreSweep_InnerDtor_1414AB7B0(raw);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x60u);
    return raw;
}

// 0x1414AC890 (62B)
void* CoreSweep_ScalarDtor_1414AC890(std::uint8_t* raw, std::uint32_t flags) {
    reinterpret_cast<CoreSweepVtblObj*>(raw)->vtbl = &g_coreSweepDtorVtbl_1427D6128;
    CoreSweep_InnerDtor_1414AC3B0(raw);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x70u);
    return raw;
}

// 0x1414ACC30 (62B)
void* CoreSweep_ScalarDtor_1414ACC30(std::uint8_t* raw, std::uint32_t flags) {
    reinterpret_cast<CoreSweepVtblObj*>(raw)->vtbl = &g_coreSweepDtorVtbl_1427D6170;
    CoreSweep_InnerDtor_1414AC3B0(raw);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x70u);
    return raw;
}

// 0x1414ACE40 (62B)
void* CoreSweep_ScalarDtor_1414ACE40(std::uint8_t* raw, std::uint32_t flags) {
    reinterpret_cast<CoreSweepVtblObj*>(raw)->vtbl = &g_coreSweepDtorVtbl_1427D6198;
    CoreSweep_InnerDtor_1414AC3B0(raw);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x40u);
    return raw;
}

// 0x1414C87B0 (52B)
void* CoreSweep_ScalarDtor_1414C87B0(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_1414C8910(raw);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x50u);
    return raw;
}

// 0x1414C8A30 (76B)
void* CoreSweep_ScalarDtor_1414C8A30(std::uint8_t* raw, std::uint32_t flags) {
    reinterpret_cast<CoreSweepVtblObj*>(raw)->vtbl = &g_coreSweepDtorVtbl_1427D7398;
    CoreSweep_InnerDtor_140A13FC0(raw + 0x10);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x18u);
    return raw;
}

// 0x141518D20 (52B)
void* CoreSweep_ScalarDtor_141518D20(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_14151A180(raw);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x50u);
    return raw;
}

// 0x141518DE0 (52B)
void* CoreSweep_ScalarDtor_141518DE0(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_14151A080(raw);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x50u);
    return raw;
}

// 0x141519030 (52B)
void* CoreSweep_ScalarDtor_141519030(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_14151A200(raw);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x68u);
    return raw;
}

// 0x141519220 (52B)
void* CoreSweep_ScalarDtor_141519220(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_14151A100(raw);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x50u);
    return raw;
}

// 0x14155B040 (52B)
void* CoreSweep_ScalarDtor_14155B040(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_14155BF90(raw);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x50u);
    return raw;
}

// 0x14157D220 (52B)
void* CoreSweep_ScalarDtor_14157D220(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_14157D330(raw);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x50u);
    return raw;
}

// 0x1415F5B20 (52B)
void* CoreSweep_ScalarDtor_1415F5B20(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_141604790(raw);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x50u);
    return raw;
}

// 0x141666CE0 (52B)
void* CoreSweep_ScalarDtor_141666CE0(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_1416674A0(raw);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x50u);
    return raw;
}

// 0x141666E90 (52B)
void* CoreSweep_ScalarDtor_141666E90(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_141667420(raw);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x50u);
    return raw;
}

// 0x14166BC40 (52B)
void* CoreSweep_ScalarDtor_14166BC40(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_14166CFA0(raw);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x48u);
    return raw;
}

// 0x141694040 (52B)
void* CoreSweep_ScalarDtor_141694040(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_141694150(raw);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x50u);
    return raw;
}

// 0x141698B60 (52B)
void* CoreSweep_ScalarDtor_141698B60(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_141699B90(raw);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x50u);
    return raw;
}

// 0x1416F7310 (52B)
void* CoreSweep_ScalarDtor_1416F7310(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_1416F7570(raw);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x50u);
    return raw;
}

// 0x1416F7BD0 (52B)
void* CoreSweep_ScalarDtor_1416F7BD0(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_1416F74F0(raw);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x50u);
    return raw;
}

// 0x14171B5D0 (52B)
void* CoreSweep_ScalarDtor_14171B5D0(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_14171B720(raw);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x58u);
    return raw;
}

// 0x14171B790 (52B)
void* CoreSweep_ScalarDtor_14171B790(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_14171B720(raw);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x70u);
    return raw;
}

// 0x14171B7D0 (52B)
void* CoreSweep_ScalarDtor_14171B7D0(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_14171B720(raw);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0xB0u);
    return raw;
}

// 0x141747970 (52B)
void* CoreSweep_ScalarDtor_141747970(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_14174A6C0(raw);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x50u);
    return raw;
}

// 0x14177C0B0 (52B)
void* CoreSweep_ScalarDtor_14177C0B0(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_14177C1C0(raw);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x50u);
    return raw;
}

// 0x1417AE7E0 (52B)
void* CoreSweep_ScalarDtor_1417AE7E0(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_1417B5E90(raw);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x50u);
    return raw;
}

// 0x141811240 (52B)
void* CoreSweep_ScalarDtor_141811240(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_1418114D0(raw);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x50u);
    return raw;
}

// 0x1418D6870 (52B)
void* CoreSweep_ScalarDtor_1418D6870(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_1418D8160(raw);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x50u);
    return raw;
}

// 0x1418E9430 (52B)
void* CoreSweep_ScalarDtor_1418E9430(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_1418F6890(raw);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x30u);
    return raw;
}

// 0x14190C1C0 (52B)
void* CoreSweep_ScalarDtor_14190C1C0(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_14190E940(raw);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x50u);
    return raw;
}

// 0x14190C370 (52B)
void* CoreSweep_ScalarDtor_14190C370(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_14190E8C0(raw);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x50u);
    return raw;
}

// 0x14194A730 (62B)
void* CoreSweep_ScalarDtor_14194A730(std::uint8_t* raw, std::uint32_t flags) {
    reinterpret_cast<CoreSweepVtblObj*>(raw)->vtbl = &g_coreSweepDtorVtbl_14281FC10;
    CoreSweep_InnerDtor_141A3A850(raw);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x10u);
    return raw;
}

// 0x1419E47C0 (52B)
void* CoreSweep_ScalarDtor_1419E47C0(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_1419E4B60(raw);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x50u);
    return raw;
}

// 0x1419E4980 (52B)
void* CoreSweep_ScalarDtor_1419E4980(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_1419E4BE0(raw);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x50u);
    return raw;
}

// 0x141C13F90 (76B)
void* CoreSweep_ScalarDtor_141C13F90(std::uint8_t* raw, std::uint32_t flags) {
    reinterpret_cast<CoreSweepVtblObj*>(raw)->vtbl = &g_coreSweepDtorVtbl_1428365B0;
    CoreSweep_InnerDtor_14038D020(raw + 0x10);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0xA8u);
    return raw;
}

// 0x141C48C20 (79B)
void* CoreSweep_ScalarDtor_141C48C20(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_140A03450(raw - 0x8);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x90u);
    return raw;
}

// 0x141F1D9A0 (66B)
void* CoreSweep_ScalarDtor_141F1D9A0(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_141F1D7E0(raw + 0x38);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x90u);
    return raw;
}

// 0x1421868BB (52B)
void* CoreSweep_ScalarDtor_1421868BB(std::uint8_t* raw, std::uint32_t flags) {
    CoreSweep_InnerDtor_142167590(raw + 0x60);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x70u);
    return raw;
}

// 0x1423A4B10 (78B)
void* CoreSweep_ScalarDtor_1423A4B10(std::uint8_t* raw, std::uint32_t flags) {
    reinterpret_cast<CoreSweepVtblObj*>(raw)->vtbl = &g_coreSweepDtorVtbl_142967360;
    CoreSweep_InnerDtor_1403E4B50(raw);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0xD8u);
    return raw;
}

// 0x1423A4B60 (78B)
void* CoreSweep_ScalarDtor_1423A4B60(std::uint8_t* raw, std::uint32_t flags) {
    reinterpret_cast<CoreSweepVtblObj*>(raw)->vtbl = &g_coreSweepDtorVtbl_142967360;
    CoreSweep_InnerDtor_1403E4B50(raw);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x50u);
    return raw;
}

// 0x14036F1BB (53B)
CoreSweepVtblObj* CoreSweep_VtblDtor_14036F1BB(CoreSweepVtblObj* self, std::uint32_t flags) {
    self->vtbl = &g_coreSweepDtorVtbl_1425EEB20;
    if ((flags & 1u) != 0u) ::operator delete(self, 0x68u);
    return self;
}

// 0x1403A1670 (43B)
CoreSweepVtblObj* CoreSweep_VtblDtor_1403A1670(CoreSweepVtblObj* self, std::uint32_t flags) {
    self->vtbl = &g_coreSweepDtorVtbl_1426A9198;
    if ((flags & 1u) != 0u) ::operator delete(self, 0x38u);
    return self;
}

// 0x1408CE080 (43B)
CoreSweepVtblObj* CoreSweep_VtblDtor_1408CE080(CoreSweepVtblObj* self, std::uint32_t flags) {
    self->vtbl = &g_coreSweepDtorVtbl_14276EE40;
    if ((flags & 1u) != 0u) ::operator delete(self, 0x30u);
    return self;
}

// 0x14099BF30 (43B)
CoreSweepVtblObj* CoreSweep_VtblDtor_14099BF30(CoreSweepVtblObj* self, std::uint32_t flags) {
    self->vtbl = &g_coreSweepDtorVtbl_142779CF8;
    if ((flags & 1u) != 0u) ::operator delete(self, 0x8u);
    return self;
}

// 0x1409A1AE0 (43B)
CoreSweepVtblObj* CoreSweep_VtblDtor_1409A1AE0(CoreSweepVtblObj* self, std::uint32_t flags) {
    self->vtbl = &g_coreSweepDtorVtbl_14277A5E8;
    if ((flags & 1u) != 0u) ::operator delete(self, 0x10u);
    return self;
}

// 0x140A015F0 (43B)
CoreSweepVtblObj* CoreSweep_VtblDtor_140A015F0(CoreSweepVtblObj* self, std::uint32_t flags) {
    self->vtbl = &g_coreSweepDtorVtbl_14277DA48;
    if ((flags & 1u) != 0u) ::operator delete(self, 0x8u);
    return self;
}

// 0x1411C0230 (43B)
CoreSweepVtblObj* CoreSweep_VtblDtor_1411C0230(CoreSweepVtblObj* self, std::uint32_t flags) {
    self->vtbl = &g_coreSweepDtorVtbl_1427BB018;
    if ((flags & 1u) != 0u) ::operator delete(self, 0x18u);
    return self;
}

// 0x1414A2420 (43B)
CoreSweepVtblObj* CoreSweep_VtblDtor_1414A2420(CoreSweepVtblObj* self, std::uint32_t flags) {
    self->vtbl = &g_coreSweepDtorVtbl_1427D5740;
    if ((flags & 1u) != 0u) ::operator delete(self, 0x10u);
    return self;
}

// 0x1414A2450 (43B)
CoreSweepVtblObj* CoreSweep_VtblDtor_1414A2450(CoreSweepVtblObj* self, std::uint32_t flags) {
    self->vtbl = &g_coreSweepDtorVtbl_1427D5740;
    if ((flags & 1u) != 0u) ::operator delete(self, 0x8u);
    return self;
}

// 0x1416A1F80 (43B)
CoreSweepVtblObj* CoreSweep_VtblDtor_1416A1F80(CoreSweepVtblObj* self, std::uint32_t flags) {
    self->vtbl = &g_coreSweepDtorVtbl_1427FDAA8;
    if ((flags & 1u) != 0u) ::operator delete(self, 0x10u);
    return self;
}

// 0x1416A1FB0 (43B)
CoreSweepVtblObj* CoreSweep_VtblDtor_1416A1FB0(CoreSweepVtblObj* self, std::uint32_t flags) {
    self->vtbl = &g_coreSweepDtorVtbl_1427FDAA8;
    if ((flags & 1u) != 0u) ::operator delete(self, 0x8u);
    return self;
}

// 0x1417427A0 (43B)
CoreSweepVtblObj* CoreSweep_VtblDtor_1417427A0(CoreSweepVtblObj* self, std::uint32_t flags) {
    self->vtbl = &g_coreSweepDtorVtbl_142803B00;
    if ((flags & 1u) != 0u) ::operator delete(self, 0x10u);
    return self;
}

// 0x1417428F0 (43B)
CoreSweepVtblObj* CoreSweep_VtblDtor_1417428F0(CoreSweepVtblObj* self, std::uint32_t flags) {
    self->vtbl = &g_coreSweepDtorVtbl_142803B00;
    if ((flags & 1u) != 0u) ::operator delete(self, 0x8u);
    return self;
}

// 0x141742920 (43B)
CoreSweepVtblObj* CoreSweep_VtblDtor_141742920(CoreSweepVtblObj* self, std::uint32_t flags) {
    self->vtbl = &g_coreSweepDtorVtbl_142803AD0;
    if ((flags & 1u) != 0u) ::operator delete(self, 0x8u);
    return self;
}

// 0x1418289B0 (43B)
CoreSweepVtblObj* CoreSweep_VtblDtor_1418289B0(CoreSweepVtblObj* self, std::uint32_t flags) {
    self->vtbl = &g_coreSweepDtorVtbl_14280C7F0;
    if ((flags & 1u) != 0u) ::operator delete(self, 0x8u);
    return self;
}

// 0x141870020 (43B)
CoreSweepVtblObj* CoreSweep_VtblDtor_141870020(CoreSweepVtblObj* self, std::uint32_t flags) {
    self->vtbl = &g_coreSweepDtorVtbl_14280FBB0;
    if ((flags & 1u) != 0u) ::operator delete(self, 0x38u);
    return self;
}

// 0x1418C4490 (43B)
CoreSweepVtblObj* CoreSweep_VtblDtor_1418C4490(CoreSweepVtblObj* self, std::uint32_t flags) {
    self->vtbl = &g_coreSweepDtorVtbl_1425EEB20;
    if ((flags & 1u) != 0u) ::operator delete(self, 0x180u);
    return self;
}

// 0x1418E93A0 (43B)
CoreSweepVtblObj* CoreSweep_VtblDtor_1418E93A0(CoreSweepVtblObj* self, std::uint32_t flags) {
    self->vtbl = &g_coreSweepDtorVtbl_142815E58;
    if ((flags & 1u) != 0u) ::operator delete(self, 0x10u);
    return self;
}

// 0x141A3A860 (43B)
CoreSweepVtblObj* CoreSweep_VtblDtor_141A3A860(CoreSweepVtblObj* self, std::uint32_t flags) {
    self->vtbl = &g_coreSweepDtorVtbl_142829788;
    if ((flags & 1u) != 0u) ::operator delete(self, 0x10u);
    return self;
}

// 0x141A466B0 (43B)
CoreSweepVtblObj* CoreSweep_VtblDtor_141A466B0(CoreSweepVtblObj* self, std::uint32_t flags) {
    self->vtbl = &g_coreSweepDtorVtbl_1426A4470;
    if ((flags & 1u) != 0u) ::operator delete(self, 0x28u);
    return self;
}

// 0x142518450 (49B)
CoreSweepVtblObj* CoreSweep_VtblDtor_142518450(CoreSweepVtblObj* self, std::uint32_t flags) {
    self->vtbl = &g_coreSweepDtorVtbl_142976A90;
    if ((flags & 1u) != 0u) ::operator delete(self, 0x20u);
    return self;
}

// 0x1425191C0 (49B)
CoreSweepVtblObj* CoreSweep_VtblDtor_1425191C0(CoreSweepVtblObj* self, std::uint32_t flags) {
    self->vtbl = &g_coreSweepDtorVtbl_142976A90;
    if ((flags & 1u) != 0u) ::operator delete(self, 0x20u);
    return self;
}

// 0x14251B070 (49B)
CoreSweepVtblObj* CoreSweep_VtblDtor_14251B070(CoreSweepVtblObj* self, std::uint32_t flags) {
    self->vtbl = &g_coreSweepDtorVtbl_142976A90;
    if ((flags & 1u) != 0u) ::operator delete(self, 0x20u);
    return self;
}

// 0x14251C910 (49B)
CoreSweepVtblObj* CoreSweep_VtblDtor_14251C910(CoreSweepVtblObj* self, std::uint32_t flags) {
    self->vtbl = &g_coreSweepDtorVtbl_142976A90;
    if ((flags & 1u) != 0u) ::operator delete(self, 0x20u);
    return self;
}
