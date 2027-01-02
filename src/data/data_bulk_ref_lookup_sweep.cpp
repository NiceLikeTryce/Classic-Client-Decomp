#include "wow/data.h"
#include <cstdint>
#include <cstring>

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct DataDb2RefHolder {
    void* ptr;
};

struct DataOwnedBuf {
    void* vtbl;
    u8 pad08[0x230];
    void* buffer;
    u8 pad240[0x08];
    i64 capacity;
};

struct DataSlotTable {
    u8 pad00[0xF0];
    void* slots[1];
};

struct DataFmtEvent {
    u32 id;
    u8 pad04[0x04];
    u8 guid[0x10];
};

extern "C" {
void* data_db2_find(void* table, i32 id, u8 flag, u8* outFound); // 0x140884F80
void data_db2_addref_1(void* obj); // 0x14071DDC0
void data_db2_addref_2(void* obj); // 0x1407E4C60

void data_heap_free_tagged(void* ptr, const void* tag, i32 mode, i32 flag); // 0x14020B190
void data_owned_dtor(void* self); // 0x141F7F830
void data_free_sized(void* ptr, u32 size); // 0x14020A260

void data_reset_copy(void* dst, const void* src); // 0x141F5D730

void* data_printf_va_buf(i32 one); // 0x14050F31C
i32 data_fmt_emit_1(void* dst, const void* fmtArgs, u8 flag, const void* pair); // 0x1404D7C30
i32 data_fmt_emit_2(void* dst, const void* fmtArgs, u8 flag, const void* pair); // 0x1404D6FA0

void data_evt_init_1(void* ctx); // 0x140A83000
void data_evt_init_2(void* ctx); // 0x140A82FC0
void data_evt_send(void* ctx); // 0x1409BC2D0

void data_slot_addref(void* obj, u8 flag); // 0x1414C0C70
void data_slot_release(void** slot, u8 flag); // 0x1414C5880

void data_tmp_init_1(void* tmp); // 0x1424C89A0
void data_tmp_init_2(void* tmp); // 0x140A98BD0
void data_tmp_init_3(void* tmp); // 0x140A98BF0
void data_tmp_init_4(void* tmp); // 0x140A53290
void data_tmp_process(void* tmp); // 0x1402BCD10
void data_tmp_destroy(void* tmp); // 0x1401FE520
void data_node_free_sized(void* ptr, u32 size); // 0x1401FE520

void data_destroy_base(void* self); // 0x1408E81A0
void data_unregister_node(void* mgr, void* node, i32 a, i32 b); // 0x142362B20

extern u8 g_data_owned_vtbl[]; // 0x1428C10C8
extern u8 g_data_owned_tag[]; // 0x142BE49A0
extern const char g_data_fmt_str_1[]; // 0x1426C8BF8
extern const char g_data_fmt_str_2[]; // 0x1426C8BE8
extern u8 g_data_unreg_mgr[]; // 0x1431EFB20
}

// NF08 (206B) - DB2 ref-counted lookup helpers
DataDb2RefHolder* data_db2_lookup_ref_1(void* table, DataDb2RefHolder* out, i32 id) { // 0x14124634C (103B)
    u8 found = 0;
    void* obj = data_db2_find(table, id, 0, &found);
    out->ptr = obj;
    if (obj) data_db2_addref_1(obj);
    return out;
}

DataDb2RefHolder* data_db2_lookup_ref_2(void* table, DataDb2RefHolder* out, i32 id) { // 0x1412462E4 (103B)
    u8 found = 0;
    void* obj = data_db2_find(table, id, 0, &found);
    out->ptr = obj;
    if (obj) data_db2_addref_2(obj);
    return out;
}

// NF15 data (99B) - Conditional delete/unregister destructor
void* data_node_dtor(void* self, u32 flags) { // 0x14189EF70 (99B)
    data_destroy_base(self);
    if (flags & 1u) {
        if (flags & 4u) {
            data_node_free_sized(self, 0x360);
        } else if (self) {
            data_unregister_node(g_data_unreg_mgr, self, 0, 0);
        }
    }
    return self;
}

// NF16 data (96B) - Scalar deleting destructor with heap tag
DataOwnedBuf* data_owned_buf_dtor(DataOwnedBuf* self, u32 flags) { // 0x141F7B670 (96B)
    self->vtbl = g_data_owned_vtbl;
    if (self->capacity >= 0) {
        data_heap_free_tagged(self->buffer, g_data_owned_tag, -6, 0);
    }
    data_owned_dtor(self);
    if (flags & 1u) data_free_sized(self, 0x278);
    return self;
}

// NF17 data (49B) - Self-guarded reset and copy
void data_reset_and_copy(void* dst, const void* src) { // 0x141F5D470 (49B)
    if (dst == src) return;
    (*reinterpret_cast<void(**)(void*)>(*static_cast<u8**>(dst) + 0x18))(dst);
    data_reset_copy(dst, src);
}

// NF25 (184B) - Formatted string emit wrappers
i32 data_format_emit_1(void* dst, const void* a, const void* b, const void* c) { // 0x1404D95C0 (92B)
    const void* vaArgs[3] = { a, b, c };
    const void* pair[3] = { g_data_fmt_str_1, data_printf_va_buf(1), nullptr };
    data_fmt_emit_1(dst, vaArgs, 1, pair);
    return static_cast<i32>(reinterpret_cast<std::uintptr_t>(pair[2]));
}

i32 data_format_emit_2(void* dst, const void* a, const void* b, const void* c) { // 0x1404D9560 (92B)
    const void* vaArgs[3] = { a, b, c };
    const void* pair[3] = { g_data_fmt_str_2, data_printf_va_buf(1), nullptr };
    data_fmt_emit_2(dst, vaArgs, 1, pair);
    return static_cast<i32>(reinterpret_cast<std::uintptr_t>(pair[2]));
}

// NF27 data (122B) - Event send helpers
void data_send_event_1(const u32* idPtr, const u8* guid) { // 0x1406F3840 (61B)
    u8 ctx[0x40];
    data_evt_init_1(ctx);
    std::memcpy(ctx + 0x20, idPtr, 4);
    std::memcpy(ctx + 0x28, guid, 0x10);
    data_evt_send(ctx);
}

void data_send_event_2(const u32* idPtr, const u8* guid) { // 0x1406F2760 (61B)
    u8 ctx[0x40];
    data_evt_init_2(ctx);
    std::memcpy(ctx + 0x20, idPtr, 4);
    std::memcpy(ctx + 0x28, guid, 0x10);
    data_evt_send(ctx);
}

// NF30 (179B) - Ref-counted slot setter helpers
void data_set_slot_1(DataSlotTable* tbl, void* obj, i32 idx) { // 0x1414DFEB0 (90B)
    if (obj) data_slot_addref(obj, 1);
    if (tbl->slots[idx]) data_slot_release(&tbl->slots[idx], 1);
    tbl->slots[idx] = obj;
}

void data_set_slot_2(DataSlotTable* tbl, void* obj, i32 idx) { // 0x1414E97B0 (89B)
    if (obj) data_slot_addref(obj, 1);
    if (tbl->slots[idx]) data_slot_release(&tbl->slots[idx], 1);
    tbl->slots[idx] = obj;
}

// NF32 (176B) - Scoped temporary processors
static void run_tmp_scope(void (*initFn)(void*)) {
    u8 tmp[0x38];
    initFn(tmp);
    data_tmp_process(tmp);
    data_tmp_destroy(tmp);
}
void data_run_tmp_1() { run_tmp_scope(data_tmp_init_1); } // 0x14124AA74 (44B)
void data_run_tmp_2() { run_tmp_scope(data_tmp_init_2); } // 0x141238B8C (44B)
void data_run_tmp_3() { run_tmp_scope(data_tmp_init_3); } // 0x1412380FC (44B)
void data_run_tmp_4() { run_tmp_scope(data_tmp_init_4); } // 0x1412042A8 (44B)
