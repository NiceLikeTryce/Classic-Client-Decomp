// Build/src/JamClientAutoCode/JamJSONRealmList.cpp
// Rebuilt 1-to-1 from 0x140AAB180 (1,876B)

#include "wow/bnet.h"
#include <cstdint>

namespace wow {

static inline u32 fnv1a_jam_file(const char* path) {
    u32 h = 0x811C9DC5u;
    h = (h ^ 0x44u) * 0x01000193u;
    while (*path != '\0') {
        h = (h ^ static_cast<u8>(*path)) * 0x01000193u;
        ++path;
    }
    return h;
}

struct JamRealmListObjVec {
    const void* vtable;
    u64 data;
    u64 count;
    u64 capacity;
};

struct JamRealmListObjStr {
    const void* vtable;
    char* ptr;
    u64 len;
    u64 capAndFlag;
    char inlineBuf[16];
};

struct JamRealmListObjSmall {
    const void* vtable;
    void* ptr;
    u64 value;
};

extern const char g_jam_rl_name_01b1dcae[]; // 0x14278DFB8
extern const char g_jam_rl_name_0fb3776e[]; // 0x14278C630
extern const char g_jam_rl_name_18328446[]; // 0x14278E0A8
extern const char g_jam_rl_name_289cf769[]; // 0x14278DFF8
extern const char g_jam_rl_name_44bb9bca[]; // 0x14278E058
extern const char g_jam_rl_name_4d198d45[]; // 0x14278C698
extern const char g_jam_rl_name_6c604a26[]; // 0x14278E078
extern const char g_jam_rl_name_7bbb2f7e[]; // 0x14278C5C0
extern const char g_jam_rl_name_bf6aa4d5[]; // 0x14278E030
extern const char g_jam_rl_name_bfa5616b[]; // 0x14278C5E0
extern const char g_jam_rl_name_c94f0d97[]; // 0x14278DFD8
extern const char g_jam_rl_name_cb0d26fd[]; // 0x14278C670
extern const char g_jam_rl_name_cbc70152[]; // 0x14278C5F8
extern const char g_jam_rl_name_d2febdba[]; // 0x14278C650
extern const char g_jam_rl_name_d496b70d[]; // 0x14278C610
extern const char g_jam_rl_name_f8306de5[]; // 0x14278E010

extern const void* g_jam_rl_vtable_vec_a; // 0x14278DF88
extern const void* g_jam_rl_vtable_vec_b; // 0x14278DE98
extern const void* g_jam_rl_vtable_vec_c; // 0x14278DEF8
extern const void* g_jam_rl_vtable_vec_d; // 0x14278DEC8
extern const void* g_jam_rl_vtable_str_a; // 0x14278DE38
extern const void* g_jam_rl_vtable_small_a; // 0x14278DF28
extern const void* g_jam_rl_vtable_small_b; // 0x14278DE68
extern const void* g_jam_rl_vtable_ticket; // 0x14278DF58

extern "C" u32 w95n_fnv_str_141c4e160(u32 seed, const char* text); // 0x141C4E160
extern "C" i32 jam_cstr_cmp_14052a200(const char* a, const char* b); // 0x14052A200
extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0

static inline void* jam_rl_alloc_vec(const char* file, i32 line, const void* vtable) {
    auto* obj = static_cast<JamRealmListObjVec*>(
        w57a_AllocTagged(0x20, 3u, file, fnv1a_jam_file(file), line, 0));
    obj->vtable = vtable;
    obj->data = 0;
    obj->count = 0;
    obj->capacity = 0;
    return obj;
}

static inline void* jam_rl_alloc_str(const char* file, i32 line, const void* vtable) {
    auto* obj = static_cast<JamRealmListObjStr*>(
        w57a_AllocTagged(0x70, 3u, file, fnv1a_jam_file(file), line, 0));
    obj->vtable = vtable;
    obj->ptr = obj->inlineBuf;
    obj->len = 0;
    obj->capAndFlag = 0x800000000000000AULL;
    return obj;
}

static inline void* jam_rl_alloc_small(const char* file, i32 line, u64 size, const void* vtable) {
    auto* obj = static_cast<JamRealmListObjSmall*>(
        w57a_AllocTagged(size, 3u, file, fnv1a_jam_file(file), line, 0));
    obj->vtable = vtable;
    obj->ptr = &obj->value;
    return obj;
}

static inline void* jam_rl_alloc_ticket(const char* file, i32 line, const void* vtable) {
    auto** obj = static_cast<const void**>(
        w57a_AllocTagged(0x128, 3u, file, fnv1a_jam_file(file), line, 0));
    obj[0] = vtable;
    return obj;
}

// 0x140AAB180 (1,876B) — JamJSONRealmList type factory
void* JamJSONRealmList_CreateByTypeName(const char* typeName) {
    static constexpr const char kSourceFile[] = "Build/src/JamClientAutoCode/JamJSONRealmList.cpp";
    const u32 hash = w95n_fnv_str_141c4e160(0x811C9DC5u, typeName);

    switch (hash) {
    case 0x01B1DCAEu:
        if (jam_cstr_cmp_14052a200(typeName, g_jam_rl_name_01b1dcae) == 0) {
            return jam_rl_alloc_str(kSourceFile, 0x61, g_jam_rl_vtable_str_a);
        }
        break;
    case 0x0FB3776Eu:
        if (jam_cstr_cmp_14052a200(typeName, g_jam_rl_name_0fb3776e) == 0) {
            return jam_rl_alloc_vec(kSourceFile, 0x6A, g_jam_rl_vtable_vec_c);
        }
        break;
    case 0x18328446u:
        if (jam_cstr_cmp_14052a200(typeName, g_jam_rl_name_18328446) == 0) {
            return jam_rl_alloc_vec(kSourceFile, 0x6F, g_jam_rl_vtable_vec_a);
        }
        break;
    case 0x289CF769u:
        if (jam_cstr_cmp_14052a200(typeName, g_jam_rl_name_289cf769) == 0) {
            return jam_rl_alloc_vec(kSourceFile, 0x65, g_jam_rl_vtable_vec_b);
        }
        break;
    case 0x44BB9BCAu:
        if (jam_cstr_cmp_14052a200(typeName, g_jam_rl_name_44bb9bca) == 0) {
            return jam_rl_alloc_small(kSourceFile, 0x6B, 0x20, g_jam_rl_vtable_small_a);
        }
        break;
    case 0x4D198D45u:
        if (jam_cstr_cmp_14052a200(typeName, g_jam_rl_name_4d198d45) == 0) {
            return jam_rl_alloc_vec(kSourceFile, 0x70, g_jam_rl_vtable_vec_a);
        }
        break;
    case 0x6C604A26u:
        if (jam_cstr_cmp_14052a200(typeName, g_jam_rl_name_6c604a26) == 0) {
            return jam_rl_alloc_ticket(kSourceFile, 0x6D, g_jam_rl_vtable_ticket);
        }
        break;
    case 0x7BBB2F7Eu:
        if (jam_cstr_cmp_14052a200(typeName, g_jam_rl_name_7bbb2f7e) == 0) {
            return jam_rl_alloc_str(kSourceFile, 0x62, g_jam_rl_vtable_str_a);
        }
        break;
    case 0xBF6AA4D5u:
        if (jam_cstr_cmp_14052a200(typeName, g_jam_rl_name_bf6aa4d5) == 0) {
            return jam_rl_alloc_vec(kSourceFile, 0x69, g_jam_rl_vtable_vec_c);
        }
        break;
    case 0xBFA5616Bu:
        if (jam_cstr_cmp_14052a200(typeName, g_jam_rl_name_bfa5616b) == 0) {
            return jam_rl_alloc_small(kSourceFile, 0x64, 0x18, g_jam_rl_vtable_small_b);
        }
        break;
    case 0xC94F0D97u:
        if (jam_cstr_cmp_14052a200(typeName, g_jam_rl_name_c94f0d97) == 0) {
            return jam_rl_alloc_small(kSourceFile, 0x63, 0x18, g_jam_rl_vtable_small_b);
        }
        break;
    case 0xCB0D26FDu:
        if (jam_cstr_cmp_14052a200(typeName, g_jam_rl_name_cb0d26fd) == 0) {
            return jam_rl_alloc_ticket(kSourceFile, 0x6E, g_jam_rl_vtable_ticket);
        }
        break;
    case 0xCBC70152u:
        if (jam_cstr_cmp_14052a200(typeName, g_jam_rl_name_cbc70152) == 0) {
            return jam_rl_alloc_vec(kSourceFile, 0x66, g_jam_rl_vtable_vec_b);
        }
        break;
    case 0xD2FEBDBAu:
        if (jam_cstr_cmp_14052a200(typeName, g_jam_rl_name_d2febdba) == 0) {
            return jam_rl_alloc_small(kSourceFile, 0x6C, 0x20, g_jam_rl_vtable_small_a);
        }
        break;
    case 0xD496B70Du:
        if (jam_cstr_cmp_14052a200(typeName, g_jam_rl_name_d496b70d) == 0) {
            return jam_rl_alloc_vec(kSourceFile, 0x68, g_jam_rl_vtable_vec_d);
        }
        break;
    case 0xF8306DE5u:
        if (jam_cstr_cmp_14052a200(typeName, g_jam_rl_name_f8306de5) == 0) {
            return jam_rl_alloc_vec(kSourceFile, 0x67, g_jam_rl_vtable_vec_d);
        }
        break;
    default:
        break;
    }
    return nullptr;
}

} // namespace wow
