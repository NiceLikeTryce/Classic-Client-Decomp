#pragma once
// Clean exact-layout GameObject_C & GameObject_C_Type_* structs (WowClassic 1.14.2).
#include "wow/types.h"
#include <cstddef>
#include <cstdint>

namespace wow {

struct GameObject_C;

struct GoTypeBase {
    void*         vtable;
    GameObject_C* owner;
    u32           flags;
    f32           interact_dist;
};
static_assert(sizeof(GoTypeBase) == 24, "GoTypeBase must be 24 bytes");

struct GoTypeInteractable : GoTypeBase {
    u32  state_18;
    u32  pad1C;
    u64  field_20;
    u64  field_28;
    u64  field_30;
    u64  field_38;
    u32  anim_kit;
    u32  pad44;
};
static_assert(sizeof(GoTypeInteractable) == 72, "GoTypeInteractable must be 72 bytes");
static_assert(offsetof(GoTypeInteractable, anim_kit) == 64, "anim_kit at +64");

struct GoTypeDoor : GoTypeInteractable {
    u8   door_flags;
    u8   pad49[7];
};
static_assert(sizeof(GoTypeDoor) == 80, "GoTypeDoor must be 80 bytes");

struct GoTypeChairSlot {
    u32 guid_lo;
    u32 guid_hi;
    u32 flags;
};
static_assert(sizeof(GoTypeChairSlot) == 12, "GoTypeChairSlot must be 12 bytes");

struct GoTypeChair : GoTypeBase {
    GoTypeChairSlot slots[5];
    u32             pad54;
};
static_assert(sizeof(GoTypeChair) == 88, "GoTypeChair must be 88 bytes");

struct GoTypePtrOnly : GoTypeBase {
    u64 ptr_18;
};
static_assert(sizeof(GoTypePtrOnly) == 32, "GoTypePtrOnly must be 32 bytes");

struct GoTypeMapObject : GoTypeBase {
    u64 ptr_18;
    u32 state_20;
    u32 pad24;
};
static_assert(sizeof(GoTypeMapObject) == 40, "GoTypeMapObject must be 40 bytes");

struct GoTypeFlagged40 : GoTypeBase {
    u64 ptr_18;
    u8  flag_20;
    u8  pad21[7];
};
static_assert(sizeof(GoTypeFlagged40) == 40, "GoTypeFlagged40 must be 40 bytes");

struct GoTypeCapturePoint : GoTypeBase {
    u32 state_18;
    u32 pad1C;
    u64 ptr_20;
    u8  flag_28;
    u8  pad29[7];
};
static_assert(sizeof(GoTypeCapturePoint) == 48, "GoTypeCapturePoint must be 48 bytes");

struct GoTypeWide96 : GoTypeBase {
    u32 state_18;
    u32 pad1C;
    u64 fields[8];
};
static_assert(sizeof(GoTypeWide96) == 96, "GoTypeWide96 must be 96 bytes");

struct GoTypeTransport {
    u8  base_raw[96];
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u32 field_78;
    u32 pad7C;
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u32 field_98;
    u32 path_flag_9C;
    u32 padA0;
    f32 speed_scale;
    u32 padA8;
    u32 stop_count;
    u32 stop_frames[10];
};
static_assert(offsetof(GoTypeTransport, field_60) == 96, "field_60 at +96");
static_assert(offsetof(GoTypeTransport, field_78) == 120, "field_78 at +120");
static_assert(offsetof(GoTypeTransport, path_flag_9C) == 156, "path_flag_9C at +156");
static_assert(offsetof(GoTypeTransport, speed_scale) == 164, "speed_scale at +164");
static_assert(offsetof(GoTypeTransport, stop_count) == 172, "stop_count at +172");
static_assert(sizeof(GoTypeTransport) == 216, "GoTypeTransport must be 216 bytes");

struct GoTypeMapObjTransport {
    u8  base_raw[96];
    u64 field_60;
    i32 field_68;
    u32 pad6C;
    u32 field_70;
    u32 pad74;
    u64 field_78;
    u32 field_80;
    u32 pad84;
    u32 field_88;
    u32 pad8C;
    u32 field_90;
    u32 pad94;
    u64 field_98;
    u32 field_A0;
    u32 padA4;
    u32 field_A8;
    u32 padAC;
    u64 field_B0;
    u64 field_B8;
    u32 field_C0;
    u32 field_C4;
    u32 field_C8;
    u32 padCC;
};
static_assert(offsetof(GoTypeMapObjTransport, field_68) == 104, "field_68 at +104");
static_assert(offsetof(GoTypeMapObjTransport, field_C0) == 192, "field_C0 at +192");
static_assert(sizeof(GoTypeMapObjTransport) == 208, "GoTypeMapObjTransport must be 208 bytes");

struct GoTypeDestructible : GoTypeBase {
    u64 field_18;
    u32 field_20;
    u32 pad24;
    u64 matrix_data[12];
    i32 stage_id;
    u32 field_8C;
    u32 field_90;
    u32 field_94;
    u64 field_98;
    u64 field_A0;
    u64 field_A8;
    u16 active_flag;
    u16 padB2;
    u32 field_B4;
    u64 field_B8;
    u64 field_C0;
    u64 field_C8;
};
static_assert(offsetof(GoTypeDestructible, stage_id) == 136, "stage_id at +136");
static_assert(offsetof(GoTypeDestructible, active_flag) == 176, "active_flag at +176");
static_assert(sizeof(GoTypeDestructible) == 208, "GoTypeDestructible must be 208 bytes");

struct GoModelObj {
    void* vtable;
    u8    pad08[0x1B0];
    void* flags_obj;
};
static_assert(offsetof(GoModelObj, flags_obj) == 440, "flags_obj at +440");

struct GoDynamicData {
    u8  pad00[0x14];
    u32 dynamic_flags;
};
static_assert(offsetof(GoDynamicData, dynamic_flags) == 20, "dynamic_flags at +20");

struct GoTemplateInfo {
    u8     pad00[65];
    int8_t go_type;
};
static_assert(offsetof(GoTemplateInfo, go_type) == 65, "go_type at +65");

struct GoCreateParams {
    u8   pad00;
    u8   start_open;
    u8   pad02[982];
    u32  server_time;
    u8   has_server_time;
    u8   pad3DD[27];
    u64  parent_transport;
    u8   has_parent_transport;
    u8   pad401[743];
    u32  anim_progress;
    u8   pad6EC[8];
    u8   has_anim_progress;
    u8   pad6F5[1155];
    u32* stop_frames_ptr;
    u32  stop_frames_count;
};
static_assert(offsetof(GoCreateParams, start_open) == 1, "start_open at +1");
static_assert(offsetof(GoCreateParams, server_time) == 984, "server_time at +984");
static_assert(offsetof(GoCreateParams, has_server_time) == 988, "has_server_time at +988");
static_assert(offsetof(GoCreateParams, parent_transport) == 1016, "parent_transport at +1016");
static_assert(offsetof(GoCreateParams, has_parent_transport) == 1024, "has_parent_transport at +1024");
static_assert(offsetof(GoCreateParams, anim_progress) == 1768, "anim_progress at +1768");
static_assert(offsetof(GoCreateParams, has_anim_progress) == 1780, "has_anim_progress at +1780");
static_assert(offsetof(GoCreateParams, stop_frames_ptr) == 2936, "stop_frames_ptr at +2936");
static_assert(offsetof(GoCreateParams, stop_frames_count) == 2944, "stop_frames_count at +2944");

struct GameObject_C {
    void*           vtable;
    GoModelObj*     model;
    GoDynamicData*  dyn_data;
    u8              pad18[0x168];
    GoTemplateInfo* tpl_info;
    u8              pad188[0x38];
    u64             parent_transport;
    u8              pad1C8[8];
    u8              obj_flags;
    u8              pad1D1[0x29F];
    GoTypeBase*     type_handler;
    u8              pad478[0x60];
    u32             time_offset;
    u32             pad4DC;
    u8              state_flags;
    u8              pad4E1[7];
    u32             anim_progress;
    u8              pad4EC[0x24];
    u32             reset_field_510;
};
static_assert(offsetof(GameObject_C, model) == 8, "model at +8");
static_assert(offsetof(GameObject_C, dyn_data) == 16, "dyn_data at +16");
static_assert(offsetof(GameObject_C, tpl_info) == 384, "tpl_info at +384");
static_assert(offsetof(GameObject_C, parent_transport) == 448, "parent_transport at +448");
static_assert(offsetof(GameObject_C, obj_flags) == 464, "obj_flags at +464");
static_assert(offsetof(GameObject_C, type_handler) == 1136, "type_handler at +1136");
static_assert(offsetof(GameObject_C, time_offset) == 1240, "time_offset at +1240");
static_assert(offsetof(GameObject_C, state_flags) == 1248, "state_flags at +1248");
static_assert(offsetof(GameObject_C, anim_progress) == 1256, "anim_progress at +1256");
static_assert(offsetof(GameObject_C, reset_field_510) == 1296, "reset_field_510 at +1296");

} // namespace wow
