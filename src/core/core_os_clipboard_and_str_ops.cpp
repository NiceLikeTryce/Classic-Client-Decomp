// Engine/Source/Os/W32/OsClipboard.cpp, Engine/Source/Base/DynamicString.h
// Rebuilt 1-to-1 from 0x1411EAB80 (280B) and 0x1417E9AF0 (292B)

#include "wow/core.h"
#include <cstdint>
#include <cstring>

namespace wow {

struct DynStrMsg {
    u8 header[0x20];   // +0x00
    u32 ownerFlag;     // +0x20
    float pos[3];      // +0x24
    float facing;      // +0x30
    u32 pad34;
    char* text;        // +0x38
    u32 textLen;       // +0x40
    u8 textOwned;      // +0x44
    u8 pad45[3];
    u8 extraFlag;      // +0x48
};

extern const char g_os_clip_alloc_file[]; // 0x1427BDE60
extern const char g_dynstr_free_tag[];    // 0x1426F0B70

extern "C" i32 win_open_clipboard_1425d19c0(void* hwnd); // 0x1425D19C0
extern "C" void* win_get_clip_data_1425d19e0(u32 fmt); // 0x1425D19E0
extern "C" i32 win_close_clipboard_1425d19c8(); // 0x1425D19C8
extern "C" void* win_global_lock_1425d1368(void* hMem); // 0x1425D1368
extern "C" i32 win_global_unlock_1425d1360(void* hMem); // 0x1425D1360
extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
extern "C" void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern "C" void os_utf16_to_utf8_140205800(char* dst, u32 dstCap, const wchar_t* src, u32 srcLen, u32* outLen, void* unused); // 0x140205800
extern "C" void dynstr_msg_ctor_140a5b510(DynStrMsg* msg); // 0x140A5B510
extern "C" u32 w90_player_spell_id_141483eb0(); // 0x141484AB0
struct W92Vec3;
extern "C" void w92_camera_get_pos_14118ef40(void*, W92Vec3*, void*); // 0x14118EF40
extern "C" double w96e_obj_facing_14118ee50(void*); // 0x14118EE50
struct W97jDynStr;
extern "C" void w97j_dyn_clear_1423639c0(W97jDynStr* strSlot); // 0x1423645C0
extern "C" void w97j_dyn_assign_142363a60(W97jDynStr* strSlot, const char* text, std::uint32_t len); // 0x142364660
extern "C" void w97y_ev_post_1402bcd10(void* msg); // 0x1402BD910
extern "C" void dynstr_post_14109a9c0(); // 0x14109A9C0

static inline u32 core_fnv1a(const char* text) {
    u32 hash = 0x811C9DC5u;
    while (*text) {
        hash = (hash ^ static_cast<u8>(*text++)) * 0x1000193u;
    }
    return hash;
}

// 0x1411EAB80 (280B) — Read Unicode clipboard text and return heap UTF-8 copy
char* OsClipboard_GetUtf8Text() {
    if (!win_open_clipboard_1425d19c0(nullptr)) {
        return nullptr;
    }
    void* handle = win_get_clip_data_1425d19e0(0xDu);
    if (!handle) {
        win_close_clipboard_1425d19c8();
        return nullptr;
    }
    const auto* wide = static_cast<const wchar_t*>(win_global_lock_1425d1368(handle));
    if (!wide) {
        win_close_clipboard_1425d19c8();
        return nullptr;
    }
    u64 wlen = 0;
    while (wide[wlen] != 0) {
        ++wlen;
    }
    u64 cap = wlen * 3u + 1u;
    auto* utf8 = static_cast<char*>(
        w57a_AllocTagged(cap, 0x13u, g_os_clip_alloc_file, core_fnv1a(g_os_clip_alloc_file), 0x67, 0u));
    u32 written = 0;
    os_utf16_to_utf8_140205800(utf8, static_cast<u32>(cap), wide, static_cast<u32>(wlen), &written, nullptr);
    utf8[written] = '\0';
    win_global_unlock_1425d1360(handle);
    win_close_clipboard_1425d19c8();
    return utf8;
}

// 0x1417E9AF0 (292B) — Build and dispatch positioned debug/chat DynamicString message
void DynamicString_SendPositioned(const u8* unit, const char* text, u8 flag) {
    DynStrMsg msg{};
    dynstr_msg_ctor_140a5b510(&msg);
    msg.extraFlag = flag;

    if (unit) {
        const u8* movement = *reinterpret_cast<const u8* const*>(unit + 0x198);
        msg.ownerFlag = w90_player_spell_id_141483eb0();
        w92_camera_get_pos_14118ef40(const_cast<u8*>(movement), reinterpret_cast<W92Vec3*>(msg.pos), const_cast<u8*>(movement + 0x20));
        msg.facing = static_cast<float>(w96e_obj_facing_14118ee50(const_cast<u8*>(movement + 0x30)));
    } else {
        msg.ownerFlag = 0;
        msg.pos[0] = msg.pos[1] = msg.pos[2] = 0.0f;
        msg.facing = 0.0f;
    }

    u64 len = std::strlen(text);
    if (text != msg.text) {
        w97j_dyn_clear_1423639c0(reinterpret_cast<W97jDynStr*>(&msg.text));
        w97j_dyn_assign_142363a60(reinterpret_cast<W97jDynStr*>(&msg.text), text, static_cast<std::uint32_t>(len));
    }
    w97y_ev_post_1402bcd10(&msg);
    dynstr_post_14109a9c0();
    if (msg.text && msg.textOwned) {
        w57a_SMemFree(msg.text, g_dynstr_free_tag, 0x82);
    }
}

} // namespace wow
