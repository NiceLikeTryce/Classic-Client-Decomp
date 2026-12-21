// Auto-generated exact 100.0% matches for GOOGLE_CHECK_NE MergeFrom functions
namespace wow {
struct PbLogMsg {
    unsigned char buf[0x40];
    PbLogMsg(int level, const char* file, int line);
    ~PbLogMsg();
    PbLogMsg& operator<<(const char* s);
};
struct PbLogFinisher { void operator=(PbLogMsg& m); };
extern const char pb_check_file[];
extern const char pb_check_text[];
extern void pb_check_merge(void* dst, const void* src);
struct PbMBase {
    unsigned int hb_at(int off) const { return *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(this) + off); }
    bool has_b(int off, unsigned int bit) const { return (hb_at(off) & (1u << bit)) != 0; }
    void set_b(int off, unsigned int bit) { *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(this) + off) |= (1u << bit); }
};
extern void* pb_m_mut_sub(void* self);
extern const void* g_pb_m_def;
}

// --- sweep_pb_merge2 exact matches ---
namespace wow {
void sub_1403BA7A0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x10d) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x30) & 0xffu) {
        if (from->has_b(0x30, 0)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x38);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x30) |= 0x1u;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x38) = v;
        }
        if (from->has_b(0x30, 1)) {
            float v = *reinterpret_cast<const float*>(reinterpret_cast<const unsigned char*>(from) + 0x3c);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x30) |= 0x2u;
            *reinterpret_cast<float*>(reinterpret_cast<unsigned char*>(self) + 0x3c) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141D90CB0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x155) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141D961E0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x7e7) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141D96320(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x5bd) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141D96C60(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x6d2) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141DAA430(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x567) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x1u;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x18) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141DABA90(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x2adc) << pb_check_text);
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x18, reinterpret_cast<const unsigned char*>(from) + 0x18);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x30);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x1u;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x30) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141DAC160(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x2660) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x1u;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
        if (from->has_b(0x10, 1)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 2)) {
            unsigned char v = *(reinterpret_cast<const unsigned char*>(from) + 0x24);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x4u;
            *(reinterpret_cast<unsigned char*>(self) + 0x24) = v;
        }
        if (from->has_b(0x10, 3)) {
            unsigned char v = *(reinterpret_cast<const unsigned char*>(from) + 0x25);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x8u;
            *(reinterpret_cast<unsigned char*>(self) + 0x25) = v;
        }
        if (from->has_b(0x10, 4)) {
            unsigned char v = *(reinterpret_cast<const unsigned char*>(from) + 0x26);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x10u;
            *(reinterpret_cast<unsigned char*>(self) + 0x26) = v;
        }
        if (from->has_b(0x10, 5)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x20u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x28) = v;
        }
        if (from->has_b(0x10, 6)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x30);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x30));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141DAD740(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0xba6) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x1u;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x18) = v;
        }
        if (from->has_b(0x10, 1)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x1c);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x1c) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141DADA40(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0xcb4) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x1u;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x18) = v;
        }
        if (from->has_b(0x10, 1)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x1c);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x1c) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141DC11B0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x162) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x1u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x18) = v;
        }
        if (from->has_b(0x10, 1)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141DC5250(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x2e5) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x1u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x18) = v;
        }
        if (from->has_b(0x10, 1)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141DCCC10(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x140d) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x1u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x18) = v;
        }
        if (from->has_b(0x10, 1)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141DCD290(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x165b) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x1u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x18) = v;
        }
        if (from->has_b(0x10, 1)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
        if (from->has_b(0x10, 2)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x28));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141DCDD70(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x1b33) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x28) = v;
        }
        if (from->has_b(0x10, 2)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x4u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141DCDED0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x12f7) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x1u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x18) = v;
        }
        if (from->has_b(0x10, 1)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
        if (from->has_b(0x10, 2)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x28));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141DDCEB0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x2e9) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x1u;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x18) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141DDE0B0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x177c) << pb_check_text);
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x18, reinterpret_cast<const unsigned char*>(from) + 0x18);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0x1feu) {
        if (from->has_b(0x10, 1)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x30);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x30));
        }
        if (from->has_b(0x10, 2)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x38);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x4u;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x38) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141DEB780(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x8e5) << pb_check_text);
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x40, reinterpret_cast<const unsigned char*>(from) + 0x40);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x1u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x18) = v;
        }
        if (from->has_b(0x10, 1)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
        if (from->has_b(0x10, 2)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x28));
        }
        if (from->has_b(0x10, 3)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x30);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x30));
        }
        if (from->has_b(0x10, 4)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x38);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x38));
        }
        if (from->has_b(0x10, 6)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x58);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x40u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x58) = v;
        }
        if (from->has_b(0x10, 7)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x60);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x80u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x60) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141DFB800(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0xa2c) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x1u;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x28) = v;
        }
        if (from->has_b(0x10, 1)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 2)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x20));
        }
        if (from->has_b(0x10, 3)) {
            unsigned char v = *(reinterpret_cast<const unsigned char*>(from) + 0x2c);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x8u;
            *(reinterpret_cast<unsigned char*>(self) + 0x2c) = v;
        }
        if (from->has_b(0x10, 4)) {
            unsigned char v = *(reinterpret_cast<const unsigned char*>(from) + 0x2d);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x10u;
            *(reinterpret_cast<unsigned char*>(self) + 0x2d) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E12C60(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x2624) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
        if (from->has_b(0x10, 2)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x4u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x28) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E13220(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x6027) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E13360(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x5f14) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
        if (from->has_b(0x10, 2)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x4u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x28) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E134C0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x5dcf) << pb_check_text);
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x30, reinterpret_cast<const unsigned char*>(from) + 0x30);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
        if (from->has_b(0x10, 2)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x4u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x28) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E13E70(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x49c4) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x1u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x18) = v;
        }
        if (from->has_b(0x10, 1)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E14250(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x2765) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
        if (from->has_b(0x10, 2)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x4u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x28) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E143B0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x30d7) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
        if (from->has_b(0x10, 2)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x4u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x28) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E15230(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x43f1) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
        if (from->has_b(0x10, 2)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x4u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x28) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E156F0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x6712) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x1u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x18) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E15B00(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0xfa4) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E16000(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x2c10) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
        if (from->has_b(0x10, 2)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x4u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x28) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E16F60(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x4c43) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
        if (from->has_b(0x10, 2)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x4u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x28) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E17550(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x4e69) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
        if (from->has_b(0x10, 2)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x4u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x28) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E17BD0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x3441) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
        if (from->has_b(0x10, 2)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x4u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x28) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E18240(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x3d07) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
        if (from->has_b(0x10, 2)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x4u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x28) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E18A10(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x18dc) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E18ED0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x28a6) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
        if (from->has_b(0x10, 2)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x4u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x28) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E19600(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x5c4b) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
        if (from->has_b(0x10, 2)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x4u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x28) = v;
        }
        if (from->has_b(0x10, 3)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x30);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x8u;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x30) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E19770(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0xa82) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E198B0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x4636) << pb_check_text);
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x28, reinterpret_cast<const unsigned char*>(from) + 0x28);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E19B80(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0xb91) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E19CC0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x4772) << pb_check_text);
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x28, reinterpret_cast<const unsigned char*>(from) + 0x28);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E3CDA0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x16f) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x1u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x18) = v;
        }
        if (from->has_b(0x10, 1)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E42900(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0xc67) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x1u;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x18) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E42CA0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x1979) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x1u;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x18) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E43DB0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0xe5d) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x1u;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x18) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E44740(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x4ca) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x1u;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x18) = v;
        }
        if (from->has_b(0x10, 1)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x1c);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x1c) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E588F0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x7fb) << pb_check_text);
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x20, reinterpret_cast<const unsigned char*>(from) + 0x20);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 2)) {
            unsigned char v = *(reinterpret_cast<const unsigned char*>(from) + 0x38);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x4u;
            *(reinterpret_cast<unsigned char*>(self) + 0x38) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E58D00(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x5b6) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E5EC00(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x91b) << pb_check_text);
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x20, reinterpret_cast<const unsigned char*>(from) + 0x20);
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x38, reinterpret_cast<const unsigned char*>(from) + 0x38);
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x48, reinterpret_cast<const unsigned char*>(from) + 0x48);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 4)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x60);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x10u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x60) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E5EE80(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0xc42) << pb_check_text);
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x20, reinterpret_cast<const unsigned char*>(from) + 0x20);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 2)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x38);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x4u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x38) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E5F490(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0xa32) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E665B0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x151) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x1u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x18) = v;
        }
        if (from->has_b(0x10, 1)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E70800(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x734) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
        if (from->has_b(0x10, 2)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x24);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x4u;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x24) = v;
        }
        if (from->has_b(0x10, 3)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x8u;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x28) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E71860(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x524) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E719A0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x417) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x1u;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x18) = v;
        }
        if (from->has_b(0x10, 1)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x1c);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x1c) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E7E320(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x10ae) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
        if (from->has_b(0x10, 2)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x4u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x28) = v;
        }
        if (from->has_b(0x10, 3)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x30);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x8u;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x30) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E7F630(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x15db) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
        if (from->has_b(0x10, 2)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x4u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x28) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E80280(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x1359) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
        if (from->has_b(0x10, 2)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x4u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x28) = v;
        }
        if (from->has_b(0x10, 3)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x30);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x8u;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x30) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E803F0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x57f) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E94420(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x3b2) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x20));
        }
        if (from->has_b(0x10, 2)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x4u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x28) = v;
        }
        if (from->has_b(0x10, 3)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x30);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x8u;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x30) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E94710(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x617) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
        if (from->has_b(0x10, 2)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x4u;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x28) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E94B30(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0xa69) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141EAC220(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0xe74) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x1u;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x18) = v;
        }
        if (from->has_b(0x10, 1)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x1c);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x1c) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141EAC350(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x309) << pb_check_text);
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x20, reinterpret_cast<const unsigned char*>(from) + 0x20);
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x38, reinterpret_cast<const unsigned char*>(from) + 0x38);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 3)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x50);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x8u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x50) = v;
        }
        if (from->has_b(0x10, 4)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x58);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x10u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x58) = v;
        }
        if (from->has_b(0x10, 5)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x60);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x20u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x60) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141EBBB30(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x656) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
        if (from->has_b(0x10, 2)) {
            unsigned char v = *(reinterpret_cast<const unsigned char*>(from) + 0x28);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x4u;
            *(reinterpret_cast<unsigned char*>(self) + 0x28) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141EBC000(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x1c24) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
        if (from->has_b(0x10, 2)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x28));
        }
        if (from->has_b(0x10, 3)) {
            unsigned char v = *(reinterpret_cast<const unsigned char*>(from) + 0x30);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x8u;
            *(reinterpret_cast<unsigned char*>(self) + 0x30) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141EBD400(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x10ae) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            unsigned char v = *(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
        if (from->has_b(0x10, 2)) {
            unsigned char v = *(reinterpret_cast<const unsigned char*>(from) + 0x21);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x4u;
            *(reinterpret_cast<unsigned char*>(self) + 0x21) = v;
        }
        if (from->has_b(0x10, 3)) {
            unsigned char v = *(reinterpret_cast<const unsigned char*>(from) + 0x22);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x8u;
            *(reinterpret_cast<unsigned char*>(self) + 0x22) = v;
        }
        if (from->has_b(0x10, 4)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x24);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x10u;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x24) = v;
        }
        if (from->has_b(0x10, 5)) {
            unsigned char v = *(reinterpret_cast<const unsigned char*>(from) + 0x23);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x20u;
            *(reinterpret_cast<unsigned char*>(self) + 0x23) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141EBDA60(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x433) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            unsigned char v = *(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141ED55F0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x954) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141ED60C0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x70d) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141ED64F0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x1870) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
        if (from->has_b(0x10, 2)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x4u;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x28) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141ED6650(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x3a9) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141ED6790(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x4b9) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141EEAB40(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x5dd) << pb_check_text);
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x18, reinterpret_cast<const unsigned char*>(from) + 0x18);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0x1feu) {
        if (from->has_b(0x10, 1)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x30);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x30));
        }
        if (from->has_b(0x10, 2)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x38);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x4u;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x38) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141EEB120(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x6ef) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141EEB480(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x294) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141EEB8F0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x4a8) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141EF9BD0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x605) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141F020F0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x4f6) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x1u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x18) = v;
        }
        if (from->has_b(0x10, 1)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
        if (from->has_b(0x10, 2)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x4u;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x28) = v;
        }
        if (from->has_b(0x10, 3)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x2c);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x8u;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x2c) = v;
        }
        if (from->has_b(0x10, 4)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x30);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x30));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141F0B190(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0xd7c) << pb_check_text);
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x18, reinterpret_cast<const unsigned char*>(from) + 0x18);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0x1feu) {
        if (from->has_b(0x10, 1)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x30);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x30) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141F0B490(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x56e) << pb_check_text);
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x18, reinterpret_cast<const unsigned char*>(from) + 0x18);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0x1feu) {
        if (from->has_b(0x10, 1)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x38);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x38) = v;
        }
        if (from->has_b(0x10, 2)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x30);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x30));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141F169C0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0xcce) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            unsigned char v = *(reinterpret_cast<const unsigned char*>(from) + 0x18);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x1u;
            *(reinterpret_cast<unsigned char*>(self) + 0x18) = v;
        }
        if (from->has_b(0x10, 1)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x1c);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x1c) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141F16F20(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0xdae) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            unsigned char v = *(reinterpret_cast<const unsigned char*>(from) + 0x18);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x1u;
            *(reinterpret_cast<unsigned char*>(self) + 0x18) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141F23AD0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x6c6) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x1u;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x18) = v;
        }
        if (from->has_b(0x10, 1)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x1c);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x1c) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141F24350(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0xca3) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x1u;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x18) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141F4FA80(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x3a5) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            float v = *reinterpret_cast<const float*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x1u;
            *reinterpret_cast<float*>(reinterpret_cast<unsigned char*>(self) + 0x18) = v;
        }
        if (from->has_b(0x10, 1)) {
            float v = *reinterpret_cast<const float*>(reinterpret_cast<const unsigned char*>(from) + 0x1c);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<float*>(reinterpret_cast<unsigned char*>(self) + 0x1c) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141F4FBB0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x297) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x1u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x18) = v;
        }
        if (from->has_b(0x10, 1)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141F4FCE0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x185) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x1u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x18) = v;
        }
        if (from->has_b(0x10, 1)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_14223D010(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x784) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x1u;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x18) = v;
        }
        if (from->has_b(0x10, 1)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x1c);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x1c) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_14223D3E0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x1a8f) << pb_check_text);
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x40, reinterpret_cast<const unsigned char*>(from) + 0x40);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x38) & 0xffu) {
        if (from->has_b(0x38, 0)) {
            unsigned char v = *(reinterpret_cast<const unsigned char*>(from) + 0x58);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x38) |= 0x1u;
            *(reinterpret_cast<unsigned char*>(self) + 0x58) = v;
        }
        if (from->has_b(0x38, 1)) {
            unsigned char v = *(reinterpret_cast<const unsigned char*>(from) + 0x59);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x38) |= 0x2u;
            *(reinterpret_cast<unsigned char*>(self) + 0x59) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x30, reinterpret_cast<const unsigned char*>(from) + 0x30);
}
void sub_14223D730(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x1baa) << pb_check_text);
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x40, reinterpret_cast<const unsigned char*>(from) + 0x40);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x38) & 0xffu) {
        if (from->has_b(0x38, 0)) {
            unsigned char v = *(reinterpret_cast<const unsigned char*>(from) + 0x58);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x38) |= 0x1u;
            *(reinterpret_cast<unsigned char*>(self) + 0x58) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x30, reinterpret_cast<const unsigned char*>(from) + 0x30);
}
void sub_14223F380(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x1cc1) << pb_check_text);
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x40, reinterpret_cast<const unsigned char*>(from) + 0x40);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x38) & 0xffu) {
        if (from->has_b(0x38, 0)) {
            unsigned char v = *(reinterpret_cast<const unsigned char*>(from) + 0x58);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x38) |= 0x1u;
            *(reinterpret_cast<unsigned char*>(self) + 0x58) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x30, reinterpret_cast<const unsigned char*>(from) + 0x30);
}
void sub_141587410(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x17d) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x1u;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x28) = v;
        }
        if (from->has_b(0x10, 1)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 2)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x20));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141588460(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x17d) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x1u;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x28) = v;
        }
        if (from->has_b(0x10, 1)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 2)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x20));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141D959F0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0xbea) << pb_check_text);
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x20, reinterpret_cast<const unsigned char*>(from) + 0x20);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141D95EA0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x105b) << pb_check_text);
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x20, reinterpret_cast<const unsigned char*>(from) + 0x20);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141D96DA0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0xf4e) << pb_check_text);
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x20, reinterpret_cast<const unsigned char*>(from) + 0x20);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141D96EE0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0xe29) << pb_check_text);
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x20, reinterpret_cast<const unsigned char*>(from) + 0x20);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141D97020(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x1271) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            unsigned char v = *(reinterpret_cast<const unsigned char*>(from) + 0x28);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *(reinterpret_cast<unsigned char*>(self) + 0x28) = v;
        }
        if (from->has_b(0x10, 2)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x20));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141DAAF60(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x2e4f) << pb_check_text);
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x30, reinterpret_cast<const unsigned char*>(from) + 0x30);
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x48, reinterpret_cast<const unsigned char*>(from) + 0x48);
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x60, reinterpret_cast<const unsigned char*>(from) + 0x60);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x20));
        }
        if (from->has_b(0x10, 2)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x28));
        }
        if (from->has_b(0x10, 6)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x78);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x78));
        }
        if (from->has_b(0x10, 7)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x80);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x80));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141DAB180(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x2f77) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x20));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141DABBB0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x30db) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x20));
        }
        if (from->has_b(0x10, 2)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x28));
        }
        if (from->has_b(0x10, 3)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x30);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x30));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141DABD70(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x31f7) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x20));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141DACB60(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0xa92) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x20));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141DADCE0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x1509) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x1u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x18) = v;
        }
        if (from->has_b(0x10, 1)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x20));
        }
        if (from->has_b(0x10, 2)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x28));
        }
        if (from->has_b(0x10, 3)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x30);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x30));
        }
        if (from->has_b(0x10, 4)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x38);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x38));
        }
        if (from->has_b(0x10, 5)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x40);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x40));
        }
        if (from->has_b(0x10, 6)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x48);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x40u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x48) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141DCD050(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x119a) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x1u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x18) = v;
        }
        if (from->has_b(0x10, 1)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
        if (from->has_b(0x10, 2)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x28));
        }
        if (from->has_b(0x10, 3)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x30);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x30));
        }
        if (from->has_b(0x10, 4)) {
            unsigned char v = *(reinterpret_cast<const unsigned char*>(from) + 0x50);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x10u;
            *(reinterpret_cast<unsigned char*>(self) + 0x50) = v;
        }
        if (from->has_b(0x10, 5)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x38);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x38));
        }
        if (from->has_b(0x10, 6)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x40);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x40));
        }
        if (from->has_b(0x10, 7)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x48);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x48));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141DCD3F0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0xf88) << pb_check_text);
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x28, reinterpret_cast<const unsigned char*>(from) + 0x28);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x20));
        }
        if (from->has_b(0x10, 3)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x40);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x40));
        }
        if (from->has_b(0x10, 4)) {
            unsigned char v = *(reinterpret_cast<const unsigned char*>(from) + 0x50);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x10u;
            *(reinterpret_cast<unsigned char*>(self) + 0x50) = v;
        }
        if (from->has_b(0x10, 5)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x48);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x20u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x48) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141DDDF70(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x188b) << pb_check_text);
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x18, reinterpret_cast<const unsigned char*>(from) + 0x18);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0x1feu) {
        if (from->has_b(0x10, 1)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x30);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x30));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141DDE9E0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0xf5c) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x1u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x18) = v;
        }
        if (from->has_b(0x10, 1)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x20));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141DEBDC0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x365) << pb_check_text);
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x28, reinterpret_cast<const unsigned char*>(from) + 0x28);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x20));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141DEBF30(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x6ec) << pb_check_text);
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x28, reinterpret_cast<const unsigned char*>(from) + 0x28);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x20));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141DF32C0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x505) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x20));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141DF3420(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x239) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x20));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E12F20(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x3f49) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
        if (from->has_b(0x10, 2)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x28));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E130A0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x1688) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
        if (from->has_b(0x10, 2)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x28));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E13630(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x2264) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
        if (from->has_b(0x10, 2)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x28));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E13A70(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0xca5) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x20));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E13CF0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x48ab) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
        if (from->has_b(0x10, 2)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x28));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E13FA0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x3683) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
        if (from->has_b(0x10, 2)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x28));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E14510(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x562f) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
        if (from->has_b(0x10, 2)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x4u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x28) = v;
        }
        if (from->has_b(0x10, 3)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x30);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x30));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E14F80(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x41c5) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
        if (from->has_b(0x10, 2)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x28));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E15810(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x119e) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x20));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E16930(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x618e) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
        if (from->has_b(0x10, 2)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x4u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x28) = v;
        }
        if (from->has_b(0x10, 3)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x30);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x30));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E16CA0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x6404) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
        if (from->has_b(0x10, 2)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x4u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x28) = v;
        }
        if (from->has_b(0x10, 3)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x30);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x30));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E18580(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x17c6) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
        if (from->has_b(0x10, 2)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x28));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E18700(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x6af2) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
        if (from->has_b(0x10, 2)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x4u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x28) = v;
        }
        if (from->has_b(0x10, 3)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x30);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x30));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E18D50(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x4087) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
        if (from->has_b(0x10, 2)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x28));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E19030(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x24e0) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
        if (from->has_b(0x10, 2)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x28));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E19A00(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x23a2) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
        if (from->has_b(0x10, 2)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x28));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E19E10(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x154d) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
        if (from->has_b(0x10, 2)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x28));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E19F90(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x1412) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
        if (from->has_b(0x10, 2)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x28));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E1A2C0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x5101) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
        if (from->has_b(0x10, 2)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x4u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x28) = v;
        }
        if (from->has_b(0x10, 3)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x30);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x30));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E1A450(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x2129) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
        if (from->has_b(0x10, 2)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x28));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E3CED0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x281) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x20));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E427C0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x1895) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x1u;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
        if (from->has_b(0x10, 1)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E58A40(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x488) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x20));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E58E40(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x6c6) << pb_check_text);
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x20, reinterpret_cast<const unsigned char*>(from) + 0x20);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E5F300(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x2cd) << pb_check_text);
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x30, reinterpret_cast<const unsigned char*>(from) + 0x30);
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x40, reinterpret_cast<const unsigned char*>(from) + 0x40);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x20));
        }
        if (from->has_b(0x10, 2)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x4u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x28) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E5F5D0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x411) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x20));
        }
        if (from->has_b(0x10, 2)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x4u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x28) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E7E1A0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0xf42) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
        if (from->has_b(0x10, 2)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x28));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E7EC90(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x7f4) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
        if (from->has_b(0x10, 2)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x28));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E7EE10(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x6b6) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
        if (from->has_b(0x10, 2)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x28));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E7EF90(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x1498) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
        if (from->has_b(0x10, 2)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x28));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E7F310(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x18b5) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
        if (from->has_b(0x10, 2)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x4u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x28) = v;
        }
        if (from->has_b(0x10, 3)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x30);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x30));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E7F4A0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x1a27) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
        if (from->has_b(0x10, 2)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x4u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x28) = v;
        }
        if (from->has_b(0x10, 3)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x30);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x30));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E7F790(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x1746) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
        if (from->has_b(0x10, 2)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x4u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x28) = v;
        }
        if (from->has_b(0x10, 3)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x30);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x30));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E80100(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x11ed) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
        if (from->has_b(0x10, 2)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x28));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E8D3A0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x54f) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x20));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E8D630(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x881) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x20));
        }
        if (from->has_b(0x10, 2)) {
            unsigned char v = *(reinterpret_cast<const unsigned char*>(from) + 0x28);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x4u;
            *(reinterpret_cast<unsigned char*>(self) + 0x28) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E8DB70(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x26c) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x20));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E8DF30(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x74c) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x20));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E942C0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x242) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x20));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E945B0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x4d1) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x20));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E94870(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x72f) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x20));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E949D0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x843) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x20));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E94C70(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x95a) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x20));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141EA0870(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0xa07) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x20));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141EA0B00(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x4dc) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x20));
        }
        if (from->has_b(0x10, 2)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x28));
        }
        if (from->has_b(0x10, 3)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x30);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x30));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141EA0CC0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x645) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x20));
        }
        if (from->has_b(0x10, 2)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x28));
        }
        if (from->has_b(0x10, 3)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x30);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x30));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141EBBEA0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x1e75) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x20));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141EBCB20(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0xdf4) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x20));
        }
        if (from->has_b(0x10, 2)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x28));
        }
        if (from->has_b(0x10, 3)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x30);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x30));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141EBCCE0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0xf13) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x20));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141ED5CC0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x1614) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x28) = v;
        }
        if (from->has_b(0x10, 2)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x20));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141ED6200(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x5f5) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x20));
        }
        if (from->has_b(0x10, 2)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x28));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141ED6390(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x1730) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x20));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141ED68D0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x14d9) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x20));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141ED6C50(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0xd75) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x20));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141EE0010(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x288) << pb_check_text);
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x20, reinterpret_cast<const unsigned char*>(from) + 0x20);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141EE0150(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x17a) << pb_check_text);
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x20, reinterpret_cast<const unsigned char*>(from) + 0x20);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141EE51C0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x2da) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x20));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141EEACA0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x803) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x20));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141EEAE00(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0xa5b) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x20));
        }
        if (from->has_b(0x10, 2)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x28));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141EEAF90(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0xba2) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x20));
        }
        if (from->has_b(0x10, 2)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x28));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141EEB790(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x91b) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x20));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141EFFC90(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x262) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x20));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141F026C0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x35f) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
        if (from->has_b(0x10, 2)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x24);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x4u;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x24) = v;
        }
        if (from->has_b(0x10, 3)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x28));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141F0A4A0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x34a) << pb_check_text);
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x18, reinterpret_cast<const unsigned char*>(from) + 0x18);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0x1feu) {
        if (from->has_b(0x10, 1)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x30);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x30));
        }
        if (from->has_b(0x10, 2)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x38);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x38));
        }
        if (from->has_b(0x10, 3)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x40);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x40));
        }
        if (from->has_b(0x10, 4)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x50);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x10u;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x50) = v;
        }
        if (from->has_b(0x10, 5)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x48);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x48));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141F0AFD0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x7b2) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x20));
        }
        if (from->has_b(0x10, 2)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x28));
        }
        if (from->has_b(0x10, 3)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x30);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x30));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141F23C00(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x2af) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x20));
        }
        if (from->has_b(0x10, 2)) {
            unsigned char v = *(reinterpret_cast<const unsigned char*>(from) + 0x28);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x4u;
            *(reinterpret_cast<unsigned char*>(self) + 0x28) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141F23D70(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x591) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x20));
        }
        if (from->has_b(0x10, 2)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x38);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x4u;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x38) = v;
        }
        if (from->has_b(0x10, 3)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x28));
        }
        if (from->has_b(0x10, 4)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x30);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x30));
        }
        if (from->has_b(0x10, 5)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x40);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x20u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x40) = v;
        }
        if (from->has_b(0x10, 6)) {
            unsigned char v = *(reinterpret_cast<const unsigned char*>(from) + 0x3c);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x40u;
            *(reinterpret_cast<unsigned char*>(self) + 0x3c) = v;
        }
        if (from->has_b(0x10, 7)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x48);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x48));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141F3D2C0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x58c) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x28) = v;
        }
        if (from->has_b(0x10, 2)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x20));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141F3DCB0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0xcac) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x20));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141F3E310(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0xdec) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x20));
        }
        if (from->has_b(0x10, 2)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x28));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
} // namespace wow
