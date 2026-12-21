
namespace wow {
extern const char g_tsg_tag[];
extern void tsg_elem_dtor(void* elem);
extern void tsg_free(void* p, const char* file, int line, unsigned int flags);
struct TSGBase {
    void* data;
    unsigned long long count;
    long long cap;
};
}

namespace wow {
struct TE_sub_140213C10 {  void* ip; unsigned long long icnt; long long icap; unsigned char pt[0x10]; };
void sub_140213C10(TSGBase* self) {
    TE_sub_140213C10* cur = reinterpret_cast<TE_sub_140213C10*>(self->data);
    TE_sub_140213C10* end = cur + self->count;
    for (; cur != end; ++cur) if (cur->icap >= 0) tsg_free(cur->ip, g_tsg_tag, -6, 0);
    if (self->cap >= 0) {
        tsg_free(self->data, g_tsg_tag, -6, 0);
        self->data = nullptr;
    }
}
struct TE_sub_1402A16D0 { unsigned char raw[0x180]; };
void sub_1402A16D0(TSGBase* self) {
    TE_sub_1402A16D0* cur = reinterpret_cast<TE_sub_1402A16D0*>(self->data);
    TE_sub_1402A16D0* end = cur + self->count;
    for (; cur != end; ++cur) tsg_elem_dtor(cur);
    if (self->cap >= 0) {
        tsg_free(self->data, g_tsg_tag, -6, 0);
        self->data = nullptr;
    }
}
struct TE_sub_1402A46D0 { unsigned char ph[0x28]; void* ip; unsigned long long icnt; long long icap; unsigned char pt[0x10]; };
void sub_1402A46D0(TSGBase* self) {
    TE_sub_1402A46D0* cur = reinterpret_cast<TE_sub_1402A46D0*>(self->data);
    TE_sub_1402A46D0* end = cur + self->count;
    for (; cur != end; ++cur) if (cur->icap >= 0) tsg_free(cur->ip, g_tsg_tag, -6, 0);
    if (self->cap >= 0) {
        tsg_free(self->data, g_tsg_tag, -6, 0);
        self->data = nullptr;
    }
}
struct TE_sub_14037D9A0 { unsigned char raw[0x20]; };
void sub_14037D9A0(TSGBase* self) {
    TE_sub_14037D9A0* cur = reinterpret_cast<TE_sub_14037D9A0*>(self->data);
    TE_sub_14037D9A0* end = cur + self->count;
    for (; cur != end; ++cur) tsg_elem_dtor(cur);
    if (self->cap >= 0) {
        tsg_free(self->data, g_tsg_tag, -6, 0);
        self->data = nullptr;
    }
}
struct TE_sub_1403F42A0 { unsigned char raw[0x18]; };
void sub_1403F42A0(TSGBase* self) {
    TE_sub_1403F42A0* cur = reinterpret_cast<TE_sub_1403F42A0*>(self->data);
    TE_sub_1403F42A0* end = cur + self->count;
    for (; cur != end; ++cur) tsg_elem_dtor(cur);
    if (self->cap >= 0) {
        tsg_free(self->data, g_tsg_tag, -6, 0);
        self->data = nullptr;
    }
}
struct TE_sub_14097CF50 { unsigned char ph[0x8]; void* ip; unsigned long long icnt; long long icap; unsigned char pt[0x10]; };
void sub_14097CF50(TSGBase* self) {
    TE_sub_14097CF50* cur = reinterpret_cast<TE_sub_14097CF50*>(self->data);
    TE_sub_14097CF50* end = cur + self->count;
    for (; cur != end; ++cur) if (cur->icap >= 0) tsg_free(cur->ip, g_tsg_tag, -6, 0);
    if (self->cap >= 0) {
        tsg_free(self->data, g_tsg_tag, -6, 0);
        self->data = nullptr;
    }
}
struct TE_sub_140B67C50 { unsigned char raw[0x18]; };
void sub_140B67C50(TSGBase* self) {
    TE_sub_140B67C50* cur = reinterpret_cast<TE_sub_140B67C50*>(self->data);
    TE_sub_140B67C50* end = cur + self->count;
    for (; cur != end; ++cur) tsg_elem_dtor(cur);
    if (self->cap >= 0) {
        tsg_free(self->data, g_tsg_tag, -6, 0);
        self->data = nullptr;
    }
}
struct TE_sub_140DE3820 {  void* ip; unsigned long long icnt; long long icap; unsigned char pt[0x18]; };
void sub_140DE3820(TSGBase* self) {
    TE_sub_140DE3820* cur = reinterpret_cast<TE_sub_140DE3820*>(self->data);
    TE_sub_140DE3820* end = cur + self->count;
    for (; cur != end; ++cur) if (cur->icap >= 0) tsg_free(cur->ip, g_tsg_tag, -6, 0);
    if (self->cap >= 0) {
        tsg_free(self->data, g_tsg_tag, -6, 0);
        self->data = nullptr;
    }
}
struct TE_sub_140E74740 { unsigned char raw[0xa0]; };
void sub_140E74740(TSGBase* self) {
    TE_sub_140E74740* cur = reinterpret_cast<TE_sub_140E74740*>(self->data);
    TE_sub_140E74740* end = cur + self->count;
    for (; cur != end; ++cur) tsg_elem_dtor(cur);
    if (self->cap >= 0) {
        tsg_free(self->data, g_tsg_tag, -6, 0);
        self->data = nullptr;
    }
}
struct TE_sub_140EEC5F0 { unsigned char ph[0x18]; void* ip; unsigned long long icnt; long long icap; unsigned char pt[0x18]; };
void sub_140EEC5F0(TSGBase* self) {
    TE_sub_140EEC5F0* cur = reinterpret_cast<TE_sub_140EEC5F0*>(self->data);
    TE_sub_140EEC5F0* end = cur + self->count;
    for (; cur != end; ++cur) if (cur->icap >= 0) tsg_free(cur->ip, g_tsg_tag, -6, 0);
    if (self->cap >= 0) {
        tsg_free(self->data, g_tsg_tag, -6, 0);
        self->data = nullptr;
    }
}
struct TE_sub_140F8A980 {  void* ip; unsigned long long icnt; long long icap; unsigned char pt[0x18]; };
void sub_140F8A980(TSGBase* self) {
    TE_sub_140F8A980* cur = reinterpret_cast<TE_sub_140F8A980*>(self->data);
    TE_sub_140F8A980* end = cur + self->count;
    for (; cur != end; ++cur) if (cur->icap >= 0) tsg_free(cur->ip, g_tsg_tag, -6, 0);
    if (self->cap >= 0) {
        tsg_free(self->data, g_tsg_tag, -6, 0);
        self->data = nullptr;
    }
}
struct TE_sub_140FF3500 {  void* ip; unsigned long long icnt; long long icap; unsigned char pt[0x18]; };
void sub_140FF3500(TSGBase* self) {
    TE_sub_140FF3500* cur = reinterpret_cast<TE_sub_140FF3500*>(self->data);
    TE_sub_140FF3500* end = cur + self->count;
    for (; cur != end; ++cur) if (cur->icap >= 0) tsg_free(cur->ip, g_tsg_tag, -6, 0);
    if (self->cap >= 0) {
        tsg_free(self->data, g_tsg_tag, -6, 0);
        self->data = nullptr;
    }
}
struct TE_sub_141038600 { unsigned char ph[0x8]; void* ip; unsigned long long icnt; long long icap; unsigned char pt[0x10]; };
void sub_141038600(TSGBase* self) {
    TE_sub_141038600* cur = reinterpret_cast<TE_sub_141038600*>(self->data);
    TE_sub_141038600* end = cur + self->count;
    for (; cur != end; ++cur) if (cur->icap >= 0) tsg_free(cur->ip, g_tsg_tag, -6, 0);
    if (self->cap >= 0) {
        tsg_free(self->data, g_tsg_tag, -6, 0);
        self->data = nullptr;
    }
}
struct TE_sub_14166DEC0 { unsigned char ph[0x8]; void* ip; unsigned long long icnt; long long icap; unsigned char pt[0x10]; };
void sub_14166DEC0(TSGBase* self) {
    TE_sub_14166DEC0* cur = reinterpret_cast<TE_sub_14166DEC0*>(self->data);
    TE_sub_14166DEC0* end = cur + self->count;
    for (; cur != end; ++cur) if (cur->icap >= 0) tsg_free(cur->ip, g_tsg_tag, -6, 0);
    if (self->cap >= 0) {
        tsg_free(self->data, g_tsg_tag, -6, 0);
        self->data = nullptr;
    }
}
struct TE_sub_141761800 { unsigned char raw[0x28]; };
void sub_141761800(TSGBase* self) {
    TE_sub_141761800* cur = reinterpret_cast<TE_sub_141761800*>(self->data);
    TE_sub_141761800* end = cur + self->count;
    for (; cur != end; ++cur) tsg_elem_dtor(cur);
    if (self->cap >= 0) {
        tsg_free(self->data, g_tsg_tag, -6, 0);
        self->data = nullptr;
    }
}
struct TE_sub_1417DB930 { unsigned char ph[0x8]; void* ip; unsigned long long icnt; long long icap; unsigned char pt[0x20]; };
void sub_1417DB930(TSGBase* self) {
    TE_sub_1417DB930* cur = reinterpret_cast<TE_sub_1417DB930*>(self->data);
    TE_sub_1417DB930* end = cur + self->count;
    for (; cur != end; ++cur) if (cur->icap >= 0) tsg_free(cur->ip, g_tsg_tag, -6, 0);
    if (self->cap >= 0) {
        tsg_free(self->data, g_tsg_tag, -6, 0);
        self->data = nullptr;
    }
}
struct TE_sub_14191E7E0 { unsigned char ph[0x8]; void* ip; unsigned long long icnt; long long icap; unsigned char pt[0x10]; };
void sub_14191E7E0(TSGBase* self) {
    TE_sub_14191E7E0* cur = reinterpret_cast<TE_sub_14191E7E0*>(self->data);
    TE_sub_14191E7E0* end = cur + self->count;
    for (; cur != end; ++cur) if (cur->icap >= 0) tsg_free(cur->ip, g_tsg_tag, -6, 0);
    if (self->cap >= 0) {
        tsg_free(self->data, g_tsg_tag, -6, 0);
        self->data = nullptr;
    }
}
struct TE_sub_14193DC60 { unsigned char ph[0x8]; void* ip; unsigned long long icnt; long long icap; unsigned char pt[0x10]; };
void sub_14193DC60(TSGBase* self) {
    TE_sub_14193DC60* cur = reinterpret_cast<TE_sub_14193DC60*>(self->data);
    TE_sub_14193DC60* end = cur + self->count;
    for (; cur != end; ++cur) if (cur->icap >= 0) tsg_free(cur->ip, g_tsg_tag, -6, 0);
    if (self->cap >= 0) {
        tsg_free(self->data, g_tsg_tag, -6, 0);
        self->data = nullptr;
    }
}
struct TE_sub_142271DC0 { unsigned char raw[0x10]; };
void sub_142271DC0(TSGBase* self) {
    TE_sub_142271DC0* cur = reinterpret_cast<TE_sub_142271DC0*>(self->data);
    TE_sub_142271DC0* end = cur + self->count;
    for (; cur != end; ++cur) tsg_elem_dtor(cur);
    if (self->cap >= 0) {
        tsg_free(self->data, g_tsg_tag, -6, 0);
        self->data = nullptr;
    }
}
struct TE_sub_1424447E0 {  void* ip; unsigned long long icnt; long long icap; unsigned char pt[0x18]; };
void sub_1424447E0(TSGBase* self) {
    TE_sub_1424447E0* cur = reinterpret_cast<TE_sub_1424447E0*>(self->data);
    TE_sub_1424447E0* end = cur + self->count;
    for (; cur != end; ++cur) if (cur->icap >= 0) tsg_free(cur->ip, g_tsg_tag, -6, 0);
    if (self->cap >= 0) {
        tsg_free(self->data, g_tsg_tag, -6, 0);
        self->data = nullptr;
    }
}
struct TE_sub_14248A460 {  void* ip; unsigned long long icnt; long long icap; unsigned char pt[0x18]; };
void sub_14248A460(TSGBase* self) {
    TE_sub_14248A460* cur = reinterpret_cast<TE_sub_14248A460*>(self->data);
    TE_sub_14248A460* end = cur + self->count;
    for (; cur != end; ++cur) if (cur->icap >= 0) tsg_free(cur->ip, g_tsg_tag, -6, 0);
    if (self->cap >= 0) {
        tsg_free(self->data, g_tsg_tag, -6, 0);
        self->data = nullptr;
    }
}
struct TE_sub_1424FFF30 { unsigned char raw[0x90]; };
void sub_1424FFF30(TSGBase* self) {
    TE_sub_1424FFF30* cur = reinterpret_cast<TE_sub_1424FFF30*>(self->data);
    TE_sub_1424FFF30* end = cur + self->count;
    for (; cur != end; ++cur) tsg_elem_dtor(cur);
    if (self->cap >= 0) {
        tsg_free(self->data, g_tsg_tag, -6, 0);
        self->data = nullptr;
    }
}
} // namespace wow
