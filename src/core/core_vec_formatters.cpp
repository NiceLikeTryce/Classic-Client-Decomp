#include "wow/core.h"

#include <cstdint>

struct FormatArg {
    const void* valuePtr;
    const void* formatter;
};

struct FormatResult {
    std::uint64_t reserved0;
    std::uint64_t reserved1;
};

extern "C" {
FormatResult* sub_1404F3E30(FormatResult* out, std::uint32_t unused, const char* fmt,
                            const FormatArg* args, std::uint64_t argCount); // 0x1404F3E30
void Format_CStr(void);     // 0x1404E2B40
void Format_U32(void);      // 0x1404E2B60
void Format_OsEnum(void);   // 0x1404E2BA0
void Format_Int(void);      // 0x142296DE0
void Format_Float(void);    // 0x142296E20
void Format_Nested(void);   // 0x142296E60
extern const char* const gPlatformNames[13]; // 0x1426C90F0
}

namespace {

using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

inline const void* FnPtr(void (*fn)()) {
    return reinterpret_cast<const void*>(fn);
}

struct OsVersionInfo {
    u32 platform;
    u32 major;
    u32 minor;
    u32 patch;
    u32 build;
    u16 arch;
    const char* extra;
};

struct Vec4f {
    float x;
    float y;
    float z;
    float w;
};

struct Vec3f {
    float x;
    float y;
    float z;
};

struct Vec2f {
    float x;
    float y;
};

struct Vec3i {
    i32 x;
    i32 y;
    i32 z;
};

struct Vec2i {
    i32 x;
    i32 y;
};

struct Mtx44 {
    Vec4f cx;
    Vec4f cy;
    Vec4f cz;
    Vec4f cw;
};

struct PqsTransform {
    Vec4f p;
    Vec4f q;
    Vec4f s;
};

} // namespace

// 0x1404E3200 (203B)
extern "C" FormatResult* Format_OsVersion(FormatResult* out, u32 unused, const OsVersionInfo* info) {
    const char* platformName = (info->platform < 13u) ? gPlatformNames[info->platform] : "Unknown";
    const FormatArg args[6] = {
        {&platformName, FnPtr(Format_OsEnum)},
        {&info->major, FnPtr(Format_U32)},
        {&info->minor, FnPtr(Format_U32)},
        {&info->patch, FnPtr(Format_U32)},
        {&info->build, FnPtr(Format_U32)},
        {&info->arch, FnPtr(Format_CStr)},
    };
    return sub_1404F3E30(
        out,
        unused,
        "bcOsVersion{{ .platform = {}, .major = {}, .minor = {}, .patch = {}, .build = {}, .arch = {} }}",
        args,
        6u);
}

// 0x142299630 (137B)
extern "C" FormatResult* Format_BcVec4A(FormatResult* out, u32 unused, const Vec4f* v) {
    const Vec4f copy = *v;
    const char* tag = "bcVec4A";
    const FormatArg args[5] = {
        {&tag, FnPtr(Format_CStr)},
        {&copy.x, FnPtr(Format_Float)},
        {&copy.y, FnPtr(Format_Float)},
        {&copy.z, FnPtr(Format_Float)},
        {&copy.w, FnPtr(Format_Float)},
    };
    return sub_1404F3E30(out, unused, "{}{ .x = {}, .y = {}, .z = {}, .w = {} }", args, 5u);
}

// 0x142297130 (129B)
extern "C" FormatResult* Format_NamedInt4(FormatResult* out, u32 unused, const char* fmt,
                                          const char* name, const i32* a, const i32* b, const i32* c, const i32* d) {
    const FormatArg args[5] = {
        {name, FnPtr(Format_CStr)},
        {a, FnPtr(Format_Int)},
        {b, FnPtr(Format_Int)},
        {c, FnPtr(Format_Int)},
        {d, FnPtr(Format_Int)},
    };
    return sub_1404F3E30(out, unused, fmt, args, 5u);
}

// 0x142296FC0 (129B)
extern "C" FormatResult* Format_NamedFloat4(FormatResult* out, u32 unused, const char* fmt,
                                            const char* name, const float* a, const float* b, const float* c, const float* d) {
    const FormatArg args[5] = {
        {name, FnPtr(Format_CStr)},
        {a, FnPtr(Format_Float)},
        {b, FnPtr(Format_Float)},
        {c, FnPtr(Format_Float)},
        {d, FnPtr(Format_Float)},
    };
    return sub_1404F3E30(out, unused, fmt, args, 5u);
}

// 0x142299A00 (123B)
extern "C" FormatResult* Format_BcVec4(FormatResult* out, u32 unused, const Vec4f* v) {
    const char* tag = "bcVec4";
    const FormatArg args[5] = {
        {&tag, FnPtr(Format_CStr)},
        {&v->x, FnPtr(Format_Float)},
        {&v->y, FnPtr(Format_Float)},
        {&v->z, FnPtr(Format_Float)},
        {&v->w, FnPtr(Format_Float)},
    };
    return sub_1404F3E30(out, unused, "{}{ .x = {}, .y = {}, .z = {}, .w = {} }", args, 5u);
}

// 0x1422997E0 (123B)
extern "C" FormatResult* Format_BcQuat(FormatResult* out, u32 unused, const Vec4f* q) {
    const char* tag = "bcQuat";
    const FormatArg args[5] = {
        {&tag, FnPtr(Format_CStr)},
        {&q->x, FnPtr(Format_Float)},
        {&q->y, FnPtr(Format_Float)},
        {&q->z, FnPtr(Format_Float)},
        {&q->w, FnPtr(Format_Float)},
    };
    return sub_1404F3E30(out, unused, "{}{ .x = {}, .y = {}, .z = {}, .w = {} }", args, 5u);
}

// 0x142296E60 (114B)
extern "C" FormatResult* Format_Vec4ACompact(FormatResult* out, u32 unused, const Vec4f* v) {
    const Vec4f copy = *v;
    const FormatArg args[4] = {
        {&copy.x, FnPtr(Format_Float)},
        {&copy.y, FnPtr(Format_Float)},
        {&copy.z, FnPtr(Format_Float)},
        {&copy.w, FnPtr(Format_Float)},
    };
    return sub_1404F3E30(out, unused, "{ {}, {}, {}, {} }", args, 4u);
}

// 0x1422970B0 (113B)
extern "C" FormatResult* Format_NamedInt3(FormatResult* out, u32 unused, const char* fmt,
                                          const char* name, const i32* a, const i32* b, const i32* c) {
    const FormatArg args[4] = {
        {name, FnPtr(Format_CStr)},
        {a, FnPtr(Format_Int)},
        {b, FnPtr(Format_Int)},
        {c, FnPtr(Format_Int)},
    };
    return sub_1404F3E30(out, unused, fmt, args, 4u);
}

// 0x142296F40 (113B)
extern "C" FormatResult* Format_NamedFloat3(FormatResult* out, u32 unused, const char* fmt,
                                            const char* name, const float* a, const float* b, const float* c) {
    const FormatArg args[4] = {
        {name, FnPtr(Format_CStr)},
        {a, FnPtr(Format_Float)},
        {b, FnPtr(Format_Float)},
        {c, FnPtr(Format_Float)},
    };
    return sub_1404F3E30(out, unused, fmt, args, 4u);
}

// 0x1404E2D50 (113B)
extern "C" FormatResult* Format_OsEnumU32x3(FormatResult* out, u32 unused, const char* fmt,
                                            const void* a, const void* b, const void* c, const void* d) {
    const FormatArg args[4] = {
        {a, FnPtr(Format_OsEnum)},
        {b, FnPtr(Format_U32)},
        {c, FnPtr(Format_U32)},
        {d, FnPtr(Format_U32)},
    };
    return sub_1404F3E30(out, unused, fmt, args, 4u);
}

// 0x142299990 (111B)
extern "C" FormatResult* Format_BcVec3i(FormatResult* out, u32 unused, const Vec3i* v) {
    const char* tag = "bcVec3i";
    const FormatArg args[4] = {
        {&tag, FnPtr(Format_CStr)},
        {&v->x, FnPtr(Format_Int)},
        {&v->y, FnPtr(Format_Int)},
        {&v->z, FnPtr(Format_Int)},
    };
    return sub_1404F3E30(out, unused, "{}{ .x = {}, .y = {}, .z = {} }", args, 4u);
}

// 0x142299920 (111B)
extern "C" FormatResult* Format_BcVec3(FormatResult* out, u32 unused, const Vec3f* v) {
    const char* tag = "bcVec3";
    const FormatArg args[4] = {
        {&tag, FnPtr(Format_CStr)},
        {&v->x, FnPtr(Format_Float)},
        {&v->y, FnPtr(Format_Float)},
        {&v->z, FnPtr(Format_Float)},
    };
    return sub_1404F3E30(out, unused, "{}{ .x = {}, .y = {}, .z = {} }", args, 4u);
}

// 0x1422974B0 (106B)
extern "C" FormatResult* Format_Nested4(FormatResult* out, u32 unused, const char* fmt,
                                        const void* a, const void* b, const void* c, const void* d) {
    const FormatArg args[4] = {
        {a, FnPtr(Format_Nested)},
        {b, FnPtr(Format_Nested)},
        {c, FnPtr(Format_Nested)},
        {d, FnPtr(Format_Nested)},
    };
    return sub_1404F3E30(out, unused, fmt, args, 4u);
}

// 0x142297390 (106B)
extern "C" FormatResult* Format_Float4(FormatResult* out, u32 unused, const char* fmt,
                                       const float* a, const float* b, const float* c, const float* d) {
    const FormatArg args[4] = {
        {a, FnPtr(Format_Float)},
        {b, FnPtr(Format_Float)},
        {c, FnPtr(Format_Float)},
        {d, FnPtr(Format_Float)},
    };
    return sub_1404F3E30(out, unused, fmt, args, 4u);
}

// 0x142297270 (106B)
extern "C" FormatResult* Format_Int4(FormatResult* out, u32 unused, const char* fmt,
                                     const i32* a, const i32* b, const i32* c, const i32* d) {
    const FormatArg args[4] = {
        {a, FnPtr(Format_Int)},
        {b, FnPtr(Format_Int)},
        {c, FnPtr(Format_Int)},
        {d, FnPtr(Format_Int)},
    };
    return sub_1404F3E30(out, unused, fmt, args, 4u);
}

// 0x142299C20 (101B)
extern "C" FormatResult* Format_Vec4Compact(FormatResult* out, u32 unused, const Vec4f* v) {
    const FormatArg args[4] = {
        {&v->x, FnPtr(Format_Float)},
        {&v->y, FnPtr(Format_Float)},
        {&v->z, FnPtr(Format_Float)},
        {&v->w, FnPtr(Format_Float)},
    };
    return sub_1404F3E30(out, unused, "{ {}, {}, {}, {} }", args, 4u);
}

// 0x142299B00 (101B)
extern "C" FormatResult* Format_Mtx44RowsCompact(FormatResult* out, u32 unused, const Mtx44* m) {
    const FormatArg args[4] = {
        {&m->cx, FnPtr(Format_Nested)},
        {&m->cy, FnPtr(Format_Nested)},
        {&m->cz, FnPtr(Format_Nested)},
        {&m->cw, FnPtr(Format_Nested)},
    };
    return sub_1404F3E30(out, unused, "{ {}, {}, {}, {} }", args, 4u);
}

// 0x1422996C0 (101B)
extern "C" FormatResult* Format_BcMtx44(FormatResult* out, u32 unused, const Mtx44* m) {
    const FormatArg args[4] = {
        {&m->cx, FnPtr(Format_Nested)},
        {&m->cy, FnPtr(Format_Nested)},
        {&m->cz, FnPtr(Format_Nested)},
        {&m->cw, FnPtr(Format_Nested)},
    };
    return sub_1404F3E30(out, unused, "bcMtx44{ .cx = {}, .cy = {}, .cz = {}, .cw = {} }", args, 4u);
}

// 0x1422998C0 (93B)
extern "C" FormatResult* Format_BcVec2i(FormatResult* out, u32 unused, const Vec2i* v) {
    const char* tag = "bcVec2i";
    const FormatArg args[3] = {
        {&tag, FnPtr(Format_CStr)},
        {&v->x, FnPtr(Format_Int)},
        {&v->y, FnPtr(Format_Int)},
    };
    return sub_1404F3E30(out, unused, "{}{ .x = {}, .y = {} }", args, 3u);
}

// 0x142299860 (93B)
extern "C" FormatResult* Format_BcVec2(FormatResult* out, u32 unused, const Vec2f* v) {
    const char* tag = "bcVec2";
    const FormatArg args[3] = {
        {&tag, FnPtr(Format_CStr)},
        {&v->x, FnPtr(Format_Float)},
        {&v->y, FnPtr(Format_Float)},
    };
    return sub_1404F3E30(out, unused, "{}{ .x = {}, .y = {} }", args, 3u);
}

// 0x142297050 (91B)
extern "C" FormatResult* Format_NamedInt2(FormatResult* out, u32 unused, const char* fmt,
                                          const char* name, const i32* a, const i32* b) {
    const FormatArg args[3] = {
        {name, FnPtr(Format_CStr)},
        {a, FnPtr(Format_Int)},
        {b, FnPtr(Format_Int)},
    };
    return sub_1404F3E30(out, unused, fmt, args, 3u);
}

// 0x142296EE0 (91B)
extern "C" FormatResult* Format_NamedFloat2(FormatResult* out, u32 unused, const char* fmt,
                                            const char* name, const float* a, const float* b) {
    const FormatArg args[3] = {
        {name, FnPtr(Format_CStr)},
        {a, FnPtr(Format_Float)},
        {b, FnPtr(Format_Float)},
    };
    return sub_1404F3E30(out, unused, fmt, args, 3u);
}

// 0x142297450 (84B)
extern "C" FormatResult* Format_Nested3(FormatResult* out, u32 unused, const char* fmt,
                                        const void* a, const void* b, const void* c) {
    const FormatArg args[3] = {
        {a, FnPtr(Format_Nested)},
        {b, FnPtr(Format_Nested)},
        {c, FnPtr(Format_Nested)},
    };
    return sub_1404F3E30(out, unused, fmt, args, 3u);
}

// 0x142297330 (84B)
extern "C" FormatResult* Format_Float3(FormatResult* out, u32 unused, const char* fmt,
                                       const float* a, const float* b, const float* c) {
    const FormatArg args[3] = {
        {a, FnPtr(Format_Float)},
        {b, FnPtr(Format_Float)},
        {c, FnPtr(Format_Float)},
    };
    return sub_1404F3E30(out, unused, fmt, args, 3u);
}

// 0x142297210 (84B)
extern "C" FormatResult* Format_Int3(FormatResult* out, u32 unused, const char* fmt,
                                     const i32* a, const i32* b, const i32* c) {
    const FormatArg args[3] = {
        {a, FnPtr(Format_Int)},
        {b, FnPtr(Format_Int)},
        {c, FnPtr(Format_Int)},
    };
    return sub_1404F3E30(out, unused, fmt, args, 3u);
}

// 0x142299B70 (83B)
extern "C" FormatResult* Format_PqsCompact(FormatResult* out, u32 unused, const PqsTransform* t) {
    const FormatArg args[3] = {
        {&t->p, FnPtr(Format_Nested)},
        {&t->q, FnPtr(Format_Nested)},
        {&t->s, FnPtr(Format_Nested)},
    };
    return sub_1404F3E30(out, unused, "{ {}, {}, {} }", args, 3u);
}

// 0x142299730 (83B)
extern "C" FormatResult* Format_BcPqsTransform(FormatResult* out, u32 unused, const PqsTransform* t) {
    const FormatArg args[3] = {
        {&t->p, FnPtr(Format_Nested)},
        {&t->q, FnPtr(Format_Nested)},
        {&t->s, FnPtr(Format_Nested)},
    };
    return sub_1404F3E30(out, unused, "bcPQSTransform{ .p = {}, .q = {}, .s = {} }", args, 3u);
}

// 0x1404E2BC0 (78B)
extern "C" FormatResult* Format_OsEnumStr(FormatResult* out, u32 unused, const char* fmt,
                                          const void* enumPtr, const void* strPtr) {
    const FormatArg args[2] = {
        {enumPtr, FnPtr(Format_OsEnum)},
        {strPtr, FnPtr(Format_CStr)},
    };
    return sub_1404F3E30(out, unused, fmt, args, 2u);
}
