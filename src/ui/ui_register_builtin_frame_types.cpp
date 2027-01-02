#include "wow/ui.h"

// 0x1415D8AC0
extern "C" void sub_1415D8AC0();
// 0x1409DD8B0
extern "C" void sub_1409DD8B0();
// 0x1415D88E0
extern "C" void sub_1415D88E0();
// 0x1415D8980
extern "C" void sub_1415D8980();
// 0x1415D8930
extern "C" void sub_1415D8930();
// 0x1415D8A20
extern "C" void sub_1415D8A20();
// 0x1415D8890
extern "C" void sub_1415D8890();
// 0x1415D8A70
extern "C" void sub_1415D8A70();
// 0x1409DC3E0
extern "C" void sub_1409DC3E0();
// 0x1415CDFD0
extern "C" void sub_1415CDFD0();
// 0x14097E4C0
extern "C" void sub_14097E4C0(const char* typeName, void (*factory)(), bool isRoot);

// 0x1415e9000 (228B) - ui_register_builtin_frame_types
extern "C" void sub_1415E9000() {
    sub_14097E4C0("WorldFrame", &sub_1415D8AC0, true);
    sub_14097E4C0("GameTooltip", &sub_1409DD8B0, false);
    sub_14097E4C0("Cooldown", &sub_1415D88E0, false);
    sub_14097E4C0("Minimap", &sub_1415D8980, false);
    sub_14097E4C0("DressUpModel", &sub_1415D8930, false);
    sub_14097E4C0("TabardModel", &sub_1415D8A20, false);
    sub_14097E4C0("CinematicModel", &sub_1415D8890, false);
    sub_14097E4C0("UnitPositionFrame", &sub_1415D8A70, false);
    sub_14097E4C0("Checkout", &sub_1409DC3E0, false);
    sub_14097E4C0("FogOfWarFrame", &sub_1415CDFD0, false);
}
