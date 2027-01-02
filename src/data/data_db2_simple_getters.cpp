#include "wow/data.h"

#include <cstdint>

extern "C" {
void* sub_1408638B0(void* db, std::uint32_t id, std::uint64_t unused, void* outHandle); // 0x1408638B0

extern std::uint8_t g_db2_142CD41C0[]; // 0x142CD41C0
extern std::uint8_t g_db2_142CCF250[]; // 0x142CCF250
extern std::uint8_t g_db2_142CF5070[]; // 0x142CF5070
extern std::uint8_t g_db2_142D18DF0[]; // 0x142D18DF0
extern std::uint8_t g_db2_142CD0D70[]; // 0x142CD0D70
extern std::uint8_t g_db2_142CDEA50[]; // 0x142CDEA50
extern std::uint8_t g_db2_142CF8A90[]; // 0x142CF8A90
extern std::uint8_t g_db2_142D16920[]; // 0x142D16920
extern std::uint8_t g_db2_142CCBE50[]; // 0x142CCBE50
extern std::uint8_t g_db2_142CCBC60[]; // 0x142CCBC60
extern std::uint8_t g_db2_142CD3620[]; // 0x142CD3620
extern std::uint8_t g_db2_142CF42E0[]; // 0x142CF42E0
extern std::uint8_t g_db2_142D16540[]; // 0x142D16540
extern std::uint8_t g_db2_142CCB0C0[]; // 0x142CCB0C0
extern std::uint8_t g_db2_142CDCF30[]; // 0x142CDCF30
extern std::uint8_t g_db2_142D0C5C0[]; // 0x142D0C5C0
}

namespace {

struct RecordIdHolder {
    std::uint32_t id00;
    std::uint32_t id04;
    std::uint32_t id08;
    std::uint32_t id0C;
    std::uint32_t id10;
    std::uint8_t pad14[0x1C];
    std::uint32_t id30;
    std::uint8_t pad34[0x0C];
    std::uint32_t id40;
    std::uint8_t pad44[0x08];
    std::uint32_t id4C;
    std::uint8_t pad50[0x158];
    std::uint32_t id1A8;
    std::uint8_t pad1AC[0x08];
    std::uint32_t id1B4;
};

} // namespace

// 0x141411560 (35B)
void* DB2_GetRecord_CD41C0_1A8(const RecordIdHolder* obj) {
    std::uint64_t handle = 0;
    return sub_1408638B0(g_db2_142CD41C0, obj->id1A8, 0, &handle);
}

// 0x141411440 (35B)
void* DB2_GetRecord_CCF250_1B4(const RecordIdHolder* obj) {
    std::uint64_t handle = 0;
    return sub_1408638B0(g_db2_142CCF250, obj->id1B4, 0, &handle);
}

// 0x1415484C0 (34B)
void* DB2_GetRecord_CF5070_Lt4(std::int32_t index) {
    if (index >= 4) {
        return nullptr;
    }
    std::uint64_t handle = 0;
    return sub_1408638B0(g_db2_142CF5070, static_cast<std::uint32_t>(index), 0, &handle);
}

// 0x141525560 (34B)
std::uint32_t DB2_TouchRecord_D18DF0_30(const RecordIdHolder* obj) {
    std::uint64_t handle = 0;
    sub_1408638B0(g_db2_142D18DF0, obj->id30, 0, &handle);
    return 0;
}

// 0x1405DE480 (34B)
void* DB2_GetRecord_CD0D70_At(const std::uint32_t* ids, std::uint32_t index) {
    std::uint64_t handle = 0;
    return sub_1408638B0(g_db2_142CD0D70, ids[index], 0, &handle);
}

// 0x1418BA3D0 (32B)
void* DB2_GetRecord_CDEA50_30(const RecordIdHolder* obj) {
    std::uint64_t handle = 0;
    return sub_1408638B0(g_db2_142CDEA50, obj->id30, 0, &handle);
}

// 0x1416724F0 (32B)
void* DB2_GetRecord_CF8A90_10(const RecordIdHolder* obj) {
    std::uint64_t handle = 0;
    return sub_1408638B0(g_db2_142CF8A90, obj->id10, 0, &handle);
}

// 0x1414DBAB0 (32B)
void* DB2_GetRecord_D16920_04(const RecordIdHolder* obj) {
    std::uint64_t handle = 0;
    return sub_1408638B0(g_db2_142D16920, obj->id04, 0, &handle);
}

// 0x141431D30 (32B)
void* DB2_GetRecord_CCBE50_10(const RecordIdHolder* obj) {
    std::uint64_t handle = 0;
    return sub_1408638B0(g_db2_142CCBE50, obj->id10, 0, &handle);
}

// 0x141431D10 (32B)
void* DB2_GetRecord_CCBC60_0C(const RecordIdHolder* obj) {
    std::uint64_t handle = 0;
    return sub_1408638B0(g_db2_142CCBC60, obj->id0C, 0, &handle);
}

// 0x141419290 (32B)
void* DB2_GetRecord_CCF250_4C(const RecordIdHolder* obj) {
    std::uint64_t handle = 0;
    return sub_1408638B0(g_db2_142CCF250, obj->id4C, 0, &handle);
}

// 0x1413C23C0 (32B)
void* DB2_GetRecord_CCBC60_08(const RecordIdHolder* obj) {
    std::uint64_t handle = 0;
    return sub_1408638B0(g_db2_142CCBC60, obj->id08, 0, &handle);
}

// 0x141344F70 (32B)
void* DB2_GetRecord_CD3620_40(const RecordIdHolder* obj) {
    std::uint64_t handle = 0;
    return sub_1408638B0(g_db2_142CD3620, obj->id40, 0, &handle);
}

// 0x141635E80 (31B)
void* DB2_GetRecord_CF42E0(std::uint32_t id) {
    std::uint64_t handle = 0;
    return sub_1408638B0(g_db2_142CF42E0, id, 0, &handle);
}

// 0x141634F50 (31B)
void* DB2_GetRecord_D16540(std::uint32_t id) {
    std::uint64_t handle = 0;
    return sub_1408638B0(g_db2_142D16540, id, 0, &handle);
}

// 0x141422E30 (31B)
void* DB2_GetRecord_CCB0C0(std::uint32_t id) {
    std::uint64_t handle = 0;
    return sub_1408638B0(g_db2_142CCB0C0, id, 0, &handle);
}

// 0x141422D60 (31B)
void* DB2_GetRecord_CDCF30(std::uint32_t id) {
    std::uint64_t handle = 0;
    return sub_1408638B0(g_db2_142CDCF30, id, 0, &handle);
}

// 0x1408D5270 (31B)
void* DB2_GetRecord_D0C5C0_00(const RecordIdHolder* obj) {
    std::uint64_t handle = 0;
    return sub_1408638B0(g_db2_142D0C5C0, obj->id00, 0, &handle);
}
