#include "wow/unit.h"

extern "C" {
extern uint8_t* sub_1408638B0(void* db, int32_t id, uint32_t a3, void* out_found); // 0x1408638b0
extern uint8_t g_db_142CCB0C0[]; // 0x142ccb0c0
extern uint8_t g_db_142CCBC60[]; // 0x142ccbc60
extern uint8_t g_db_142CCBE50[]; // 0x142ccbe50
extern uint8_t g_db_142CCF250[]; // 0x142ccf250
extern uint8_t g_db_142CD3620[]; // 0x142cd3620
extern uint8_t g_db_142CD41C0[]; // 0x142cd41c0
extern uint8_t g_db_142CDCF30[]; // 0x142cdcf30
extern uint8_t g_db_142CDEA50[]; // 0x142cdea50
extern uint8_t g_db_142CF42E0[]; // 0x142cf42e0
extern uint8_t g_db_142CF8A90[]; // 0x142cf8a90
extern uint8_t g_db_142D16540[]; // 0x142d16540
extern uint8_t g_db_142D16920[]; // 0x142d16920
}

namespace {
struct Db2IdAt0 { int32_t id; };
struct Db2IdAt4 { uint8_t pad[0x04]; int32_t id; };
struct Db2IdAt8 { uint8_t pad[0x08]; int32_t id; };
struct Db2IdAtC { uint8_t pad[0x0c]; int32_t id; };
struct Db2IdAt10 { uint8_t pad[0x10]; int32_t id; };
struct Db2IdAt30 { uint8_t pad[0x30]; int32_t id; };
struct Db2IdAt40 { uint8_t pad[0x40]; int32_t id; };
struct Db2IdAt4C { uint8_t pad[0x4c]; int32_t id; };
struct Db2IdAt1A8 { uint8_t pad[0x1a8]; int32_t id; };
struct Db2IdAt1B4 { uint8_t pad[0x1b4]; int32_t id; };
} // namespace

// 0x141344f70 (32B) - unit_lookup_db2_rec_44f70
extern "C" uint8_t* sub_141344F70(const uint8_t* obj) {
    uint8_t found = 0;
    return sub_1408638B0(g_db_142CD3620, reinterpret_cast<const Db2IdAt40*>(obj)->id, 0u, &found);
}

// 0x1413c23c0 (32B) - unit_lookup_db2_rec_c23c0
extern "C" uint8_t* sub_1413C23C0(const uint8_t* obj) {
    uint8_t found = 0;
    return sub_1408638B0(g_db_142CCBC60, reinterpret_cast<const Db2IdAt8*>(obj)->id, 0u, &found);
}

// 0x141411440 (35B) - unit_lookup_db2_rec_11440
extern "C" uint8_t* sub_141411440(const uint8_t* obj) {
    uint8_t found = 0;
    return sub_1408638B0(g_db_142CCF250, reinterpret_cast<const Db2IdAt1B4*>(obj)->id, 0u, &found);
}

// 0x141411560 (35B) - unit_lookup_db2_rec_11560
extern "C" uint8_t* sub_141411560(const uint8_t* obj) {
    uint8_t found = 0;
    return sub_1408638B0(g_db_142CD41C0, reinterpret_cast<const Db2IdAt1A8*>(obj)->id, 0u, &found);
}

// 0x141419290 (32B) - unit_lookup_db2_rec_19290
extern "C" uint8_t* sub_141419290(const uint8_t* obj) {
    uint8_t found = 0;
    return sub_1408638B0(g_db_142CCF250, reinterpret_cast<const Db2IdAt4C*>(obj)->id, 0u, &found);
}

// 0x141422d60 (31B) - unit_lookup_db2_rec_22d60
extern "C" uint8_t* sub_141422D60(const uint8_t* obj) {
    uint8_t found = 0;
    return sub_1408638B0(g_db_142CDCF30, reinterpret_cast<const Db2IdAt0*>(obj)->id, 0u, &found);
}

// 0x141422e30 (31B) - unit_lookup_db2_rec_22e30
extern "C" uint8_t* sub_141422E30(const uint8_t* obj) {
    uint8_t found = 0;
    return sub_1408638B0(g_db_142CCB0C0, reinterpret_cast<const Db2IdAt0*>(obj)->id, 0u, &found);
}

// 0x141431d10 (32B) - unit_lookup_db2_rec_31d10
extern "C" uint8_t* sub_141431D10(const uint8_t* obj) {
    uint8_t found = 0;
    return sub_1408638B0(g_db_142CCBC60, reinterpret_cast<const Db2IdAtC*>(obj)->id, 0u, &found);
}

// 0x141431d30 (32B) - unit_lookup_db2_rec_31d30
extern "C" uint8_t* sub_141431D30(const uint8_t* obj) {
    uint8_t found = 0;
    return sub_1408638B0(g_db_142CCBE50, reinterpret_cast<const Db2IdAt10*>(obj)->id, 0u, &found);
}

// 0x1414dbab0 (32B) - unit_lookup_db2_rec_dbab0
extern "C" uint8_t* sub_1414DBAB0(const uint8_t* obj) {
    uint8_t found = 0;
    return sub_1408638B0(g_db_142D16920, reinterpret_cast<const Db2IdAt4*>(obj)->id, 0u, &found);
}

// 0x141634f50 (31B) - unit_lookup_db2_rec_34f50
extern "C" uint8_t* sub_141634F50(const uint8_t* obj) {
    uint8_t found = 0;
    return sub_1408638B0(g_db_142D16540, reinterpret_cast<const Db2IdAt0*>(obj)->id, 0u, &found);
}

// 0x141635e80 (31B) - unit_lookup_db2_rec_35e80
extern "C" uint8_t* sub_141635E80(const uint8_t* obj) {
    uint8_t found = 0;
    return sub_1408638B0(g_db_142CF42E0, reinterpret_cast<const Db2IdAt0*>(obj)->id, 0u, &found);
}

// 0x1416724f0 (32B) - unit_lookup_db2_rec_724f0
extern "C" uint8_t* sub_1416724F0(const uint8_t* obj) {
    uint8_t found = 0;
    return sub_1408638B0(g_db_142CF8A90, reinterpret_cast<const Db2IdAt10*>(obj)->id, 0u, &found);
}

// 0x1418ba3d0 (32B) - unit_lookup_db2_rec_ba3d0
extern "C" uint8_t* sub_1418BA3D0(const uint8_t* obj) {
    uint8_t found = 0;
    return sub_1408638B0(g_db_142CDEA50, reinterpret_cast<const Db2IdAt30*>(obj)->id, 0u, &found);
}
