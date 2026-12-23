// Auto-matched GetEntity + notify wrappers
namespace wow {
struct Ent_EN_1412BF490 { unsigned char p[0x15E0]; unsigned char sub; };
extern Ent_EN_1412BF490* en_get_EN_1412BF490(void* guid, unsigned int mask, const char* file, unsigned int line);
extern void en_notify_EN_1412BF490(void* sub, unsigned int a, unsigned int b, bool flag);
struct Ev_EN_1412BF490 {
    unsigned char p0[0x18];
    unsigned int a;
    unsigned char p1[0x4];
    unsigned char guid[16];
    unsigned int b;
    void run();
};
void Ev_EN_1412BF490::run() {
    if (Ent_EN_1412BF490* e = en_get_EN_1412BF490(guid, 0x8u, "D:\\foo.cpp", 0x25C1u)) {
        en_notify_EN_1412BF490(&e->sub, a, b, false);
    }
}

struct Ent_EN_1412BF4E0 { unsigned char p[0x15E0]; unsigned char sub; };
extern Ent_EN_1412BF4E0* en_get_EN_1412BF4E0(void* guid, unsigned int mask, const char* file, unsigned int line);
extern void en_notify_EN_1412BF4E0(void* sub, unsigned int a, unsigned int b, bool flag);
struct Ev_EN_1412BF4E0 {
    unsigned char p0[0x18];
    unsigned int a;
    unsigned char p1[0x4];
    unsigned char guid[16];
    unsigned int b;
    void run();
};
void Ev_EN_1412BF4E0::run() {
    if (Ent_EN_1412BF4E0* e = en_get_EN_1412BF4E0(guid, 0x8u, "D:\\foo.cpp", 0x2579u)) {
        en_notify_EN_1412BF4E0(&e->sub, a, b, true);
    }
}

struct Ent_EN_1412BF530 { unsigned char p[0x15E0]; unsigned char sub; };
extern Ent_EN_1412BF530* en_get_EN_1412BF530(void* guid, unsigned int mask, const char* file, unsigned int line);
extern void en_notify_EN_1412BF530(void* sub, unsigned int a, unsigned int b, bool flag);
struct Ev_EN_1412BF530 {
    unsigned char p0[0x18];
    unsigned int a;
    unsigned char p1[0x4];
    unsigned char guid[16];
    unsigned int b;
    void run();
};
void Ev_EN_1412BF530::run() {
    if (Ent_EN_1412BF530* e = en_get_EN_1412BF530(guid, 0x8u, "D:\\foo.cpp", 0x259Du)) {
        en_notify_EN_1412BF530(&e->sub, a, b, true);
    }
}

struct Ent_EN_1412BF580 { unsigned char p[0x15E0]; unsigned char sub; };
extern Ent_EN_1412BF580* en_get_EN_1412BF580(void* guid, unsigned int mask, const char* file, unsigned int line);
extern void en_notify_EN_1412BF580(void* sub, unsigned int a, unsigned int b, bool flag);
struct Ev_EN_1412BF580 {
    unsigned char p0[0x18];
    unsigned int a;
    unsigned char p1[0x4];
    unsigned char guid[16];
    unsigned int b;
    void run();
};
void Ev_EN_1412BF580::run() {
    if (Ent_EN_1412BF580* e = en_get_EN_1412BF580(guid, 0x8u, "D:\\foo.cpp", 0x2567u)) {
        en_notify_EN_1412BF580(&e->sub, a, b, false);
    }
}

struct Ent_EN_1412BF5D0 { unsigned char p[0x15E0]; unsigned char sub; };
extern Ent_EN_1412BF5D0* en_get_EN_1412BF5D0(void* guid, unsigned int mask, const char* file, unsigned int line);
extern void en_notify_EN_1412BF5D0(void* sub, unsigned int a, unsigned int b, bool flag);
struct Ev_EN_1412BF5D0 {
    unsigned char p0[0x18];
    unsigned int a;
    unsigned char p1[0x4];
    unsigned char guid[16];
    unsigned int b;
    void run();
};
void Ev_EN_1412BF5D0::run() {
    if (Ent_EN_1412BF5D0* e = en_get_EN_1412BF5D0(guid, 0x8u, "D:\\foo.cpp", 0x25D3u)) {
        en_notify_EN_1412BF5D0(&e->sub, a, b, true);
    }
}

struct Ent_EN_1412BF620 { unsigned char p[0x15E0]; unsigned char sub; };
extern Ent_EN_1412BF620* en_get_EN_1412BF620(void* guid, unsigned int mask, const char* file, unsigned int line);
extern void en_notify_EN_1412BF620(void* sub, unsigned int a, unsigned int b, bool flag);
struct Ev_EN_1412BF620 {
    unsigned char p0[0x18];
    unsigned int a;
    unsigned char p1[0x4];
    unsigned char guid[16];
    unsigned int b;
    void run();
};
void Ev_EN_1412BF620::run() {
    if (Ent_EN_1412BF620* e = en_get_EN_1412BF620(guid, 0x8u, "D:\\foo.cpp", 0x258Bu)) {
        en_notify_EN_1412BF620(&e->sub, a, b, false);
    }
}

struct Ent_EN_1412BF670 { unsigned char p[0x15E0]; unsigned char sub; };
extern Ent_EN_1412BF670* en_get_EN_1412BF670(void* guid, unsigned int mask, const char* file, unsigned int line);
extern void en_notify_EN_1412BF670(void* sub, unsigned int a, unsigned int b, bool flag);
struct Ev_EN_1412BF670 {
    unsigned char p0[0x18];
    unsigned int a;
    unsigned char p1[0x4];
    unsigned char guid[16];
    unsigned int b;
    void run();
};
void Ev_EN_1412BF670::run() {
    if (Ent_EN_1412BF670* e = en_get_EN_1412BF670(guid, 0x8u, "D:\\foo.cpp", 0x25AFu)) {
        en_notify_EN_1412BF670(&e->sub, a, b, false);
    }
}

struct Ent_EN_1412BF6C0 { unsigned char p[0x15E0]; unsigned char sub; };
extern Ent_EN_1412BF6C0* en_get_EN_1412BF6C0(void* guid, unsigned int mask, const char* file, unsigned int line);
extern void en_notify_EN_1412BF6C0(void* sub, unsigned int a, unsigned int b, bool flag);
struct Ev_EN_1412BF6C0 {
    unsigned char p0[0x18];
    unsigned int a;
    unsigned char p1[0x4];
    unsigned char guid[16];
    unsigned int b;
    void run();
};
void Ev_EN_1412BF6C0::run() {
    if (Ent_EN_1412BF6C0* e = en_get_EN_1412BF6C0(guid, 0x8u, "D:\\foo.cpp", 0x2555u)) {
        en_notify_EN_1412BF6C0(&e->sub, a, b, true);
    }
}

struct Ent_EN_1412BF810 { unsigned char p[0x15E0]; unsigned char sub; };
extern Ent_EN_1412BF810* en_get_EN_1412BF810(void* guid, unsigned int mask, const char* file, unsigned int line);
extern void en_notify_EN_1412BF810(void* sub, unsigned int a, unsigned int b, bool flag);
struct Ev_EN_1412BF810 {
    unsigned char p0[0x18];
    unsigned int a;
    unsigned char p1[0x4];
    unsigned char guid[16];
    unsigned int b;
    void run();
};
void Ev_EN_1412BF810::run() {
    if (Ent_EN_1412BF810* e = en_get_EN_1412BF810(guid, 0x8u, "D:\\foo.cpp", 0x23ECu)) {
        en_notify_EN_1412BF810(&e->sub, a, b, true);
    }
}

struct Ent_EN_1412BF860 { unsigned char p[0x15E0]; unsigned char sub; };
extern Ent_EN_1412BF860* en_get_EN_1412BF860(void* guid, unsigned int mask, const char* file, unsigned int line);
extern void en_notify_EN_1412BF860(void* sub, unsigned int a, unsigned int b, bool flag);
struct Ev_EN_1412BF860 {
    unsigned char p0[0x18];
    unsigned int a;
    unsigned char p1[0x4];
    unsigned char guid[16];
    unsigned int b;
    void run();
};
void Ev_EN_1412BF860::run() {
    if (Ent_EN_1412BF860* e = en_get_EN_1412BF860(guid, 0x8u, "D:\\foo.cpp", 0x24E9u)) {
        en_notify_EN_1412BF860(&e->sub, a, b, true);
    }
}

struct Ent_EN_1412BF8B0 { unsigned char p[0x15E0]; unsigned char sub; };
extern Ent_EN_1412BF8B0* en_get_EN_1412BF8B0(void* guid, unsigned int mask, const char* file, unsigned int line);
extern void en_notify_EN_1412BF8B0(void* sub, unsigned int a, unsigned int b, bool flag);
struct Ev_EN_1412BF8B0 {
    unsigned char p0[0x18];
    unsigned int a;
    unsigned char p1[0x4];
    unsigned char guid[16];
    unsigned int b;
    void run();
};
void Ev_EN_1412BF8B0::run() {
    if (Ent_EN_1412BF8B0* e = en_get_EN_1412BF8B0(guid, 0x8u, "D:\\foo.cpp", 0x24C4u)) {
        en_notify_EN_1412BF8B0(&e->sub, a, b, true);
    }
}

struct Ent_EN_1412BF900 { unsigned char p[0x15E0]; unsigned char sub; };
extern Ent_EN_1412BF900* en_get_EN_1412BF900(void* guid, unsigned int mask, const char* file, unsigned int line);
extern void en_notify_EN_1412BF900(void* sub, unsigned int a, unsigned int b, bool flag);
struct Ev_EN_1412BF900 {
    unsigned char p0[0x18];
    unsigned int a;
    unsigned char p1[0x4];
    unsigned char guid[16];
    unsigned int b;
    void run();
};
void Ev_EN_1412BF900::run() {
    if (Ent_EN_1412BF900* e = en_get_EN_1412BF900(guid, 0x8u, "D:\\foo.cpp", 0x250Du)) {
        en_notify_EN_1412BF900(&e->sub, a, b, true);
    }
}

struct Ent_EN_1412C0340 { unsigned char p[0x15E0]; unsigned char sub; };
extern Ent_EN_1412C0340* en_get_EN_1412C0340(void* guid, unsigned int mask, const char* file, unsigned int line);
extern void en_notify_EN_1412C0340(void* sub, unsigned int a, unsigned int b, bool flag);
struct Ev_EN_1412C0340 {
    unsigned char p0[0x18];
    unsigned int a;
    unsigned char p1[0x4];
    unsigned char guid[16];
    unsigned int b;
    void run();
};
void Ev_EN_1412C0340::run() {
    if (Ent_EN_1412C0340* e = en_get_EN_1412C0340(guid, 0x8u, "D:\\foo.cpp", 0x2434u)) {
        en_notify_EN_1412C0340(&e->sub, a, b, true);
    }
}

struct Ent_EN_1412C0430 { unsigned char p[0x15E0]; unsigned char sub; };
extern Ent_EN_1412C0430* en_get_EN_1412C0430(void* guid, unsigned int mask, const char* file, unsigned int line);
extern void en_notify_EN_1412C0430(void* sub, unsigned int a, unsigned int b, bool flag);
struct Ev_EN_1412C0430 {
    unsigned char p0[0x18];
    unsigned int a;
    unsigned char p1[0x4];
    unsigned char guid[16];
    unsigned int b;
    void run();
};
void Ev_EN_1412C0430::run() {
    if (Ent_EN_1412C0430* e = en_get_EN_1412C0430(guid, 0x8u, "D:\\foo.cpp", 0x2458u)) {
        en_notify_EN_1412C0430(&e->sub, a, b, true);
    }
}

struct Ent_EN_1412C0480 { unsigned char p[0x15E0]; unsigned char sub; };
extern Ent_EN_1412C0480* en_get_EN_1412C0480(void* guid, unsigned int mask, const char* file, unsigned int line);
extern void en_notify_EN_1412C0480(void* sub, unsigned int a, unsigned int b, bool flag);
struct Ev_EN_1412C0480 {
    unsigned char p0[0x18];
    unsigned int a;
    unsigned char p1[0x4];
    unsigned char guid[16];
    unsigned int b;
    void run();
};
void Ev_EN_1412C0480::run() {
    if (Ent_EN_1412C0480* e = en_get_EN_1412C0480(guid, 0x8u, "D:\\foo.cpp", 0x2531u)) {
        en_notify_EN_1412C0480(&e->sub, a, b, true);
    }
}

struct Ent_EN_1412C04D0 { unsigned char p[0x15E0]; unsigned char sub; };
extern Ent_EN_1412C04D0* en_get_EN_1412C04D0(void* guid, unsigned int mask, const char* file, unsigned int line);
extern void en_notify_EN_1412C04D0(void* sub, unsigned int a, unsigned int b, bool flag);
struct Ev_EN_1412C04D0 {
    unsigned char p0[0x18];
    unsigned int a;
    unsigned char p1[0x4];
    unsigned char guid[16];
    unsigned int b;
    void run();
};
void Ev_EN_1412C04D0::run() {
    if (Ent_EN_1412C04D0* e = en_get_EN_1412C04D0(guid, 0x8u, "D:\\foo.cpp", 0x2422u)) {
        en_notify_EN_1412C04D0(&e->sub, a, b, false);
    }
}

struct Ent_EN_1412C0570 { unsigned char p[0x15E0]; unsigned char sub; };
extern Ent_EN_1412C0570* en_get_EN_1412C0570(void* guid, unsigned int mask, const char* file, unsigned int line);
extern void en_notify_EN_1412C0570(void* sub, unsigned int a, unsigned int b, bool flag);
struct Ev_EN_1412C0570 {
    unsigned char p0[0x18];
    unsigned int a;
    unsigned char p1[0x4];
    unsigned char guid[16];
    unsigned int b;
    void run();
};
void Ev_EN_1412C0570::run() {
    if (Ent_EN_1412C0570* e = en_get_EN_1412C0570(guid, 0x8u, "D:\\foo.cpp", 0x2446u)) {
        en_notify_EN_1412C0570(&e->sub, a, b, false);
    }
}

struct Ent_EN_1412C0840 { unsigned char p[0x15E0]; unsigned char sub; };
extern Ent_EN_1412C0840* en_get_EN_1412C0840(void* guid, unsigned int mask, const char* file, unsigned int line);
extern void en_notify_EN_1412C0840(void* sub, unsigned int a, unsigned int b, bool flag);
struct Ev_EN_1412C0840 {
    unsigned char p0[0x18];
    unsigned int a;
    unsigned char p1[0x4];
    unsigned char guid[16];
    unsigned int b;
    void run();
};
void Ev_EN_1412C0840::run() {
    if (Ent_EN_1412C0840* e = en_get_EN_1412C0840(guid, 0x8u, "D:\\foo.cpp", 0x2410u)) {
        en_notify_EN_1412C0840(&e->sub, a, b, true);
    }
}

struct Ent_EN_1412C1890 { unsigned char p[0x15E0]; unsigned char sub; };
extern Ent_EN_1412C1890* en_get_EN_1412C1890(void* guid, unsigned int mask, const char* file, unsigned int line);
extern void en_notify_EN_1412C1890(void* sub, unsigned int a, unsigned int b, bool flag);
struct Ev_EN_1412C1890 {
    unsigned char p0[0x18];
    unsigned int a;
    unsigned char p1[0x4];
    unsigned char guid[16];
    unsigned int b;
    void run();
};
void Ev_EN_1412C1890::run() {
    if (Ent_EN_1412C1890* e = en_get_EN_1412C1890(guid, 0x8u, "D:\\foo.cpp", 0x24FBu)) {
        en_notify_EN_1412C1890(&e->sub, a, b, false);
    }
}

struct Ent_EN_1412C18E0 { unsigned char p[0x15E0]; unsigned char sub; };
extern Ent_EN_1412C18E0* en_get_EN_1412C18E0(void* guid, unsigned int mask, const char* file, unsigned int line);
extern void en_notify_EN_1412C18E0(void* sub, unsigned int a, unsigned int b, bool flag);
struct Ev_EN_1412C18E0 {
    unsigned char p0[0x18];
    unsigned int a;
    unsigned char p1[0x4];
    unsigned char guid[16];
    unsigned int b;
    void run();
};
void Ev_EN_1412C18E0::run() {
    if (Ent_EN_1412C18E0* e = en_get_EN_1412C18E0(guid, 0x8u, "D:\\foo.cpp", 0x24D6u)) {
        en_notify_EN_1412C18E0(&e->sub, a, b, false);
    }
}

struct Ent_EN_1412C1930 { unsigned char p[0x15E0]; unsigned char sub; };
extern Ent_EN_1412C1930* en_get_EN_1412C1930(void* guid, unsigned int mask, const char* file, unsigned int line);
extern void en_notify_EN_1412C1930(void* sub, unsigned int a, unsigned int b, bool flag);
struct Ev_EN_1412C1930 {
    unsigned char p0[0x18];
    unsigned int a;
    unsigned char p1[0x4];
    unsigned char guid[16];
    unsigned int b;
    void run();
};
void Ev_EN_1412C1930::run() {
    if (Ent_EN_1412C1930* e = en_get_EN_1412C1930(guid, 0x8u, "D:\\foo.cpp", 0x251Fu)) {
        en_notify_EN_1412C1930(&e->sub, a, b, false);
    }
}

struct Ent_EN_1412C1980 { unsigned char p[0x15E0]; unsigned char sub; };
extern Ent_EN_1412C1980* en_get_EN_1412C1980(void* guid, unsigned int mask, const char* file, unsigned int line);
extern void en_notify_EN_1412C1980(void* sub, unsigned int a, unsigned int b, bool flag);
struct Ev_EN_1412C1980 {
    unsigned char p0[0x18];
    unsigned int a;
    unsigned char p1[0x4];
    unsigned char guid[16];
    unsigned int b;
    void run();
};
void Ev_EN_1412C1980::run() {
    if (Ent_EN_1412C1980* e = en_get_EN_1412C1980(guid, 0x8u, "D:\\foo.cpp", 0x246Au)) {
        en_notify_EN_1412C1980(&e->sub, a, b, false);
    }
}

struct Ent_EN_1412C19D0 { unsigned char p[0x15E0]; unsigned char sub; };
extern Ent_EN_1412C19D0* en_get_EN_1412C19D0(void* guid, unsigned int mask, const char* file, unsigned int line);
extern void en_notify_EN_1412C19D0(void* sub, unsigned int a, unsigned int b, bool flag);
struct Ev_EN_1412C19D0 {
    unsigned char p0[0x18];
    unsigned int a;
    unsigned char p1[0x4];
    unsigned char guid[16];
    unsigned int b;
    void run();
};
void Ev_EN_1412C19D0::run() {
    if (Ent_EN_1412C19D0* e = en_get_EN_1412C19D0(guid, 0x8u, "D:\\foo.cpp", 0x2543u)) {
        en_notify_EN_1412C19D0(&e->sub, a, b, false);
    }
}


// Extended GetEntity + tail-call wrappers
struct Ent_EE_1412BF020 { unsigned char p[0x15E0]; unsigned char sub; };
extern Ent_EE_1412BF020* ee_get_EE_1412BF020(void* guid, unsigned int mask, const char* file, unsigned int line);
extern void ee_call_EE_1412BF020(void*, float);
struct Ev_EE_1412BF020 { unsigned char p[0x20]; unsigned char guid[16]; void run(); };
void Ev_EE_1412BF020::run() {
    if (Ent_EE_1412BF020* e = ee_get_EE_1412BF020(guid, 0x8u, "D:\\foo.cpp", 0x84Bu)) {
        ee_call_EE_1412BF020(static_cast<unsigned char*>(static_cast<void*>(e)) + 0x15E0, *reinterpret_cast<float*>(reinterpret_cast<unsigned char*>(this) + 0x30));
    }
}

struct Ent_EE_1412BF0C0 { unsigned char p[0x8]; unsigned char sub; };
extern Ent_EE_1412BF0C0* ee_get_EE_1412BF0C0(void* guid, unsigned int mask, const char* file, unsigned int line);
extern void ee_call_EE_1412BF0C0(void*, void*, bool, void*);
struct Ev_EE_1412BF0C0 { unsigned char p[0x20]; unsigned char guid[16]; void run(); };
void Ev_EE_1412BF0C0::run() {
    if (Ent_EE_1412BF0C0* e = ee_get_EE_1412BF0C0(guid, 0x8u, "D:\\foo.cpp", 0x9E1u)) {
        ee_call_EE_1412BF0C0(e, reinterpret_cast<unsigned char*>(this) + 0x40, true, reinterpret_cast<unsigned char*>(this) + 0x30);
    }
}

struct Ent_EE_1412BF770 { unsigned char p[0x15E0]; unsigned char sub; };
extern Ent_EE_1412BF770* ee_get_EE_1412BF770(void* guid, unsigned int mask, const char* file, unsigned int line);
extern void ee_call_EE_1412BF770(void*, unsigned int, unsigned int, void*);
struct Ev_EE_1412BF770 { unsigned char p[0x20]; unsigned char guid[16]; void run(); };
void Ev_EE_1412BF770::run() {
    if (Ent_EE_1412BF770* e = ee_get_EE_1412BF770(guid, 0x8u, "D:\\foo.cpp", 0x2708u)) {
        ee_call_EE_1412BF770(static_cast<unsigned char*>(static_cast<void*>(e)) + 0x15E0, *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(this) + 0x18), *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(this) + 0x30), reinterpret_cast<unsigned char*>(this) + 0x38);
    }
}

struct Ent_EE_1412BF7C0 { unsigned char p[0x15E0]; unsigned char sub; };
extern Ent_EE_1412BF7C0* ee_get_EE_1412BF7C0(void* guid, unsigned int mask, const char* file, unsigned int line);
extern void ee_call_EE_1412BF7C0(void*, unsigned int, unsigned int, void*);
struct Ev_EE_1412BF7C0 { unsigned char p[0x20]; unsigned char guid[16]; void run(); };
void Ev_EE_1412BF7C0::run() {
    if (Ent_EE_1412BF7C0* e = ee_get_EE_1412BF7C0(guid, 0x8u, "D:\\foo.cpp", 0x275Eu)) {
        ee_call_EE_1412BF7C0(static_cast<unsigned char*>(static_cast<void*>(e)) + 0x15E0, *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(this) + 0x18), *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(this) + 0x30), reinterpret_cast<unsigned char*>(this) + 0x38);
    }
}

struct Ent_EE_1412C07A0 { unsigned char p[0x15E0]; unsigned char sub; };
extern Ent_EE_1412C07A0* ee_get_EE_1412C07A0(void* guid, unsigned int mask, const char* file, unsigned int line);
extern void ee_call_EE_1412C07A0(void*, unsigned int, unsigned int, unsigned int);
struct Ev_EE_1412C07A0 { unsigned char p[0x20]; unsigned char guid[16]; void run(); };
void Ev_EE_1412C07A0::run() {
    if (Ent_EE_1412C07A0* e = ee_get_EE_1412C07A0(guid, 0x8u, "D:\\foo.cpp", 0x25FFu)) {
        ee_call_EE_1412C07A0(static_cast<unsigned char*>(static_cast<void*>(e)) + 0x15E0, *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(this) + 0x18), *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(this) + 0x30), *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(this) + 0x34));
    }
}

struct Ent_EE_1412C0890 { unsigned char p[0x15E0]; unsigned char sub; };
extern Ent_EE_1412C0890* ee_get_EE_1412C0890(void* guid, unsigned int mask, const char* file, unsigned int line);
extern void ee_call_EE_1412C0890(void*, unsigned int);
struct Ev_EE_1412C0890 { unsigned char p[0x20]; unsigned char guid[16]; void run(); };
void Ev_EE_1412C0890::run() {
    if (Ent_EE_1412C0890* e = ee_get_EE_1412C0890(guid, 0x8u, "D:\\foo.cpp", 0x2612u)) {
        ee_call_EE_1412C0890(static_cast<unsigned char*>(static_cast<void*>(e)) + 0x15E0, *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(this) + 0x30));
    }
}

struct Ent_EE_1412C3710 { unsigned char p[0x8]; unsigned char sub; };
extern Ent_EE_1412C3710* ee_get_EE_1412C3710(void* guid, unsigned int mask, const char* file, unsigned int line);
extern void ee_call_EE_1412C3710(void*, unsigned int);
struct Ev_EE_1412C3710 { unsigned char p[0x20]; unsigned char guid[16]; void run(); };
void Ev_EE_1412C3710::run() {
    if (Ent_EE_1412C3710* e = ee_get_EE_1412C3710(guid, 0x8u, "D:\\foo.cpp", 0x992u)) {
        ee_call_EE_1412C3710(e, *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(this) + 0x30));
    }
}

struct Ent_EE_1412C4290 { unsigned char p[0x8]; unsigned char sub; };
extern Ent_EE_1412C4290* ee_get_EE_1412C4290(void* guid, unsigned int mask, const char* file, unsigned int line);
extern void ee_call_EE_1412C4290(void*, void*);
struct Ev_EE_1412C4290 { unsigned char p[0x20]; unsigned char guid[16]; void run(); };
void Ev_EE_1412C4290::run() {
    if (Ent_EE_1412C4290* e = ee_get_EE_1412C4290(guid, 0x8u, "D:\\foo.cpp", 0x9F1u)) {
        ee_call_EE_1412C4290(e, reinterpret_cast<unsigned char*>(this) + 0x30);
    }
}

struct Ent_EE_1413578D0 { unsigned char p[0x8]; unsigned char sub; };
extern Ent_EE_1413578D0* ee_get_EE_1413578D0(void* guid, unsigned int mask, const char* file, unsigned int line);
extern void ee_call_EE_1413578D0(void*, void*, unsigned int);
struct Ev_EE_1413578D0 { unsigned char p[0x20]; unsigned char guid[16]; void run(); };
void Ev_EE_1413578D0::run() {
    if (Ent_EE_1413578D0* e = ee_get_EE_1413578D0(guid, 0x40u, "D:\\foo.cpp", 0x1B43u)) {
        ee_call_EE_1413578D0(e, reinterpret_cast<unsigned char*>(this) + 0x30, *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(this) + 0x40));
    }
}

struct Ent_EE_141357920 { unsigned char p[0x8]; unsigned char sub; };
extern Ent_EE_141357920* ee_get_EE_141357920(void* guid, unsigned int mask, const char* file, unsigned int line);
extern void ee_call_EE_141357920(void*, unsigned int, unsigned int, unsigned int);
struct Ev_EE_141357920 { unsigned char p[0x20]; unsigned char guid[16]; void run(); };
void Ev_EE_141357920::run() {
    if (Ent_EE_141357920* e = ee_get_EE_141357920(guid, 0x40u, "D:\\foo.cpp", 0x1B49u)) {
        ee_call_EE_141357920(e, *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(this) + 0x34), *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(this) + 0x30), *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(this) + 0x38));
    }
}

} // namespace wow
