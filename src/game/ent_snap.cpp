// Auto-matched 142B GetEntity + Snap + finish handlers
namespace wow {

struct Snap_ES_1412C08E0 { unsigned char p[0x50]; Snap_ES_1412C08E0(const void* src); };
struct Ent_ES_1412C08E0 { unsigned char p[0x15E0]; unsigned char sub; void finish(unsigned int a, const Snap_ES_1412C08E0* s); };
extern Ent_ES_1412C08E0* es_get_ES_1412C08E0(void* guid, unsigned int mask, const char* file, unsigned int line);
extern void es_step1_ES_1412C08E0(void* sub, unsigned int a, unsigned int b);
extern void es_step2_ES_1412C08E0(void* sub, unsigned int a);
struct Ev_ES_1412C08E0 {
    unsigned char p0[0x18];
    unsigned int a;
    unsigned char p1[0x4];
    unsigned char guid[16];
    void run();
};
void Ev_ES_1412C08E0::run() {
    if (Ent_ES_1412C08E0* e = es_get_ES_1412C08E0(guid, 0x8u, "D:\\foo.cpp", 0x1F7Bu)) {
        Snap_ES_1412C08E0 tmp(&e->sub);
        es_step1_ES_1412C08E0(&e->sub, 0, 0);
        es_step2_ES_1412C08E0(&e->sub, 0);
        e->finish(a, &tmp);
    }
}


struct Snap_ES_1412C0970 { unsigned char p[0x50]; Snap_ES_1412C0970(const void* src); };
struct Ent_ES_1412C0970 { unsigned char p[0x15E0]; unsigned char sub; void finish(unsigned int a, const Snap_ES_1412C0970* s); };
extern Ent_ES_1412C0970* es_get_ES_1412C0970(void* guid, unsigned int mask, const char* file, unsigned int line);
extern void es_step1_ES_1412C0970(void* sub, unsigned int a, unsigned int b);
extern void es_step2_ES_1412C0970(void* sub, unsigned int a);
struct Ev_ES_1412C0970 {
    unsigned char p0[0x18];
    unsigned int a;
    unsigned char p1[0x4];
    unsigned char guid[16];
    void run();
};
void Ev_ES_1412C0970::run() {
    if (Ent_ES_1412C0970* e = es_get_ES_1412C0970(guid, 0x8u, "D:\\foo.cpp", 0x1F5Fu)) {
        Snap_ES_1412C0970 tmp(&e->sub);
        es_step1_ES_1412C0970(&e->sub, 0, 0);
        es_step2_ES_1412C0970(&e->sub, 0);
        e->finish(a, &tmp);
    }
}


struct Snap_ES_1412C0E20 { unsigned char p[0x50]; Snap_ES_1412C0E20(const void* src); };
struct Ent_ES_1412C0E20 { unsigned char p[0x15E0]; unsigned char sub; void finish(unsigned int a, const Snap_ES_1412C0E20* s); };
extern Ent_ES_1412C0E20* es_get_ES_1412C0E20(void* guid, unsigned int mask, const char* file, unsigned int line);
extern void es_step1_ES_1412C0E20(void* sub, unsigned int a, unsigned int b);
extern void es_step2_ES_1412C0E20(void* sub, unsigned int a);
struct Ev_ES_1412C0E20 {
    unsigned char p0[0x18];
    unsigned int a;
    unsigned char p1[0x4];
    unsigned char guid[16];
    void run();
};
void Ev_ES_1412C0E20::run() {
    if (Ent_ES_1412C0E20* e = es_get_ES_1412C0E20(guid, 0x8u, "D:\\foo.cpp", 0x1FDDu)) {
        Snap_ES_1412C0E20 tmp(&e->sub);
        es_step1_ES_1412C0E20(&e->sub, 0, 0);
        es_step2_ES_1412C0E20(&e->sub, 0);
        e->finish(a, &tmp);
    }
}


struct Snap_ES_1412C0EB0 { unsigned char p[0x50]; Snap_ES_1412C0EB0(const void* src); };
struct Ent_ES_1412C0EB0 { unsigned char p[0x15E0]; unsigned char sub; void finish(unsigned int a, const Snap_ES_1412C0EB0* s); };
extern Ent_ES_1412C0EB0* es_get_ES_1412C0EB0(void* guid, unsigned int mask, const char* file, unsigned int line);
extern void es_step1_ES_1412C0EB0(void* sub, unsigned int a, unsigned int b);
extern void es_step2_ES_1412C0EB0(void* sub, unsigned int a);
struct Ev_ES_1412C0EB0 {
    unsigned char p0[0x18];
    unsigned int a;
    unsigned char p1[0x4];
    unsigned char guid[16];
    void run();
};
void Ev_ES_1412C0EB0::run() {
    if (Ent_ES_1412C0EB0* e = es_get_ES_1412C0EB0(guid, 0x8u, "D:\\foo.cpp", 0x1FA5u)) {
        Snap_ES_1412C0EB0 tmp(&e->sub);
        es_step1_ES_1412C0EB0(&e->sub, 0, 0);
        es_step2_ES_1412C0EB0(&e->sub, 0);
        e->finish(a, &tmp);
    }
}


struct Snap_ES_1412C1270 { unsigned char p[0x50]; Snap_ES_1412C1270(const void* src); };
struct Ent_ES_1412C1270 { unsigned char p[0x15E0]; unsigned char sub; void finish(unsigned int a, const Snap_ES_1412C1270* s); };
extern Ent_ES_1412C1270* es_get_ES_1412C1270(void* guid, unsigned int mask, const char* file, unsigned int line);
extern void es_step1_ES_1412C1270(void* sub, unsigned int a, unsigned int b);
extern void es_step2_ES_1412C1270(void* sub, unsigned int a);
struct Ev_ES_1412C1270 {
    unsigned char p0[0x18];
    unsigned int a;
    unsigned char p1[0x4];
    unsigned char guid[16];
    void run();
};
void Ev_ES_1412C1270::run() {
    if (Ent_ES_1412C1270* e = es_get_ES_1412C1270(guid, 0x8u, "D:\\foo.cpp", 0x2015u)) {
        Snap_ES_1412C1270 tmp(&e->sub);
        es_step1_ES_1412C1270(&e->sub, 0, 0);
        es_step2_ES_1412C1270(&e->sub, 0);
        e->finish(a, &tmp);
    }
}


struct Snap_ES_1412C1580 { unsigned char p[0x50]; Snap_ES_1412C1580(const void* src); };
struct Ent_ES_1412C1580 { unsigned char p[0x15E0]; unsigned char sub; void finish(unsigned int a, const Snap_ES_1412C1580* s); };
extern Ent_ES_1412C1580* es_get_ES_1412C1580(void* guid, unsigned int mask, const char* file, unsigned int line);
extern void es_step1_ES_1412C1580(void* sub, unsigned int a, unsigned int b);
extern void es_step2_ES_1412C1580(void* sub, unsigned int a);
struct Ev_ES_1412C1580 {
    unsigned char p0[0x18];
    unsigned int a;
    unsigned char p1[0x4];
    unsigned char guid[16];
    void run();
};
void Ev_ES_1412C1580::run() {
    if (Ent_ES_1412C1580* e = es_get_ES_1412C1580(guid, 0x8u, "D:\\foo.cpp", 0x2031u)) {
        Snap_ES_1412C1580 tmp(&e->sub);
        es_step1_ES_1412C1580(&e->sub, 0, 0);
        es_step2_ES_1412C1580(&e->sub, 0);
        e->finish(a, &tmp);
    }
}


struct Snap_ES_1412C1610 { unsigned char p[0x50]; Snap_ES_1412C1610(const void* src); };
struct Ent_ES_1412C1610 { unsigned char p[0x15E0]; unsigned char sub; void finish(unsigned int a, const Snap_ES_1412C1610* s); };
extern Ent_ES_1412C1610* es_get_ES_1412C1610(void* guid, unsigned int mask, const char* file, unsigned int line);
extern void es_step1_ES_1412C1610(void* sub, unsigned int a, unsigned int b);
extern void es_step2_ES_1412C1610(void* sub, unsigned int a);
struct Ev_ES_1412C1610 {
    unsigned char p0[0x18];
    unsigned int a;
    unsigned char p1[0x4];
    unsigned char guid[16];
    void run();
};
void Ev_ES_1412C1610::run() {
    if (Ent_ES_1412C1610* e = es_get_ES_1412C1610(guid, 0x8u, "D:\\foo.cpp", 0x1FC1u)) {
        Snap_ES_1412C1610 tmp(&e->sub);
        es_step1_ES_1412C1610(&e->sub, 0, 0);
        es_step2_ES_1412C1610(&e->sub, 0);
        e->finish(a, &tmp);
    }
}



struct Snap_ES_1412C0A00 { unsigned char p[0x50]; Snap_ES_1412C0A00(const void* src); };
struct Ent_ES_1412C0A00 { unsigned char p[0x15E0]; unsigned char sub; void finish(unsigned int a, const Snap_ES_1412C0A00* s); };
extern Ent_ES_1412C0A00* es_get_ES_1412C0A00(void* guid, unsigned int mask, const char* file, unsigned int line);
extern void es_step1_ES_1412C0A00(void* sub, unsigned int a, unsigned int b);
extern void es_step2_ES_1412C0A00(void* sub, bool a);
struct Ev_ES_1412C0A00 {
    unsigned char p0[0x18];
    unsigned int a;
    unsigned char p1[0x4];
    unsigned char guid[16];
    void run();
};
void Ev_ES_1412C0A00::run() {
    if (Ent_ES_1412C0A00* e = es_get_ES_1412C0A00(guid, 0x8u, "D:\\foo.cpp", 0x1F89u)) {
        Snap_ES_1412C0A00 tmp(&e->sub);
        es_step1_ES_1412C0A00(&e->sub, 0, 0);
        es_step2_ES_1412C0A00(&e->sub, true);
        e->finish(a, &tmp);
    }
}


struct Snap_ES_1412C0A90 { unsigned char p[0x50]; Snap_ES_1412C0A90(const void* src); };
struct Ent_ES_1412C0A90 { unsigned char p[0x15E0]; unsigned char sub; void finish(unsigned int a, const Snap_ES_1412C0A90* s); };
extern Ent_ES_1412C0A90* es_get_ES_1412C0A90(void* guid, unsigned int mask, const char* file, unsigned int line);
extern void es_step1_ES_1412C0A90(void* sub, unsigned int a, unsigned int b);
extern void es_step2_ES_1412C0A90(void* sub, bool a);
struct Ev_ES_1412C0A90 {
    unsigned char p0[0x18];
    unsigned int a;
    unsigned char p1[0x4];
    unsigned char guid[16];
    void run();
};
void Ev_ES_1412C0A90::run() {
    if (Ent_ES_1412C0A90* e = es_get_ES_1412C0A90(guid, 0x8u, "D:\\foo.cpp", 0x1F6Du)) {
        Snap_ES_1412C0A90 tmp(&e->sub);
        es_step1_ES_1412C0A90(&e->sub, 0, 0);
        es_step2_ES_1412C0A90(&e->sub, true);
        e->finish(a, &tmp);
    }
}


struct Snap_ES_1412C0BB0 { unsigned char p[0x50]; Snap_ES_1412C0BB0(const void* src); };
struct Ent_ES_1412C0BB0 { unsigned char p[0x15E0]; unsigned char sub; void finish(unsigned int a, const Snap_ES_1412C0BB0* s); };
extern Ent_ES_1412C0BB0* es_get_ES_1412C0BB0(void* guid, unsigned int mask, const char* file, unsigned int line);
extern void es_step1_ES_1412C0BB0(void* sub, unsigned int a, unsigned int b);
extern void es_step2_ES_1412C0BB0(void* sub, bool a);
struct Ev_ES_1412C0BB0 {
    unsigned char p0[0x18];
    unsigned int a;
    unsigned char p1[0x4];
    unsigned char guid[16];
    void run();
};
void Ev_ES_1412C0BB0::run() {
    if (Ent_ES_1412C0BB0* e = es_get_ES_1412C0BB0(guid, 0x8u, "D:\\foo.cpp", 0x1F97u)) {
        Snap_ES_1412C0BB0 tmp(&e->sub);
        es_step1_ES_1412C0BB0(&e->sub, 0, 0);
        es_step2_ES_1412C0BB0(&e->sub, true);
        e->finish(a, &tmp);
    }
}


struct Snap_ES_1412C0D00 { unsigned char p[0x50]; Snap_ES_1412C0D00(const void* src); };
struct Ent_ES_1412C0D00 { unsigned char p[0x15E0]; unsigned char sub; void finish(unsigned int a, const Snap_ES_1412C0D00* s); };
extern Ent_ES_1412C0D00* es_get_ES_1412C0D00(void* guid, unsigned int mask, const char* file, unsigned int line);
extern void es_step1_ES_1412C0D00(void* sub, unsigned int a, unsigned int b);
extern void es_step2_ES_1412C0D00(void* sub, bool a);
struct Ev_ES_1412C0D00 {
    unsigned char p0[0x18];
    unsigned int a;
    unsigned char p1[0x4];
    unsigned char guid[16];
    void run();
};
void Ev_ES_1412C0D00::run() {
    if (Ent_ES_1412C0D00* e = es_get_ES_1412C0D00(guid, 0x8u, "D:\\foo.cpp", 0x2023u)) {
        Snap_ES_1412C0D00 tmp(&e->sub);
        es_step1_ES_1412C0D00(&e->sub, 0, 0);
        es_step2_ES_1412C0D00(&e->sub, true);
        e->finish(a, &tmp);
    }
}


struct Snap_ES_1412C0D90 { unsigned char p[0x50]; Snap_ES_1412C0D90(const void* src); };
struct Ent_ES_1412C0D90 { unsigned char p[0x15E0]; unsigned char sub; void finish(unsigned int a, const Snap_ES_1412C0D90* s); };
extern Ent_ES_1412C0D90* es_get_ES_1412C0D90(void* guid, unsigned int mask, const char* file, unsigned int line);
extern void es_step1_ES_1412C0D90(void* sub, unsigned int a, unsigned int b);
extern void es_step2_ES_1412C0D90(void* sub, bool a);
struct Ev_ES_1412C0D90 {
    unsigned char p0[0x18];
    unsigned int a;
    unsigned char p1[0x4];
    unsigned char guid[16];
    void run();
};
void Ev_ES_1412C0D90::run() {
    if (Ent_ES_1412C0D90* e = es_get_ES_1412C0D90(guid, 0x8u, "D:\\foo.cpp", 0x1FB3u)) {
        Snap_ES_1412C0D90 tmp(&e->sub);
        es_step1_ES_1412C0D90(&e->sub, 0, 0);
        es_step2_ES_1412C0D90(&e->sub, true);
        e->finish(a, &tmp);
    }
}


struct Snap_ES_1412C1000 { unsigned char p[0x50]; Snap_ES_1412C1000(const void* src); };
struct Ent_ES_1412C1000 { unsigned char p[0x15E0]; unsigned char sub; void finish(unsigned int a, const Snap_ES_1412C1000* s); };
extern Ent_ES_1412C1000* es_get_ES_1412C1000(void* guid, unsigned int mask, const char* file, unsigned int line);
extern void es_step1_ES_1412C1000(void* sub, unsigned int a, unsigned int b);
extern void es_step2_ES_1412C1000(void* sub, bool a);
struct Ev_ES_1412C1000 {
    unsigned char p0[0x18];
    unsigned int a;
    unsigned char p1[0x4];
    unsigned char guid[16];
    void run();
};
void Ev_ES_1412C1000::run() {
    if (Ent_ES_1412C1000* e = es_get_ES_1412C1000(guid, 0x8u, "D:\\foo.cpp", 0x2007u)) {
        Snap_ES_1412C1000 tmp(&e->sub);
        es_step1_ES_1412C1000(&e->sub, 0, 0);
        es_step2_ES_1412C1000(&e->sub, true);
        e->finish(a, &tmp);
    }
}


struct Snap_ES_1412C1300 { unsigned char p[0x50]; Snap_ES_1412C1300(const void* src); };
struct Ent_ES_1412C1300 { unsigned char p[0x15E0]; unsigned char sub; void finish(unsigned int a, const Snap_ES_1412C1300* s); };
extern Ent_ES_1412C1300* es_get_ES_1412C1300(void* guid, unsigned int mask, const char* file, unsigned int line);
extern void es_step1_ES_1412C1300(void* sub, unsigned int a, unsigned int b);
extern void es_step2_ES_1412C1300(void* sub, bool a);
struct Ev_ES_1412C1300 {
    unsigned char p0[0x18];
    unsigned int a;
    unsigned char p1[0x4];
    unsigned char guid[16];
    void run();
};
void Ev_ES_1412C1300::run() {
    if (Ent_ES_1412C1300* e = es_get_ES_1412C1300(guid, 0x8u, "D:\\foo.cpp", 0x1FCFu)) {
        Snap_ES_1412C1300 tmp(&e->sub);
        es_step1_ES_1412C1300(&e->sub, 0, 0);
        es_step2_ES_1412C1300(&e->sub, true);
        e->finish(a, &tmp);
    }
}



struct Snap_ES140_1412C0B20 { unsigned char p[0x50]; Snap_ES140_1412C0B20(const void* src); };
struct Ent_ES140_1412C0B20 { unsigned char p[0x15e0]; unsigned char sub; void finish(unsigned int a, const Snap_ES140_1412C0B20* s); };
extern Ent_ES140_1412C0B20* es_get_ES140_1412C0B20(void* guid, unsigned int mask, const char* file, unsigned int line);
extern void es_step1_ES140_1412C0B20(void* sub, unsigned int a, unsigned int b);
extern void es_step2_ES140_1412C0B20(void* sub);
struct Ev_ES140_1412C0B20 {
    unsigned char p0[0x18];
    unsigned int a;
    unsigned char p1[0x04];
    unsigned char guid[16];
    void run();
};
void Ev_ES140_1412C0B20::run() {
    if (Ent_ES140_1412C0B20* e = es_get_ES140_1412C0B20(guid, 8u, "D:\\foo.cpp", 0x1F3Fu)) {
        Snap_ES140_1412C0B20 tmp(&e->sub);
        es_step1_ES140_1412C0B20(&e->sub, 0, 0);
        es_step2_ES140_1412C0B20(&e->sub);
        e->finish(a, &tmp);
    }
}


struct Snap_ES140_1412C1390 { unsigned char p[0x50]; Snap_ES140_1412C1390(const void* src); };
struct Ent_ES140_1412C1390 { unsigned char p[0x15e0]; unsigned char sub; void finish(unsigned int a, const Snap_ES140_1412C1390* s); };
extern Ent_ES140_1412C1390* es_get_ES140_1412C1390(void* guid, unsigned int mask, const char* file, unsigned int line);
extern void es_step1_ES140_1412C1390(void* sub, unsigned int a, unsigned int b);
extern void es_step2_ES140_1412C1390(void* sub);
struct Ev_ES140_1412C1390 {
    unsigned char p0[0x18];
    unsigned int a;
    unsigned char p1[0x04];
    unsigned char guid[16];
    void run();
};
void Ev_ES140_1412C1390::run() {
    if (Ent_ES140_1412C1390* e = es_get_ES140_1412C1390(guid, 8u, "D:\\foo.cpp", 0x1FEBu)) {
        Snap_ES140_1412C1390 tmp(&e->sub);
        es_step1_ES140_1412C1390(&e->sub, 0, 0);
        es_step2_ES140_1412C1390(&e->sub);
        e->finish(a, &tmp);
    }
}


struct Snap_ES140_1412C1420 { unsigned char p[0x50]; Snap_ES140_1412C1420(const void* src); };
struct Ent_ES140_1412C1420 { unsigned char p[0x15e0]; unsigned char sub; void finish(unsigned int a, const Snap_ES140_1412C1420* s); };
extern Ent_ES140_1412C1420* es_get_ES140_1412C1420(void* guid, unsigned int mask, const char* file, unsigned int line);
extern void es_step1_ES140_1412C1420(void* sub, unsigned int a, unsigned int b);
extern void es_step2_ES140_1412C1420(void* sub);
struct Ev_ES140_1412C1420 {
    unsigned char p0[0x18];
    unsigned int a;
    unsigned char p1[0x04];
    unsigned char guid[16];
    void run();
};
void Ev_ES140_1412C1420::run() {
    if (Ent_ES140_1412C1420* e = es_get_ES140_1412C1420(guid, 8u, "D:\\foo.cpp", 0x1FF9u)) {
        Snap_ES140_1412C1420 tmp(&e->sub);
        es_step1_ES140_1412C1420(&e->sub, 0, 0);
        es_step2_ES140_1412C1420(&e->sub);
        e->finish(a, &tmp);
    }
}

} // namespace wow
