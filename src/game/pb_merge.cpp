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

// --- sweep_pb_merge70 exact matches ---
namespace wow {
struct PbStrObj {
    char* ptr;
    unsigned long long len;
    unsigned long long cap;
    char sso[16];
    __forceinline PbStrObj* init() {
        len = 0;
        ptr = sso;
        cap = 0x800000000000000full;
        sso[0] = 0;
        return this;
    }
};
extern PbStrObj* g_pb_empty_str;
extern const char pb_str_fn[];
extern void* pb_str_alloc(unsigned int sz, int flags, const char* fn, unsigned int hash, int line);
extern void pb_str_assign(PbStrObj* dst, const char* s, unsigned long long len);
}
namespace wow {
void sub_1403B00C0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x45b) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x30) & 0xffu) {
        if (from->has_b(0x30, 0)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x38);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x30) |= 0x1u;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x38) = v;
        }
        if (from->has_b(0x30, 1)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x3c);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x30) |= 0x2u;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x3c) = v;
        }
        if (from->has_b(0x30, 2)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x48);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x30) |= 0x4u;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x48) = v;
        }
        if (from->has_b(0x30, 3)) {
            PbStrObj* dst = *reinterpret_cast<PbStrObj**>(reinterpret_cast<unsigned char*>(self) + 0x40);
            const PbStrObj* src = *reinterpret_cast<const PbStrObj* const*>(reinterpret_cast<const unsigned char*>(from) + 0x40);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x30) |= 0x8u;
            if (dst == g_pb_empty_str) {
                unsigned int h = 0x811c9dc5u;
                const char* fn = "D:\\BuildServer\\WoW\\1\\work\\shared-checkout\\branches\\wow-classic-patch-1_14_2-branch\\Protobuf";
                const char* s = fn + 1;
                unsigned int c = static_cast<unsigned char>(fn[0]);
                while (c) { h = (c ^ h) * 0x01000193u; c = static_cast<unsigned char>(*s++); }
                PbStrObj* ns = static_cast<PbStrObj*>(pb_str_alloc(0x28u, 0xb, fn, h, 0x9aa));
                dst = ns ? ns->init() : nullptr;
                *reinterpret_cast<PbStrObj**>(reinterpret_cast<unsigned char*>(self) + 0x40) = dst;
            }
            if (dst != src) pb_str_assign(dst, src->ptr, src->len);
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_1403B8410(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x196) << pb_check_text);
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x58, reinterpret_cast<const unsigned char*>(from) + 0x58);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x30) & 0xffu) {
        if (from->has_b(0x30, 0)) {
            PbStrObj* dst = *reinterpret_cast<PbStrObj**>(reinterpret_cast<unsigned char*>(self) + 0x38);
            const PbStrObj* src = *reinterpret_cast<const PbStrObj* const*>(reinterpret_cast<const unsigned char*>(from) + 0x38);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x30) |= 0x1u;
            if (dst == g_pb_empty_str) {
                unsigned int h = 0x811c9dc5u;
                const char* fn = "D:\\BuildServer\\WoW\\1\\work\\shared-checkout\\branches\\wow-classic-patch-1_14_2-branch\\Protobuf";
                const char* s = fn + 1;
                unsigned int c = static_cast<unsigned char>(fn[0]);
                while (c) { h = (c ^ h) * 0x01000193u; c = static_cast<unsigned char>(*s++); }
                PbStrObj* ns = static_cast<PbStrObj*>(pb_str_alloc(0x28u, 0xb, fn, h, 0x1c3));
                dst = ns ? ns->init() : nullptr;
                *reinterpret_cast<PbStrObj**>(reinterpret_cast<unsigned char*>(self) + 0x38) = dst;
            }
            if (dst != src) pb_str_assign(dst, src->ptr, src->len);
        }
        if (from->has_b(0x30, 1)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x40);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x30) |= 0x2u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x40) = v;
        }
        if (from->has_b(0x30, 2)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x50);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x30) |= 0x4u;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x50) = v;
        }
        if (from->has_b(0x30, 3)) {
            double v = *reinterpret_cast<const double*>(reinterpret_cast<const unsigned char*>(from) + 0x48);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x30) |= 0x8u;
            *reinterpret_cast<double*>(reinterpret_cast<unsigned char*>(self) + 0x48) = v;
        }
        if (from->has_b(0x30, 5)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x54);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x30) |= 0x20u;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x54) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_1403C0B80(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x11c) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x30) & 0xffu) {
        if (from->has_b(0x30, 0)) {
            PbStrObj* dst = *reinterpret_cast<PbStrObj**>(reinterpret_cast<unsigned char*>(self) + 0x38);
            const PbStrObj* src = *reinterpret_cast<const PbStrObj* const*>(reinterpret_cast<const unsigned char*>(from) + 0x38);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x30) |= 0x1u;
            if (dst == g_pb_empty_str) {
                unsigned int h = 0x811c9dc5u;
                const char* fn = "D:\\BuildServer\\WoW\\1\\work\\shared-checkout\\branches\\wow-classic-patch-1_14_2-branch\\Protobuf";
                const char* s = fn + 1;
                unsigned int c = static_cast<unsigned char>(fn[0]);
                while (c) { h = (c ^ h) * 0x01000193u; c = static_cast<unsigned char>(*s++); }
                PbStrObj* ns = static_cast<PbStrObj*>(pb_str_alloc(0x28u, 0xb, fn, h, 0x18b));
                dst = ns ? ns->init() : nullptr;
                *reinterpret_cast<PbStrObj**>(reinterpret_cast<unsigned char*>(self) + 0x38) = dst;
            }
            if (dst != src) pb_str_assign(dst, src->ptr, src->len);
        }
        if (from->has_b(0x30, 1)) {
            unsigned char v = *(reinterpret_cast<const unsigned char*>(from) + 0x40);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x30) |= 0x2u;
            *(reinterpret_cast<unsigned char*>(self) + 0x40) = v;
        }
        if (from->has_b(0x30, 2)) {
            float v = *reinterpret_cast<const float*>(reinterpret_cast<const unsigned char*>(from) + 0x44);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x30) |= 0x4u;
            *reinterpret_cast<float*>(reinterpret_cast<unsigned char*>(self) + 0x44) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_1415860A0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x1ac) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x30);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x1u;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x30) = v;
        }
        if (from->has_b(0x10, 1)) {
            PbStrObj* dst = *reinterpret_cast<PbStrObj**>(reinterpret_cast<unsigned char*>(self) + 0x18);
            const PbStrObj* src = *reinterpret_cast<const PbStrObj* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            if (dst == g_pb_empty_str) {
                unsigned int h = 0x811c9dc5u;
                const char* fn = "D:\\BuildServer\\WoW\\1\\work\\shared-checkout\\branches\\wow-classic-patch-1_14_2-branch\\Protobuf";
                const char* s = fn + 1;
                unsigned int c = static_cast<unsigned char>(fn[0]);
                while (c) { h = (c ^ h) * 0x01000193u; c = static_cast<unsigned char>(*s++); }
                PbStrObj* ns = static_cast<PbStrObj*>(pb_str_alloc(0x28u, 0xb, fn, h, 0xdc));
                dst = ns ? ns->init() : nullptr;
                *reinterpret_cast<PbStrObj**>(reinterpret_cast<unsigned char*>(self) + 0x18) = dst;
            }
            if (dst != src) pb_str_assign(dst, src->ptr, src->len);
        }
        if (from->has_b(0x10, 2)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x20));
        }
        if (from->has_b(0x10, 3)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x28));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_1415894F0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x182) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x1u;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x28) = v;
        }
        if (from->has_b(0x10, 1)) {
            PbStrObj* dst = *reinterpret_cast<PbStrObj**>(reinterpret_cast<unsigned char*>(self) + 0x18);
            const PbStrObj* src = *reinterpret_cast<const PbStrObj* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            if (dst == g_pb_empty_str) {
                unsigned int h = 0x811c9dc5u;
                const char* fn = "D:\\BuildServer\\WoW\\1\\work\\shared-checkout\\branches\\wow-classic-patch-1_14_2-branch\\Protobuf";
                const char* s = fn + 1;
                unsigned int c = static_cast<unsigned char>(fn[0]);
                while (c) { h = (c ^ h) * 0x01000193u; c = static_cast<unsigned char>(*s++); }
                PbStrObj* ns = static_cast<PbStrObj*>(pb_str_alloc(0x28u, 0xb, fn, h, 0xd0));
                dst = ns ? ns->init() : nullptr;
                *reinterpret_cast<PbStrObj**>(reinterpret_cast<unsigned char*>(self) + 0x18) = dst;
            }
            if (dst != src) pb_str_assign(dst, src->ptr, src->len);
        }
        if (from->has_b(0x10, 2)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x20));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141D95FE0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0xd02) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            PbStrObj* dst = *reinterpret_cast<PbStrObj**>(reinterpret_cast<unsigned char*>(self) + 0x20);
            const PbStrObj* src = *reinterpret_cast<const PbStrObj* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            if (dst == g_pb_empty_str) {
                unsigned int h = 0x811c9dc5u;
                const char* fn = "D:\\BuildServer\\WoW\\1\\work\\shared-checkout\\branches\\wow-classic-patch-1_14_2-branch\\Protobuf";
                const char* s = fn + 1;
                unsigned int c = static_cast<unsigned char>(fn[0]);
                while (c) { h = (c ^ h) * 0x01000193u; c = static_cast<unsigned char>(*s++); }
                PbStrObj* ns = static_cast<PbStrObj*>(pb_str_alloc(0x28u, 0xb, fn, h, 0xabc));
                dst = ns ? ns->init() : nullptr;
                *reinterpret_cast<PbStrObj**>(reinterpret_cast<unsigned char*>(self) + 0x20) = dst;
            }
            if (dst != src) pb_str_assign(dst, src->ptr, src->len);
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141D96460(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x15d3) << pb_check_text);
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x20, reinterpret_cast<const unsigned char*>(from) + 0x20);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 2)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x38);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x4u;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x38) = v;
        }
        if (from->has_b(0x10, 3)) {
            unsigned char v = *(reinterpret_cast<const unsigned char*>(from) + 0x3c);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x8u;
            *(reinterpret_cast<unsigned char*>(self) + 0x3c) = v;
        }
        if (from->has_b(0x10, 4)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x48);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x10u;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x48) = v;
        }
        if (from->has_b(0x10, 5)) {
            PbStrObj* dst = *reinterpret_cast<PbStrObj**>(reinterpret_cast<unsigned char*>(self) + 0x40);
            const PbStrObj* src = *reinterpret_cast<const PbStrObj* const*>(reinterpret_cast<const unsigned char*>(from) + 0x40);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x20u;
            if (dst == g_pb_empty_str) {
                unsigned int h = 0x811c9dc5u;
                const char* fn = "D:\\BuildServer\\WoW\\1\\work\\shared-checkout\\branches\\wow-classic-patch-1_14_2-branch\\Protobuf";
                const char* s = fn + 1;
                unsigned int c = static_cast<unsigned char>(fn[0]);
                while (c) { h = (c ^ h) * 0x01000193u; c = static_cast<unsigned char>(*s++); }
                PbStrObj* ns = static_cast<PbStrObj*>(pb_str_alloc(0x28u, 0xb, fn, h, 0xdd1));
                dst = ns ? ns->init() : nullptr;
                *reinterpret_cast<PbStrObj**>(reinterpret_cast<unsigned char*>(self) + 0x40) = dst;
            }
            if (dst != src) pb_str_assign(dst, src->ptr, src->len);
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141D966B0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x140d) << pb_check_text);
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x18, reinterpret_cast<const unsigned char*>(from) + 0x18);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0x1feu) {
        if (from->has_b(0x10, 1)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x30);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x30) = v;
        }
        if (from->has_b(0x10, 2)) {
            unsigned char v = *(reinterpret_cast<const unsigned char*>(from) + 0x34);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x4u;
            *(reinterpret_cast<unsigned char*>(self) + 0x34) = v;
        }
        if (from->has_b(0x10, 3)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x40);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x8u;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x40) = v;
        }
        if (from->has_b(0x10, 4)) {
            PbStrObj* dst = *reinterpret_cast<PbStrObj**>(reinterpret_cast<unsigned char*>(self) + 0x38);
            const PbStrObj* src = *reinterpret_cast<const PbStrObj* const*>(reinterpret_cast<const unsigned char*>(from) + 0x38);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x10u;
            if (dst == g_pb_empty_str) {
                unsigned int h = 0x811c9dc5u;
                const char* fn = "D:\\BuildServer\\WoW\\1\\work\\shared-checkout\\branches\\wow-classic-patch-1_14_2-branch\\Protobuf";
                const char* s = fn + 1;
                unsigned int c = static_cast<unsigned char>(fn[0]);
                while (c) { h = (c ^ h) * 0x01000193u; c = static_cast<unsigned char>(*s++); }
                PbStrObj* ns = static_cast<PbStrObj*>(pb_str_alloc(0x28u, 0xb, fn, h, 0xcf0));
                dst = ns ? ns->init() : nullptr;
                *reinterpret_cast<PbStrObj**>(reinterpret_cast<unsigned char*>(self) + 0x38) = dst;
            }
            if (dst != src) pb_str_assign(dst, src->ptr, src->len);
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141D96A40(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0xad2) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            PbStrObj* dst = *reinterpret_cast<PbStrObj**>(reinterpret_cast<unsigned char*>(self) + 0x18);
            const PbStrObj* src = *reinterpret_cast<const PbStrObj* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x1u;
            if (dst == g_pb_empty_str) {
                unsigned int h = 0x811c9dc5u;
                const char* fn = "D:\\BuildServer\\WoW\\1\\work\\shared-checkout\\branches\\wow-classic-patch-1_14_2-branch\\Protobuf";
                const char* s = fn + 1;
                unsigned int c = static_cast<unsigned char>(fn[0]);
                while (c) { h = (c ^ h) * 0x01000193u; c = static_cast<unsigned char>(*s++); }
                PbStrObj* ns = static_cast<PbStrObj*>(pb_str_alloc(0x28u, 0xb, fn, h, 0x997));
                dst = ns ? ns->init() : nullptr;
                *reinterpret_cast<PbStrObj**>(reinterpret_cast<unsigned char*>(self) + 0x18) = dst;
            }
            if (dst != src) pb_str_assign(dst, src->ptr, src->len);
        }
        if (from->has_b(0x10, 1)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
        if (from->has_b(0x10, 2)) {
            unsigned char v = *(reinterpret_cast<const unsigned char*>(from) + 0x2c);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x4u;
            *(reinterpret_cast<unsigned char*>(self) + 0x2c) = v;
        }
        if (from->has_b(0x10, 3)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x8u;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x28) = v;
        }
        if (from->has_b(0x10, 4)) {
            unsigned char v = *(reinterpret_cast<const unsigned char*>(from) + 0x2d);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x10u;
            *(reinterpret_cast<unsigned char*>(self) + 0x2d) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141DACCC0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x3575) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            PbStrObj* dst = *reinterpret_cast<PbStrObj**>(reinterpret_cast<unsigned char*>(self) + 0x18);
            const PbStrObj* src = *reinterpret_cast<const PbStrObj* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x1u;
            if (dst == g_pb_empty_str) {
                unsigned int h = 0x811c9dc5u;
                const char* fn = "D:\\BuildServer\\WoW\\1\\work\\shared-checkout\\branches\\wow-classic-patch-1_14_2-branch\\Protobuf";
                const char* s = fn + 1;
                unsigned int c = static_cast<unsigned char>(fn[0]);
                while (c) { h = (c ^ h) * 0x01000193u; c = static_cast<unsigned char>(*s++); }
                PbStrObj* ns = static_cast<PbStrObj*>(pb_str_alloc(0x28u, 0xb, fn, h, 0x23cf));
                dst = ns ? ns->init() : nullptr;
                *reinterpret_cast<PbStrObj**>(reinterpret_cast<unsigned char*>(self) + 0x18) = dst;
            }
            if (dst != src) pb_str_assign(dst, src->ptr, src->len);
        }
        if (from->has_b(0x10, 1)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141DAD190(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x1c0b) << pb_check_text);
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x28, reinterpret_cast<const unsigned char*>(from) + 0x28);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            PbStrObj* dst = *reinterpret_cast<PbStrObj**>(reinterpret_cast<unsigned char*>(self) + 0x18);
            const PbStrObj* src = *reinterpret_cast<const PbStrObj* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x1u;
            if (dst == g_pb_empty_str) {
                unsigned int h = 0x811c9dc5u;
                const char* fn = "D:\\BuildServer\\WoW\\1\\work\\shared-checkout\\branches\\wow-classic-patch-1_14_2-branch\\Protobuf";
                const char* s = fn + 1;
                unsigned int c = static_cast<unsigned char>(fn[0]);
                while (c) { h = (c ^ h) * 0x01000193u; c = static_cast<unsigned char>(*s++); }
                PbStrObj* ns = static_cast<PbStrObj*>(pb_str_alloc(0x28u, 0xb, fn, h, 0x196a));
                dst = ns ? ns->init() : nullptr;
                *reinterpret_cast<PbStrObj**>(reinterpret_cast<unsigned char*>(self) + 0x18) = dst;
            }
            if (dst != src) pb_str_assign(dst, src->ptr, src->len);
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
            unsigned char v = *(reinterpret_cast<const unsigned char*>(from) + 0x38);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x8u;
            *(reinterpret_cast<unsigned char*>(self) + 0x38) = v;
        }
        if (from->has_b(0x10, 4)) {
            unsigned char v = *(reinterpret_cast<const unsigned char*>(from) + 0x39);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x10u;
            *(reinterpret_cast<unsigned char*>(self) + 0x39) = v;
        }
        if (from->has_b(0x10, 6)) {
            unsigned char v = *(reinterpret_cast<const unsigned char*>(from) + 0x3a);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x40u;
            *(reinterpret_cast<unsigned char*>(self) + 0x3a) = v;
        }
        if (from->has_b(0x10, 7)) {
            unsigned char v = *(reinterpret_cast<const unsigned char*>(from) + 0x3b);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x80u;
            *(reinterpret_cast<unsigned char*>(self) + 0x3b) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141DC27D0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x375) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            PbStrObj* dst = *reinterpret_cast<PbStrObj**>(reinterpret_cast<unsigned char*>(self) + 0x18);
            const PbStrObj* src = *reinterpret_cast<const PbStrObj* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x1u;
            if (dst == g_pb_empty_str) {
                unsigned int h = 0x811c9dc5u;
                const char* fn = "D:\\BuildServer\\WoW\\1\\work\\shared-checkout\\branches\\wow-classic-patch-1_14_2-branch\\Protobuf";
                const char* s = fn + 1;
                unsigned int c = static_cast<unsigned char>(fn[0]);
                while (c) { h = (c ^ h) * 0x01000193u; c = static_cast<unsigned char>(*s++); }
                PbStrObj* ns = static_cast<PbStrObj*>(pb_str_alloc(0x28u, 0xb, fn, h, 0x2d6));
                dst = ns ? ns->init() : nullptr;
                *reinterpret_cast<PbStrObj**>(reinterpret_cast<unsigned char*>(self) + 0x18) = dst;
            }
            if (dst != src) pb_str_assign(dst, src->ptr, src->len);
        }
        if (from->has_b(0x10, 1)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x20));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141DCC0E0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0xb92) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            PbStrObj* dst = *reinterpret_cast<PbStrObj**>(reinterpret_cast<unsigned char*>(self) + 0x18);
            const PbStrObj* src = *reinterpret_cast<const PbStrObj* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x1u;
            if (dst == g_pb_empty_str) {
                unsigned int h = 0x811c9dc5u;
                const char* fn = "D:\\BuildServer\\WoW\\1\\work\\shared-checkout\\branches\\wow-classic-patch-1_14_2-branch\\Protobuf";
                const char* s = fn + 1;
                unsigned int c = static_cast<unsigned char>(fn[0]);
                while (c) { h = (c ^ h) * 0x01000193u; c = static_cast<unsigned char>(*s++); }
                PbStrObj* ns = static_cast<PbStrObj*>(pb_str_alloc(0x28u, 0xb, fn, h, 0xbb5));
                dst = ns ? ns->init() : nullptr;
                *reinterpret_cast<PbStrObj**>(reinterpret_cast<unsigned char*>(self) + 0x18) = dst;
            }
            if (dst != src) pb_str_assign(dst, src->ptr, src->len);
        }
        if (from->has_b(0x10, 1)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x20));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141DDEE20(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x61f) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x1u;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
        if (from->has_b(0x10, 1)) {
            PbStrObj* dst = *reinterpret_cast<PbStrObj**>(reinterpret_cast<unsigned char*>(self) + 0x18);
            const PbStrObj* src = *reinterpret_cast<const PbStrObj* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            if (dst == g_pb_empty_str) {
                unsigned int h = 0x811c9dc5u;
                const char* fn = "D:\\BuildServer\\WoW\\1\\work\\shared-checkout\\branches\\wow-classic-patch-1_14_2-branch\\Protobuf";
                const char* s = fn + 1;
                unsigned int c = static_cast<unsigned char>(fn[0]);
                while (c) { h = (c ^ h) * 0x01000193u; c = static_cast<unsigned char>(*s++); }
                PbStrObj* ns = static_cast<PbStrObj*>(pb_str_alloc(0x28u, 0xb, fn, h, 0x89d));
                dst = ns ? ns->init() : nullptr;
                *reinterpret_cast<PbStrObj**>(reinterpret_cast<unsigned char*>(self) + 0x18) = dst;
            }
            if (dst != src) pb_str_assign(dst, src->ptr, src->len);
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E14A70(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x38aa) << pb_check_text);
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
            PbStrObj* dst = *reinterpret_cast<PbStrObj**>(reinterpret_cast<unsigned char*>(self) + 0x28);
            const PbStrObj* src = *reinterpret_cast<const PbStrObj* const*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x4u;
            if (dst == g_pb_empty_str) {
                unsigned int h = 0x811c9dc5u;
                const char* fn = "D:\\BuildServer\\WoW\\1\\work\\shared-checkout\\branches\\wow-classic-patch-1_14_2-branch\\Protobuf";
                const char* s = fn + 1;
                unsigned int c = static_cast<unsigned char>(fn[0]);
                while (c) { h = (c ^ h) * 0x01000193u; c = static_cast<unsigned char>(*s++); }
                PbStrObj* ns = static_cast<PbStrObj*>(pb_str_alloc(0x28u, 0xb, fn, h, 0x2e45));
                dst = ns ? ns->init() : nullptr;
                *reinterpret_cast<PbStrObj**>(reinterpret_cast<unsigned char*>(self) + 0x28) = dst;
            }
            if (dst != src) pb_str_assign(dst, src->ptr, src->len);
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E17F10(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x3ae2) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            PbStrObj* dst = *reinterpret_cast<PbStrObj**>(reinterpret_cast<unsigned char*>(self) + 0x20);
            const PbStrObj* src = *reinterpret_cast<const PbStrObj* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            if (dst == g_pb_empty_str) {
                unsigned int h = 0x811c9dc5u;
                const char* fn = "D:\\BuildServer\\WoW\\1\\work\\shared-checkout\\branches\\wow-classic-patch-1_14_2-branch\\Protobuf";
                const char* s = fn + 1;
                unsigned int c = static_cast<unsigned char>(fn[0]);
                while (c) { h = (c ^ h) * 0x01000193u; c = static_cast<unsigned char>(*s++); }
                PbStrObj* ns = static_cast<PbStrObj*>(pb_str_alloc(0x28u, 0xb, fn, h, 0x2f37));
                dst = ns ? ns->init() : nullptr;
                *reinterpret_cast<PbStrObj**>(reinterpret_cast<unsigned char*>(self) + 0x20) = dst;
            }
            if (dst != src) pb_str_assign(dst, src->ptr, src->len);
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E18B50(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x39c8) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            PbStrObj* dst = *reinterpret_cast<PbStrObj**>(reinterpret_cast<unsigned char*>(self) + 0x20);
            const PbStrObj* src = *reinterpret_cast<const PbStrObj* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            if (dst == g_pb_empty_str) {
                unsigned int h = 0x811c9dc5u;
                const char* fn = "D:\\BuildServer\\WoW\\1\\work\\shared-checkout\\branches\\wow-classic-patch-1_14_2-branch\\Protobuf";
                const char* s = fn + 1;
                unsigned int c = static_cast<unsigned char>(fn[0]);
                while (c) { h = (c ^ h) * 0x01000193u; c = static_cast<unsigned char>(*s++); }
                PbStrObj* ns = static_cast<PbStrObj*>(pb_str_alloc(0x28u, 0xb, fn, h, 0x2ebe));
                dst = ns ? ns->init() : nullptr;
                *reinterpret_cast<PbStrObj**>(reinterpret_cast<unsigned char*>(self) + 0x20) = dst;
            }
            if (dst != src) pb_str_assign(dst, src->ptr, src->len);
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E44360(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x3b4) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            PbStrObj* dst = *reinterpret_cast<PbStrObj**>(reinterpret_cast<unsigned char*>(self) + 0x20);
            const PbStrObj* src = *reinterpret_cast<const PbStrObj* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            if (dst == g_pb_empty_str) {
                unsigned int h = 0x811c9dc5u;
                const char* fn = "D:\\BuildServer\\WoW\\1\\work\\shared-checkout\\branches\\wow-classic-patch-1_14_2-branch\\Protobuf";
                const char* s = fn + 1;
                unsigned int c = static_cast<unsigned char>(fn[0]);
                while (c) { h = (c ^ h) * 0x01000193u; c = static_cast<unsigned char>(*s++); }
                PbStrObj* ns = static_cast<PbStrObj*>(pb_str_alloc(0x28u, 0xb, fn, h, 0x8c1));
                dst = ns ? ns->init() : nullptr;
                *reinterpret_cast<PbStrObj**>(reinterpret_cast<unsigned char*>(self) + 0x20) = dst;
            }
            if (dst != src) pb_str_assign(dst, src->ptr, src->len);
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E44560(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x5da) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x1u;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
        if (from->has_b(0x10, 1)) {
            PbStrObj* dst = *reinterpret_cast<PbStrObj**>(reinterpret_cast<unsigned char*>(self) + 0x18);
            const PbStrObj* src = *reinterpret_cast<const PbStrObj* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            if (dst == g_pb_empty_str) {
                unsigned int h = 0x811c9dc5u;
                const char* fn = "D:\\BuildServer\\WoW\\1\\work\\shared-checkout\\branches\\wow-classic-patch-1_14_2-branch\\Protobuf";
                const char* s = fn + 1;
                unsigned int c = static_cast<unsigned char>(fn[0]);
                while (c) { h = (c ^ h) * 0x01000193u; c = static_cast<unsigned char>(*s++); }
                PbStrObj* ns = static_cast<PbStrObj*>(pb_str_alloc(0x28u, 0xb, fn, h, 0x95d));
                dst = ns ? ns->init() : nullptr;
                *reinterpret_cast<PbStrObj**>(reinterpret_cast<unsigned char*>(self) + 0x18) = dst;
            }
            if (dst != src) pb_str_assign(dst, src->ptr, src->len);
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E44CA0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x1387) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x1u;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
        if (from->has_b(0x10, 1)) {
            PbStrObj* dst = *reinterpret_cast<PbStrObj**>(reinterpret_cast<unsigned char*>(self) + 0x18);
            const PbStrObj* src = *reinterpret_cast<const PbStrObj* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            if (dst == g_pb_empty_str) {
                unsigned int h = 0x811c9dc5u;
                const char* fn = "D:\\BuildServer\\WoW\\1\\work\\shared-checkout\\branches\\wow-classic-patch-1_14_2-branch\\Protobuf";
                const char* s = fn + 1;
                unsigned int c = static_cast<unsigned char>(fn[0]);
                while (c) { h = (c ^ h) * 0x01000193u; c = static_cast<unsigned char>(*s++); }
                PbStrObj* ns = static_cast<PbStrObj*>(pb_str_alloc(0x28u, 0xb, fn, h, 0x10c0));
                dst = ns ? ns->init() : nullptr;
                *reinterpret_cast<PbStrObj**>(reinterpret_cast<unsigned char*>(self) + 0x18) = dst;
            }
            if (dst != src) pb_str_assign(dst, src->ptr, src->len);
        }
        if (from->has_b(0x10, 2)) {
            unsigned char v = *(reinterpret_cast<const unsigned char*>(from) + 0x24);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x4u;
            *(reinterpret_cast<unsigned char*>(self) + 0x24) = v;
        }
        if (from->has_b(0x10, 3)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x8u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x28) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E547C0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x3f1) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            PbStrObj* dst = *reinterpret_cast<PbStrObj**>(reinterpret_cast<unsigned char*>(self) + 0x18);
            const PbStrObj* src = *reinterpret_cast<const PbStrObj* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x1u;
            if (dst == g_pb_empty_str) {
                unsigned int h = 0x811c9dc5u;
                const char* fn = "D:\\BuildServer\\WoW\\1\\work\\shared-checkout\\branches\\wow-classic-patch-1_14_2-branch\\Protobuf";
                const char* s = fn + 1;
                unsigned int c = static_cast<unsigned char>(fn[0]);
                while (c) { h = (c ^ h) * 0x01000193u; c = static_cast<unsigned char>(*s++); }
                PbStrObj* ns = static_cast<PbStrObj*>(pb_str_alloc(0x28u, 0xb, fn, h, 0x3ab));
                dst = ns ? ns->init() : nullptr;
                *reinterpret_cast<PbStrObj**>(reinterpret_cast<unsigned char*>(self) + 0x18) = dst;
            }
            if (dst != src) pb_str_assign(dst, src->ptr, src->len);
        }
        if (from->has_b(0x10, 1)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x20));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E67EC0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x409) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            PbStrObj* dst = *reinterpret_cast<PbStrObj**>(reinterpret_cast<unsigned char*>(self) + 0x18);
            const PbStrObj* src = *reinterpret_cast<const PbStrObj* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x1u;
            if (dst == g_pb_empty_str) {
                unsigned int h = 0x811c9dc5u;
                const char* fn = "D:\\BuildServer\\WoW\\1\\work\\shared-checkout\\branches\\wow-classic-patch-1_14_2-branch\\Protobuf";
                const char* s = fn + 1;
                unsigned int c = static_cast<unsigned char>(fn[0]);
                while (c) { h = (c ^ h) * 0x01000193u; c = static_cast<unsigned char>(*s++); }
                PbStrObj* ns = static_cast<PbStrObj*>(pb_str_alloc(0x28u, 0xb, fn, h, 0x2e6));
                dst = ns ? ns->init() : nullptr;
                *reinterpret_cast<PbStrObj**>(reinterpret_cast<unsigned char*>(self) + 0x18) = dst;
            }
            if (dst != src) pb_str_assign(dst, src->ptr, src->len);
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
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E680B0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x1da) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            PbStrObj* dst = *reinterpret_cast<PbStrObj**>(reinterpret_cast<unsigned char*>(self) + 0x18);
            const PbStrObj* src = *reinterpret_cast<const PbStrObj* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x1u;
            if (dst == g_pb_empty_str) {
                unsigned int h = 0x811c9dc5u;
                const char* fn = "D:\\BuildServer\\WoW\\1\\work\\shared-checkout\\branches\\wow-classic-patch-1_14_2-branch\\Protobuf";
                const char* s = fn + 1;
                unsigned int c = static_cast<unsigned char>(fn[0]);
                while (c) { h = (c ^ h) * 0x01000193u; c = static_cast<unsigned char>(*s++); }
                PbStrObj* ns = static_cast<PbStrObj*>(pb_str_alloc(0x28u, 0xb, fn, h, 0x216));
                dst = ns ? ns->init() : nullptr;
                *reinterpret_cast<PbStrObj**>(reinterpret_cast<unsigned char*>(self) + 0x18) = dst;
            }
            if (dst != src) pb_str_assign(dst, src->ptr, src->len);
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
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141E6B6A0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x1aa) << pb_check_text);
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x20, reinterpret_cast<const unsigned char*>(from) + 0x20);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 2)) {
            PbStrObj* dst = *reinterpret_cast<PbStrObj**>(reinterpret_cast<unsigned char*>(self) + 0x38);
            const PbStrObj* src = *reinterpret_cast<const PbStrObj* const*>(reinterpret_cast<const unsigned char*>(from) + 0x38);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x4u;
            if (dst == g_pb_empty_str) {
                unsigned int h = 0x811c9dc5u;
                const char* fn = "D:\\BuildServer\\WoW\\1\\work\\shared-checkout\\branches\\wow-classic-patch-1_14_2-branch\\Protobuf";
                const char* s = fn + 1;
                unsigned int c = static_cast<unsigned char>(fn[0]);
                while (c) { h = (c ^ h) * 0x01000193u; c = static_cast<unsigned char>(*s++); }
                PbStrObj* ns = static_cast<PbStrObj*>(pb_str_alloc(0x28u, 0xb, fn, h, 0x196));
                dst = ns ? ns->init() : nullptr;
                *reinterpret_cast<PbStrObj**>(reinterpret_cast<unsigned char*>(self) + 0x38) = dst;
            }
            if (dst != src) pb_str_assign(dst, src->ptr, src->len);
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141EA69A0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x537) << pb_check_text);
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x20, reinterpret_cast<const unsigned char*>(from) + 0x20);
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x40, reinterpret_cast<const unsigned char*>(from) + 0x40);
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x58, reinterpret_cast<const unsigned char*>(from) + 0x58);
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x70, reinterpret_cast<const unsigned char*>(from) + 0x70);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            PbStrObj* dst = *reinterpret_cast<PbStrObj**>(reinterpret_cast<unsigned char*>(self) + 0x18);
            const PbStrObj* src = *reinterpret_cast<const PbStrObj* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x1u;
            if (dst == g_pb_empty_str) {
                unsigned int h = 0x811c9dc5u;
                const char* fn = "D:\\BuildServer\\WoW\\1\\work\\shared-checkout\\branches\\wow-classic-patch-1_14_2-branch\\Protobuf";
                const char* s = fn + 1;
                unsigned int c = static_cast<unsigned char>(fn[0]);
                while (c) { h = (c ^ h) * 0x01000193u; c = static_cast<unsigned char>(*s++); }
                PbStrObj* ns = static_cast<PbStrObj*>(pb_str_alloc(0x28u, 0xb, fn, h, 0x2ec));
                dst = ns ? ns->init() : nullptr;
                *reinterpret_cast<PbStrObj**>(reinterpret_cast<unsigned char*>(self) + 0x18) = dst;
            }
            if (dst != src) pb_str_assign(dst, src->ptr, src->len);
        }
        if (from->has_b(0x10, 2)) {
            unsigned char v = *(reinterpret_cast<const unsigned char*>(from) + 0x34);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x4u;
            *(reinterpret_cast<unsigned char*>(self) + 0x34) = v;
        }
        if (from->has_b(0x10, 3)) {
            unsigned char v = *(reinterpret_cast<const unsigned char*>(from) + 0x35);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x8u;
            *(reinterpret_cast<unsigned char*>(self) + 0x35) = v;
        }
        if (from->has_b(0x10, 4)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x38);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x10u;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x38) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141EACF90(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x99d) << pb_check_text);
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x28, reinterpret_cast<const unsigned char*>(from) + 0x28);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x1u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x18) = v;
        }
        if (from->has_b(0x10, 1)) {
            PbStrObj* dst = *reinterpret_cast<PbStrObj**>(reinterpret_cast<unsigned char*>(self) + 0x20);
            const PbStrObj* src = *reinterpret_cast<const PbStrObj* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            if (dst == g_pb_empty_str) {
                unsigned int h = 0x811c9dc5u;
                const char* fn = "D:\\BuildServer\\WoW\\1\\work\\shared-checkout\\branches\\wow-classic-patch-1_14_2-branch\\Protobuf";
                const char* s = fn + 1;
                unsigned int c = static_cast<unsigned char>(fn[0]);
                while (c) { h = (c ^ h) * 0x01000193u; c = static_cast<unsigned char>(*s++); }
                PbStrObj* ns = static_cast<PbStrObj*>(pb_str_alloc(0x28u, 0xb, fn, h, 0x7b7));
                dst = ns ? ns->init() : nullptr;
                *reinterpret_cast<PbStrObj**>(reinterpret_cast<unsigned char*>(self) + 0x20) = dst;
            }
            if (dst != src) pb_str_assign(dst, src->ptr, src->len);
        }
        if (from->has_b(0x10, 2)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x40);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x4u;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x40) = v;
        }
        if (from->has_b(0x10, 4)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x48);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x10u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x48) = v;
        }
        if (from->has_b(0x10, 5)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x44);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x20u;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x44) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141EE4FC0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x1c6) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            PbStrObj* dst = *reinterpret_cast<PbStrObj**>(reinterpret_cast<unsigned char*>(self) + 0x20);
            const PbStrObj* src = *reinterpret_cast<const PbStrObj* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            if (dst == g_pb_empty_str) {
                unsigned int h = 0x811c9dc5u;
                const char* fn = "D:\\BuildServer\\WoW\\1\\work\\shared-checkout\\branches\\wow-classic-patch-1_14_2-branch\\Protobuf";
                const char* s = fn + 1;
                unsigned int c = static_cast<unsigned char>(fn[0]);
                while (c) { h = (c ^ h) * 0x01000193u; c = static_cast<unsigned char>(*s++); }
                PbStrObj* ns = static_cast<PbStrObj*>(pb_str_alloc(0x28u, 0xb, fn, h, 0x25c));
                dst = ns ? ns->init() : nullptr;
                *reinterpret_cast<PbStrObj**>(reinterpret_cast<unsigned char*>(self) + 0x20) = dst;
            }
            if (dst != src) pb_str_assign(dst, src->ptr, src->len);
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141EF9090(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x71f) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            PbStrObj* dst = *reinterpret_cast<PbStrObj**>(reinterpret_cast<unsigned char*>(self) + 0x20);
            const PbStrObj* src = *reinterpret_cast<const PbStrObj* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            if (dst == g_pb_empty_str) {
                unsigned int h = 0x811c9dc5u;
                const char* fn = "D:\\BuildServer\\WoW\\1\\work\\shared-checkout\\branches\\wow-classic-patch-1_14_2-branch\\Protobuf";
                const char* s = fn + 1;
                unsigned int c = static_cast<unsigned char>(fn[0]);
                while (c) { h = (c ^ h) * 0x01000193u; c = static_cast<unsigned char>(*s++); }
                PbStrObj* ns = static_cast<PbStrObj*>(pb_str_alloc(0x28u, 0xb, fn, h, 0x706));
                dst = ns ? ns->init() : nullptr;
                *reinterpret_cast<PbStrObj**>(reinterpret_cast<unsigned char*>(self) + 0x20) = dst;
            }
            if (dst != src) pb_str_assign(dst, src->ptr, src->len);
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141EF9290(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x953) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            PbStrObj* dst = *reinterpret_cast<PbStrObj**>(reinterpret_cast<unsigned char*>(self) + 0x20);
            const PbStrObj* src = *reinterpret_cast<const PbStrObj* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            if (dst == g_pb_empty_str) {
                unsigned int h = 0x811c9dc5u;
                const char* fn = "D:\\BuildServer\\WoW\\1\\work\\shared-checkout\\branches\\wow-classic-patch-1_14_2-branch\\Protobuf";
                const char* s = fn + 1;
                unsigned int c = static_cast<unsigned char>(fn[0]);
                while (c) { h = (c ^ h) * 0x01000193u; c = static_cast<unsigned char>(*s++); }
                PbStrObj* ns = static_cast<PbStrObj*>(pb_str_alloc(0x28u, 0xb, fn, h, 0x7f8));
                dst = ns ? ns->init() : nullptr;
                *reinterpret_cast<PbStrObj**>(reinterpret_cast<unsigned char*>(self) + 0x20) = dst;
            }
            if (dst != src) pb_str_assign(dst, src->ptr, src->len);
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141EF9490(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x839) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            PbStrObj* dst = *reinterpret_cast<PbStrObj**>(reinterpret_cast<unsigned char*>(self) + 0x20);
            const PbStrObj* src = *reinterpret_cast<const PbStrObj* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            if (dst == g_pb_empty_str) {
                unsigned int h = 0x811c9dc5u;
                const char* fn = "D:\\BuildServer\\WoW\\1\\work\\shared-checkout\\branches\\wow-classic-patch-1_14_2-branch\\Protobuf";
                const char* s = fn + 1;
                unsigned int c = static_cast<unsigned char>(fn[0]);
                while (c) { h = (c ^ h) * 0x01000193u; c = static_cast<unsigned char>(*s++); }
                PbStrObj* ns = static_cast<PbStrObj*>(pb_str_alloc(0x28u, 0xb, fn, h, 0x77f));
                dst = ns ? ns->init() : nullptr;
                *reinterpret_cast<PbStrObj**>(reinterpret_cast<unsigned char*>(self) + 0x20) = dst;
            }
            if (dst != src) pb_str_assign(dst, src->ptr, src->len);
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141EF9690(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0xcd7) << pb_check_text);
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x20, reinterpret_cast<const unsigned char*>(from) + 0x20);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            PbStrObj* dst = *reinterpret_cast<PbStrObj**>(reinterpret_cast<unsigned char*>(self) + 0x18);
            const PbStrObj* src = *reinterpret_cast<const PbStrObj* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x1u;
            if (dst == g_pb_empty_str) {
                unsigned int h = 0x811c9dc5u;
                const char* fn = "D:\\BuildServer\\WoW\\1\\work\\shared-checkout\\branches\\wow-classic-patch-1_14_2-branch\\Protobuf";
                const char* s = fn + 1;
                unsigned int c = static_cast<unsigned char>(fn[0]);
                while (c) { h = (c ^ h) * 0x01000193u; c = static_cast<unsigned char>(*s++); }
                PbStrObj* ns = static_cast<PbStrObj*>(pb_str_alloc(0x28u, 0xb, fn, h, 0x8a2));
                dst = ns ? ns->init() : nullptr;
                *reinterpret_cast<PbStrObj**>(reinterpret_cast<unsigned char*>(self) + 0x18) = dst;
            }
            if (dst != src) pb_str_assign(dst, src->ptr, src->len);
        }
        if (from->has_b(0x10, 2)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x50);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x4u;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x50) = v;
        }
        if (from->has_b(0x10, 3)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x38);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x38));
        }
        if (from->has_b(0x10, 4)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x40);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x40));
        }
        if (from->has_b(0x10, 5)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x48);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x20u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x48) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141F0AC00(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0xb93) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            PbStrObj* dst = *reinterpret_cast<PbStrObj**>(reinterpret_cast<unsigned char*>(self) + 0x18);
            const PbStrObj* src = *reinterpret_cast<const PbStrObj* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x1u;
            if (dst == g_pb_empty_str) {
                unsigned int h = 0x811c9dc5u;
                const char* fn = "D:\\BuildServer\\WoW\\1\\work\\shared-checkout\\branches\\wow-classic-patch-1_14_2-branch\\Protobuf";
                const char* s = fn + 1;
                unsigned int c = static_cast<unsigned char>(fn[0]);
                while (c) { h = (c ^ h) * 0x01000193u; c = static_cast<unsigned char>(*s++); }
                PbStrObj* ns = static_cast<PbStrObj*>(pb_str_alloc(0x28u, 0xb, fn, h, 0x862));
                dst = ns ? ns->init() : nullptr;
                *reinterpret_cast<PbStrObj**>(reinterpret_cast<unsigned char*>(self) + 0x18) = dst;
            }
            if (dst != src) pb_str_assign(dst, src->ptr, src->len);
        }
        if (from->has_b(0x10, 1)) {
            void* dst = pb_m_mut_sub(self);
            const void* src = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x20));
        }
        if (from->has_b(0x10, 2)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x4u;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x28) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141F16790(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x309) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x1u;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x18) = v;
        }
        if (from->has_b(0x10, 1)) {
            unsigned char v = *(reinterpret_cast<const unsigned char*>(from) + 0x1c);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *(reinterpret_cast<unsigned char*>(self) + 0x1c) = v;
        }
        if (from->has_b(0x10, 2)) {
            unsigned char v = *(reinterpret_cast<const unsigned char*>(from) + 0x1d);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x4u;
            *(reinterpret_cast<unsigned char*>(self) + 0x1d) = v;
        }
        if (from->has_b(0x10, 3)) {
            unsigned char v = *(reinterpret_cast<const unsigned char*>(from) + 0x1e);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x8u;
            *(reinterpret_cast<unsigned char*>(self) + 0x1e) = v;
        }
        if (from->has_b(0x10, 4)) {
            PbStrObj* dst = *reinterpret_cast<PbStrObj**>(reinterpret_cast<unsigned char*>(self) + 0x20);
            const PbStrObj* src = *reinterpret_cast<const PbStrObj* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x10u;
            if (dst == g_pb_empty_str) {
                unsigned int h = 0x811c9dc5u;
                const char* fn = "D:\\BuildServer\\WoW\\1\\work\\shared-checkout\\branches\\wow-classic-patch-1_14_2-branch\\Protobuf";
                const char* s = fn + 1;
                unsigned int c = static_cast<unsigned char>(fn[0]);
                while (c) { h = (c ^ h) * 0x01000193u; c = static_cast<unsigned char>(*s++); }
                PbStrObj* ns = static_cast<PbStrObj*>(pb_str_alloc(0x28u, 0xb, fn, h, 0x506));
                dst = ns ? ns->init() : nullptr;
                *reinterpret_cast<PbStrObj**>(reinterpret_cast<unsigned char*>(self) + 0x20) = dst;
            }
            if (dst != src) pb_str_assign(dst, src->ptr, src->len);
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141F24170(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0xdb2) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x1u;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
        if (from->has_b(0x10, 1)) {
            PbStrObj* dst = *reinterpret_cast<PbStrObj**>(reinterpret_cast<unsigned char*>(self) + 0x18);
            const PbStrObj* src = *reinterpret_cast<const PbStrObj* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            if (dst == g_pb_empty_str) {
                unsigned int h = 0x811c9dc5u;
                const char* fn = "D:\\BuildServer\\WoW\\1\\work\\shared-checkout\\branches\\wow-classic-patch-1_14_2-branch\\Protobuf";
                const char* s = fn + 1;
                unsigned int c = static_cast<unsigned char>(fn[0]);
                while (c) { h = (c ^ h) * 0x01000193u; c = static_cast<unsigned char>(*s++); }
                PbStrObj* ns = static_cast<PbStrObj*>(pb_str_alloc(0x28u, 0xb, fn, h, 0x8b5));
                dst = ns ? ns->init() : nullptr;
                *reinterpret_cast<PbStrObj**>(reinterpret_cast<unsigned char*>(self) + 0x18) = dst;
            }
            if (dst != src) pb_str_assign(dst, src->ptr, src->len);
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141F24760(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0xbc1) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x1u;
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x18) = v;
        }
        if (from->has_b(0x10, 1)) {
            PbStrObj* dst = *reinterpret_cast<PbStrObj**>(reinterpret_cast<unsigned char*>(self) + 0x20);
            const PbStrObj* src = *reinterpret_cast<const PbStrObj* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            if (dst == g_pb_empty_str) {
                unsigned int h = 0x811c9dc5u;
                const char* fn = "D:\\BuildServer\\WoW\\1\\work\\shared-checkout\\branches\\wow-classic-patch-1_14_2-branch\\Protobuf";
                const char* s = fn + 1;
                unsigned int c = static_cast<unsigned char>(fn[0]);
                while (c) { h = (c ^ h) * 0x01000193u; c = static_cast<unsigned char>(*s++); }
                PbStrObj* ns = static_cast<PbStrObj*>(pb_str_alloc(0x28u, 0xb, fn, h, 0x831));
                dst = ns ? ns->init() : nullptr;
                *reinterpret_cast<PbStrObj**>(reinterpret_cast<unsigned char*>(self) + 0x20) = dst;
            }
            if (dst != src) pb_str_assign(dst, src->ptr, src->len);
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141F53770(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x2c3) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            PbStrObj* dst = *reinterpret_cast<PbStrObj**>(reinterpret_cast<unsigned char*>(self) + 0x18);
            const PbStrObj* src = *reinterpret_cast<const PbStrObj* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x1u;
            if (dst == g_pb_empty_str) {
                unsigned int h = 0x811c9dc5u;
                const char* fn = "D:\\BuildServer\\WoW\\1\\work\\shared-checkout\\branches\\wow-classic-patch-1_14_2-branch\\Protobuf";
                const char* s = fn + 1;
                unsigned int c = static_cast<unsigned char>(fn[0]);
                while (c) { h = (c ^ h) * 0x01000193u; c = static_cast<unsigned char>(*s++); }
                PbStrObj* ns = static_cast<PbStrObj*>(pb_str_alloc(0x28u, 0xb, fn, h, 0x206));
                dst = ns ? ns->init() : nullptr;
                *reinterpret_cast<PbStrObj**>(reinterpret_cast<unsigned char*>(self) + 0x18) = dst;
            }
            if (dst != src) pb_str_assign(dst, src->ptr, src->len);
        }
        if (from->has_b(0x10, 1)) {
            unsigned char v = *(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_141F55320(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x2ac) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            PbStrObj* dst = *reinterpret_cast<PbStrObj**>(reinterpret_cast<unsigned char*>(self) + 0x18);
            const PbStrObj* src = *reinterpret_cast<const PbStrObj* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x1u;
            if (dst == g_pb_empty_str) {
                unsigned int h = 0x811c9dc5u;
                const char* fn = "D:\\BuildServer\\WoW\\1\\work\\shared-checkout\\branches\\wow-classic-patch-1_14_2-branch\\Protobuf";
                const char* s = fn + 1;
                unsigned int c = static_cast<unsigned char>(fn[0]);
                while (c) { h = (c ^ h) * 0x01000193u; c = static_cast<unsigned char>(*s++); }
                PbStrObj* ns = static_cast<PbStrObj*>(pb_str_alloc(0x28u, 0xb, fn, h, 0x179));
                dst = ns ? ns->init() : nullptr;
                *reinterpret_cast<PbStrObj**>(reinterpret_cast<unsigned char*>(self) + 0x18) = dst;
            }
            if (dst != src) pb_str_assign(dst, src->ptr, src->len);
        }
        if (from->has_b(0x10, 1)) {
            unsigned char v = *(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_1421E76E0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x4dd) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            PbStrObj* dst = *reinterpret_cast<PbStrObj**>(reinterpret_cast<unsigned char*>(self) + 0x18);
            const PbStrObj* src = *reinterpret_cast<const PbStrObj* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x1u;
            if (dst == g_pb_empty_str) {
                unsigned int h = 0x811c9dc5u;
                const char* fn = "D:\\BuildServer\\WoW\\1\\work\\shared-checkout\\branches\\wow-classic-patch-1_14_2-branch\\Protobuf";
                const char* s = fn + 1;
                unsigned int c = static_cast<unsigned char>(fn[0]);
                while (c) { h = (c ^ h) * 0x01000193u; c = static_cast<unsigned char>(*s++); }
                PbStrObj* ns = static_cast<PbStrObj*>(pb_str_alloc(0x28u, 0xb, fn, h, 0x40f));
                dst = ns ? ns->init() : nullptr;
                *reinterpret_cast<PbStrObj**>(reinterpret_cast<unsigned char*>(self) + 0x18) = dst;
            }
            if (dst != src) pb_str_assign(dst, src->ptr, src->len);
        }
        if (from->has_b(0x10, 1)) {
            unsigned char v = *(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
void sub_14223D520(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0xfe6) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            PbStrObj* dst = *reinterpret_cast<PbStrObj**>(reinterpret_cast<unsigned char*>(self) + 0x18);
            const PbStrObj* src = *reinterpret_cast<const PbStrObj* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x1u;
            if (dst == g_pb_empty_str) {
                unsigned int h = 0x811c9dc5u;
                const char* fn = "D:\\BuildServer\\WoW\\1\\work\\shared-checkout\\branches\\wow-classic-patch-1_14_2-branch\\Protobuf";
                const char* s = fn + 1;
                unsigned int c = static_cast<unsigned char>(fn[0]);
                while (c) { h = (c ^ h) * 0x01000193u; c = static_cast<unsigned char>(*s++); }
                PbStrObj* ns = static_cast<PbStrObj*>(pb_str_alloc(0x28u, 0xb, fn, h, 0x1163));
                dst = ns ? ns->init() : nullptr;
                *reinterpret_cast<PbStrObj**>(reinterpret_cast<unsigned char*>(self) + 0x18) = dst;
            }
            if (dst != src) pb_str_assign(dst, src->ptr, src->len);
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
void sub_14223FC70(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x1ef4) << pb_check_text);
    if (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            PbStrObj* dst = *reinterpret_cast<PbStrObj**>(reinterpret_cast<unsigned char*>(self) + 0x18);
            const PbStrObj* src = *reinterpret_cast<const PbStrObj* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x1u;
            if (dst == g_pb_empty_str) {
                unsigned int h = 0x811c9dc5u;
                const char* fn = "D:\\BuildServer\\WoW\\1\\work\\shared-checkout\\branches\\wow-classic-patch-1_14_2-branch\\Protobuf";
                const char* s = fn + 1;
                unsigned int c = static_cast<unsigned char>(fn[0]);
                while (c) { h = (c ^ h) * 0x01000193u; c = static_cast<unsigned char>(*s++); }
                PbStrObj* ns = static_cast<PbStrObj*>(pb_str_alloc(0x28u, 0xb, fn, h, 0x17b4));
                dst = ns ? ns->init() : nullptr;
                *reinterpret_cast<PbStrObj**>(reinterpret_cast<unsigned char*>(self) + 0x18) = dst;
            }
            if (dst != src) pb_str_assign(dst, src->ptr, src->len);
        }
        if (from->has_b(0x10, 1)) {
            unsigned char v = *(reinterpret_cast<const unsigned char*>(from) + 0x20);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x10) |= 0x2u;
            *(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}
} // namespace wow

// --- sweep_pb_arr2 exact matches ---
namespace wow {
struct PbA2Unk { unsigned long long pad; unsigned long long size; };
struct PbA2Def { unsigned char pad[0x100]; };
extern PbA2Def* g_pba2_def;
extern unsigned char* pba2_sub(int fnum, const void* p, unsigned char* dst);
extern unsigned char* pba2_u8(int fnum, unsigned char v, unsigned char* dst);
extern unsigned char* pba2_u32(int fnum, unsigned int v, unsigned char* dst);
extern unsigned char* pba2_u64(int fnum, unsigned long long v, unsigned char* dst);
extern unsigned char* pba2_flt(int fnum, float v, unsigned char* dst);
extern unsigned char* pba2_varint32(unsigned int v, unsigned char* dst);
extern unsigned char* pba2_varint64(unsigned long long v, unsigned char* dst);
extern unsigned char* pba2_unk(PbA2Unk** unk, unsigned char* dst);
struct PbA2 {
    unsigned char raw[0x100];
    unsigned int hb_at(int off) const { return *reinterpret_cast<const unsigned int*>(raw + off); }
    bool has_b(int off, unsigned int bit) const { return (hb_at(off) & (1u << bit)) != 0; }
    const void* ptr_at(int off) const { return *reinterpret_cast<const void* const*>(raw + off); }
    const void* def_at(int off) const { return *reinterpret_cast<const void* const*>(g_pba2_def->pad + off); }
    unsigned char u8_at(int off) const { return *(raw + off); }
    unsigned int u32_at(int off) const { return *reinterpret_cast<const unsigned int*>(raw + off); }
    unsigned long long u64_at(int off) const { return *reinterpret_cast<const unsigned long long*>(raw + off); }
    float flt_at(int off) const { return *reinterpret_cast<const float*>(raw + off); }
    PbA2Unk* unk() { return *reinterpret_cast<PbA2Unk**>(raw + 8); }
    PbA2Unk** unk_ptr() { return reinterpret_cast<PbA2Unk**>(raw + 8); }
};
}
namespace wow {
unsigned char* sub_141D9B200(PbA2* self, unsigned char* target) {
    if (self->has_b(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        target = pba2_sub(1, p ? p : self->def_at(0x18), target);
    }
    if (self->has_b(0x10, 1)) {
        unsigned int v = self->u32_at(0x20);
        *target++ = 0x10u;
        if (v < 0x80u) *target++ = static_cast<unsigned char>(v);
        else target = pba2_varint32(v, target);
    }
    if (self->unk() && self->unk()->size) {
        return pba2_unk(self->unk_ptr(), target);
    }
    return target;
}
unsigned char* sub_141D9B510(PbA2* self, unsigned char* target) {
    if (self->has_b(0x10, 0)) {
        target = pba2_u64(1, self->u64_at(0x18), target);
    }
    if (self->has_b(0x10, 1)) {
        target = pba2_u8(2, self->u8_at(0x24), target);
    }
    if (self->has_b(0x10, 2)) {
        target = pba2_u32(3, self->u32_at(0x20), target);
    }
    if (self->has_b(0x10, 3)) {
        target = pba2_u8(4, self->u8_at(0x25), target);
    }
    if (self->unk() && self->unk()->size) {
        return pba2_unk(self->unk_ptr(), target);
    }
    return target;
}
unsigned char* sub_141D9B5C0(PbA2* self, unsigned char* target) {
    if (self->has_b(0x10, 0)) {
        target = pba2_u64(1, self->u64_at(0x18), target);
    }
    if (self->has_b(0x10, 1)) {
        target = pba2_u64(2, self->u64_at(0x20), target);
    }
    if (self->has_b(0x10, 2)) {
        target = pba2_u8(3, self->u8_at(0x2c), target);
    }
    if (self->has_b(0x10, 3)) {
        target = pba2_u32(4, self->u32_at(0x28), target);
    }
    if (self->has_b(0x10, 4)) {
        target = pba2_u8(5, self->u8_at(0x2d), target);
    }
    if (self->unk() && self->unk()->size) {
        return pba2_unk(self->unk_ptr(), target);
    }
    return target;
}
unsigned char* sub_141D9B8D0(PbA2* self, unsigned char* target) {
    if (self->has_b(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        target = pba2_sub(1, p ? p : self->def_at(0x18), target);
    }
    if (self->has_b(0x10, 1)) {
        target = pba2_u8(2, self->u8_at(0x28), target);
    }
    if (self->has_b(0x10, 2)) {
        const void* p = self->ptr_at(0x20);
        target = pba2_sub(3, p ? p : self->def_at(0x20), target);
    }
    if (self->unk() && self->unk()->size) {
        return pba2_unk(self->unk_ptr(), target);
    }
    return target;
}
unsigned char* sub_141DB7AB0(PbA2* self, unsigned char* target) {
    if (self->has_b(0x10, 0)) {
        target = pba2_u32(1, self->u32_at(0x28), target);
    }
    if (self->has_b(0x10, 1)) {
        target = pba2_u64(2, self->u64_at(0x18), target);
    }
    if (self->has_b(0x10, 2)) {
        const void* p = self->ptr_at(0x20);
        target = pba2_sub(3, p ? p : self->def_at(0x20), target);
    }
    if (self->has_b(0x10, 3)) {
        target = pba2_u64(4, self->u64_at(0x30), target);
    }
    if (self->has_b(0x10, 4)) {
        target = pba2_u64(5, self->u64_at(0x38), target);
    }
    if (self->has_b(0x10, 5)) {
        unsigned int v = self->u32_at(0x2c);
        *target++ = 0x50u;
        if (v < 0x80u) *target++ = static_cast<unsigned char>(v);
        else target = pba2_varint32(v, target);
    }
    if (self->unk() && self->unk()->size) {
        return pba2_unk(self->unk_ptr(), target);
    }
    return target;
}
unsigned char* sub_141DB81E0(PbA2* self, unsigned char* target) {
    if (self->has_b(0x10, 0)) {
        target = pba2_u8(1, self->u8_at(0x18), target);
    }
    if (self->has_b(0x10, 1)) {
        target = pba2_u8(2, self->u8_at(0x19), target);
    }
    if (self->has_b(0x10, 2)) {
        target = pba2_u8(3, self->u8_at(0x1a), target);
    }
    if (self->has_b(0x10, 3)) {
        target = pba2_u8(4, self->u8_at(0x1b), target);
    }
    if (self->has_b(0x10, 4)) {
        target = pba2_u8(5, self->u8_at(0x1c), target);
    }
    if (self->unk() && self->unk()->size) {
        return pba2_unk(self->unk_ptr(), target);
    }
    return target;
}
unsigned char* sub_141DB82B0(PbA2* self, unsigned char* target) {
    if (self->has_b(0x10, 0)) {
        target = pba2_u32(2, self->u32_at(0x18), target);
    }
    if (self->has_b(0x10, 1)) {
        target = pba2_u32(3, self->u32_at(0x1c), target);
    }
    if (self->has_b(0x10, 2)) {
        target = pba2_u32(4, self->u32_at(0x20), target);
    }
    if (self->has_b(0x10, 3)) {
        target = pba2_u32(5, self->u32_at(0x24), target);
    }
    if (self->unk() && self->unk()->size) {
        return pba2_unk(self->unk_ptr(), target);
    }
    return target;
}
unsigned char* sub_141DB8360(PbA2* self, unsigned char* target) {
    if (self->has_b(0x10, 0)) {
        target = pba2_u32(1, self->u32_at(0x18), target);
    }
    if (self->has_b(0x10, 1)) {
        target = pba2_u32(2, self->u32_at(0x1c), target);
    }
    if (self->has_b(0x10, 2)) {
        unsigned int v = self->u32_at(0x20);
        *target++ = 0x18u;
        if (v < 0x80u) *target++ = static_cast<unsigned char>(v);
        else target = pba2_varint32(v, target);
    }
    if (self->unk() && self->unk()->size) {
        return pba2_unk(self->unk_ptr(), target);
    }
    return target;
}
unsigned char* sub_141DB8E70(PbA2* self, unsigned char* target) {
    if (self->has_b(0x10, 0)) {
        target = pba2_u8(3, self->u8_at(0x20), target);
    }
    if (self->has_b(0x10, 1)) {
        target = pba2_u64(5, self->u64_at(0x18), target);
    }
    if (self->has_b(0x10, 2)) {
        target = pba2_u8(6, self->u8_at(0x21), target);
    }
    if (self->has_b(0x10, 3)) {
        target = pba2_u8(7, self->u8_at(0x22), target);
    }
    if (self->unk() && self->unk()->size) {
        return pba2_unk(self->unk_ptr(), target);
    }
    return target;
}
unsigned char* sub_141DB90E0(PbA2* self, unsigned char* target) {
    if (self->has_b(0x10, 0)) {
        target = pba2_u64(1, self->u64_at(0x18), target);
    }
    if (self->has_b(0x10, 1)) {
        unsigned int v = self->u32_at(0x20);
        *target++ = 0x10u;
        if (v < 0x80u) *target++ = static_cast<unsigned char>(v);
        else target = pba2_varint32(v, target);
    }
    if (self->unk() && self->unk()->size) {
        return pba2_unk(self->unk_ptr(), target);
    }
    return target;
}
unsigned char* sub_141DB93D0(PbA2* self, unsigned char* target) {
    if (self->has_b(0x10, 0)) {
        target = pba2_u8(3, self->u8_at(0x18), target);
    }
    if (self->has_b(0x10, 1)) {
        target = pba2_u8(4, self->u8_at(0x19), target);
    }
    if (self->has_b(0x10, 2)) {
        target = pba2_u8(5, self->u8_at(0x1a), target);
    }
    if (self->has_b(0x10, 3)) {
        target = pba2_u32(6, self->u32_at(0x1c), target);
    }
    if (self->has_b(0x10, 4)) {
        target = pba2_u8(7, self->u8_at(0x1b), target);
    }
    if (self->unk() && self->unk()->size) {
        return pba2_unk(self->unk_ptr(), target);
    }
    return target;
}
unsigned char* sub_141DD2F20(PbA2* self, unsigned char* target) {
    if (self->has_b(0x10, 0)) {
        target = pba2_u64(1, self->u64_at(0x18), target);
    }
    if (self->has_b(0x10, 1)) {
        target = pba2_u64(2, self->u64_at(0x20), target);
    }
    if (self->has_b(0x10, 2)) {
        const void* p = self->ptr_at(0x28);
        target = pba2_sub(3, p ? p : self->def_at(0x28), target);
    }
    if (self->unk() && self->unk()->size) {
        return pba2_unk(self->unk_ptr(), target);
    }
    return target;
}
unsigned char* sub_141DD3590(PbA2* self, unsigned char* target) {
    if (self->has_b(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        target = pba2_sub(1, p ? p : self->def_at(0x18), target);
    }
    if (self->has_b(0x10, 1)) {
        target = pba2_u32(2, self->u32_at(0x28), target);
    }
    if (self->has_b(0x10, 2)) {
        target = pba2_u64(3, self->u64_at(0x20), target);
    }
    if (self->unk() && self->unk()->size) {
        return pba2_unk(self->unk_ptr(), target);
    }
    return target;
}
unsigned char* sub_141DD3630(PbA2* self, unsigned char* target) {
    if (self->has_b(0x10, 0)) {
        target = pba2_u64(1, self->u64_at(0x18), target);
    }
    if (self->has_b(0x10, 1)) {
        target = pba2_u64(2, self->u64_at(0x20), target);
    }
    if (self->has_b(0x10, 2)) {
        const void* p = self->ptr_at(0x28);
        target = pba2_sub(3, p ? p : self->def_at(0x28), target);
    }
    if (self->unk() && self->unk()->size) {
        return pba2_unk(self->unk_ptr(), target);
    }
    return target;
}
unsigned char* sub_141DE3B00(PbA2* self, unsigned char* target) {
    if (self->has_b(0x10, 0)) {
        unsigned int v = self->u32_at(0x18);
        *target++ = 0x8u;
        if (v < 0x80u) *target++ = static_cast<unsigned char>(v);
        else target = pba2_varint32(v, target);
    }
    if (self->unk() && self->unk()->size) {
        return pba2_unk(self->unk_ptr(), target);
    }
    return target;
}
unsigned char* sub_141DE3B60(PbA2* self, unsigned char* target) {
    if (self->has_b(0x10, 0)) {
        target = pba2_u64(1, self->u64_at(0x18), target);
    }
    if (self->has_b(0x10, 1)) {
        const void* p = self->ptr_at(0x20);
        target = pba2_sub(2, p ? p : self->def_at(0x20), target);
    }
    if (self->has_b(0x10, 2)) {
        target = pba2_u64(3, self->u64_at(0x28), target);
    }
    if (self->unk() && self->unk()->size) {
        return pba2_unk(self->unk_ptr(), target);
    }
    return target;
}
unsigned char* sub_141E291C0(PbA2* self, unsigned char* target) {
    if (self->has_b(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        target = pba2_sub(1, p ? p : self->def_at(0x18), target);
    }
    if (self->has_b(0x10, 1)) {
        target = pba2_u64(2, self->u64_at(0x20), target);
    }
    if (self->has_b(0x10, 2)) {
        target = pba2_u64(3, self->u64_at(0x28), target);
    }
    if (self->unk() && self->unk()->size) {
        return pba2_unk(self->unk_ptr(), target);
    }
    return target;
}
unsigned char* sub_141E29260(PbA2* self, unsigned char* target) {
    if (self->has_b(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        target = pba2_sub(1, p ? p : self->def_at(0x18), target);
    }
    if (self->has_b(0x10, 1)) {
        target = pba2_u64(2, self->u64_at(0x20), target);
    }
    if (self->has_b(0x10, 2)) {
        target = pba2_u64(3, self->u64_at(0x28), target);
    }
    if (self->unk() && self->unk()->size) {
        return pba2_unk(self->unk_ptr(), target);
    }
    return target;
}
unsigned char* sub_141E293E0(PbA2* self, unsigned char* target) {
    if (self->has_b(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        target = pba2_sub(1, p ? p : self->def_at(0x18), target);
    }
    if (self->has_b(0x10, 1)) {
        target = pba2_u64(2, self->u64_at(0x20), target);
    }
    if (self->has_b(0x10, 2)) {
        const void* p = self->ptr_at(0x28);
        target = pba2_sub(3, p ? p : self->def_at(0x28), target);
    }
    if (self->unk() && self->unk()->size) {
        return pba2_unk(self->unk_ptr(), target);
    }
    return target;
}
unsigned char* sub_141E29510(PbA2* self, unsigned char* target) {
    if (self->has_b(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        target = pba2_sub(1, p ? p : self->def_at(0x18), target);
    }
    if (self->has_b(0x10, 1)) {
        target = pba2_u64(2, self->u64_at(0x20), target);
    }
    if (self->has_b(0x10, 2)) {
        target = pba2_u64(3, self->u64_at(0x28), target);
    }
    if (self->unk() && self->unk()->size) {
        return pba2_unk(self->unk_ptr(), target);
    }
    return target;
}
unsigned char* sub_141E296B0(PbA2* self, unsigned char* target) {
    if (self->has_b(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        target = pba2_sub(1, p ? p : self->def_at(0x18), target);
    }
    if (self->has_b(0x10, 1)) {
        target = pba2_u64(2, self->u64_at(0x20), target);
    }
    if (self->has_b(0x10, 2)) {
        const void* p = self->ptr_at(0x28);
        target = pba2_sub(3, p ? p : self->def_at(0x28), target);
    }
    if (self->unk() && self->unk()->size) {
        return pba2_unk(self->unk_ptr(), target);
    }
    return target;
}
unsigned char* sub_141E29760(PbA2* self, unsigned char* target) {
    if (self->has_b(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        target = pba2_sub(1, p ? p : self->def_at(0x18), target);
    }
    if (self->has_b(0x10, 1)) {
        target = pba2_u64(2, self->u64_at(0x20), target);
    }
    if (self->has_b(0x10, 2)) {
        target = pba2_u64(3, self->u64_at(0x28), target);
    }
    if (self->has_b(0x10, 3)) {
        const void* p = self->ptr_at(0x30);
        target = pba2_sub(4, p ? p : self->def_at(0x30), target);
    }
    if (self->unk() && self->unk()->size) {
        return pba2_unk(self->unk_ptr(), target);
    }
    return target;
}
unsigned char* sub_141E29BC0(PbA2* self, unsigned char* target) {
    if (self->has_b(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        target = pba2_sub(1, p ? p : self->def_at(0x18), target);
    }
    if (self->has_b(0x10, 1)) {
        target = pba2_u64(2, self->u64_at(0x20), target);
    }
    if (self->has_b(0x10, 2)) {
        target = pba2_u64(3, self->u64_at(0x28), target);
    }
    if (self->unk() && self->unk()->size) {
        return pba2_unk(self->unk_ptr(), target);
    }
    return target;
}
unsigned char* sub_141E29C60(PbA2* self, unsigned char* target) {
    if (self->has_b(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        target = pba2_sub(1, p ? p : self->def_at(0x18), target);
    }
    if (self->has_b(0x10, 1)) {
        target = pba2_u64(2, self->u64_at(0x20), target);
    }
    if (self->has_b(0x10, 2)) {
        target = pba2_u64(3, self->u64_at(0x28), target);
    }
    if (self->unk() && self->unk()->size) {
        return pba2_unk(self->unk_ptr(), target);
    }
    return target;
}
unsigned char* sub_141E29D00(PbA2* self, unsigned char* target) {
    if (self->has_b(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        target = pba2_sub(1, p ? p : self->def_at(0x18), target);
    }
    if (self->has_b(0x10, 1)) {
        target = pba2_u64(2, self->u64_at(0x20), target);
    }
    if (self->has_b(0x10, 2)) {
        target = pba2_u64(3, self->u64_at(0x28), target);
    }
    if (self->has_b(0x10, 3)) {
        const void* p = self->ptr_at(0x30);
        target = pba2_sub(4, p ? p : self->def_at(0x30), target);
    }
    if (self->unk() && self->unk()->size) {
        return pba2_unk(self->unk_ptr(), target);
    }
    return target;
}
unsigned char* sub_141E29EB0(PbA2* self, unsigned char* target) {
    if (self->has_b(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        target = pba2_sub(1, p ? p : self->def_at(0x18), target);
    }
    if (self->has_b(0x10, 1)) {
        target = pba2_u64(2, self->u64_at(0x20), target);
    }
    if (self->has_b(0x10, 2)) {
        target = pba2_u64(3, self->u64_at(0x28), target);
    }
    if (self->unk() && self->unk()->size) {
        return pba2_unk(self->unk_ptr(), target);
    }
    return target;
}
unsigned char* sub_141E29F50(PbA2* self, unsigned char* target) {
    if (self->has_b(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        target = pba2_sub(1, p ? p : self->def_at(0x18), target);
    }
    if (self->has_b(0x10, 1)) {
        target = pba2_u64(2, self->u64_at(0x20), target);
    }
    if (self->has_b(0x10, 2)) {
        target = pba2_u64(3, self->u64_at(0x28), target);
    }
    if (self->unk() && self->unk()->size) {
        return pba2_unk(self->unk_ptr(), target);
    }
    return target;
}
unsigned char* sub_141E29FF0(PbA2* self, unsigned char* target) {
    if (self->has_b(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        target = pba2_sub(1, p ? p : self->def_at(0x18), target);
    }
    if (self->has_b(0x10, 1)) {
        target = pba2_u64(2, self->u64_at(0x20), target);
    }
    if (self->has_b(0x10, 2)) {
        target = pba2_u64(3, self->u64_at(0x28), target);
    }
    if (self->has_b(0x10, 3)) {
        const void* p = self->ptr_at(0x30);
        target = pba2_sub(4, p ? p : self->def_at(0x30), target);
    }
    if (self->has_b(0x10, 4)) {
        const void* p = self->ptr_at(0x38);
        target = pba2_sub(5, p ? p : self->def_at(0x38), target);
    }
    if (self->unk() && self->unk()->size) {
        return pba2_unk(self->unk_ptr(), target);
    }
    return target;
}
unsigned char* sub_141E2A160(PbA2* self, unsigned char* target) {
    if (self->has_b(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        target = pba2_sub(1, p ? p : self->def_at(0x18), target);
    }
    if (self->has_b(0x10, 1)) {
        target = pba2_u64(2, self->u64_at(0x20), target);
    }
    if (self->has_b(0x10, 2)) {
        const void* p = self->ptr_at(0x28);
        target = pba2_sub(3, p ? p : self->def_at(0x28), target);
    }
    if (self->unk() && self->unk()->size) {
        return pba2_unk(self->unk_ptr(), target);
    }
    return target;
}
unsigned char* sub_141E2A270(PbA2* self, unsigned char* target) {
    if (self->has_b(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        target = pba2_sub(1, p ? p : self->def_at(0x18), target);
    }
    if (self->has_b(0x10, 1)) {
        target = pba2_u64(2, self->u64_at(0x20), target);
    }
    if (self->has_b(0x10, 2)) {
        target = pba2_u64(3, self->u64_at(0x28), target);
    }
    if (self->unk() && self->unk()->size) {
        return pba2_unk(self->unk_ptr(), target);
    }
    return target;
}
unsigned char* sub_141E2A3E0(PbA2* self, unsigned char* target) {
    if (self->has_b(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        target = pba2_sub(1, p ? p : self->def_at(0x18), target);
    }
    if (self->has_b(0x10, 1)) {
        target = pba2_u64(2, self->u64_at(0x20), target);
    }
    if (self->has_b(0x10, 2)) {
        const void* p = self->ptr_at(0x28);
        target = pba2_sub(3, p ? p : self->def_at(0x28), target);
    }
    if (self->unk() && self->unk()->size) {
        return pba2_unk(self->unk_ptr(), target);
    }
    return target;
}
unsigned char* sub_141E2A790(PbA2* self, unsigned char* target) {
    if (self->has_b(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        target = pba2_sub(1, p ? p : self->def_at(0x18), target);
    }
    if (self->has_b(0x10, 1)) {
        target = pba2_u64(2, self->u64_at(0x20), target);
    }
    if (self->has_b(0x10, 2)) {
        target = pba2_u64(3, self->u64_at(0x28), target);
    }
    if (self->unk() && self->unk()->size) {
        return pba2_unk(self->unk_ptr(), target);
    }
    return target;
}
unsigned char* sub_141E2A890(PbA2* self, unsigned char* target) {
    if (self->has_b(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        target = pba2_sub(1, p ? p : self->def_at(0x18), target);
    }
    if (self->has_b(0x10, 1)) {
        target = pba2_u64(2, self->u64_at(0x20), target);
    }
    if (self->has_b(0x10, 2)) {
        target = pba2_u64(3, self->u64_at(0x28), target);
    }
    if (self->unk() && self->unk()->size) {
        return pba2_unk(self->unk_ptr(), target);
    }
    return target;
}
unsigned char* sub_141E2AA00(PbA2* self, unsigned char* target) {
    if (self->has_b(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        target = pba2_sub(1, p ? p : self->def_at(0x18), target);
    }
    if (self->has_b(0x10, 1)) {
        target = pba2_u64(2, self->u64_at(0x20), target);
    }
    if (self->has_b(0x10, 2)) {
        const void* p = self->ptr_at(0x28);
        target = pba2_sub(3, p ? p : self->def_at(0x28), target);
    }
    if (self->unk() && self->unk()->size) {
        return pba2_unk(self->unk_ptr(), target);
    }
    return target;
}
unsigned char* sub_141E2AB10(PbA2* self, unsigned char* target) {
    if (self->has_b(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        target = pba2_sub(1, p ? p : self->def_at(0x18), target);
    }
    if (self->has_b(0x10, 1)) {
        target = pba2_u64(2, self->u64_at(0x20), target);
    }
    if (self->has_b(0x10, 2)) {
        target = pba2_u64(4, self->u64_at(0x28), target);
    }
    if (self->unk() && self->unk()->size) {
        return pba2_unk(self->unk_ptr(), target);
    }
    return target;
}
unsigned char* sub_141E2AC80(PbA2* self, unsigned char* target) {
    if (self->has_b(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        target = pba2_sub(1, p ? p : self->def_at(0x18), target);
    }
    if (self->has_b(0x10, 1)) {
        target = pba2_u64(2, self->u64_at(0x20), target);
    }
    if (self->has_b(0x10, 2)) {
        target = pba2_u64(3, self->u64_at(0x28), target);
    }
    if (self->has_b(0x10, 3)) {
        const void* p = self->ptr_at(0x30);
        target = pba2_sub(4, p ? p : self->def_at(0x30), target);
    }
    if (self->unk() && self->unk()->size) {
        return pba2_unk(self->unk_ptr(), target);
    }
    return target;
}
unsigned char* sub_141E2AE20(PbA2* self, unsigned char* target) {
    if (self->has_b(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        target = pba2_sub(1, p ? p : self->def_at(0x18), target);
    }
    if (self->has_b(0x10, 1)) {
        target = pba2_u64(2, self->u64_at(0x20), target);
    }
    if (self->has_b(0x10, 2)) {
        target = pba2_u64(3, self->u64_at(0x28), target);
    }
    if (self->has_b(0x10, 3)) {
        const void* p = self->ptr_at(0x30);
        target = pba2_sub(4, p ? p : self->def_at(0x30), target);
    }
    if (self->unk() && self->unk()->size) {
        return pba2_unk(self->unk_ptr(), target);
    }
    return target;
}
unsigned char* sub_141E2AF50(PbA2* self, unsigned char* target) {
    if (self->has_b(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        target = pba2_sub(1, p ? p : self->def_at(0x18), target);
    }
    if (self->has_b(0x10, 1)) {
        target = pba2_u64(2, self->u64_at(0x20), target);
    }
    if (self->has_b(0x10, 2)) {
        target = pba2_u64(3, self->u64_at(0x28), target);
    }
    if (self->unk() && self->unk()->size) {
        return pba2_unk(self->unk_ptr(), target);
    }
    return target;
}
unsigned char* sub_141E2B050(PbA2* self, unsigned char* target) {
    if (self->has_b(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        target = pba2_sub(1, p ? p : self->def_at(0x18), target);
    }
    if (self->has_b(0x10, 1)) {
        target = pba2_u64(2, self->u64_at(0x20), target);
    }
    if (self->has_b(0x10, 2)) {
        target = pba2_u64(3, self->u64_at(0x28), target);
    }
    if (self->has_b(0x10, 3)) {
        unsigned int v = self->u32_at(0x30);
        *target++ = 0x20u;
        if (v < 0x80u) *target++ = static_cast<unsigned char>(v);
        else target = pba2_varint32(v, target);
    }
    if (self->unk() && self->unk()->size) {
        return pba2_unk(self->unk_ptr(), target);
    }
    return target;
}
unsigned char* sub_141E2B1D0(PbA2* self, unsigned char* target) {
    if (self->has_b(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        target = pba2_sub(1, p ? p : self->def_at(0x18), target);
    }
    if (self->has_b(0x10, 1)) {
        target = pba2_u64(2, self->u64_at(0x20), target);
    }
    if (self->has_b(0x10, 2)) {
        target = pba2_u64(3, self->u64_at(0x28), target);
    }
    if (self->unk() && self->unk()->size) {
        return pba2_unk(self->unk_ptr(), target);
    }
    return target;
}
unsigned char* sub_141E2B390(PbA2* self, unsigned char* target) {
    if (self->has_b(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        target = pba2_sub(1, p ? p : self->def_at(0x18), target);
    }
    if (self->has_b(0x10, 1)) {
        target = pba2_u64(2, self->u64_at(0x20), target);
    }
    if (self->has_b(0x10, 2)) {
        target = pba2_u64(3, self->u64_at(0x28), target);
    }
    if (self->unk() && self->unk()->size) {
        return pba2_unk(self->unk_ptr(), target);
    }
    return target;
}
unsigned char* sub_141E2B490(PbA2* self, unsigned char* target) {
    if (self->has_b(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        target = pba2_sub(1, p ? p : self->def_at(0x18), target);
    }
    if (self->has_b(0x10, 1)) {
        target = pba2_u64(2, self->u64_at(0x20), target);
    }
    if (self->has_b(0x10, 2)) {
        target = pba2_u64(3, self->u64_at(0x28), target);
    }
    if (self->unk() && self->unk()->size) {
        return pba2_unk(self->unk_ptr(), target);
    }
    return target;
}
unsigned char* sub_141E2B6E0(PbA2* self, unsigned char* target) {
    if (self->has_b(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        target = pba2_sub(1, p ? p : self->def_at(0x18), target);
    }
    if (self->has_b(0x10, 1)) {
        target = pba2_u64(2, self->u64_at(0x20), target);
    }
    if (self->has_b(0x10, 2)) {
        target = pba2_u64(3, self->u64_at(0x28), target);
    }
    if (self->unk() && self->unk()->size) {
        return pba2_unk(self->unk_ptr(), target);
    }
    return target;
}
unsigned char* sub_141E2B850(PbA2* self, unsigned char* target) {
    if (self->has_b(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        target = pba2_sub(1, p ? p : self->def_at(0x18), target);
    }
    if (self->has_b(0x10, 1)) {
        target = pba2_u64(2, self->u64_at(0x20), target);
    }
    if (self->has_b(0x10, 2)) {
        const void* p = self->ptr_at(0x28);
        target = pba2_sub(3, p ? p : self->def_at(0x28), target);
    }
    if (self->unk() && self->unk()->size) {
        return pba2_unk(self->unk_ptr(), target);
    }
    return target;
}
unsigned char* sub_141E2B900(PbA2* self, unsigned char* target) {
    if (self->has_b(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        target = pba2_sub(1, p ? p : self->def_at(0x18), target);
    }
    if (self->has_b(0x10, 1)) {
        target = pba2_u64(2, self->u64_at(0x20), target);
    }
    if (self->has_b(0x10, 2)) {
        target = pba2_u64(3, self->u64_at(0x28), target);
    }
    if (self->has_b(0x10, 3)) {
        const void* p = self->ptr_at(0x30);
        target = pba2_sub(4, p ? p : self->def_at(0x30), target);
    }
    if (self->unk() && self->unk()->size) {
        return pba2_unk(self->unk_ptr(), target);
    }
    return target;
}
unsigned char* sub_141E2B9D0(PbA2* self, unsigned char* target) {
    if (self->has_b(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        target = pba2_sub(1, p ? p : self->def_at(0x18), target);
    }
    if (self->has_b(0x10, 1)) {
        target = pba2_u64(2, self->u64_at(0x20), target);
    }
    if (self->has_b(0x10, 2)) {
        const void* p = self->ptr_at(0x28);
        target = pba2_sub(3, p ? p : self->def_at(0x28), target);
    }
    if (self->unk() && self->unk()->size) {
        return pba2_unk(self->unk_ptr(), target);
    }
    return target;
}
unsigned char* sub_141E2BB80(PbA2* self, unsigned char* target) {
    if (self->has_b(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        target = pba2_sub(1, p ? p : self->def_at(0x18), target);
    }
    if (self->has_b(0x10, 1)) {
        target = pba2_u64(2, self->u64_at(0x20), target);
    }
    if (self->has_b(0x10, 2)) {
        const void* p = self->ptr_at(0x28);
        target = pba2_sub(3, p ? p : self->def_at(0x28), target);
    }
    if (self->unk() && self->unk()->size) {
        return pba2_unk(self->unk_ptr(), target);
    }
    return target;
}
unsigned char* sub_141E2BC30(PbA2* self, unsigned char* target) {
    if (self->has_b(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        target = pba2_sub(1, p ? p : self->def_at(0x18), target);
    }
    if (self->has_b(0x10, 1)) {
        target = pba2_u64(2, self->u64_at(0x20), target);
    }
    if (self->has_b(0x10, 2)) {
        target = pba2_u64(3, self->u64_at(0x28), target);
    }
    if (self->unk() && self->unk()->size) {
        return pba2_unk(self->unk_ptr(), target);
    }
    return target;
}
unsigned char* sub_141E492C0(PbA2* self, unsigned char* target) {
    if (self->has_b(0x10, 0)) {
        unsigned int v = self->u32_at(0x20);
        *target++ = 0x8u;
        if (v < 0x80u) *target++ = static_cast<unsigned char>(v);
        else target = pba2_varint32(v, target);
    }
    if (self->has_b(0x10, 1)) {
        const void* p = self->ptr_at(0x18);
        target = pba2_sub(2, p ? p : self->def_at(0x18), target);
    }
    if (self->unk() && self->unk()->size) {
        return pba2_unk(self->unk_ptr(), target);
    }
    return target;
}
unsigned char* sub_141E49820(PbA2* self, unsigned char* target) {
    if (self->has_b(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        target = pba2_sub(1, p ? p : self->def_at(0x18), target);
    }
    if (self->has_b(0x10, 1)) {
        target = pba2_u64(2, self->u64_at(0x20), target);
    }
    if (self->has_b(0x10, 2)) {
        target = pba2_u64(3, self->u64_at(0x28), target);
    }
    if (self->unk() && self->unk()->size) {
        return pba2_unk(self->unk_ptr(), target);
    }
    return target;
}
unsigned char* sub_141E499B0(PbA2* self, unsigned char* target) {
    if (self->has_b(0x10, 0)) {
        target = pba2_u32(2, self->u32_at(0x18), target);
    }
    if (self->has_b(0x10, 1)) {
        unsigned int v = self->u32_at(0x1c);
        *target++ = 0x18u;
        if (v < 0x80u) *target++ = static_cast<unsigned char>(v);
        else target = pba2_varint32(v, target);
    }
    if (self->unk() && self->unk()->size) {
        return pba2_unk(self->unk_ptr(), target);
    }
    return target;
}
unsigned char* sub_141E49A90(PbA2* self, unsigned char* target) {
    if (self->has_b(0x10, 0)) {
        unsigned int v = self->u32_at(0x20);
        *target++ = 0x8u;
        if (v < 0x80u) *target++ = static_cast<unsigned char>(v);
        else target = pba2_varint32(v, target);
    }
    if (self->has_b(0x10, 1)) {
        target = pba2_u64(2, self->u64_at(0x18), target);
    }
    if (self->has_b(0x10, 2)) {
        target = pba2_u8(3, self->u8_at(0x24), target);
    }
    if (self->has_b(0x10, 3)) {
        target = pba2_u64(4, self->u64_at(0x28), target);
    }
    if (self->unk() && self->unk()->size) {
        return pba2_unk(self->unk_ptr(), target);
    }
    return target;
}
unsigned char* sub_141E622A0(PbA2* self, unsigned char* target) {
    if (self->has_b(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        target = pba2_sub(1, p ? p : self->def_at(0x18), target);
    }
    if (self->has_b(0x10, 1)) {
        unsigned int v = self->u32_at(0x20);
        *target++ = 0x10u;
        if (v < 0x80u) *target++ = static_cast<unsigned char>(v);
        else target = pba2_varint32(v, target);
    }
    if (self->unk() && self->unk()->size) {
        return pba2_unk(self->unk_ptr(), target);
    }
    return target;
}
unsigned char* sub_141E62330(PbA2* self, unsigned char* target) {
    if (self->has_b(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        target = pba2_sub(1, p ? p : self->def_at(0x18), target);
    }
    if (self->has_b(0x10, 1)) {
        const void* p = self->ptr_at(0x20);
        target = pba2_sub(2, p ? p : self->def_at(0x20), target);
    }
    if (self->has_b(0x10, 2)) {
        target = pba2_u64(3, self->u64_at(0x28), target);
    }
    if (self->unk() && self->unk()->size) {
        return pba2_unk(self->unk_ptr(), target);
    }
    return target;
}
unsigned char* sub_141E74270(PbA2* self, unsigned char* target) {
    if (self->has_b(0x10, 0)) {
        target = pba2_u64(1, self->u64_at(0x18), target);
    }
    if (self->has_b(0x10, 1)) {
        target = pba2_u64(2, self->u64_at(0x20), target);
    }
    if (self->has_b(0x10, 2)) {
        target = pba2_u64(3, self->u64_at(0x28), target);
    }
    if (self->unk() && self->unk()->size) {
        return pba2_unk(self->unk_ptr(), target);
    }
    return target;
}
unsigned char* sub_141E74A40(PbA2* self, unsigned char* target) {
    if (self->has_b(0x10, 0)) {
        unsigned int v = self->u32_at(0x18);
        *target++ = 0x8u;
        if (v < 0x80u) *target++ = static_cast<unsigned char>(v);
        else target = pba2_varint32(v, target);
    }
    if (self->has_b(0x10, 1)) {
        unsigned int v = self->u32_at(0x1c);
        *target++ = 0x10u;
        if (v < 0x80u) *target++ = static_cast<unsigned char>(v);
        else target = pba2_varint32(v, target);
    }
    if (self->unk() && self->unk()->size) {
        return pba2_unk(self->unk_ptr(), target);
    }
    return target;
}
unsigned char* sub_141E77730(PbA2* self, unsigned char* target) {
    if (self->has_b(0x10, 0)) {
        target = pba2_u64(1, self->u64_at(0x18), target);
    }
    if (self->has_b(0x10, 1)) {
        target = pba2_u64(2, self->u64_at(0x20), target);
    }
    if (self->has_b(0x10, 2)) {
        target = pba2_u64(3, self->u64_at(0x28), target);
    }
    if (self->has_b(0x10, 3)) {
        target = pba2_u32(4, self->u32_at(0x30), target);
    }
    if (self->has_b(0x10, 4)) {
        target = pba2_u32(5, self->u32_at(0x34), target);
    }
    if (self->unk() && self->unk()->size) {
        return pba2_unk(self->unk_ptr(), target);
    }
    return target;
}
unsigned char* sub_141E84ED0(PbA2* self, unsigned char* target) {
    if (self->has_b(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        target = pba2_sub(1, p ? p : self->def_at(0x18), target);
    }
    if (self->has_b(0x10, 1)) {
        target = pba2_u64(3, self->u64_at(0x20), target);
    }
    if (self->has_b(0x10, 2)) {
        target = pba2_u64(4, self->u64_at(0x28), target);
    }
    if (self->has_b(0x10, 3)) {
        target = pba2_u32(5, self->u32_at(0x30), target);
    }
    if (self->unk() && self->unk()->size) {
        return pba2_unk(self->unk_ptr(), target);
    }
    return target;
}
unsigned char* sub_141E856E0(PbA2* self, unsigned char* target) {
    if (self->has_b(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        target = pba2_sub(1, p ? p : self->def_at(0x18), target);
    }
    if (self->has_b(0x10, 1)) {
        target = pba2_u64(3, self->u64_at(0x20), target);
    }
    if (self->has_b(0x10, 2)) {
        target = pba2_u64(4, self->u64_at(0x28), target);
    }
    if (self->has_b(0x10, 3)) {
        const void* p = self->ptr_at(0x30);
        target = pba2_sub(5, p ? p : self->def_at(0x30), target);
    }
    if (self->unk() && self->unk()->size) {
        return pba2_unk(self->unk_ptr(), target);
    }
    return target;
}
unsigned char* sub_141E857B0(PbA2* self, unsigned char* target) {
    if (self->has_b(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        target = pba2_sub(1, p ? p : self->def_at(0x18), target);
    }
    if (self->has_b(0x10, 1)) {
        target = pba2_u64(3, self->u64_at(0x20), target);
    }
    if (self->has_b(0x10, 2)) {
        target = pba2_u64(4, self->u64_at(0x28), target);
    }
    if (self->has_b(0x10, 3)) {
        const void* p = self->ptr_at(0x30);
        target = pba2_sub(5, p ? p : self->def_at(0x30), target);
    }
    if (self->unk() && self->unk()->size) {
        return pba2_unk(self->unk_ptr(), target);
    }
    return target;
}
unsigned char* sub_141E85880(PbA2* self, unsigned char* target) {
    if (self->has_b(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        target = pba2_sub(1, p ? p : self->def_at(0x18), target);
    }
    if (self->has_b(0x10, 1)) {
        target = pba2_u64(3, self->u64_at(0x20), target);
    }
    if (self->has_b(0x10, 2)) {
        target = pba2_u64(4, self->u64_at(0x28), target);
    }
    if (self->unk() && self->unk()->size) {
        return pba2_unk(self->unk_ptr(), target);
    }
    return target;
}
unsigned char* sub_141E85FC0(PbA2* self, unsigned char* target) {
    if (self->has_b(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        target = pba2_sub(1, p ? p : self->def_at(0x18), target);
    }
    if (self->has_b(0x10, 1)) {
        target = pba2_u64(3, self->u64_at(0x20), target);
    }
    if (self->has_b(0x10, 2)) {
        target = pba2_u64(4, self->u64_at(0x28), target);
    }
    if (self->has_b(0x10, 3)) {
        target = pba2_u32(5, self->u32_at(0x30), target);
    }
    if (self->unk() && self->unk()->size) {
        return pba2_unk(self->unk_ptr(), target);
    }
    return target;
}
unsigned char* sub_141E966C0(PbA2* self, unsigned char* target) {
    if (self->has_b(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        target = pba2_sub(1, p ? p : self->def_at(0x18), target);
    }
    if (self->has_b(0x10, 1)) {
        const void* p = self->ptr_at(0x20);
        target = pba2_sub(3, p ? p : self->def_at(0x20), target);
    }
    if (self->has_b(0x10, 2)) {
        target = pba2_u64(4, self->u64_at(0x28), target);
    }
    if (self->has_b(0x10, 3)) {
        target = pba2_u32(5, self->u32_at(0x30), target);
    }
    if (self->unk() && self->unk()->size) {
        return pba2_unk(self->unk_ptr(), target);
    }
    return target;
}
unsigned char* sub_141EA2FF0(PbA2* self, unsigned char* target) {
    if (self->has_b(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        target = pba2_sub(1, p ? p : self->def_at(0x18), target);
    }
    if (self->has_b(0x10, 1)) {
        const void* p = self->ptr_at(0x20);
        target = pba2_sub(3, p ? p : self->def_at(0x20), target);
    }
    if (self->has_b(0x10, 2)) {
        const void* p = self->ptr_at(0x28);
        target = pba2_sub(5, p ? p : self->def_at(0x28), target);
    }
    if (self->has_b(0x10, 3)) {
        const void* p = self->ptr_at(0x30);
        target = pba2_sub(7, p ? p : self->def_at(0x30), target);
    }
    if (self->unk() && self->unk()->size) {
        return pba2_unk(self->unk_ptr(), target);
    }
    return target;
}
unsigned char* sub_141EA30F0(PbA2* self, unsigned char* target) {
    if (self->has_b(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        target = pba2_sub(1, p ? p : self->def_at(0x18), target);
    }
    if (self->has_b(0x10, 1)) {
        const void* p = self->ptr_at(0x20);
        target = pba2_sub(3, p ? p : self->def_at(0x20), target);
    }
    if (self->has_b(0x10, 2)) {
        const void* p = self->ptr_at(0x28);
        target = pba2_sub(4, p ? p : self->def_at(0x28), target);
    }
    if (self->has_b(0x10, 3)) {
        const void* p = self->ptr_at(0x30);
        target = pba2_sub(5, p ? p : self->def_at(0x30), target);
    }
    if (self->unk() && self->unk()->size) {
        return pba2_unk(self->unk_ptr(), target);
    }
    return target;
}
unsigned char* sub_141EAFD30(PbA2* self, unsigned char* target) {
    if (self->has_b(0x10, 0)) {
        unsigned int v = self->u32_at(0x18);
        *target++ = 0x8u;
        if (v < 0x80u) *target++ = static_cast<unsigned char>(v);
        else target = pba2_varint32(v, target);
    }
    if (self->has_b(0x10, 1)) {
        target = pba2_u32(2, self->u32_at(0x1c), target);
    }
    if (self->unk() && self->unk()->size) {
        return pba2_unk(self->unk_ptr(), target);
    }
    return target;
}
unsigned char* sub_141EC2BB0(PbA2* self, unsigned char* target) {
    if (self->has_b(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        target = pba2_sub(1, p ? p : self->def_at(0x18), target);
    }
    if (self->has_b(0x10, 1)) {
        target = pba2_u64(2, self->u64_at(0x20), target);
    }
    if (self->has_b(0x10, 2)) {
        const void* p = self->ptr_at(0x28);
        target = pba2_sub(3, p ? p : self->def_at(0x28), target);
    }
    if (self->has_b(0x10, 3)) {
        target = pba2_u8(4, self->u8_at(0x30), target);
    }
    if (self->unk() && self->unk()->size) {
        return pba2_unk(self->unk_ptr(), target);
    }
    return target;
}
unsigned char* sub_141EC3370(PbA2* self, unsigned char* target) {
    if (self->has_b(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        target = pba2_sub(1, p ? p : self->def_at(0x18), target);
    }
    if (self->has_b(0x10, 1)) {
        const void* p = self->ptr_at(0x20);
        target = pba2_sub(2, p ? p : self->def_at(0x20), target);
    }
    if (self->has_b(0x10, 2)) {
        target = pba2_u64(3, self->u64_at(0x28), target);
    }
    if (self->unk() && self->unk()->size) {
        return pba2_unk(self->unk_ptr(), target);
    }
    return target;
}
unsigned char* sub_141EDB010(PbA2* self, unsigned char* target) {
    if (self->has_b(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        target = pba2_sub(1, p ? p : self->def_at(0x18), target);
    }
    if (self->has_b(0x10, 1)) {
        target = pba2_u64(2, self->u64_at(0x20), target);
    }
    if (self->has_b(0x10, 2)) {
        unsigned int v = self->u32_at(0x28);
        *target++ = 0x18u;
        if (v < 0x80u) *target++ = static_cast<unsigned char>(v);
        else target = pba2_varint32(v, target);
    }
    if (self->unk() && self->unk()->size) {
        return pba2_unk(self->unk_ptr(), target);
    }
    return target;
}
unsigned char* sub_141EED800(PbA2* self, unsigned char* target) {
    if (self->has_b(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        target = pba2_sub(1, p ? p : self->def_at(0x18), target);
    }
    if (self->has_b(0x10, 1)) {
        const void* p = self->ptr_at(0x20);
        target = pba2_sub(2, p ? p : self->def_at(0x20), target);
    }
    if (self->has_b(0x10, 2)) {
        const void* p = self->ptr_at(0x28);
        target = pba2_sub(3, p ? p : self->def_at(0x28), target);
    }
    if (self->unk() && self->unk()->size) {
        return pba2_unk(self->unk_ptr(), target);
    }
    return target;
}
unsigned char* sub_141EED8D0(PbA2* self, unsigned char* target) {
    if (self->has_b(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        target = pba2_sub(1, p ? p : self->def_at(0x18), target);
    }
    if (self->has_b(0x10, 1)) {
        const void* p = self->ptr_at(0x20);
        target = pba2_sub(2, p ? p : self->def_at(0x20), target);
    }
    if (self->has_b(0x10, 2)) {
        const void* p = self->ptr_at(0x28);
        target = pba2_sub(3, p ? p : self->def_at(0x28), target);
    }
    if (self->unk() && self->unk()->size) {
        return pba2_unk(self->unk_ptr(), target);
    }
    return target;
}
unsigned char* sub_141EED9A0(PbA2* self, unsigned char* target) {
    if (self->has_b(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        target = pba2_sub(1, p ? p : self->def_at(0x18), target);
    }
    if (self->has_b(0x10, 1)) {
        unsigned int v = self->u32_at(0x20);
        *target++ = 0x10u;
        if (v < 0x80u) *target++ = static_cast<unsigned char>(v);
        else target = pba2_varint32(v, target);
    }
    if (self->unk() && self->unk()->size) {
        return pba2_unk(self->unk_ptr(), target);
    }
    return target;
}
unsigned char* sub_141EF2FD0(PbA2* self, unsigned char* target) {
    if (self->has_b(0x10, 0)) {
        target = pba2_u32(1, self->u32_at(0x18), target);
    }
    if (self->has_b(0x10, 1)) {
        target = pba2_u32(2, self->u32_at(0x1c), target);
    }
    if (self->has_b(0x10, 2)) {
        target = pba2_u32(3, self->u32_at(0x20), target);
    }
    if (self->unk() && self->unk()->size) {
        return pba2_unk(self->unk_ptr(), target);
    }
    return target;
}
unsigned char* sub_141F037F0(PbA2* self, unsigned char* target) {
    if (self->has_b(0x10, 0)) {
        target = pba2_u64(1, self->u64_at(0x18), target);
    }
    if (self->has_b(0x10, 1)) {
        target = pba2_u64(2, self->u64_at(0x20), target);
    }
    if (self->has_b(0x10, 2)) {
        target = pba2_u32(3, self->u32_at(0x28), target);
    }
    if (self->has_b(0x10, 3)) {
        target = pba2_u32(4, self->u32_at(0x2c), target);
    }
    if (self->has_b(0x10, 4)) {
        const void* p = self->ptr_at(0x30);
        target = pba2_sub(5, p ? p : self->def_at(0x30), target);
    }
    if (self->unk() && self->unk()->size) {
        return pba2_unk(self->unk_ptr(), target);
    }
    return target;
}
unsigned char* sub_141F06E40(PbA2* self, unsigned char* target) {
    if (self->has_b(0x10, 0)) {
        target = pba2_u32(1, self->u32_at(0x18), target);
    }
    if (self->has_b(0x10, 1)) {
        target = pba2_u32(2, self->u32_at(0x1c), target);
    }
    if (self->has_b(0x10, 2)) {
        unsigned long long v = self->u64_at(0x20);
        *target++ = 0x1au;
        target = pba2_varint64(v, target);
    }
    if (self->has_b(0x10, 3)) {
        unsigned long long v = self->u64_at(0x28);
        *target++ = 0x22u;
        target = pba2_varint64(v, target);
    }
    if (self->unk() && self->unk()->size) {
        return pba2_unk(self->unk_ptr(), target);
    }
    return target;
}
unsigned char* sub_141F0DAB0(PbA2* self, unsigned char* target) {
    if (self->has_b(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        target = pba2_sub(1, p ? p : self->def_at(0x18), target);
    }
    if (self->has_b(0x10, 1)) {
        const void* p = self->ptr_at(0x20);
        target = pba2_sub(2, p ? p : self->def_at(0x20), target);
    }
    if (self->has_b(0x10, 2)) {
        target = pba2_u64(3, self->u64_at(0x28), target);
    }
    if (self->unk() && self->unk()->size) {
        return pba2_unk(self->unk_ptr(), target);
    }
    return target;
}
unsigned char* sub_141F0DB60(PbA2* self, unsigned char* target) {
    if (self->has_b(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        target = pba2_sub(1, p ? p : self->def_at(0x18), target);
    }
    if (self->has_b(0x10, 1)) {
        const void* p = self->ptr_at(0x20);
        target = pba2_sub(2, p ? p : self->def_at(0x20), target);
    }
    if (self->has_b(0x10, 2)) {
        target = pba2_u64(3, self->u64_at(0x28), target);
    }
    if (self->unk() && self->unk()->size) {
        return pba2_unk(self->unk_ptr(), target);
    }
    return target;
}
unsigned char* sub_141F0DC10(PbA2* self, unsigned char* target) {
    if (self->has_b(0x10, 0)) {
        target = pba2_u64(1, self->u64_at(0x18), target);
    }
    if (self->has_b(0x10, 1)) {
        const void* p = self->ptr_at(0x20);
        target = pba2_sub(2, p ? p : self->def_at(0x20), target);
    }
    if (self->has_b(0x10, 2)) {
        target = pba2_u32(5, self->u32_at(0x28), target);
    }
    if (self->unk() && self->unk()->size) {
        return pba2_unk(self->unk_ptr(), target);
    }
    return target;
}
unsigned char* sub_141F0DD60(PbA2* self, unsigned char* target) {
    if (self->has_b(0x10, 0)) {
        const void* p = self->ptr_at(0x18);
        target = pba2_sub(1, p ? p : self->def_at(0x18), target);
    }
    if (self->has_b(0x10, 1)) {
        const void* p = self->ptr_at(0x20);
        target = pba2_sub(3, p ? p : self->def_at(0x20), target);
    }
    if (self->has_b(0x10, 2)) {
        const void* p = self->ptr_at(0x28);
        target = pba2_sub(4, p ? p : self->def_at(0x28), target);
    }
    if (self->has_b(0x10, 3)) {
        const void* p = self->ptr_at(0x30);
        target = pba2_sub(5, p ? p : self->def_at(0x30), target);
    }
    if (self->unk() && self->unk()->size) {
        return pba2_unk(self->unk_ptr(), target);
    }
    return target;
}
unsigned char* sub_141F19A00(PbA2* self, unsigned char* target) {
    if (self->has_b(0x10, 0)) {
        target = pba2_u32(1, self->u32_at(0x18), target);
    }
    if (self->has_b(0x10, 1)) {
        target = pba2_u8(2, self->u8_at(0x1c), target);
    }
    if (self->has_b(0x10, 2)) {
        target = pba2_u8(3, self->u8_at(0x1d), target);
    }
    if (self->has_b(0x10, 3)) {
        target = pba2_u8(4, self->u8_at(0x1e), target);
    }
    if (self->has_b(0x10, 4)) {
        target = pba2_u64(5, self->u64_at(0x20), target);
    }
    if (self->unk() && self->unk()->size) {
        return pba2_unk(self->unk_ptr(), target);
    }
    return target;
}
unsigned char* sub_141F27470(PbA2* self, unsigned char* target) {
    if (self->has_b(0x10, 0)) {
        target = pba2_u64(1, self->u64_at(0x18), target);
    }
    if (self->has_b(0x10, 1)) {
        target = pba2_u8(2, self->u8_at(0x38), target);
    }
    if (self->has_b(0x10, 2)) {
        target = pba2_u64(3, self->u64_at(0x20), target);
    }
    if (self->has_b(0x10, 3)) {
        const void* p = self->ptr_at(0x28);
        target = pba2_sub(4, p ? p : self->def_at(0x28), target);
    }
    if (self->has_b(0x10, 4)) {
        target = pba2_u64(5, self->u64_at(0x30), target);
    }
    if (self->unk() && self->unk()->size) {
        return pba2_unk(self->unk_ptr(), target);
    }
    return target;
}
unsigned char* sub_141F4C6F0(PbA2* self, unsigned char* target) {
    if (self->has_b(0x10, 0)) {
        target = pba2_u8(1, self->u8_at(0x18), target);
    }
    if (self->has_b(0x10, 1)) {
        target = pba2_u8(2, self->u8_at(0x19), target);
    }
    if (self->has_b(0x10, 2)) {
        target = pba2_u8(3, self->u8_at(0x1a), target);
    }
    if (self->unk() && self->unk()->size) {
        return pba2_unk(self->unk_ptr(), target);
    }
    return target;
}
unsigned char* sub_141F54070(PbA2* self, unsigned char* target) {
    if (self->has_b(0x10, 0)) {
        target = pba2_u64(1, self->u64_at(0x18), target);
    }
    if (self->has_b(0x10, 1)) {
        target = pba2_u64(2, self->u64_at(0x20), target);
    }
    if (self->has_b(0x10, 2)) {
        unsigned long long v = self->u64_at(0x28);
        *target++ = 0x1au;
        target = pba2_varint64(v, target);
    }
    if (self->unk() && self->unk()->size) {
        return pba2_unk(self->unk_ptr(), target);
    }
    return target;
}
unsigned char* sub_1421E9050(PbA2* self, unsigned char* target) {
    if (self->has_b(0x10, 0)) {
        target = pba2_u64(1, self->u64_at(0x18), target);
    }
    if (self->has_b(0x10, 1)) {
        target = pba2_u64(100, self->u64_at(0x20), target);
    }
    if (self->has_b(0x10, 2)) {
        target = pba2_u8(200, self->u8_at(0x38), target);
    }
    if (self->has_b(0x10, 3)) {
        target = pba2_u64(300, self->u64_at(0x28), target);
    }
    if (self->has_b(0x10, 4)) {
        target = pba2_u64(400, self->u64_at(0x30), target);
    }
    if (self->unk() && self->unk()->size) {
        return pba2_unk(self->unk_ptr(), target);
    }
    return target;
}
} // namespace wow

// --- sweep_pb_dtor exact matches ---
namespace wow {
struct PbDVirt { virtual void* dtor(unsigned int flags) = 0; };
struct PbDStr {
    void* ptr;
    unsigned long long len;
    long long cap;
};
extern const void* const g_pbd_vtbl[];
extern PbDStr* g_pbd_empty;
extern const void* g_pbd_default;
extern const char g_pbd_file[];
extern void pbd_free(void* p, const char* file, int line, int flags);
extern void pbd_delete(void* p, unsigned long long sz);
extern void pbd_unk_dtor(void* unk);
extern void pbd_msg_dtor(void* self);
struct PbD {
    const void* const* vtbl;
    unsigned char body[0x100];
    PbDStr* str_at(int off) { return *reinterpret_cast<PbDStr**>(reinterpret_cast<unsigned char*>(this) + off); }
    PbDVirt* sub_at(int off) { return *reinterpret_cast<PbDVirt**>(reinterpret_cast<unsigned char*>(this) + off); }
    void* unk_ptr() { return reinterpret_cast<unsigned char*>(this) + 8; }
};
static __forceinline void pbd_del_str(PbDStr* s) {
    if (s != g_pbd_empty && s) {
        if (s->cap >= 0) pbd_free(s->ptr, g_pbd_file, -6, 0);
        pbd_delete(s, 0x28);
    }
}
}
namespace wow {
void sub_141585C90(PbD* self) {
    PbDStr* s0 = self->str_at(0x18);
    self->vtbl = g_pbd_vtbl;
    pbd_del_str(s0);
    if (self != g_pbd_default) {
        if (PbDVirt* p = self->sub_at(0x20)) p->dtor(1);
        if (PbDVirt* p = self->sub_at(0x28)) p->dtor(1);
    }
    pbd_unk_dtor(self->unk_ptr());
    pbd_msg_dtor(self);
}
void sub_141DA3050(PbD* self) {
    PbDStr* s0 = self->str_at(0x18);
    self->vtbl = g_pbd_vtbl;
    pbd_del_str(s0);
    pbd_del_str(self->str_at(0x30));
    pbd_del_str(self->str_at(0x38));
    if (self != g_pbd_default) {
        if (PbDVirt* p = self->sub_at(0x20)) p->dtor(1);
    }
    pbd_unk_dtor(self->unk_ptr());
    pbd_msg_dtor(self);
}
void sub_141E3F3F0(PbD* self) {
    PbDStr* s0 = self->str_at(0x20);
    self->vtbl = g_pbd_vtbl;
    pbd_del_str(s0);
    pbd_del_str(self->str_at(0x28));
    if (self != g_pbd_default) {
        if (PbDVirt* p = self->sub_at(0x18)) p->dtor(1);
    }
    pbd_unk_dtor(self->unk_ptr());
    pbd_msg_dtor(self);
}
void sub_141E53A80(PbD* self) {
    PbDStr* s0 = self->str_at(0x28);
    self->vtbl = g_pbd_vtbl;
    pbd_del_str(s0);
    pbd_del_str(self->str_at(0x30));
    pbd_del_str(self->str_at(0x38));
    pbd_del_str(self->str_at(0x40));
    if (self != g_pbd_default) {
        if (PbDVirt* p = self->sub_at(0x50)) p->dtor(1);
    }
    pbd_unk_dtor(self->unk_ptr());
    pbd_msg_dtor(self);
}
void sub_141E67000(PbD* self) {
    PbDStr* s0 = self->str_at(0x18);
    self->vtbl = g_pbd_vtbl;
    pbd_del_str(s0);
    pbd_del_str(self->str_at(0x20));
    pbd_del_str(self->str_at(0x28));
    pbd_del_str(self->str_at(0x40));
    if (self != g_pbd_default) {
        if (PbDVirt* p = self->sub_at(0x30)) p->dtor(1);
        if (PbDVirt* p = self->sub_at(0x38)) p->dtor(1);
        if (PbDVirt* p = self->sub_at(0x48)) p->dtor(1);
    }
    pbd_unk_dtor(self->unk_ptr());
    pbd_msg_dtor(self);
}
void sub_141EB7820(PbD* self) {
    PbDStr* s0 = self->str_at(0x28);
    self->vtbl = g_pbd_vtbl;
    pbd_del_str(s0);
    if (self != g_pbd_default) {
        if (PbDVirt* p = self->sub_at(0x18)) p->dtor(1);
        if (PbDVirt* p = self->sub_at(0x20)) p->dtor(1);
    }
    pbd_unk_dtor(self->unk_ptr());
    pbd_msg_dtor(self);
}
void sub_141F21970(PbD* self) {
    PbDStr* s0 = self->str_at(0x20);
    self->vtbl = g_pbd_vtbl;
    pbd_del_str(s0);
    pbd_del_str(self->str_at(0x30));
    if (self != g_pbd_default) {
        if (PbDVirt* p = self->sub_at(0x28)) p->dtor(1);
    }
    pbd_unk_dtor(self->unk_ptr());
    pbd_msg_dtor(self);
}
void sub_141F3AC10(PbD* self) {
    PbDStr* s0 = self->str_at(0x20);
    self->vtbl = g_pbd_vtbl;
    pbd_del_str(s0);
    pbd_del_str(self->str_at(0x38));
    if (self != g_pbd_default) {
        if (PbDVirt* p = self->sub_at(0x30)) p->dtor(1);
    }
    pbd_unk_dtor(self->unk_ptr());
    pbd_msg_dtor(self);
}
void sub_1421E6140(PbD* self) {
    PbDStr* s0 = self->str_at(0x18);
    self->vtbl = g_pbd_vtbl;
    pbd_del_str(s0);
    pbd_del_str(self->str_at(0x20));
    pbd_del_str(self->str_at(0x28));
    pbd_del_str(self->str_at(0x30));
    pbd_unk_dtor(self->unk_ptr());
    pbd_msg_dtor(self);
}
void sub_1422371C0(PbD* self) {
    PbDStr* s0 = self->str_at(0x18);
    self->vtbl = g_pbd_vtbl;
    pbd_del_str(s0);
    pbd_del_str(self->str_at(0x20));
    pbd_del_str(self->str_at(0x28));
    if (self != g_pbd_default) {
        if (PbDVirt* p = self->sub_at(0x30)) p->dtor(1);
    }
    pbd_unk_dtor(self->unk_ptr());
    pbd_msg_dtor(self);
}
} // namespace wow

// --- sweep_pb_dtor3 exact matches ---
namespace wow {
void* sub_1403A8B70(PbD* self, unsigned int flags) {
    PbDStr* s0 = self->str_at(0x38);
    self->vtbl = g_pbd_vtbl;
    pbd_del_str(s0);
    pbd_del_str(self->str_at(0x48));
    pbd_del_str(self->str_at(0x50));
    if (*reinterpret_cast<long long*>(reinterpret_cast<unsigned char*>(self) + 0x18) >= 0) {
        pbd_free(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(self) + 8), g_pbd_file, -6, 0);
    }
    pbd_msg_dtor(self);
    if (flags & 1) pbd_delete(self, 0x58);
    return self;
}
void* sub_1403AC460(PbD* self, unsigned int flags) {
    PbDStr* s0 = self->str_at(0x38);
    self->vtbl = g_pbd_vtbl;
    pbd_del_str(s0);
    pbd_del_str(self->str_at(0x40));
    pbd_del_str(self->str_at(0x48));
    pbd_del_str(self->str_at(0x50));
    if (*reinterpret_cast<long long*>(reinterpret_cast<unsigned char*>(self) + 0x18) >= 0) {
        pbd_free(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(self) + 8), g_pbd_file, -6, 0);
    }
    pbd_msg_dtor(self);
    if (flags & 1) pbd_delete(self, 0x60);
    return self;
}
void* sub_1403AC8F0(PbD* self, unsigned int flags) {
    PbDStr* s0 = self->str_at(0x38);
    self->vtbl = g_pbd_vtbl;
    pbd_del_str(s0);
    pbd_del_str(self->str_at(0x40));
    pbd_del_str(self->str_at(0x48));
    if (*reinterpret_cast<long long*>(reinterpret_cast<unsigned char*>(self) + 0x18) >= 0) {
        pbd_free(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(self) + 8), g_pbd_file, -6, 0);
    }
    pbd_msg_dtor(self);
    if (flags & 1) pbd_delete(self, 0x50);
    return self;
}
void* sub_1403B7B20(PbD* self, unsigned int flags) {
    PbDStr* s0 = self->str_at(0x38);
    self->vtbl = g_pbd_vtbl;
    pbd_del_str(s0);
    pbd_del_str(self->str_at(0x40));
    if (*reinterpret_cast<long long*>(reinterpret_cast<unsigned char*>(self) + 0x18) >= 0) {
        pbd_free(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(self) + 8), g_pbd_file, -6, 0);
    }
    pbd_msg_dtor(self);
    if (flags & 1) pbd_delete(self, 0x48);
    return self;
}
void* sub_1403C2690(PbD* self, unsigned int flags) {
    PbDStr* s0 = self->str_at(0x38);
    self->vtbl = g_pbd_vtbl;
    pbd_del_str(s0);
    pbd_del_str(self->str_at(0x40));
    pbd_del_str(self->str_at(0x48));
    pbd_del_str(self->str_at(0x50));
    pbd_del_str(self->str_at(0x60));
    if (*reinterpret_cast<long long*>(reinterpret_cast<unsigned char*>(self) + 0x18) >= 0) {
        pbd_free(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(self) + 8), g_pbd_file, -6, 0);
    }
    pbd_msg_dtor(self);
    if (flags & 1) pbd_delete(self, 0x78);
    return self;
}
void* sub_1403C3FD0(PbD* self, unsigned int flags) {
    PbDStr* s0 = self->str_at(0x38);
    self->vtbl = g_pbd_vtbl;
    pbd_del_str(s0);
    pbd_del_str(self->str_at(0x40));
    pbd_del_str(self->str_at(0x48));
    pbd_del_str(self->str_at(0x50));
    if (*reinterpret_cast<long long*>(reinterpret_cast<unsigned char*>(self) + 0x18) >= 0) {
        pbd_free(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(self) + 8), g_pbd_file, -6, 0);
    }
    pbd_msg_dtor(self);
    if (flags & 1) pbd_delete(self, 0x68);
    return self;
}
void* sub_1403C54C0(PbD* self, unsigned int flags) {
    PbDStr* s0 = self->str_at(0x38);
    self->vtbl = g_pbd_vtbl;
    pbd_del_str(s0);
    pbd_del_str(self->str_at(0x40));
    pbd_del_str(self->str_at(0x48));
    pbd_del_str(self->str_at(0x50));
    pbd_del_str(self->str_at(0x68));
    if (*reinterpret_cast<long long*>(reinterpret_cast<unsigned char*>(self) + 0x18) >= 0) {
        pbd_free(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(self) + 8), g_pbd_file, -6, 0);
    }
    pbd_msg_dtor(self);
    if (flags & 1) pbd_delete(self, 0x80);
    return self;
}
} // namespace wow

// --- sweep_pb_dtor3 exact matches ---
namespace wow {
void sub_1403ABB50(PbD* self) {
    PbDStr* s0 = self->str_at(0x38);
    self->vtbl = g_pbd_vtbl;
    pbd_del_str(s0);
    pbd_del_str(self->str_at(0x40));
    pbd_del_str(self->str_at(0x48));
    pbd_del_str(self->str_at(0x50));
    if (*reinterpret_cast<long long*>(reinterpret_cast<unsigned char*>(self) + 0x18) >= 0) {
        pbd_free(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(self) + 8), g_pbd_file, -6, 0);
    }
    pbd_msg_dtor(self);
}
void sub_1403ABF60(PbD* self) {
    PbDStr* s0 = self->str_at(0x38);
    self->vtbl = g_pbd_vtbl;
    pbd_del_str(s0);
    pbd_del_str(self->str_at(0x40));
    pbd_del_str(self->str_at(0x48));
    if (*reinterpret_cast<long long*>(reinterpret_cast<unsigned char*>(self) + 0x18) >= 0) {
        pbd_free(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(self) + 8), g_pbd_file, -6, 0);
    }
    pbd_msg_dtor(self);
}
void sub_1403BDFF0(PbD* self) {
    PbDStr* s0 = self->str_at(0x38);
    self->vtbl = g_pbd_vtbl;
    pbd_del_str(s0);
    pbd_del_str(self->str_at(0x40));
    pbd_del_str(self->str_at(0x50));
    pbd_del_str(self->str_at(0x58));
    pbd_del_str(self->str_at(0x60));
    pbd_del_str(self->str_at(0x68));
    if (*reinterpret_cast<long long*>(reinterpret_cast<unsigned char*>(self) + 0x18) >= 0) {
        pbd_free(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(self) + 8), g_pbd_file, -6, 0);
    }
    pbd_msg_dtor(self);
}
void sub_1403C2500(PbD* self) {
    PbDStr* s0 = self->str_at(0x38);
    self->vtbl = g_pbd_vtbl;
    pbd_del_str(s0);
    pbd_del_str(self->str_at(0x40));
    pbd_del_str(self->str_at(0x48));
    pbd_del_str(self->str_at(0x50));
    pbd_del_str(self->str_at(0x60));
    if (*reinterpret_cast<long long*>(reinterpret_cast<unsigned char*>(self) + 0x18) >= 0) {
        pbd_free(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(self) + 8), g_pbd_file, -6, 0);
    }
    pbd_msg_dtor(self);
}
void sub_1403C3E80(PbD* self) {
    PbDStr* s0 = self->str_at(0x38);
    self->vtbl = g_pbd_vtbl;
    pbd_del_str(s0);
    pbd_del_str(self->str_at(0x40));
    pbd_del_str(self->str_at(0x48));
    pbd_del_str(self->str_at(0x50));
    if (*reinterpret_cast<long long*>(reinterpret_cast<unsigned char*>(self) + 0x18) >= 0) {
        pbd_free(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(self) + 8), g_pbd_file, -6, 0);
    }
    pbd_msg_dtor(self);
}
void sub_1403C5330(PbD* self) {
    PbDStr* s0 = self->str_at(0x38);
    self->vtbl = g_pbd_vtbl;
    pbd_del_str(s0);
    pbd_del_str(self->str_at(0x40));
    pbd_del_str(self->str_at(0x48));
    pbd_del_str(self->str_at(0x50));
    pbd_del_str(self->str_at(0x68));
    if (*reinterpret_cast<long long*>(reinterpret_cast<unsigned char*>(self) + 0x18) >= 0) {
        pbd_free(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(self) + 8), g_pbd_file, -6, 0);
    }
    pbd_msg_dtor(self);
}
} // namespace wow

// --- sweep_pb_dtor4 exact matches ---
namespace wow { extern void pbd_free_arr(void* p); }
namespace wow {
void sub_141DA3330(PbD* self) {
    PbDStr* s0 = self->str_at(0x18);
    self->vtbl = g_pbd_vtbl;
    pbd_del_str(s0);
    pbd_free_arr(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(self) + 0x20));
    pbd_unk_dtor(self->unk_ptr());
    pbd_msg_dtor(self);
}
void sub_141DA39E0(PbD* self) {
    PbDStr* s0 = self->str_at(0x18);
    self->vtbl = g_pbd_vtbl;
    pbd_del_str(s0);
    pbd_free_arr(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(self) + 0x28));
    pbd_unk_dtor(self->unk_ptr());
    pbd_msg_dtor(self);
}
void sub_141DA3A60(PbD* self) {
    PbDStr* s0 = self->str_at(0x28);
    self->vtbl = g_pbd_vtbl;
    pbd_del_str(s0);
    pbd_free_arr(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(self) + 0x18));
    pbd_unk_dtor(self->unk_ptr());
    pbd_msg_dtor(self);
}
} // namespace wow

// --- sweep_pb_dtor4 exact matches ---
namespace wow {
void sub_141D92950(PbD* self) {
    PbDStr* s0 = self->str_at(0x40);
    self->vtbl = g_pbd_vtbl;
    pbd_del_str(s0);
    if (self != g_pbd_default) {
        if (PbDVirt* p = self->sub_at(0x18)) p->dtor(1);
    }
    for (int i = 0; i < *reinterpret_cast<int*>(reinterpret_cast<unsigned char*>(self) + 0x2c); ++i) {
        PbDVirt** arr = *reinterpret_cast<PbDVirt***>(reinterpret_cast<unsigned char*>(self) + 0x20);
        if (arr[i]) arr[i]->dtor(1);
    }
    pbd_free_arr(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(self) + 0x20));
    pbd_unk_dtor(self->unk_ptr());
    pbd_msg_dtor(self);
}
void sub_141DC7B40(PbD* self) {
    PbDStr* s0 = self->str_at(0x18);
    self->vtbl = g_pbd_vtbl;
    pbd_del_str(s0);
    if (self != g_pbd_default) {
        if (PbDVirt* p = self->sub_at(0x38)) p->dtor(1);
    }
    for (int i = 0; i < *reinterpret_cast<int*>(reinterpret_cast<unsigned char*>(self) + 0x2c); ++i) {
        PbDVirt** arr = *reinterpret_cast<PbDVirt***>(reinterpret_cast<unsigned char*>(self) + 0x20);
        if (arr[i]) arr[i]->dtor(1);
    }
    pbd_free_arr(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(self) + 0x20));
    pbd_unk_dtor(self->unk_ptr());
    pbd_msg_dtor(self);
}
void sub_141DE95A0(PbD* self) {
    PbDStr* s0 = self->str_at(0x18);
    self->vtbl = g_pbd_vtbl;
    pbd_del_str(s0);
    if (self != g_pbd_default) {
        if (PbDVirt* p = self->sub_at(0x20)) p->dtor(1);
        if (PbDVirt* p = self->sub_at(0x28)) p->dtor(1);
        if (PbDVirt* p = self->sub_at(0x30)) p->dtor(1);
    }
    for (int i = 0; i < *reinterpret_cast<int*>(reinterpret_cast<unsigned char*>(self) + 0x44); ++i) {
        PbDVirt** arr = *reinterpret_cast<PbDVirt***>(reinterpret_cast<unsigned char*>(self) + 0x38);
        if (arr[i]) arr[i]->dtor(1);
    }
    pbd_free_arr(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(self) + 0x38));
    pbd_unk_dtor(self->unk_ptr());
    pbd_msg_dtor(self);
}
void sub_141E6ABC0(PbD* self) {
    PbDStr* s0 = self->str_at(0x38);
    self->vtbl = g_pbd_vtbl;
    pbd_del_str(s0);
    if (self != g_pbd_default) {
        if (PbDVirt* p = self->sub_at(0x18)) p->dtor(1);
    }
    for (int i = 0; i < *reinterpret_cast<int*>(reinterpret_cast<unsigned char*>(self) + 0x2c); ++i) {
        PbDVirt** arr = *reinterpret_cast<PbDVirt***>(reinterpret_cast<unsigned char*>(self) + 0x20);
        if (arr[i]) arr[i]->dtor(1);
    }
    pbd_free_arr(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(self) + 0x20));
    pbd_unk_dtor(self->unk_ptr());
    pbd_msg_dtor(self);
}
void sub_141EF0350(PbD* self) {
    PbDStr* s0 = self->str_at(0x20);
    self->vtbl = g_pbd_vtbl;
    pbd_del_str(s0);
    if (self != g_pbd_default) {
        if (PbDVirt* p = self->sub_at(0x18)) p->dtor(1);
    }
    for (int i = 0; i < *reinterpret_cast<int*>(reinterpret_cast<unsigned char*>(self) + 0x3c); ++i) {
        PbDVirt** arr = *reinterpret_cast<PbDVirt***>(reinterpret_cast<unsigned char*>(self) + 0x30);
        if (arr[i]) arr[i]->dtor(1);
    }
    pbd_free_arr(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(self) + 0x30));
    pbd_unk_dtor(self->unk_ptr());
    pbd_msg_dtor(self);
}
void sub_142236880(PbD* self) {
    PbDStr* s0 = self->str_at(0x18);
    self->vtbl = g_pbd_vtbl;
    pbd_del_str(s0);
    if (self != g_pbd_default) {
        if (PbDVirt* p = self->sub_at(0x38)) p->dtor(1);
    }
    for (int i = 0; i < *reinterpret_cast<int*>(reinterpret_cast<unsigned char*>(self) + 0x2c); ++i) {
        PbDVirt** arr = *reinterpret_cast<PbDVirt***>(reinterpret_cast<unsigned char*>(self) + 0x20);
        if (arr[i]) arr[i]->dtor(1);
    }
    pbd_free_arr(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(self) + 0x20));
    pbd_unk_dtor(self->unk_ptr());
    pbd_msg_dtor(self);
}
void sub_1422373D0(PbD* self) {
    PbDStr* s0 = self->str_at(0x18);
    self->vtbl = g_pbd_vtbl;
    pbd_del_str(s0);
    if (self != g_pbd_default) {
        if (PbDVirt* p = self->sub_at(0x38)) p->dtor(1);
    }
    for (int i = 0; i < *reinterpret_cast<int*>(reinterpret_cast<unsigned char*>(self) + 0x2c); ++i) {
        PbDVirt** arr = *reinterpret_cast<PbDVirt***>(reinterpret_cast<unsigned char*>(self) + 0x20);
        if (arr[i]) arr[i]->dtor(1);
    }
    pbd_free_arr(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(self) + 0x20));
    pbd_unk_dtor(self->unk_ptr());
    pbd_msg_dtor(self);
}
} // namespace wow

// --- sweep_pb_shdtor exact matches ---
namespace wow {
void sub_1403A9870(PbD* self) {
    pbd_del_str(self->str_at(0x38));
    pbd_del_str(self->str_at(0x48));
    pbd_del_str(self->str_at(0x50));
}
void sub_1403B51F0(PbD* self) {
    pbd_del_str(self->str_at(0x38));
    pbd_del_str(self->str_at(0x40));
    pbd_del_str(self->str_at(0x48));
    pbd_del_str(self->str_at(0x50));
}
void sub_1403B5530(PbD* self) {
    pbd_del_str(self->str_at(0x38));
    pbd_del_str(self->str_at(0x40));
    pbd_del_str(self->str_at(0x48));
}
void sub_1403B56B0(PbD* self) {
    pbd_del_str(self->str_at(0x38));
    pbd_del_str(self->str_at(0x40));
    pbd_del_str(self->str_at(0x48));
    pbd_del_str(self->str_at(0x50));
    pbd_del_str(self->str_at(0x58));
    pbd_del_str(self->str_at(0x60));
    pbd_del_str(self->str_at(0x68));
}
void sub_1403BF460(PbD* self) {
    pbd_del_str(self->str_at(0x38));
    pbd_del_str(self->str_at(0x40));
    pbd_del_str(self->str_at(0x50));
    pbd_del_str(self->str_at(0x58));
    pbd_del_str(self->str_at(0x60));
    pbd_del_str(self->str_at(0x68));
}
void sub_1403C1E50(PbD* self) {
    pbd_del_str(self->str_at(0x38));
    pbd_del_str(self->str_at(0x40));
    pbd_del_str(self->str_at(0x50));
    pbd_del_str(self->str_at(0x58));
    pbd_del_str(self->str_at(0x68));
    pbd_del_str(self->str_at(0x70));
    pbd_del_str(self->str_at(0x90));
}
void sub_1403C39B0(PbD* self) {
    pbd_del_str(self->str_at(0x38));
    pbd_del_str(self->str_at(0x40));
    pbd_del_str(self->str_at(0x48));
    pbd_del_str(self->str_at(0x50));
    pbd_del_str(self->str_at(0x60));
}
void sub_1403C6900(PbD* self) {
    pbd_del_str(self->str_at(0x38));
    pbd_del_str(self->str_at(0x40));
    pbd_del_str(self->str_at(0x48));
    pbd_del_str(self->str_at(0x50));
    pbd_del_str(self->str_at(0x68));
}
void sub_141DB9D40(PbD* self) {
    pbd_del_str(self->str_at(0x30));
    pbd_del_str(self->str_at(0x40));
    pbd_del_str(self->str_at(0x48));
    pbd_del_str(self->str_at(0x58));
    pbd_del_str(self->str_at(0x68));
}
void sub_141DBA1D0(PbD* self) {
    pbd_del_str(self->str_at(0x18));
    pbd_del_str(self->str_at(0x20));
}
void sub_141E74CD0(PbD* self) {
    pbd_del_str(self->str_at(0x70));
    pbd_del_str(self->str_at(0xb0));
    pbd_del_str(self->str_at(0xb8));
    pbd_del_str(self->str_at(0xc0));
}
void sub_141E77890(PbD* self) {
    pbd_del_str(self->str_at(0x18));
    pbd_del_str(self->str_at(0x20));
    pbd_del_str(self->str_at(0x28));
}
void sub_141EB0A90(PbD* self) {
    pbd_del_str(self->str_at(0x18));
    pbd_del_str(self->str_at(0x20));
    pbd_del_str(self->str_at(0x58));
}
void sub_141F06F70(PbD* self) {
    pbd_del_str(self->str_at(0x20));
    pbd_del_str(self->str_at(0x28));
}
void sub_141F4C830(PbD* self) {
    pbd_del_str(self->str_at(0x18));
    pbd_del_str(self->str_at(0x20));
    pbd_del_str(self->str_at(0x30));
}
void sub_1421E93E0(PbD* self) {
    pbd_del_str(self->str_at(0x18));
    pbd_del_str(self->str_at(0x20));
    pbd_del_str(self->str_at(0x28));
    pbd_del_str(self->str_at(0x30));
}
void sub_1422493F0(PbD* self) {
    pbd_del_str(self->str_at(0x48));
    pbd_del_str(self->str_at(0x50));
}
void sub_142249490(PbD* self) {
    pbd_del_str(self->str_at(0x30));
    pbd_del_str(self->str_at(0x50));
    pbd_del_str(self->str_at(0x58));
}
} // namespace wow

// --- sweep_pb_dtor5 exact matches ---
namespace wow {
struct PbD5Sub { struct Vt { void (*dtor)(PbD5Sub*, unsigned int); }; Vt* vtbl; };
extern void pbd_base_dtor(void* self);
struct PbD5 {
    const void* const* vtbl;
    void* unk_ptr;
    unsigned long long unk_len;
    long long unk_cap;
    unsigned char body[0x1e0];
    PbDStr* str_at(int off) { return *reinterpret_cast<PbDStr**>(reinterpret_cast<unsigned char*>(this) + off); }
    PbD5Sub* sub_at(int off) { return *reinterpret_cast<PbD5Sub**>(reinterpret_cast<unsigned char*>(this) + off); }
    PbD5Sub** arr_at(int off) { return *reinterpret_cast<PbD5Sub***>(reinterpret_cast<unsigned char*>(this) + off); }
    int cnt_at(int off) const { return *reinterpret_cast<const int*>(reinterpret_cast<const unsigned char*>(this) + off); }
};
}
namespace wow { extern void pbd_arr_free(void* p); }
namespace wow {
void sub_1403AB950(PbD5* self) {
    PbDStr* s0 = self->str_at(0x60);
    self->vtbl = g_pbd_vtbl;
    pbd_del_str(s0);
    pbd_del_str(self->str_at(0x78));
    if (self != g_pbd_default) {
        if (PbD5Sub* p = self->sub_at(0x38)) p->vtbl->dtor(p, 1);
        if (PbD5Sub* p = self->sub_at(0x50)) p->vtbl->dtor(p, 1);
        if (PbD5Sub* p = self->sub_at(0x58)) p->vtbl->dtor(p, 1);
        if (PbD5Sub* p = self->sub_at(0x80)) p->vtbl->dtor(p, 1);
        if (PbD5Sub* p = self->sub_at(0x88)) p->vtbl->dtor(p, 1);
        if (PbD5Sub* p = self->sub_at(0x90)) p->vtbl->dtor(p, 1);
        if (PbD5Sub* p = self->sub_at(0x98)) p->vtbl->dtor(p, 1);
    }
    if (self->unk_cap >= 0) pbd_free(self->unk_ptr, g_pbd_file, -6, 0);
    pbd_base_dtor(self);
}
void sub_1403ABCA0(PbD5* self) {
    PbDStr* s0 = self->str_at(0x38);
    self->vtbl = g_pbd_vtbl;
    pbd_del_str(s0);
    pbd_del_str(self->str_at(0x40));
    pbd_del_str(self->str_at(0x48));
    if (self != g_pbd_default) {
        if (PbD5Sub* p = self->sub_at(0x50)) p->vtbl->dtor(p, 1);
        if (PbD5Sub* p = self->sub_at(0x58)) p->vtbl->dtor(p, 1);
    }
    if (self->unk_cap >= 0) pbd_free(self->unk_ptr, g_pbd_file, -6, 0);
    pbd_base_dtor(self);
}
void sub_1403ABDE0(PbD5* self) {
    PbDStr* s0 = self->str_at(0x38);
    self->vtbl = g_pbd_vtbl;
    pbd_del_str(s0);
    pbd_del_str(self->str_at(0x40));
    if (self != g_pbd_default) {
        if (PbD5Sub* p = self->sub_at(0x48)) p->vtbl->dtor(p, 1);
    }
    if (self->unk_cap >= 0) pbd_free(self->unk_ptr, g_pbd_file, -6, 0);
    pbd_base_dtor(self);
}
void sub_1403B9C80(PbD5* self) {
    PbDStr* s0 = self->str_at(0x40);
    self->vtbl = g_pbd_vtbl;
    pbd_del_str(s0);
    pbd_del_str(self->str_at(0x48));
    pbd_del_str(self->str_at(0x50));
    if (self != g_pbd_default) {
        if (PbD5Sub* p = self->sub_at(0x38)) p->vtbl->dtor(p, 1);
        if (PbD5Sub* p = self->sub_at(0x58)) p->vtbl->dtor(p, 1);
    }
    if (self->unk_cap >= 0) pbd_free(self->unk_ptr, g_pbd_file, -6, 0);
    pbd_base_dtor(self);
}
void sub_1403C6FB0(PbD5* self) {
    PbDStr* s0 = self->str_at(0x38);
    self->vtbl = g_pbd_vtbl;
    pbd_del_str(s0);
    pbd_del_str(self->str_at(0x40));
    pbd_del_str(self->str_at(0x48));
    if (self != g_pbd_default) {
        if (PbD5Sub* p = self->sub_at(0x78)) p->vtbl->dtor(p, 1);
        if (PbD5Sub* p = self->sub_at(0x80)) p->vtbl->dtor(p, 1);
    }
    if (self->unk_cap >= 0) pbd_free(self->unk_ptr, g_pbd_file, -6, 0);
    pbd_base_dtor(self);
}
void sub_1403B9650(PbD5* self) {
    pbd_del_str(self->str_at(0x38));
}
void sub_141D9BFB0(PbD5* self) {
    pbd_del_str(self->str_at(0x18));
}
void sub_141DBA130(PbD5* self) {
    pbd_del_str(self->str_at(0x20));
}
void sub_141DBA370(PbD5* self) {
    pbd_del_str(self->str_at(0x28));
}
void sub_141DFF1F0(PbD5* self) {
    pbd_del_str(self->str_at(0x48));
}
void sub_141DA3C10(PbD5* self) {
    self->vtbl = g_pbd_vtbl;
    if (self != g_pbd_default) {
        if (PbD5Sub* p = self->sub_at(0x20)) p->vtbl->dtor(p, 1);
        if (PbD5Sub* p = self->sub_at(0x28)) p->vtbl->dtor(p, 1);
        if (PbD5Sub* p = self->sub_at(0x30)) p->vtbl->dtor(p, 1);
        if (PbD5Sub* p = self->sub_at(0x38)) p->vtbl->dtor(p, 1);
        if (PbD5Sub* p = self->sub_at(0x40)) p->vtbl->dtor(p, 1);
    }
    pbd_unk_dtor(&self->unk_ptr);
    pbd_base_dtor(self);
}
void sub_141DC8050(PbD5* self) {
    self->vtbl = g_pbd_vtbl;
    if (self != g_pbd_default) {
        if (PbD5Sub* p = self->sub_at(0x28)) p->vtbl->dtor(p, 1);
        if (PbD5Sub* p = self->sub_at(0x30)) p->vtbl->dtor(p, 1);
        if (PbD5Sub* p = self->sub_at(0x38)) p->vtbl->dtor(p, 1);
        if (PbD5Sub* p = self->sub_at(0x40)) p->vtbl->dtor(p, 1);
        if (PbD5Sub* p = self->sub_at(0x48)) p->vtbl->dtor(p, 1);
    }
    pbd_unk_dtor(&self->unk_ptr);
    pbd_base_dtor(self);
}
void sub_141E7A140(PbD5* self) {
    self->vtbl = g_pbd_vtbl;
    if (self != g_pbd_default) {
        if (PbD5Sub* p = self->sub_at(0x18)) p->vtbl->dtor(p, 1);
        if (PbD5Sub* p = self->sub_at(0x28)) p->vtbl->dtor(p, 1);
        if (PbD5Sub* p = self->sub_at(0x30)) p->vtbl->dtor(p, 1);
        if (PbD5Sub* p = self->sub_at(0x38)) p->vtbl->dtor(p, 1);
        if (PbD5Sub* p = self->sub_at(0x40)) p->vtbl->dtor(p, 1);
    }
    pbd_unk_dtor(&self->unk_ptr);
    pbd_base_dtor(self);
}
void sub_141E9EF50(PbD5* self) {
    self->vtbl = g_pbd_vtbl;
    if (self != g_pbd_default) {
        if (PbD5Sub* p = self->sub_at(0x18)) p->vtbl->dtor(p, 1);
        if (PbD5Sub* p = self->sub_at(0x20)) p->vtbl->dtor(p, 1);
        if (PbD5Sub* p = self->sub_at(0x28)) p->vtbl->dtor(p, 1);
        if (PbD5Sub* p = self->sub_at(0x30)) p->vtbl->dtor(p, 1);
        if (PbD5Sub* p = self->sub_at(0x38)) p->vtbl->dtor(p, 1);
        if (PbD5Sub* p = self->sub_at(0x40)) p->vtbl->dtor(p, 1);
        if (PbD5Sub* p = self->sub_at(0x48)) p->vtbl->dtor(p, 1);
        if (PbD5Sub* p = self->sub_at(0x50)) p->vtbl->dtor(p, 1);
        if (PbD5Sub* p = self->sub_at(0x58)) p->vtbl->dtor(p, 1);
        if (PbD5Sub* p = self->sub_at(0x60)) p->vtbl->dtor(p, 1);
    }
    pbd_unk_dtor(&self->unk_ptr);
    pbd_base_dtor(self);
}
void sub_141F217B0(PbD5* self) {
    self->vtbl = g_pbd_vtbl;
    if (self != g_pbd_default) {
        if (PbD5Sub* p = self->sub_at(0x18)) p->vtbl->dtor(p, 1);
        if (PbD5Sub* p = self->sub_at(0x20)) p->vtbl->dtor(p, 1);
        if (PbD5Sub* p = self->sub_at(0x28)) p->vtbl->dtor(p, 1);
        if (PbD5Sub* p = self->sub_at(0x30)) p->vtbl->dtor(p, 1);
        if (PbD5Sub* p = self->sub_at(0x48)) p->vtbl->dtor(p, 1);
    }
    pbd_unk_dtor(&self->unk_ptr);
    pbd_base_dtor(self);
}
} // namespace wow

// --- sweep_pb_dtor5 exact matches ---
namespace wow { struct PbDSub { struct Vt { void (*dtor)(PbDSub*, unsigned int); }; Vt* vtbl; }; }
namespace wow {
void sub_141DA3470(PbD5* self) {
    self->vtbl = g_pbd_vtbl;
    PbD5Sub*** a = reinterpret_cast<PbD5Sub***>(reinterpret_cast<unsigned char*>(self) + 0x18);
    for (int i = 0; i < self->cnt_at(0x24); ++i) {
        if ((*a)[i]) (*a)[i]->vtbl->dtor((*a)[i], 1);
    }
    pbd_arr_free(*a);
    pbd_unk_dtor(&self->unk_ptr);
    pbd_base_dtor(self);
}
void sub_141DC1D70(PbD5* self) {
    self->vtbl = g_pbd_vtbl;
    PbD5Sub*** a = reinterpret_cast<PbD5Sub***>(reinterpret_cast<unsigned char*>(self) + 0x18);
    for (int i = 0; i < self->cnt_at(0x24); ++i) {
        if ((*a)[i]) (*a)[i]->vtbl->dtor((*a)[i], 1);
    }
    pbd_arr_free(*a);
    pbd_unk_dtor(&self->unk_ptr);
    pbd_base_dtor(self);
}
void sub_141DC7AC0(PbD5* self) {
    self->vtbl = g_pbd_vtbl;
    PbD5Sub*** a = reinterpret_cast<PbD5Sub***>(reinterpret_cast<unsigned char*>(self) + 0x18);
    for (int i = 0; i < self->cnt_at(0x24); ++i) {
        if ((*a)[i]) (*a)[i]->vtbl->dtor((*a)[i], 1);
    }
    pbd_arr_free(*a);
    pbd_unk_dtor(&self->unk_ptr);
    pbd_base_dtor(self);
}
void sub_141DF1930(PbD5* self) {
    self->vtbl = g_pbd_vtbl;
    PbD5Sub*** a = reinterpret_cast<PbD5Sub***>(reinterpret_cast<unsigned char*>(self) + 0x18);
    for (int i = 0; i < self->cnt_at(0x24); ++i) {
        if ((*a)[i]) (*a)[i]->vtbl->dtor((*a)[i], 1);
    }
    pbd_arr_free(*a);
    pbd_unk_dtor(&self->unk_ptr);
    pbd_base_dtor(self);
}
void sub_141DF1AA0(PbD5* self) {
    self->vtbl = g_pbd_vtbl;
    PbD5Sub*** a = reinterpret_cast<PbD5Sub***>(reinterpret_cast<unsigned char*>(self) + 0x18);
    for (int i = 0; i < self->cnt_at(0x24); ++i) {
        if ((*a)[i]) (*a)[i]->vtbl->dtor((*a)[i], 1);
    }
    pbd_arr_free(*a);
    pbd_unk_dtor(&self->unk_ptr);
    pbd_base_dtor(self);
}
void sub_141E05410(PbD5* self) {
    self->vtbl = g_pbd_vtbl;
    PbD5Sub*** a = reinterpret_cast<PbD5Sub***>(reinterpret_cast<unsigned char*>(self) + 0x18);
    for (int i = 0; i < self->cnt_at(0x24); ++i) {
        if ((*a)[i]) (*a)[i]->vtbl->dtor((*a)[i], 1);
    }
    pbd_arr_free(*a);
    pbd_unk_dtor(&self->unk_ptr);
    pbd_base_dtor(self);
}
void sub_141E054F0(PbD5* self) {
    self->vtbl = g_pbd_vtbl;
    PbD5Sub*** a = reinterpret_cast<PbD5Sub***>(reinterpret_cast<unsigned char*>(self) + 0x18);
    for (int i = 0; i < self->cnt_at(0x24); ++i) {
        if ((*a)[i]) (*a)[i]->vtbl->dtor((*a)[i], 1);
    }
    pbd_arr_free(*a);
    pbd_unk_dtor(&self->unk_ptr);
    pbd_base_dtor(self);
}
void sub_141E059A0(PbD5* self) {
    self->vtbl = g_pbd_vtbl;
    PbD5Sub*** a = reinterpret_cast<PbD5Sub***>(reinterpret_cast<unsigned char*>(self) + 0x18);
    for (int i = 0; i < self->cnt_at(0x24); ++i) {
        if ((*a)[i]) (*a)[i]->vtbl->dtor((*a)[i], 1);
    }
    pbd_arr_free(*a);
    pbd_unk_dtor(&self->unk_ptr);
    pbd_base_dtor(self);
}
void sub_141E05B50(PbD5* self) {
    self->vtbl = g_pbd_vtbl;
    PbD5Sub*** a = reinterpret_cast<PbD5Sub***>(reinterpret_cast<unsigned char*>(self) + 0x18);
    for (int i = 0; i < self->cnt_at(0x24); ++i) {
        if ((*a)[i]) (*a)[i]->vtbl->dtor((*a)[i], 1);
    }
    pbd_arr_free(*a);
    pbd_unk_dtor(&self->unk_ptr);
    pbd_base_dtor(self);
}
void sub_141E3EF30(PbD5* self) {
    self->vtbl = g_pbd_vtbl;
    PbD5Sub*** a = reinterpret_cast<PbD5Sub***>(reinterpret_cast<unsigned char*>(self) + 0x18);
    for (int i = 0; i < self->cnt_at(0x24); ++i) {
        if ((*a)[i]) (*a)[i]->vtbl->dtor((*a)[i], 1);
    }
    pbd_arr_free(*a);
    pbd_unk_dtor(&self->unk_ptr);
    pbd_base_dtor(self);
}
void sub_141E53A00(PbD5* self) {
    self->vtbl = g_pbd_vtbl;
    PbD5Sub*** a = reinterpret_cast<PbD5Sub***>(reinterpret_cast<unsigned char*>(self) + 0x18);
    for (int i = 0; i < self->cnt_at(0x24); ++i) {
        if ((*a)[i]) (*a)[i]->vtbl->dtor((*a)[i], 1);
    }
    pbd_arr_free(*a);
    pbd_unk_dtor(&self->unk_ptr);
    pbd_base_dtor(self);
}
void sub_141E5C8A0(PbD5* self) {
    self->vtbl = g_pbd_vtbl;
    PbD5Sub*** a = reinterpret_cast<PbD5Sub***>(reinterpret_cast<unsigned char*>(self) + 0x18);
    for (int i = 0; i < self->cnt_at(0x24); ++i) {
        if ((*a)[i]) (*a)[i]->vtbl->dtor((*a)[i], 1);
    }
    pbd_arr_free(*a);
    pbd_unk_dtor(&self->unk_ptr);
    pbd_base_dtor(self);
}
void sub_141E5CA60(PbD5* self) {
    self->vtbl = g_pbd_vtbl;
    PbD5Sub*** a = reinterpret_cast<PbD5Sub***>(reinterpret_cast<unsigned char*>(self) + 0x18);
    for (int i = 0; i < self->cnt_at(0x24); ++i) {
        if ((*a)[i]) (*a)[i]->vtbl->dtor((*a)[i], 1);
    }
    pbd_arr_free(*a);
    pbd_unk_dtor(&self->unk_ptr);
    pbd_base_dtor(self);
}
void sub_141E8B720(PbD5* self) {
    self->vtbl = g_pbd_vtbl;
    PbD5Sub*** a = reinterpret_cast<PbD5Sub***>(reinterpret_cast<unsigned char*>(self) + 0x18);
    for (int i = 0; i < self->cnt_at(0x24); ++i) {
        if ((*a)[i]) (*a)[i]->vtbl->dtor((*a)[i], 1);
    }
    pbd_arr_free(*a);
    pbd_unk_dtor(&self->unk_ptr);
    pbd_base_dtor(self);
}
void sub_141EB7580(PbD5* self) {
    self->vtbl = g_pbd_vtbl;
    PbD5Sub*** a = reinterpret_cast<PbD5Sub***>(reinterpret_cast<unsigned char*>(self) + 0x18);
    for (int i = 0; i < self->cnt_at(0x24); ++i) {
        if ((*a)[i]) (*a)[i]->vtbl->dtor((*a)[i], 1);
    }
    pbd_arr_free(*a);
    pbd_unk_dtor(&self->unk_ptr);
    pbd_base_dtor(self);
}
void sub_141EB7B40(PbD5* self) {
    self->vtbl = g_pbd_vtbl;
    PbD5Sub*** a = reinterpret_cast<PbD5Sub***>(reinterpret_cast<unsigned char*>(self) + 0x18);
    for (int i = 0; i < self->cnt_at(0x24); ++i) {
        if ((*a)[i]) (*a)[i]->vtbl->dtor((*a)[i], 1);
    }
    pbd_arr_free(*a);
    pbd_unk_dtor(&self->unk_ptr);
    pbd_base_dtor(self);
}
void sub_141EB7BC0(PbD5* self) {
    self->vtbl = g_pbd_vtbl;
    PbD5Sub*** a = reinterpret_cast<PbD5Sub***>(reinterpret_cast<unsigned char*>(self) + 0x18);
    for (int i = 0; i < self->cnt_at(0x24); ++i) {
        if ((*a)[i]) (*a)[i]->vtbl->dtor((*a)[i], 1);
    }
    pbd_arr_free(*a);
    pbd_unk_dtor(&self->unk_ptr);
    pbd_base_dtor(self);
}
void sub_141ED19C0(PbD5* self) {
    self->vtbl = g_pbd_vtbl;
    PbD5Sub*** a = reinterpret_cast<PbD5Sub***>(reinterpret_cast<unsigned char*>(self) + 0x18);
    for (int i = 0; i < self->cnt_at(0x24); ++i) {
        if ((*a)[i]) (*a)[i]->vtbl->dtor((*a)[i], 1);
    }
    pbd_arr_free(*a);
    pbd_unk_dtor(&self->unk_ptr);
    pbd_base_dtor(self);
}
void sub_141ED1F20(PbD5* self) {
    self->vtbl = g_pbd_vtbl;
    PbD5Sub*** a = reinterpret_cast<PbD5Sub***>(reinterpret_cast<unsigned char*>(self) + 0x18);
    for (int i = 0; i < self->cnt_at(0x24); ++i) {
        if ((*a)[i]) (*a)[i]->vtbl->dtor((*a)[i], 1);
    }
    pbd_arr_free(*a);
    pbd_unk_dtor(&self->unk_ptr);
    pbd_base_dtor(self);
}
void sub_141EE8C20(PbD5* self) {
    self->vtbl = g_pbd_vtbl;
    PbD5Sub*** a = reinterpret_cast<PbD5Sub***>(reinterpret_cast<unsigned char*>(self) + 0x18);
    for (int i = 0; i < self->cnt_at(0x24); ++i) {
        if ((*a)[i]) (*a)[i]->vtbl->dtor((*a)[i], 1);
    }
    pbd_arr_free(*a);
    pbd_unk_dtor(&self->unk_ptr);
    pbd_base_dtor(self);
}
void sub_141EE8CA0(PbD5* self) {
    self->vtbl = g_pbd_vtbl;
    PbD5Sub*** a = reinterpret_cast<PbD5Sub***>(reinterpret_cast<unsigned char*>(self) + 0x18);
    for (int i = 0; i < self->cnt_at(0x24); ++i) {
        if ((*a)[i]) (*a)[i]->vtbl->dtor((*a)[i], 1);
    }
    pbd_arr_free(*a);
    pbd_unk_dtor(&self->unk_ptr);
    pbd_base_dtor(self);
}
void sub_141EF3970(PbD5* self) {
    self->vtbl = g_pbd_vtbl;
    PbD5Sub*** a = reinterpret_cast<PbD5Sub***>(reinterpret_cast<unsigned char*>(self) + 0x18);
    for (int i = 0; i < self->cnt_at(0x24); ++i) {
        if ((*a)[i]) (*a)[i]->vtbl->dtor((*a)[i], 1);
    }
    pbd_arr_free(*a);
    pbd_unk_dtor(&self->unk_ptr);
    pbd_base_dtor(self);
}
void sub_141F07EE0(PbD5* self) {
    self->vtbl = g_pbd_vtbl;
    PbD5Sub*** a = reinterpret_cast<PbD5Sub***>(reinterpret_cast<unsigned char*>(self) + 0x18);
    for (int i = 0; i < self->cnt_at(0x24); ++i) {
        if ((*a)[i]) (*a)[i]->vtbl->dtor((*a)[i], 1);
    }
    pbd_arr_free(*a);
    pbd_unk_dtor(&self->unk_ptr);
    pbd_base_dtor(self);
}
void sub_141F08130(PbD5* self) {
    self->vtbl = g_pbd_vtbl;
    PbD5Sub*** a = reinterpret_cast<PbD5Sub***>(reinterpret_cast<unsigned char*>(self) + 0x18);
    for (int i = 0; i < self->cnt_at(0x24); ++i) {
        if ((*a)[i]) (*a)[i]->vtbl->dtor((*a)[i], 1);
    }
    pbd_arr_free(*a);
    pbd_unk_dtor(&self->unk_ptr);
    pbd_base_dtor(self);
}
void sub_141F08230(PbD5* self) {
    self->vtbl = g_pbd_vtbl;
    PbD5Sub*** a = reinterpret_cast<PbD5Sub***>(reinterpret_cast<unsigned char*>(self) + 0x18);
    for (int i = 0; i < self->cnt_at(0x24); ++i) {
        if ((*a)[i]) (*a)[i]->vtbl->dtor((*a)[i], 1);
    }
    pbd_arr_free(*a);
    pbd_unk_dtor(&self->unk_ptr);
    pbd_base_dtor(self);
}
void sub_141F083B0(PbD5* self) {
    self->vtbl = g_pbd_vtbl;
    PbD5Sub*** a = reinterpret_cast<PbD5Sub***>(reinterpret_cast<unsigned char*>(self) + 0x18);
    for (int i = 0; i < self->cnt_at(0x24); ++i) {
        if ((*a)[i]) (*a)[i]->vtbl->dtor((*a)[i], 1);
    }
    pbd_arr_free(*a);
    pbd_unk_dtor(&self->unk_ptr);
    pbd_base_dtor(self);
}
void sub_141F21850(PbD5* self) {
    self->vtbl = g_pbd_vtbl;
    PbD5Sub*** a = reinterpret_cast<PbD5Sub***>(reinterpret_cast<unsigned char*>(self) + 0x18);
    for (int i = 0; i < self->cnt_at(0x24); ++i) {
        if ((*a)[i]) (*a)[i]->vtbl->dtor((*a)[i], 1);
    }
    pbd_arr_free(*a);
    pbd_unk_dtor(&self->unk_ptr);
    pbd_base_dtor(self);
}
void sub_141F5D720(PbD5* self) {
    self->vtbl = g_pbd_vtbl;
    PbD5Sub*** a = reinterpret_cast<PbD5Sub***>(reinterpret_cast<unsigned char*>(self) + 0x18);
    for (int i = 0; i < self->cnt_at(0x24); ++i) {
        if ((*a)[i]) (*a)[i]->vtbl->dtor((*a)[i], 1);
    }
    pbd_arr_free(*a);
    pbd_unk_dtor(&self->unk_ptr);
    pbd_base_dtor(self);
}
void sub_141F5D850(PbD5* self) {
    self->vtbl = g_pbd_vtbl;
    PbD5Sub*** a = reinterpret_cast<PbD5Sub***>(reinterpret_cast<unsigned char*>(self) + 0x18);
    for (int i = 0; i < self->cnt_at(0x24); ++i) {
        if ((*a)[i]) (*a)[i]->vtbl->dtor((*a)[i], 1);
    }
    pbd_arr_free(*a);
    pbd_unk_dtor(&self->unk_ptr);
    pbd_base_dtor(self);
}
void sub_142236F70(PbD5* self) {
    self->vtbl = g_pbd_vtbl;
    PbD5Sub*** a = reinterpret_cast<PbD5Sub***>(reinterpret_cast<unsigned char*>(self) + 0x18);
    for (int i = 0; i < self->cnt_at(0x24); ++i) {
        if ((*a)[i]) (*a)[i]->vtbl->dtor((*a)[i], 1);
    }
    pbd_arr_free(*a);
    pbd_unk_dtor(&self->unk_ptr);
    pbd_base_dtor(self);
}
void sub_142237530(PbD5* self) {
    self->vtbl = g_pbd_vtbl;
    PbD5Sub*** a = reinterpret_cast<PbD5Sub***>(reinterpret_cast<unsigned char*>(self) + 0x18);
    for (int i = 0; i < self->cnt_at(0x24); ++i) {
        if ((*a)[i]) (*a)[i]->vtbl->dtor((*a)[i], 1);
    }
    pbd_arr_free(*a);
    pbd_unk_dtor(&self->unk_ptr);
    pbd_base_dtor(self);
}
} // namespace wow

// --- sweep_pb_new exact matches ---
namespace wow {
struct PbNUnk {
    char* ptr;
    unsigned long long len;
    unsigned long long cap;
    char sso[16];
    __forceinline void init() {
        len = 0;
        ptr = sso;
        cap = 0x800000000000000full;
        *ptr = 0;
    }
};
struct PbN {
    const void* const* vtbl;
    PbNUnk unk;
    unsigned char body[0x100];
};
extern const void* const g_pbn_vtbl[];
extern const char g_pbn_file[];
extern void* pbn_alloc(unsigned int sz, int flags, const char* file, unsigned int hash, int line);
extern void pbn_shared_ctor(PbN* self);
static __forceinline unsigned int pbn_fnv1a(const char* s) {
    unsigned int h = 0x811c9dc5u;
    const unsigned char* p = reinterpret_cast<const unsigned char*>(s);
    unsigned int c;
    while ((c = *p++) != 0) {
        h = (c ^ h) * 0x1000193u;
    }
    return h;
}
}
namespace wow {
PbN* sub_1403A8A10(PbN* self) {
    self->vtbl = g_pbn_vtbl;
    self->unk.init();
    pbn_shared_ctor(self);
    return self;
}
PbN* sub_1403AB240(PbN* self) {
    self->vtbl = g_pbn_vtbl;
    self->unk.init();
    pbn_shared_ctor(self);
    return self;
}
PbN* sub_1403AB3C0(PbN* self) {
    self->vtbl = g_pbn_vtbl;
    self->unk.init();
    pbn_shared_ctor(self);
    return self;
}
PbN* sub_1403AB470(PbN* self) {
    self->vtbl = g_pbn_vtbl;
    self->unk.init();
    pbn_shared_ctor(self);
    return self;
}
PbN* sub_1403AB520(PbN* self) {
    self->vtbl = g_pbn_vtbl;
    self->unk.init();
    pbn_shared_ctor(self);
    return self;
}
PbN* sub_1403AB5D0(PbN* self) {
    self->vtbl = g_pbn_vtbl;
    self->unk.init();
    pbn_shared_ctor(self);
    return self;
}
PbN* sub_1403AB680(PbN* self) {
    self->vtbl = g_pbn_vtbl;
    self->unk.init();
    pbn_shared_ctor(self);
    return self;
}
PbN* sub_1403AB7C0(PbN* self) {
    self->vtbl = g_pbn_vtbl;
    self->unk.init();
    pbn_shared_ctor(self);
    return self;
}
PbN* sub_1403AB900(PbN* self) {
    self->vtbl = g_pbn_vtbl;
    self->unk.init();
    pbn_shared_ctor(self);
    return self;
}
PbN* sub_1403B7670(PbN* self) {
    self->vtbl = g_pbn_vtbl;
    self->unk.init();
    pbn_shared_ctor(self);
    return self;
}
PbN* sub_1403B9B90(PbN* self) {
    self->vtbl = g_pbn_vtbl;
    self->unk.init();
    pbn_shared_ctor(self);
    return self;
}
PbN* sub_1403BDFA0(PbN* self) {
    self->vtbl = g_pbn_vtbl;
    self->unk.init();
    pbn_shared_ctor(self);
    return self;
}
PbN* sub_1403BFC80(PbN* self) {
    self->vtbl = g_pbn_vtbl;
    self->unk.init();
    pbn_shared_ctor(self);
    return self;
}
PbN* sub_1403C24B0(PbN* self) {
    self->vtbl = g_pbn_vtbl;
    self->unk.init();
    pbn_shared_ctor(self);
    return self;
}
PbN* sub_1403C3E30(PbN* self) {
    self->vtbl = g_pbn_vtbl;
    self->unk.init();
    pbn_shared_ctor(self);
    return self;
}
PbN* sub_1403C52E0(PbN* self) {
    self->vtbl = g_pbn_vtbl;
    self->unk.init();
    pbn_shared_ctor(self);
    return self;
}
PbN* sub_1403C6EC0(PbN* self) {
    self->vtbl = g_pbn_vtbl;
    self->unk.init();
    pbn_shared_ctor(self);
    return self;
}
PbN* sub_1403C9320(PbN* self) {
    self->vtbl = g_pbn_vtbl;
    self->unk.init();
    pbn_shared_ctor(self);
    return self;
}
PbN* sub_1403CC920(PbN* self) {
    self->vtbl = g_pbn_vtbl;
    self->unk.init();
    pbn_shared_ctor(self);
    return self;
}
PbN* sub_1403A9660() {
    PbN* p = static_cast<PbN*>(pbn_alloc(0x58, 0xb, g_pbn_file, pbn_fnv1a("D"), 0x79));
    if (p) {
        p->vtbl = g_pbn_vtbl;
        p->unk.init();
        pbn_shared_ctor(p);
        return p;
    }
    return nullptr;
}
PbN* sub_1403B3B30() {
    PbN* p = static_cast<PbN*>(pbn_alloc(0x60, 0xb, g_pbn_file, pbn_fnv1a("D"), 0x73b));
    if (p) {
        p->vtbl = g_pbn_vtbl;
        p->unk.init();
        pbn_shared_ctor(p);
        return p;
    }
    return nullptr;
}
PbN* sub_1403B3BD0() {
    PbN* p = static_cast<PbN*>(pbn_alloc(0x60, 0xb, g_pbn_file, pbn_fnv1a("D"), 0x4d2));
    if (p) {
        p->vtbl = g_pbn_vtbl;
        p->unk.init();
        pbn_shared_ctor(p);
        return p;
    }
    return nullptr;
}
PbN* sub_1403B3C70() {
    PbN* p = static_cast<PbN*>(pbn_alloc(0x50, 0xb, g_pbn_file, pbn_fnv1a("D"), 0x289));
    if (p) {
        p->vtbl = g_pbn_vtbl;
        p->unk.init();
        pbn_shared_ctor(p);
        return p;
    }
    return nullptr;
}
PbN* sub_1403B3D10() {
    PbN* p = static_cast<PbN*>(pbn_alloc(0x50, 0xb, g_pbn_file, pbn_fnv1a("D"), 0x393));
    if (p) {
        p->vtbl = g_pbn_vtbl;
        p->unk.init();
        pbn_shared_ctor(p);
        return p;
    }
    return nullptr;
}
PbN* sub_1403B3DB0() {
    PbN* p = static_cast<PbN*>(pbn_alloc(0x50, 0xb, g_pbn_file, pbn_fnv1a("D"), 0x624));
    if (p) {
        p->vtbl = g_pbn_vtbl;
        p->unk.init();
        pbn_shared_ctor(p);
        return p;
    }
    return nullptr;
}
PbN* sub_1403B3EF0() {
    PbN* p = static_cast<PbN*>(pbn_alloc(0x48, 0xb, g_pbn_file, pbn_fnv1a("D"), 0xd6d));
    if (p) {
        p->vtbl = g_pbn_vtbl;
        p->unk.init();
        pbn_shared_ctor(p);
        return p;
    }
    return nullptr;
}
PbN* sub_1403B4030() {
    PbN* p = static_cast<PbN*>(pbn_alloc(0x70, 0xb, g_pbn_file, pbn_fnv1a("D"), 0xb4a));
    if (p) {
        p->vtbl = g_pbn_vtbl;
        p->unk.init();
        pbn_shared_ctor(p);
        return p;
    }
    return nullptr;
}
PbN* sub_1403B9350() {
    PbN* p = static_cast<PbN*>(pbn_alloc(0x48, 0xb, g_pbn_file, pbn_fnv1a("D"), 0x206));
    if (p) {
        p->vtbl = g_pbn_vtbl;
        p->unk.init();
        pbn_shared_ctor(p);
        return p;
    }
    return nullptr;
}
PbN* sub_1403BAE90() {
    PbN* p = static_cast<PbN*>(pbn_alloc(0x60, 0xb, g_pbn_file, pbn_fnv1a("D"), 0x17c));
    if (p) {
        p->vtbl = g_pbn_vtbl;
        p->unk.init();
        pbn_shared_ctor(p);
        return p;
    }
    return nullptr;
}
PbN* sub_1403BF200() {
    PbN* p = static_cast<PbN*>(pbn_alloc(0x78, 0xb, g_pbn_file, pbn_fnv1a("D"), 0x8a));
    if (p) {
        p->vtbl = g_pbn_vtbl;
        p->unk.init();
        pbn_shared_ctor(p);
        return p;
    }
    return nullptr;
}
PbN* sub_1403C1A60() {
    PbN* p = static_cast<PbN*>(pbn_alloc(0x48, 0xb, g_pbn_file, pbn_fnv1a("D"), 0x74));
    if (p) {
        p->vtbl = g_pbn_vtbl;
        p->unk.init();
        pbn_shared_ctor(p);
        return p;
    }
    return nullptr;
}
PbN* sub_1403C3730() {
    PbN* p = static_cast<PbN*>(pbn_alloc(0x78, 0xb, g_pbn_file, pbn_fnv1a("D"), 0x89));
    if (p) {
        p->vtbl = g_pbn_vtbl;
        p->unk.init();
        pbn_shared_ctor(p);
        return p;
    }
    return nullptr;
}
PbN* sub_1403C4DB0() {
    PbN* p = static_cast<PbN*>(pbn_alloc(0x68, 0xb, g_pbn_file, pbn_fnv1a("D"), 0x82));
    if (p) {
        p->vtbl = g_pbn_vtbl;
        p->unk.init();
        pbn_shared_ctor(p);
        return p;
    }
    return nullptr;
}
PbN* sub_1403CD000() {
    PbN* p = static_cast<PbN*>(pbn_alloc(0x48, 0xb, g_pbn_file, pbn_fnv1a("D"), 0x6f));
    if (p) {
        p->vtbl = g_pbn_vtbl;
        p->unk.init();
        pbn_shared_ctor(p);
        return p;
    }
    return nullptr;
}
} // namespace wow



void* operator new(unsigned long long, void* p) noexcept { return p; }
namespace wow {
struct PbMStr {
    char* data;
    unsigned long long len;
    unsigned long long cap;
    PbMStr() {
        len = 0;
        data = buf;
        cap = 0x800000000000000fULL;
        buf[0] = 0;
    }
    char buf[0x10];
    void assign(const char* s, unsigned long long n);
};
extern const char g_pbm_str_file[];
extern void* pbm_str_alloc(unsigned int sz, int flags, const char* file, unsigned int hash, int line);
extern PbMStr* g_pb_empty_str2;
static __forceinline unsigned int pbm_str_fnv1a(const char* s) {
    unsigned int h = 0x811c9dc5u;
    const unsigned char* p = reinterpret_cast<const unsigned char*>(s);
    unsigned int c;
    while ((c = *p++) != 0) { h = (c ^ h) * 0x1000193u; }
    return h;
}

// match: 0x141DAD870 (323 bytes, Protobuf MergeFrom<string>)

void sub_141DAD870(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x24a0) << pb_check_text);
    if (static_cast<bool>(from->hb_at(0x10) & 0xffu) & static_cast<bool>(from->hb_at(0x10) & 1u)) {
        PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x18);
        const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
        PbMStr* cur = dst;
        self->set_b(0x10, 0);
        if (cur == g_pb_empty_str2) {
            void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0x1d48);
            cur = mem ? new (mem) PbMStr() : nullptr;
            dst = cur;
        }
        if (cur != src) cur->assign(src->data, src->len);
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}

// match: 0x141DDEB20 (323 bytes, Protobuf MergeFrom<string>)

void sub_141DDEB20(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x3d2) << pb_check_text);
    if (static_cast<bool>(from->hb_at(0x10) & 0xffu) & static_cast<bool>(from->hb_at(0x10) & 1u)) {
        PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x18);
        const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
        PbMStr* cur = dst;
        self->set_b(0x10, 0);
        if (cur == g_pb_empty_str2) {
            void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0x7a4);
            cur = mem ? new (mem) PbMStr() : nullptr;
            dst = cur;
        }
        if (cur != src) cur->assign(src->data, src->len);
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}

// match: 0x141E42DB0 (323 bytes, Protobuf MergeFrom<string>)

void sub_141E42DB0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x1a60) << pb_check_text);
    if (static_cast<bool>(from->hb_at(0x10) & 0xffu) & static_cast<bool>(from->hb_at(0x10) & 1u)) {
        PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x18);
        const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
        PbMStr* cur = dst;
        self->set_b(0x10, 0);
        if (cur == g_pb_empty_str2) {
            void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0x1310);
            cur = mem ? new (mem) PbMStr() : nullptr;
            dst = cur;
        }
        if (cur != src) cur->assign(src->data, src->len);
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}

// match: 0x141E44190 (323 bytes, Protobuf MergeFrom<string>)

void sub_141E44190(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x16a5) << pb_check_text);
    if (static_cast<bool>(from->hb_at(0x10) & 0xffu) & static_cast<bool>(from->hb_at(0x10) & 1u)) {
        PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x18);
        const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
        PbMStr* cur = dst;
        self->set_b(0x10, 0);
        if (cur == g_pb_empty_str2) {
            void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0x1232);
            cur = mem ? new (mem) PbMStr() : nullptr;
            dst = cur;
        }
        if (cur != src) cur->assign(src->data, src->len);
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}

// match: 0x141E44AD0 (323 bytes, Protobuf MergeFrom<string>)

void sub_141E44AD0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x1b47) << pb_check_text);
    if (static_cast<bool>(from->hb_at(0x10) & 0xffu) & static_cast<bool>(from->hb_at(0x10) & 1u)) {
        PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x18);
        const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
        PbMStr* cur = dst;
        self->set_b(0x10, 0);
        if (cur == g_pb_empty_str2) {
            void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0x1360);
            cur = mem ? new (mem) PbMStr() : nullptr;
            dst = cur;
        }
        if (cur != src) cur->assign(src->data, src->len);
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}

// match: 0x141E686E0 (323 bytes, Protobuf MergeFrom<string>)

void sub_141E686E0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x2cb) << pb_check_text);
    if (static_cast<bool>(from->hb_at(0x10) & 0xffu) & static_cast<bool>(from->hb_at(0x10) & 1u)) {
        PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x18);
        const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
        PbMStr* cur = dst;
        self->set_b(0x10, 0);
        if (cur == g_pb_empty_str2) {
            void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0x296);
            cur = mem ? new (mem) PbMStr() : nullptr;
            dst = cur;
        }
        if (cur != src) cur->assign(src->data, src->len);
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}

// match: 0x141EBD890 (323 bytes, Protobuf MergeFrom<string>)

void sub_141EBD890(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0xc97) << pb_check_text);
    if (static_cast<bool>(from->hb_at(0x10) & 0xffu) & static_cast<bool>(from->hb_at(0x10) & 1u)) {
        PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x18);
        const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
        PbMStr* cur = dst;
        self->set_b(0x10, 0);
        if (cur == g_pb_empty_str2) {
            void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0xbed);
            cur = mem ? new (mem) PbMStr() : nullptr;
            dst = cur;
        }
        if (cur != src) cur->assign(src->data, src->len);
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}

// match: 0x141F0B2C0 (323 bytes, Protobuf MergeFrom<string>)

void sub_141F0B2C0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0xe68) << pb_check_text);
    if (static_cast<bool>(from->hb_at(0x10) & 0xffu) & static_cast<bool>(from->hb_at(0x10) & 1u)) {
        PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x18);
        const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
        PbMStr* cur = dst;
        self->set_b(0x10, 0);
        if (cur == g_pb_empty_str2) {
            void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0x94f);
            cur = mem ? new (mem) PbMStr() : nullptr;
            dst = cur;
        }
        if (cur != src) cur->assign(src->data, src->len);
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}

// match: 0x141F3DE10 (323 bytes, Protobuf MergeFrom<string>)

void sub_141F3DE10(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0xa2b) << pb_check_text);
    if (static_cast<bool>(from->hb_at(0x10) & 0xffu) & static_cast<bool>(from->hb_at(0x10) & 1u)) {
        PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x18);
        const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
        PbMStr* cur = dst;
        self->set_b(0x10, 0);
        if (cur == g_pb_empty_str2) {
            void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0x813);
            cur = mem ? new (mem) PbMStr() : nullptr;
            dst = cur;
        }
        if (cur != src) cur->assign(src->data, src->len);
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}

// match: 0x1421E7340 (323 bytes, Protobuf MergeFrom<string>)

void sub_1421E7340(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x1ce) << pb_check_text);
    if (static_cast<bool>(from->hb_at(0x10) & 0xffu) & static_cast<bool>(from->hb_at(0x10) & 1u)) {
        PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x18);
        const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
        PbMStr* cur = dst;
        self->set_b(0x10, 0);
        if (cur == g_pb_empty_str2) {
            void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0x293);
            cur = mem ? new (mem) PbMStr() : nullptr;
            dst = cur;
        }
        if (cur != src) cur->assign(src->data, src->len);
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}

// match: 0x1421E7510 (323 bytes, Protobuf MergeFrom<string>)

void sub_1421E7510(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x76d) << pb_check_text);
    if (static_cast<bool>(from->hb_at(0x10) & 0xffu) & static_cast<bool>(from->hb_at(0x10) & 1u)) {
        PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x18);
        const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
        PbMStr* cur = dst;
        self->set_b(0x10, 0);
        if (cur == g_pb_empty_str2) {
            void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0x5c3);
            cur = mem ? new (mem) PbMStr() : nullptr;
            dst = cur;
        }
        if (cur != src) cur->assign(src->data, src->len);
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}

// match: 0x14223EF10 (323 bytes, Protobuf MergeFrom<string>)

void sub_14223EF10(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0xd5a) << pb_check_text);
    if (static_cast<bool>(from->hb_at(0x10) & 0xffu) & static_cast<bool>(from->hb_at(0x10) & 1u)) {
        PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x18);
        const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
        PbMStr* cur = dst;
        self->set_b(0x10, 0);
        if (cur == g_pb_empty_str2) {
            void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0x107c);
            cur = mem ? new (mem) PbMStr() : nullptr;
            dst = cur;
        }
        if (cur != src) cur->assign(src->data, src->len);
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x8, reinterpret_cast<const unsigned char*>(from) + 0x8);
}

} // namespace wow



namespace wow {
extern const char pb_rep_file[];
extern const char pb_rep_text[];
struct PbElem { void merge_from(const PbElem* src); };
struct PbRepM {
    PbElem** elems;
    int size;
    int cap;
    void reserve(int n);
    PbElem* add();
};

// match: 0x141E5F140 (312 bytes, Protobuf MergeFrom<RepeatedPtrField>)

void sub_141E5F140(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x7a4) << pb_check_text);
    PbRepM* dst = reinterpret_cast<PbRepM*>(reinterpret_cast<unsigned char*>(self) + 0x18);
    const PbRepM* src = reinterpret_cast<const PbRepM*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
    (src != dst) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_rep_file, 0x3a3) << pb_rep_text);
    dst->reserve(dst->size + src->size);
    for (int i = 0; i < src->size; ++i) {
        dst->add()->merge_from(src->elems[i]);
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 8, reinterpret_cast<const unsigned char*>(from) + 8);
}

// match: 0x141EBD5A0 (312 bytes, Protobuf MergeFrom<RepeatedPtrField>)

void sub_141EBD5A0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x11a4) << pb_check_text);
    PbRepM* dst = reinterpret_cast<PbRepM*>(reinterpret_cast<unsigned char*>(self) + 0x18);
    const PbRepM* src = reinterpret_cast<const PbRepM*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
    (src != dst) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_rep_file, 0x3a3) << pb_rep_text);
    dst->reserve(dst->size + src->size);
    for (int i = 0; i < src->size; ++i) {
        dst->add()->merge_from(src->elems[i]);
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 8, reinterpret_cast<const unsigned char*>(from) + 8);
}

// match: 0x141ED59C0 (312 bytes, Protobuf MergeFrom<RepeatedPtrField>)

void sub_141ED59C0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x1161) << pb_check_text);
    PbRepM* dst = reinterpret_cast<PbRepM*>(reinterpret_cast<unsigned char*>(self) + 0x18);
    const PbRepM* src = reinterpret_cast<const PbRepM*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
    (src != dst) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_rep_file, 0x3a3) << pb_rep_text);
    dst->reserve(dst->size + src->size);
    for (int i = 0; i < src->size; ++i) {
        dst->add()->merge_from(src->elems[i]);
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 8, reinterpret_cast<const unsigned char*>(from) + 8);
}

// match: 0x141ED6DB0 (312 bytes, Protobuf MergeFrom<RepeatedPtrField>)

void sub_141ED6DB0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0xe5f) << pb_check_text);
    PbRepM* dst = reinterpret_cast<PbRepM*>(reinterpret_cast<unsigned char*>(self) + 0x18);
    const PbRepM* src = reinterpret_cast<const PbRepM*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
    (src != dst) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_rep_file, 0x3a3) << pb_rep_text);
    dst->reserve(dst->size + src->size);
    for (int i = 0; i < src->size; ++i) {
        dst->add()->merge_from(src->elems[i]);
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 8, reinterpret_cast<const unsigned char*>(from) + 8);
}

// match: 0x141EF40A0 (312 bytes, Protobuf MergeFrom<RepeatedPtrField>)

void sub_141EF40A0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x25b) << pb_check_text);
    PbRepM* dst = reinterpret_cast<PbRepM*>(reinterpret_cast<unsigned char*>(self) + 0x18);
    const PbRepM* src = reinterpret_cast<const PbRepM*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
    (src != dst) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_rep_file, 0x3a3) << pb_rep_text);
    dst->reserve(dst->size + src->size);
    for (int i = 0; i < src->size; ++i) {
        dst->add()->merge_from(src->elems[i]);
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 8, reinterpret_cast<const unsigned char*>(from) + 8);
}

// match: 0x141F0AE10 (312 bytes, Protobuf MergeFrom<RepeatedPtrField>)

void sub_141F0AE10(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0xc7d) << pb_check_text);
    PbRepM* dst = reinterpret_cast<PbRepM*>(reinterpret_cast<unsigned char*>(self) + 0x18);
    const PbRepM* src = reinterpret_cast<const PbRepM*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
    (src != dst) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_rep_file, 0x3a3) << pb_rep_text);
    dst->reserve(dst->size + src->size);
    for (int i = 0; i < src->size; ++i) {
        dst->add()->merge_from(src->elems[i]);
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 8, reinterpret_cast<const unsigned char*>(from) + 8);
}

// match: 0x141F23FB0 (312 bytes, Protobuf MergeFrom<RepeatedPtrField>)

void sub_141F23FB0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x39c) << pb_check_text);
    PbRepM* dst = reinterpret_cast<PbRepM*>(reinterpret_cast<unsigned char*>(self) + 0x18);
    const PbRepM* src = reinterpret_cast<const PbRepM*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
    (src != dst) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_rep_file, 0x3a3) << pb_rep_text);
    dst->reserve(dst->size + src->size);
    for (int i = 0; i < src->size; ++i) {
        dst->add()->merge_from(src->elems[i]);
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 8, reinterpret_cast<const unsigned char*>(from) + 8);
}

// match: 0x141F5EBD0 (312 bytes, Protobuf MergeFrom<RepeatedPtrField>)

void sub_141F5EBD0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x74d) << pb_check_text);
    PbRepM* dst = reinterpret_cast<PbRepM*>(reinterpret_cast<unsigned char*>(self) + 0x18);
    const PbRepM* src = reinterpret_cast<const PbRepM*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
    (src != dst) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_rep_file, 0x3a3) << pb_rep_text);
    dst->reserve(dst->size + src->size);
    for (int i = 0; i < src->size; ++i) {
        dst->add()->merge_from(src->elems[i]);
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 8, reinterpret_cast<const unsigned char*>(from) + 8);
}

// match: 0x14223E360 (312 bytes, Protobuf MergeFrom<RepeatedPtrField>)

void sub_14223E360(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x3bc) << pb_check_text);
    PbRepM* dst = reinterpret_cast<PbRepM*>(reinterpret_cast<unsigned char*>(self) + 0x18);
    const PbRepM* src = reinterpret_cast<const PbRepM*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
    (src != dst) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_rep_file, 0x3a3) << pb_rep_text);
    dst->reserve(dst->size + src->size);
    for (int i = 0; i < src->size; ++i) {
        dst->add()->merge_from(src->elems[i]);
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 8, reinterpret_cast<const unsigned char*>(from) + 8);
}

} // namespace wow


namespace wow {

// match: 0x141DC29C0 (337 bytes, Protobuf MergeFrom rep_u32)

void sub_141DC29C0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x49b) << pb_check_text);
    PbRepM* dst = reinterpret_cast<PbRepM*>(reinterpret_cast<unsigned char*>(self) + 0x18);
    const PbRepM* src = reinterpret_cast<const PbRepM*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
    (src != dst) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_rep_file, 0x3a3) << pb_rep_text);
    dst->reserve(dst->size + src->size);
    for (int i = 0; i < src->size; ++i) {
        dst->add()->merge_from(src->elems[i]);
    }
    if (static_cast<bool>(from->hb_at(0x10) & 0xffu) & static_cast<bool>(from->hb_at(0x10) & 0x1u)) {
        unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x30);
        self->set_b(0x10, 0);
        *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x30) = v;
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 8, reinterpret_cast<const unsigned char*>(from) + 8);
}

// match: 0x141E549B0 (337 bytes, Protobuf MergeFrom rep_u32)

void sub_141E549B0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x51b) << pb_check_text);
    PbRepM* dst = reinterpret_cast<PbRepM*>(reinterpret_cast<unsigned char*>(self) + 0x18);
    const PbRepM* src = reinterpret_cast<const PbRepM*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
    (src != dst) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_rep_file, 0x3a3) << pb_rep_text);
    dst->reserve(dst->size + src->size);
    for (int i = 0; i < src->size; ++i) {
        dst->add()->merge_from(src->elems[i]);
    }
    if (static_cast<bool>(from->hb_at(0x10) & 0xffu) & static_cast<bool>(from->hb_at(0x10) & 0x1u)) {
        unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x30);
        self->set_b(0x10, 0);
        *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x30) = v;
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 8, reinterpret_cast<const unsigned char*>(from) + 8);
}

// match: 0x141E8D980 (361 bytes, Protobuf MergeFrom rep_sub)

void sub_141E8D980(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0xa9b) << pb_check_text);
    PbRepM* dst = reinterpret_cast<PbRepM*>(reinterpret_cast<unsigned char*>(self) + 0x20);
    const PbRepM* src = reinterpret_cast<const PbRepM*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
    (src != dst) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_rep_file, 0x3a3) << pb_rep_text);
    dst->reserve(dst->size + src->size);
    for (int i = 0; i < src->size; ++i) {
        dst->add()->merge_from(src->elems[i]);
    }
    if (static_cast<bool>(from->hb_at(0x10) & 0xffu) & static_cast<bool>(from->hb_at(0x10) & 1u)) {
        void* d = pb_m_mut_sub(self);
        const void* s = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
        pb_check_merge(d, s ? s : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 8, reinterpret_cast<const unsigned char*>(from) + 8);
}

} // namespace wow


namespace wow {

// match: 0x141E7EA90 (383 bytes, Protobuf MergeFrom rep_sub_u64)

void sub_141E7EA90(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0xb9a) << pb_check_text);
    PbRepM* dst = reinterpret_cast<PbRepM*>(reinterpret_cast<unsigned char*>(self) + 0x28);
    const PbRepM* src = reinterpret_cast<const PbRepM*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
    (src != dst) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_rep_file, 0x3a3) << pb_rep_text);
    dst->reserve(dst->size + src->size);
    for (int i = 0; i < src->size; ++i) {
        dst->add()->merge_from(src->elems[i]);
    }
    if (from->hb_at(0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* d = pb_m_mut_sub(self);
            const void* s = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(d, s ? s : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            self->set_b(0x10, 1);
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 8, reinterpret_cast<const unsigned char*>(from) + 8);
}

// match: 0x141E7F110 (383 bytes, Protobuf MergeFrom rep_sub_u64)

void sub_141E7F110(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x1e3b) << pb_check_text);
    PbRepM* dst = reinterpret_cast<PbRepM*>(reinterpret_cast<unsigned char*>(self) + 0x28);
    const PbRepM* src = reinterpret_cast<const PbRepM*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
    (src != dst) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_rep_file, 0x3a3) << pb_rep_text);
    dst->reserve(dst->size + src->size);
    for (int i = 0; i < src->size; ++i) {
        dst->add()->merge_from(src->elems[i]);
    }
    if (from->hb_at(0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* d = pb_m_mut_sub(self);
            const void* s = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(d, s ? s : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            self->set_b(0x10, 1);
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 8, reinterpret_cast<const unsigned char*>(from) + 8);
}

// match: 0x141E7FF00 (383 bytes, Protobuf MergeFrom rep_sub_u64)

void sub_141E7FF00(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0xcd1) << pb_check_text);
    PbRepM* dst = reinterpret_cast<PbRepM*>(reinterpret_cast<unsigned char*>(self) + 0x28);
    const PbRepM* src = reinterpret_cast<const PbRepM*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
    (src != dst) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_rep_file, 0x3a3) << pb_rep_text);
    dst->reserve(dst->size + src->size);
    for (int i = 0; i < src->size; ++i) {
        dst->add()->merge_from(src->elems[i]);
    }
    if (from->hb_at(0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* d = pb_m_mut_sub(self);
            const void* s = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(d, s ? s : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            self->set_b(0x10, 1);
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 8, reinterpret_cast<const unsigned char*>(from) + 8);
}

} // namespace wow


namespace wow {

// match: 0x141E16160 (346 bytes, Protobuf MergeFrom rep_u64)

void sub_141E16160(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x2d1f) << pb_check_text);
    PbRepM* dst = reinterpret_cast<PbRepM*>(reinterpret_cast<unsigned char*>(self) + 0x18);
    const PbRepM* src = reinterpret_cast<const PbRepM*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
    (src != dst) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_rep_file, 0x3a3) << pb_rep_text);
    dst->reserve(dst->size + src->size);
    for (int i = 0; i < src->size; ++i) {
        dst->add()->merge_from(src->elems[i]);
    }
    unsigned int h = from->hb_at(0x10);
    if ((h & 0x1feu) != 0 && (h & 0x2u) != 0) {
        unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x30);
        self->set_b(0x10, 1);
        *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x30) = v;
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 8, reinterpret_cast<const unsigned char*>(from) + 8);
}

// match: 0x141E16750 (346 bytes, Protobuf MergeFrom rep_u64)

void sub_141E16750(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x1e8c) << pb_check_text);
    PbRepM* dst = reinterpret_cast<PbRepM*>(reinterpret_cast<unsigned char*>(self) + 0x18);
    const PbRepM* src = reinterpret_cast<const PbRepM*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
    (src != dst) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_rep_file, 0x3a3) << pb_rep_text);
    dst->reserve(dst->size + src->size);
    for (int i = 0; i < src->size; ++i) {
        dst->add()->merge_from(src->elems[i]);
    }
    unsigned int h = from->hb_at(0x10);
    if ((h & 0x1feu) != 0 && (h & 0x2u) != 0) {
        unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x30);
        self->set_b(0x10, 1);
        *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x30) = v;
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 8, reinterpret_cast<const unsigned char*>(from) + 8);
}

// match: 0x141E183A0 (346 bytes, Protobuf MergeFrom rep_u64)

void sub_141E183A0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x3e16) << pb_check_text);
    PbRepM* dst = reinterpret_cast<PbRepM*>(reinterpret_cast<unsigned char*>(self) + 0x18);
    const PbRepM* src = reinterpret_cast<const PbRepM*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
    (src != dst) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_rep_file, 0x3a3) << pb_rep_text);
    dst->reserve(dst->size + src->size);
    for (int i = 0; i < src->size; ++i) {
        dst->add()->merge_from(src->elems[i]);
    }
    unsigned int h = from->hb_at(0x10);
    if ((h & 0x1feu) != 0 && (h & 0x2u) != 0) {
        unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x30);
        self->set_b(0x10, 1);
        *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x30) = v;
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 8, reinterpret_cast<const unsigned char*>(from) + 8);
}

// match: 0x141E8D7A0 (346 bytes, Protobuf MergeFrom rep_u64)

void sub_141E8D7A0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x990) << pb_check_text);
    PbRepM* dst = reinterpret_cast<PbRepM*>(reinterpret_cast<unsigned char*>(self) + 0x18);
    const PbRepM* src = reinterpret_cast<const PbRepM*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
    (src != dst) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_rep_file, 0x3a3) << pb_rep_text);
    dst->reserve(dst->size + src->size);
    for (int i = 0; i < src->size; ++i) {
        dst->add()->merge_from(src->elems[i]);
    }
    unsigned int h = from->hb_at(0x10);
    if ((h & 0x1feu) != 0 && (h & 0x2u) != 0) {
        unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x30);
        self->set_b(0x10, 1);
        *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x30) = v;
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 8, reinterpret_cast<const unsigned char*>(from) + 8);
}

} // namespace wow

namespace wow {

// match: 0x141DCC2D0 (615 bytes, Protobuf MergeFrom str2_615)

void sub_141DCC2D0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x5cd) << pb_check_text);
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x18, reinterpret_cast<const unsigned char*>(from) + 0x18);
    if (from->hb_at(0x10) & 0x1feu) {
        if (from->has_b(0x10, 1)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x30);
            self->set_b(0x10, 1);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x30);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0x8bb);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
        if (from->has_b(0x10, 2)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x38);
            self->set_b(0x10, 2);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x38);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0x907);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
        if (from->has_b(0x10, 3)) {
            void* d = pb_m_mut_sub(self);
            const void* s = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x40);
            pb_check_merge(d, s ? s : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x40));
        }
        if (from->has_b(0x10, 4)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x48);
            self->set_b(0x10, 4);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x48) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 8, reinterpret_cast<const unsigned char*>(from) + 8);
}

// match: 0x141DCDA80 (615 bytes, Protobuf MergeFrom str2_615)

void sub_141DCDA80(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x17f2) << pb_check_text);
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x18, reinterpret_cast<const unsigned char*>(from) + 0x18);
    if (from->hb_at(0x10) & 0x1feu) {
        if (from->has_b(0x10, 1)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x30);
            self->set_b(0x10, 1);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x30);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0x1025);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
        if (from->has_b(0x10, 2)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x38);
            self->set_b(0x10, 2);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x38);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0x1071);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
        if (from->has_b(0x10, 3)) {
            void* d = pb_m_mut_sub(self);
            const void* s = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x40);
            pb_check_merge(d, s ? s : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x40));
        }
        if (from->has_b(0x10, 4)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x48);
            self->set_b(0x10, 4);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x48) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 8, reinterpret_cast<const unsigned char*>(from) + 8);
}

// match: 0x141E42A10 (528 bytes, Protobuf MergeFrom str2_528)

void sub_141E42A10(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0xd7b) << pb_check_text);
    if (from->hb_at(0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            self->set_b(0x10, 0);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x18);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0xeee);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
        if (from->has_b(0x10, 1)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            self->set_b(0x10, 1);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x20);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0xf3a);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 8, reinterpret_cast<const unsigned char*>(from) + 8);
}

// match: 0x141EF3E10 (528 bytes, Protobuf MergeFrom str2_528)

void sub_141EF3E10(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x177) << pb_check_text);
    if (from->hb_at(0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            self->set_b(0x10, 0);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x18);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0x102);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
        if (from->has_b(0x10, 1)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            self->set_b(0x10, 1);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x20);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0x14e);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 8, reinterpret_cast<const unsigned char*>(from) + 8);
}

// match: 0x141F5E330 (528 bytes, Protobuf MergeFrom str2_528)

void sub_141F5E330(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x669) << pb_check_text);
    if (from->hb_at(0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            self->set_b(0x10, 0);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x18);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0x4b8);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
        if (from->has_b(0x10, 1)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            self->set_b(0x10, 1);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x20);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0x504);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 8, reinterpret_cast<const unsigned char*>(from) + 8);
}

} // namespace wow

namespace wow {

// match: 0x1403B0250 (673 bytes, Protobuf MergeFrom big3_673)

void sub_1403B0250(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x6c9) << pb_check_text);
    if (from->hb_at(0x30) & 0xffu) {
        if (from->has_b(0x30, 0)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x38);
            self->set_b(0x30, 0);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x38);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0xb34);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
        if (from->has_b(0x30, 1)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x40);
            self->set_b(0x30, 1);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x40);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0xb80);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
        if (from->has_b(0x30, 2)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x48);
            self->set_b(0x30, 2);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x48);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0xbcc);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 8, reinterpret_cast<const unsigned char*>(from) + 8);
}

// match: 0x141F53440 (673 bytes, Protobuf MergeFrom big3_673)

void sub_141F53440(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x1af) << pb_check_text);
    if (from->hb_at(0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            self->set_b(0x10, 0);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x18);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0x11e);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
        if (from->has_b(0x10, 1)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            self->set_b(0x10, 1);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x20);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0x16a);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
        if (from->has_b(0x10, 2)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            self->set_b(0x10, 2);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x28);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0x1b6);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 8, reinterpret_cast<const unsigned char*>(from) + 8);
}

} // namespace wow

namespace wow {
// match: 0x141DCC7C0 (690 bytes, Protobuf MergeFrom)
void sub_141DCC7C0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x7de) << pb_check_text);
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x28, reinterpret_cast<const unsigned char*>(from) + 0x28);
    if (from->hb_at(0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            self->set_b(0x10, 0);
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x18) = v;
        }
        if (from->has_b(0x10, 1)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            self->set_b(0x10, 1);
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
        if (from->has_b(0x10, 3)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x40);
            self->set_b(0x10, 3);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x40);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0x9e7);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
        if (from->has_b(0x10, 4)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x48);
            self->set_b(0x10, 4);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x48);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0xa33);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
        if (from->has_b(0x10, 5)) {
            void* d = pb_m_mut_sub(self);
            const void* s = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x50);
            pb_check_merge(d, s ? s : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x50));
        }
        if (from->has_b(0x10, 6)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x60);
            self->set_b(0x10, 6);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x60) = v;
        }
        if (from->has_b(0x10, 7)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x58);
            self->set_b(0x10, 7);
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x58) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 8, reinterpret_cast<const unsigned char*>(from) + 8);
}
} // namespace wow

namespace wow {

// match: 0x1403AFB70 (769 bytes, Protobuf MergeFrom str+str+str+sub+sub)

void sub_1403AFB70(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x5b1) << pb_check_text);
    if (from->hb_at(0x30) & 0xffu) {
        if (from->has_b(0x30, 0)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x38);
            self->set_b(0x30, 0);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x38);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0x9fa);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
        if (from->has_b(0x30, 1)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x40);
            self->set_b(0x30, 1);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x40);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0xa46);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
        if (from->has_b(0x30, 2)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x48);
            self->set_b(0x30, 2);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x48);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0xa92);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
        if (from->has_b(0x30, 3)) {
            void* d = pb_m_mut_sub(self);
            const void* s = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x50);
            pb_check_merge(d, s ? s : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x50));
        }
        if (from->has_b(0x30, 4)) {
            void* d = pb_m_mut_sub(self);
            const void* s = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x58);
            pb_check_merge(d, s ? s : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x58));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 8, reinterpret_cast<const unsigned char*>(from) + 8);
}

// match: 0x141DAABD0 (774 bytes, Protobuf MergeFrom u32+str+sub+str+str+u32)

void sub_141DAABD0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x96e) << pb_check_text);
    if (from->hb_at(0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            self->set_b(0x10, 0);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x28) = v;
        }
        if (from->has_b(0x10, 1)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            self->set_b(0x10, 1);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x18);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0x1114);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
        if (from->has_b(0x10, 2)) {
            void* d = pb_m_mut_sub(self);
            const void* s = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            pb_check_merge(d, s ? s : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x20));
        }
        if (from->has_b(0x10, 3)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x30);
            self->set_b(0x10, 3);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x30);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0x1189);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
        if (from->has_b(0x10, 4)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x38);
            self->set_b(0x10, 4);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x38);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0x11d5);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
        if (from->has_b(0x10, 5)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x2c);
            self->set_b(0x10, 5);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x2c) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 8, reinterpret_cast<const unsigned char*>(from) + 8);
}

// match: 0x141DCD770 (654 bytes, Protobuf MergeFrom u64+str+str+sub+u8+u32)

void sub_141DCD770(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x19df) << pb_check_text);
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x20, reinterpret_cast<const unsigned char*>(from) + 0x20);
    if (from->hb_at(0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            self->set_b(0x10, 0);
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x18) = v;
        }
        if (from->has_b(0x10, 2)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x38);
            self->set_b(0x10, 2);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x38);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0x1139);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
        if (from->has_b(0x10, 3)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x40);
            self->set_b(0x10, 3);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x40);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0x1185);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
        if (from->has_b(0x10, 4)) {
            void* d = pb_m_mut_sub(self);
            const void* s = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x48);
            pb_check_merge(d, s ? s : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x48));
        }
        if (from->has_b(0x10, 5)) {
            unsigned char v = *reinterpret_cast<const unsigned char*>(reinterpret_cast<const unsigned char*>(from) + 0x50);
            self->set_b(0x10, 5);
            *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(self) + 0x50) = v;
        }
        if (from->has_b(0x10, 6)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x54);
            self->set_b(0x10, 6);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x54) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 8, reinterpret_cast<const unsigned char*>(from) + 8);
}

// match: 0x141DDE5F0 (866 bytes, Protobuf MergeFrom str+str+sub+sub+u32+sub+str)

void sub_141DDE5F0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x116c) << pb_check_text);
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x18, reinterpret_cast<const unsigned char*>(from) + 0x18);
    if (from->hb_at(0x10) & 0x1feu) {
        if (from->has_b(0x10, 1)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x30);
            self->set_b(0x10, 1);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x30);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0xf04);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
        if (from->has_b(0x10, 2)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x38);
            self->set_b(0x10, 2);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x38);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0xf50);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
        if (from->has_b(0x10, 3)) {
            void* d = pb_m_mut_sub(self);
            const void* s = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x40);
            pb_check_merge(d, s ? s : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x40));
        }
        if (from->has_b(0x10, 4)) {
            void* d = pb_m_mut_sub(self);
            const void* s = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x48);
            pb_check_merge(d, s ? s : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x48));
        }
        if (from->has_b(0x10, 5)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x60);
            self->set_b(0x10, 5);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x60) = v;
        }
        if (from->has_b(0x10, 6)) {
            void* d = pb_m_mut_sub(self);
            const void* s = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x50);
            pb_check_merge(d, s ? s : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x50));
        }
        if (from->has_b(0x10, 7)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x58);
            self->set_b(0x10, 7);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x58);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0x1030);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 8, reinterpret_cast<const unsigned char*>(from) + 8);
}

// match: 0x141E6B8B0 (648 bytes, Protobuf MergeFrom sub+str+sub+str+u64)

void sub_141E6B8B0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x363) << pb_check_text);
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x30, reinterpret_cast<const unsigned char*>(from) + 0x30);
    if (from->hb_at(0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* d = pb_m_mut_sub(self);
            const void* s = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(d, s ? s : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            self->set_b(0x10, 1);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x20);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0x20f);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
        if (from->has_b(0x10, 2)) {
            void* d = pb_m_mut_sub(self);
            const void* s = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            pb_check_merge(d, s ? s : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x28));
        }
        if (from->has_b(0x10, 4)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x48);
            self->set_b(0x10, 4);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x48);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0x2a2);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
        if (from->has_b(0x10, 5)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x50);
            self->set_b(0x10, 5);
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x50) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 8, reinterpret_cast<const unsigned char*>(from) + 8);
}

// match: 0x141E70970 (552 bytes, Protobuf MergeFrom str+str+u64)

void sub_141E70970(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x87d) << pb_check_text);
    if (from->hb_at(0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            self->set_b(0x10, 0);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x18);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0x608);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
        if (from->has_b(0x10, 1)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            self->set_b(0x10, 1);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x20);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0x654);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
        if (from->has_b(0x10, 2)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            self->set_b(0x10, 2);
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x28) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 8, reinterpret_cast<const unsigned char*>(from) + 8);
}

// match: 0x141E76E50 (717 bytes, Protobuf MergeFrom str+str+str+u32+u32)

void sub_141E76E50(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x226) << pb_check_text);
    if (from->hb_at(0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            self->set_b(0x10, 0);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x18);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0x10c);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
        if (from->has_b(0x10, 1)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            self->set_b(0x10, 1);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x20);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0x158);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
        if (from->has_b(0x10, 2)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            self->set_b(0x10, 2);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x28);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0x1a4);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
        if (from->has_b(0x10, 3)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x30);
            self->set_b(0x10, 3);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x30) = v;
        }
        if (from->has_b(0x10, 4)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x34);
            self->set_b(0x10, 4);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x34) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 8, reinterpret_cast<const unsigned char*>(from) + 8);
}

// match: 0x141EAC960 (610 bytes, Protobuf MergeFrom sub+u64+str+str)

void sub_141EAC960(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x4be) << pb_check_text);
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x20, reinterpret_cast<const unsigned char*>(from) + 0x20);
    if (from->hb_at(0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* d = pb_m_mut_sub(self);
            const void* s = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(d, s ? s : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 2)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x38);
            self->set_b(0x10, 2);
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x38) = v;
        }
        if (from->has_b(0x10, 3)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x40);
            self->set_b(0x10, 3);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x40);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0x58d);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
        if (from->has_b(0x10, 4)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x48);
            self->set_b(0x10, 4);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x48);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0x5d9);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 8, reinterpret_cast<const unsigned char*>(from) + 8);
}

// match: 0x141EF8CB0 (545 bytes, Protobuf MergeFrom str+str)

void sub_141EF8CB0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x4d7) << pb_check_text);
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x28, reinterpret_cast<const unsigned char*>(from) + 0x28);
    if (from->hb_at(0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            self->set_b(0x10, 0);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x18);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0x5dd);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
        if (from->has_b(0x10, 1)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            self->set_b(0x10, 1);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x20);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0x629);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 8, reinterpret_cast<const unsigned char*>(from) + 8);
}

// match: 0x141F06780 (578 bytes, Protobuf MergeFrom u32+u32+str+str)

void sub_141F06780(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x1ac) << pb_check_text);
    if (from->hb_at(0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            self->set_b(0x10, 0);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x18) = v;
        }
        if (from->has_b(0x10, 1)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x1c);
            self->set_b(0x10, 1);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x1c) = v;
        }
        if (from->has_b(0x10, 2)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            self->set_b(0x10, 2);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x20);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0xf1);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
        if (from->has_b(0x10, 3)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            self->set_b(0x10, 3);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x28);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0x13d);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 8, reinterpret_cast<const unsigned char*>(from) + 8);
}

// match: 0x141F24460 (626 bytes, Protobuf MergeFrom u64+u8+str+sub+str)

void sub_141F24460(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0xaa4) << pb_check_text);
    if (from->hb_at(0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            self->set_b(0x10, 0);
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x18) = v;
        }
        if (from->has_b(0x10, 1)) {
            unsigned char v = *reinterpret_cast<const unsigned char*>(reinterpret_cast<const unsigned char*>(from) + 0x38);
            self->set_b(0x10, 1);
            *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(self) + 0x38) = v;
        }
        if (from->has_b(0x10, 2)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            self->set_b(0x10, 2);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x20);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0x754);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
        if (from->has_b(0x10, 3)) {
            void* d = pb_m_mut_sub(self);
            const void* s = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            pb_check_merge(d, s ? s : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x28));
        }
        if (from->has_b(0x10, 4)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x30);
            self->set_b(0x10, 4);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x30);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0x7c9);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 8, reinterpret_cast<const unsigned char*>(from) + 8);
}

// match: 0x141F3D970 (690 bytes, Protobuf MergeFrom u32+u32+str+u32+u32+u32+sub+str)

void sub_141F3D970(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x43c) << pb_check_text);
    if (from->hb_at(0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            self->set_b(0x10, 0);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x18) = v;
        }
        if (from->has_b(0x10, 1)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x1c);
            self->set_b(0x10, 1);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x1c) = v;
        }
        if (from->has_b(0x10, 2)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            self->set_b(0x10, 2);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x20);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0x4e4);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
        if (from->has_b(0x10, 3)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            self->set_b(0x10, 3);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x28) = v;
        }
        if (from->has_b(0x10, 4)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x2c);
            self->set_b(0x10, 4);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x2c) = v;
        }
        if (from->has_b(0x10, 5)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x40);
            self->set_b(0x10, 5);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x40) = v;
        }
        if (from->has_b(0x10, 6)) {
            void* d = pb_m_mut_sub(self);
            const void* s = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x30);
            pb_check_merge(d, s ? s : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x30));
        }
        if (from->has_b(0x10, 7)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x38);
            self->set_b(0x10, 7);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x38);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0x5a1);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 8, reinterpret_cast<const unsigned char*>(from) + 8);
}

// match: 0x141F4B800 (754 bytes, Protobuf MergeFrom str+u32+str+u8+u32+str)

void sub_141F4B800(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x255) << pb_check_text);
    if (from->hb_at(0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            self->set_b(0x10, 0);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x18);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0x175);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
        if (from->has_b(0x10, 1)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            self->set_b(0x10, 1);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x28) = v;
        }
        if (from->has_b(0x10, 2)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            self->set_b(0x10, 2);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x20);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0x1d9);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
        if (from->has_b(0x10, 3)) {
            unsigned char v = *reinterpret_cast<const unsigned char*>(reinterpret_cast<const unsigned char*>(from) + 0x2c);
            self->set_b(0x10, 3);
            *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(self) + 0x2c) = v;
        }
        if (from->has_b(0x10, 4)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x38);
            self->set_b(0x10, 4);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x38) = v;
        }
        if (from->has_b(0x10, 5)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x30);
            self->set_b(0x10, 5);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x30);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0x256);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 8, reinterpret_cast<const unsigned char*>(from) + 8);
}

// match: 0x1421E78C0 (658 bytes, Protobuf MergeFrom u8+u8+u8+u8+u8+u8+str+str)

void sub_1421E78C0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x3b5) << pb_check_text);
    if (from->hb_at(0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            unsigned char v = *reinterpret_cast<const unsigned char*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            self->set_b(0x10, 0);
            *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(self) + 0x18) = v;
        }
        if (from->has_b(0x10, 1)) {
            unsigned char v = *reinterpret_cast<const unsigned char*>(reinterpret_cast<const unsigned char*>(from) + 0x19);
            self->set_b(0x10, 1);
            *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(self) + 0x19) = v;
        }
        if (from->has_b(0x10, 2)) {
            unsigned char v = *reinterpret_cast<const unsigned char*>(reinterpret_cast<const unsigned char*>(from) + 0x1a);
            self->set_b(0x10, 2);
            *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(self) + 0x1a) = v;
        }
        if (from->has_b(0x10, 3)) {
            unsigned char v = *reinterpret_cast<const unsigned char*>(reinterpret_cast<const unsigned char*>(from) + 0x1b);
            self->set_b(0x10, 3);
            *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(self) + 0x1b) = v;
        }
        if (from->has_b(0x10, 4)) {
            unsigned char v = *reinterpret_cast<const unsigned char*>(reinterpret_cast<const unsigned char*>(from) + 0x1c);
            self->set_b(0x10, 4);
            *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(self) + 0x1c) = v;
        }
        if (from->has_b(0x10, 5)) {
            unsigned char v = *reinterpret_cast<const unsigned char*>(reinterpret_cast<const unsigned char*>(from) + 0x1d);
            self->set_b(0x10, 5);
            *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(self) + 0x1d) = v;
        }
        if (from->has_b(0x10, 6)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            self->set_b(0x10, 6);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x20);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0x373);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
        if (from->has_b(0x10, 7)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            self->set_b(0x10, 7);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x28);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0x3bf);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 8, reinterpret_cast<const unsigned char*>(from) + 8);
}

} // namespace wow

namespace wow {

// match: 0x141F49EE0 (639 bytes, Protobuf MergeFrom u32+u32+u8+str+str+u8+u8)

void sub_141F49EE0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x22d) << pb_check_text);
    if (from->hb_at(0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            self->set_b(0x10, 0);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x18) = v;
        }
        if (from->has_b(0x10, 1)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x1c);
            self->set_b(0x10, 1);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x1c) = v;
        }
        if (from->has_b(0x10, 2)) {
            unsigned char v = *reinterpret_cast<const unsigned char*>(reinterpret_cast<const unsigned char*>(from) + 0x30);
            self->set_b(0x10, 2);
            *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(self) + 0x30) = v;
        }
        if (from->has_b(0x10, 3)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            self->set_b(0x10, 3);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x20);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0x12e);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
        if (from->has_b(0x10, 4)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            self->set_b(0x10, 4);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x28);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0x17a);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
        if (from->has_b(0x10, 5)) {
            unsigned char v = *reinterpret_cast<const unsigned char*>(reinterpret_cast<const unsigned char*>(from) + 0x31);
            self->set_b(0x10, 5);
            *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(self) + 0x31) = v;
        }
        if (from->has_b(0x10, 6)) {
            unsigned char v = *reinterpret_cast<const unsigned char*>(reinterpret_cast<const unsigned char*>(from) + 0x32);
            self->set_b(0x10, 6);
            *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(self) + 0x32) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 8, reinterpret_cast<const unsigned char*>(from) + 8);
}

} // namespace wow

namespace wow {

// match: 0x141EACC50 (700 bytes, Protobuf MergeFrom u64+sub+sub+str+str+u64+u32)

void sub_141EACC50(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x6b9) << pb_check_text);
    if (from->hb_at(0x38) & 0xffu) {
        if (from->has_b(0x38, 0)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x40);
            self->set_b(0x38, 0);
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x40) = v;
        }
        if (from->has_b(0x38, 1)) {
            void* d = pb_m_mut_sub(self);
            const void* s = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x48);
            pb_check_merge(d, s ? s : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x48));
        }
        if (from->has_b(0x38, 2)) {
            void* d = pb_m_mut_sub(self);
            const void* s = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x50);
            pb_check_merge(d, s ? s : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x50));
        }
        if (from->has_b(0x38, 3)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x58);
            self->set_b(0x38, 3);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x58);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0x693);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
        if (from->has_b(0x38, 4)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x60);
            self->set_b(0x38, 4);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x60);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0x6df);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
        if (from->has_b(0x38, 5)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x68);
            self->set_b(0x38, 5);
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x68) = v;
        }
        if (from->has_b(0x38, 6)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x70);
            self->set_b(0x38, 6);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x70) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 8, reinterpret_cast<const unsigned char*>(from) + 8);
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x30, reinterpret_cast<const unsigned char*>(from) + 0x30);
}

// match: 0x141ECEB50 (849 bytes, Protobuf MergeFrom u64+sub+sub+str+str+str+u64+u64)

void sub_141ECEB50(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x2b7) << pb_check_text);
    if (from->hb_at(0x38) & 0xffu) {
        if (from->has_b(0x38, 0)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x40);
            self->set_b(0x38, 0);
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x40) = v;
        }
        if (from->has_b(0x38, 1)) {
            void* d = pb_m_mut_sub(self);
            const void* s = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x48);
            pb_check_merge(d, s ? s : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x48));
        }
        if (from->has_b(0x38, 2)) {
            void* d = pb_m_mut_sub(self);
            const void* s = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x50);
            pb_check_merge(d, s ? s : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x50));
        }
        if (from->has_b(0x38, 3)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x58);
            self->set_b(0x38, 3);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x58);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0x1ef);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
        if (from->has_b(0x38, 4)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x60);
            self->set_b(0x38, 4);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x60);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0x23b);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
        if (from->has_b(0x38, 5)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x68);
            self->set_b(0x38, 5);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x68);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0x287);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
        if (from->has_b(0x38, 6)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x70);
            self->set_b(0x38, 6);
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x70) = v;
        }
        if (from->has_b(0x38, 7)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x78);
            self->set_b(0x38, 7);
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x78) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 8, reinterpret_cast<const unsigned char*>(from) + 8);
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x30, reinterpret_cast<const unsigned char*>(from) + 0x30);
}

} // namespace wow

namespace wow {

// match: 0x141DEB400 (463 bytes, Protobuf MergeFrom u64+sub+sub+sub+sub+u64+u64+sub)

void sub_141DEB400(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x58e) << pb_check_text);
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x40, reinterpret_cast<const unsigned char*>(from) + 0x40);
    if (from->hb_at(0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            self->set_b(0x10, 0);
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x18) = v;
        }
        if (from->has_b(0x10, 1)) {
            void* d = pb_m_mut_sub(self);
            const void* s = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            pb_check_merge(d, s ? s : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x20));
        }
        if (from->has_b(0x10, 2)) {
            void* d = pb_m_mut_sub(self);
            const void* s = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            pb_check_merge(d, s ? s : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x28));
        }
        if (from->has_b(0x10, 3)) {
            void* d = pb_m_mut_sub(self);
            const void* s = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x30);
            pb_check_merge(d, s ? s : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x30));
        }
        if (from->has_b(0x10, 4)) {
            void* d = pb_m_mut_sub(self);
            const void* s = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x38);
            pb_check_merge(d, s ? s : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x38));
        }
        if (from->has_b(0x10, 6)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x58);
            self->set_b(0x10, 6);
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x58) = v;
        }
        if (from->has_b(0x10, 7)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x60);
            self->set_b(0x10, 7);
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x60) = v;
        }
    }
    if (from->hb_at(0x10) & 0xff00u) {
        if (from->has_b(0x10, 8)) {
            void* d = pb_m_mut_sub(self);
            const void* s = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x68);
            pb_check_merge(d, s ? s : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x68));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 8, reinterpret_cast<const unsigned char*>(from) + 8);
}

// match: 0x141DFB1F0 (1421 bytes, Protobuf MergeFrom u8+u8+u8+u8+u8+u8+u8+u8+u8+u8+u8+u8+u8+u8+u8+u8+u8+u8+u8+u8+u8+u8+u8+u8+u8+u8+u8+u8+u8+u8+u8+u8+u8+u8+u8+u8+u8+u8+u8+u8+u8+u8+u8+u8+u8+u8+u8+u8+u8)

void sub_141DFB1F0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x7e1) << pb_check_text);
    if (from->hb_at(0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            unsigned char v = *reinterpret_cast<const unsigned char*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            self->set_b(0x10, 0);
            *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(self) + 0x18) = v;
        }
        if (from->has_b(0x10, 1)) {
            unsigned char v = *reinterpret_cast<const unsigned char*>(reinterpret_cast<const unsigned char*>(from) + 0x19);
            self->set_b(0x10, 1);
            *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(self) + 0x19) = v;
        }
        if (from->has_b(0x10, 2)) {
            unsigned char v = *reinterpret_cast<const unsigned char*>(reinterpret_cast<const unsigned char*>(from) + 0x1a);
            self->set_b(0x10, 2);
            *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(self) + 0x1a) = v;
        }
        if (from->has_b(0x10, 3)) {
            unsigned char v = *reinterpret_cast<const unsigned char*>(reinterpret_cast<const unsigned char*>(from) + 0x1b);
            self->set_b(0x10, 3);
            *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(self) + 0x1b) = v;
        }
        if (from->has_b(0x10, 4)) {
            unsigned char v = *reinterpret_cast<const unsigned char*>(reinterpret_cast<const unsigned char*>(from) + 0x1c);
            self->set_b(0x10, 4);
            *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(self) + 0x1c) = v;
        }
        if (from->has_b(0x10, 5)) {
            unsigned char v = *reinterpret_cast<const unsigned char*>(reinterpret_cast<const unsigned char*>(from) + 0x1d);
            self->set_b(0x10, 5);
            *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(self) + 0x1d) = v;
        }
        if (from->has_b(0x10, 6)) {
            unsigned char v = *reinterpret_cast<const unsigned char*>(reinterpret_cast<const unsigned char*>(from) + 0x1e);
            self->set_b(0x10, 6);
            *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(self) + 0x1e) = v;
        }
        if (from->has_b(0x10, 7)) {
            unsigned char v = *reinterpret_cast<const unsigned char*>(reinterpret_cast<const unsigned char*>(from) + 0x1f);
            self->set_b(0x10, 7);
            *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(self) + 0x1f) = v;
        }
    }
    if (from->hb_at(0x10) & 0xff00u) {
        if (from->has_b(0x10, 8)) {
            unsigned char v = *reinterpret_cast<const unsigned char*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            self->set_b(0x10, 8);
            *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
        if (from->has_b(0x10, 9)) {
            unsigned char v = *reinterpret_cast<const unsigned char*>(reinterpret_cast<const unsigned char*>(from) + 0x21);
            self->set_b(0x10, 9);
            *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(self) + 0x21) = v;
        }
        if (from->has_b(0x10, 10)) {
            unsigned char v = *reinterpret_cast<const unsigned char*>(reinterpret_cast<const unsigned char*>(from) + 0x22);
            self->set_b(0x10, 10);
            *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(self) + 0x22) = v;
        }
        if (from->has_b(0x10, 11)) {
            unsigned char v = *reinterpret_cast<const unsigned char*>(reinterpret_cast<const unsigned char*>(from) + 0x23);
            self->set_b(0x10, 11);
            *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(self) + 0x23) = v;
        }
        if (from->has_b(0x10, 12)) {
            unsigned char v = *reinterpret_cast<const unsigned char*>(reinterpret_cast<const unsigned char*>(from) + 0x24);
            self->set_b(0x10, 12);
            *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(self) + 0x24) = v;
        }
        if (from->has_b(0x10, 13)) {
            unsigned char v = *reinterpret_cast<const unsigned char*>(reinterpret_cast<const unsigned char*>(from) + 0x25);
            self->set_b(0x10, 13);
            *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(self) + 0x25) = v;
        }
        if (from->has_b(0x10, 14)) {
            unsigned char v = *reinterpret_cast<const unsigned char*>(reinterpret_cast<const unsigned char*>(from) + 0x26);
            self->set_b(0x10, 14);
            *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(self) + 0x26) = v;
        }
        if (from->has_b(0x10, 15)) {
            unsigned char v = *reinterpret_cast<const unsigned char*>(reinterpret_cast<const unsigned char*>(from) + 0x27);
            self->set_b(0x10, 15);
            *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(self) + 0x27) = v;
        }
    }
    if (from->hb_at(0x10) & 0xff0000u) {
        if (from->has_b(0x10, 16)) {
            unsigned char v = *reinterpret_cast<const unsigned char*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            self->set_b(0x10, 16);
            *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(self) + 0x28) = v;
        }
        if (from->has_b(0x10, 17)) {
            unsigned char v = *reinterpret_cast<const unsigned char*>(reinterpret_cast<const unsigned char*>(from) + 0x29);
            self->set_b(0x10, 17);
            *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(self) + 0x29) = v;
        }
        if (from->has_b(0x10, 18)) {
            unsigned char v = *reinterpret_cast<const unsigned char*>(reinterpret_cast<const unsigned char*>(from) + 0x2a);
            self->set_b(0x10, 18);
            *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(self) + 0x2a) = v;
        }
        if (from->has_b(0x10, 19)) {
            unsigned char v = *reinterpret_cast<const unsigned char*>(reinterpret_cast<const unsigned char*>(from) + 0x2b);
            self->set_b(0x10, 19);
            *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(self) + 0x2b) = v;
        }
        if (from->has_b(0x10, 20)) {
            unsigned char v = *reinterpret_cast<const unsigned char*>(reinterpret_cast<const unsigned char*>(from) + 0x2c);
            self->set_b(0x10, 20);
            *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(self) + 0x2c) = v;
        }
        if (from->has_b(0x10, 21)) {
            unsigned char v = *reinterpret_cast<const unsigned char*>(reinterpret_cast<const unsigned char*>(from) + 0x2d);
            self->set_b(0x10, 21);
            *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(self) + 0x2d) = v;
        }
        if (from->has_b(0x10, 22)) {
            unsigned char v = *reinterpret_cast<const unsigned char*>(reinterpret_cast<const unsigned char*>(from) + 0x2e);
            self->set_b(0x10, 22);
            *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(self) + 0x2e) = v;
        }
        if (from->has_b(0x10, 23)) {
            unsigned char v = *reinterpret_cast<const unsigned char*>(reinterpret_cast<const unsigned char*>(from) + 0x2f);
            self->set_b(0x10, 23);
            *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(self) + 0x2f) = v;
        }
    }
    if (from->hb_at(0x10) & 0xff000000u) {
        if (from->has_b(0x10, 24)) {
            unsigned char v = *reinterpret_cast<const unsigned char*>(reinterpret_cast<const unsigned char*>(from) + 0x30);
            self->set_b(0x10, 24);
            *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(self) + 0x30) = v;
        }
        if (from->has_b(0x10, 25)) {
            unsigned char v = *reinterpret_cast<const unsigned char*>(reinterpret_cast<const unsigned char*>(from) + 0x31);
            self->set_b(0x10, 25);
            *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(self) + 0x31) = v;
        }
        if (from->has_b(0x10, 26)) {
            unsigned char v = *reinterpret_cast<const unsigned char*>(reinterpret_cast<const unsigned char*>(from) + 0x32);
            self->set_b(0x10, 26);
            *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(self) + 0x32) = v;
        }
        if (from->has_b(0x10, 27)) {
            unsigned char v = *reinterpret_cast<const unsigned char*>(reinterpret_cast<const unsigned char*>(from) + 0x33);
            self->set_b(0x10, 27);
            *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(self) + 0x33) = v;
        }
        if (from->has_b(0x10, 28)) {
            unsigned char v = *reinterpret_cast<const unsigned char*>(reinterpret_cast<const unsigned char*>(from) + 0x34);
            self->set_b(0x10, 28);
            *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(self) + 0x34) = v;
        }
        if (from->has_b(0x10, 29)) {
            unsigned char v = *reinterpret_cast<const unsigned char*>(reinterpret_cast<const unsigned char*>(from) + 0x35);
            self->set_b(0x10, 29);
            *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(self) + 0x35) = v;
        }
        if (from->has_b(0x10, 30)) {
            unsigned char v = *reinterpret_cast<const unsigned char*>(reinterpret_cast<const unsigned char*>(from) + 0x36);
            self->set_b(0x10, 30);
            *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(self) + 0x36) = v;
        }
        if (from->has_b(0x10, 31)) {
            unsigned char v = *reinterpret_cast<const unsigned char*>(reinterpret_cast<const unsigned char*>(from) + 0x37);
            self->set_b(0x10, 31);
            *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(self) + 0x37) = v;
        }
    }
    if (from->hb_at(0x14) & 0xffu) {
        if (from->has_b(0x14, 0)) {
            unsigned char v = *reinterpret_cast<const unsigned char*>(reinterpret_cast<const unsigned char*>(from) + 0x38);
            self->set_b(0x14, 0);
            *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(self) + 0x38) = v;
        }
        if (from->has_b(0x14, 1)) {
            unsigned char v = *reinterpret_cast<const unsigned char*>(reinterpret_cast<const unsigned char*>(from) + 0x39);
            self->set_b(0x14, 1);
            *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(self) + 0x39) = v;
        }
        if (from->has_b(0x14, 2)) {
            unsigned char v = *reinterpret_cast<const unsigned char*>(reinterpret_cast<const unsigned char*>(from) + 0x3a);
            self->set_b(0x14, 2);
            *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(self) + 0x3a) = v;
        }
        if (from->has_b(0x14, 3)) {
            unsigned char v = *reinterpret_cast<const unsigned char*>(reinterpret_cast<const unsigned char*>(from) + 0x3b);
            self->set_b(0x14, 3);
            *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(self) + 0x3b) = v;
        }
        if (from->has_b(0x14, 4)) {
            unsigned char v = *reinterpret_cast<const unsigned char*>(reinterpret_cast<const unsigned char*>(from) + 0x3c);
            self->set_b(0x14, 4);
            *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(self) + 0x3c) = v;
        }
        if (from->has_b(0x14, 5)) {
            unsigned char v = *reinterpret_cast<const unsigned char*>(reinterpret_cast<const unsigned char*>(from) + 0x3d);
            self->set_b(0x14, 5);
            *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(self) + 0x3d) = v;
        }
        if (from->has_b(0x14, 6)) {
            unsigned char v = *reinterpret_cast<const unsigned char*>(reinterpret_cast<const unsigned char*>(from) + 0x3e);
            self->set_b(0x14, 6);
            *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(self) + 0x3e) = v;
        }
        if (from->has_b(0x14, 7)) {
            unsigned char v = *reinterpret_cast<const unsigned char*>(reinterpret_cast<const unsigned char*>(from) + 0x3f);
            self->set_b(0x14, 7);
            *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(self) + 0x3f) = v;
        }
    }
    if (from->hb_at(0x14) & 0xff00u) {
        if (from->has_b(0x14, 8)) {
            unsigned char v = *reinterpret_cast<const unsigned char*>(reinterpret_cast<const unsigned char*>(from) + 0x40);
            self->set_b(0x14, 8);
            *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(self) + 0x40) = v;
        }
        if (from->has_b(0x14, 9)) {
            unsigned char v = *reinterpret_cast<const unsigned char*>(reinterpret_cast<const unsigned char*>(from) + 0x41);
            self->set_b(0x14, 9);
            *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(self) + 0x41) = v;
        }
        if (from->has_b(0x14, 10)) {
            unsigned char v = *reinterpret_cast<const unsigned char*>(reinterpret_cast<const unsigned char*>(from) + 0x42);
            self->set_b(0x14, 10);
            *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(self) + 0x42) = v;
        }
        if (from->has_b(0x14, 11)) {
            unsigned char v = *reinterpret_cast<const unsigned char*>(reinterpret_cast<const unsigned char*>(from) + 0x43);
            self->set_b(0x14, 11);
            *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(self) + 0x43) = v;
        }
        if (from->has_b(0x14, 12)) {
            unsigned char v = *reinterpret_cast<const unsigned char*>(reinterpret_cast<const unsigned char*>(from) + 0x44);
            self->set_b(0x14, 12);
            *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(self) + 0x44) = v;
        }
        if (from->has_b(0x14, 13)) {
            unsigned char v = *reinterpret_cast<const unsigned char*>(reinterpret_cast<const unsigned char*>(from) + 0x45);
            self->set_b(0x14, 13);
            *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(self) + 0x45) = v;
        }
        if (from->has_b(0x14, 14)) {
            unsigned char v = *reinterpret_cast<const unsigned char*>(reinterpret_cast<const unsigned char*>(from) + 0x46);
            self->set_b(0x14, 14);
            *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(self) + 0x46) = v;
        }
        if (from->has_b(0x14, 15)) {
            unsigned char v = *reinterpret_cast<const unsigned char*>(reinterpret_cast<const unsigned char*>(from) + 0x47);
            self->set_b(0x14, 15);
            *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(self) + 0x47) = v;
        }
    }
    if (from->hb_at(0x14) & 0xff0000u) {
        if (from->has_b(0x14, 16)) {
            unsigned char v = *reinterpret_cast<const unsigned char*>(reinterpret_cast<const unsigned char*>(from) + 0x48);
            self->set_b(0x14, 16);
            *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(self) + 0x48) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 8, reinterpret_cast<const unsigned char*>(from) + 8);
}

// match: 0x141E712E0 (754 bytes, Protobuf MergeFrom u32+u32+u32+u64+u32+u32+u64+sub+str+str)

void sub_141E712E0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0xe9e) << pb_check_text);
    if (from->hb_at(0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            self->set_b(0x10, 0);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x18) = v;
        }
        if (from->has_b(0x10, 1)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x1c);
            self->set_b(0x10, 1);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x1c) = v;
        }
        if (from->has_b(0x10, 2)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            self->set_b(0x10, 2);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x28) = v;
        }
        if (from->has_b(0x10, 3)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            self->set_b(0x10, 3);
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
        if (from->has_b(0x10, 4)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x2c);
            self->set_b(0x10, 4);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x2c) = v;
        }
        if (from->has_b(0x10, 5)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x50);
            self->set_b(0x10, 5);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x50) = v;
        }
        if (from->has_b(0x10, 6)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x30);
            self->set_b(0x10, 6);
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x30) = v;
        }
        if (from->has_b(0x10, 7)) {
            void* d = pb_m_mut_sub(self);
            const void* s = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x38);
            pb_check_merge(d, s ? s : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x38));
        }
    }
    if (from->hb_at(0x10) & 0xff00u) {
        if (from->has_b(0x10, 8)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x40);
            self->set_b(0x10, 8);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x40);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0xa59);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
        if (from->has_b(0x10, 9)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x48);
            self->set_b(0x10, 9);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x48);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0xaa5);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 8, reinterpret_cast<const unsigned char*>(from) + 8);
}

// match: 0x141EA10E0 (615 bytes, Protobuf MergeFrom sub+sub+sub+sub+sub+sub+sub+sub+sub+sub)

void sub_141EA10E0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x359) << pb_check_text);
    if (from->hb_at(0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* d = pb_m_mut_sub(self);
            const void* s = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(d, s ? s : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            void* d = pb_m_mut_sub(self);
            const void* s = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            pb_check_merge(d, s ? s : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x20));
        }
        if (from->has_b(0x10, 2)) {
            void* d = pb_m_mut_sub(self);
            const void* s = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            pb_check_merge(d, s ? s : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x28));
        }
        if (from->has_b(0x10, 3)) {
            void* d = pb_m_mut_sub(self);
            const void* s = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x30);
            pb_check_merge(d, s ? s : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x30));
        }
        if (from->has_b(0x10, 4)) {
            void* d = pb_m_mut_sub(self);
            const void* s = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x38);
            pb_check_merge(d, s ? s : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x38));
        }
        if (from->has_b(0x10, 5)) {
            void* d = pb_m_mut_sub(self);
            const void* s = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x40);
            pb_check_merge(d, s ? s : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x40));
        }
        if (from->has_b(0x10, 6)) {
            void* d = pb_m_mut_sub(self);
            const void* s = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x48);
            pb_check_merge(d, s ? s : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x48));
        }
        if (from->has_b(0x10, 7)) {
            void* d = pb_m_mut_sub(self);
            const void* s = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x50);
            pb_check_merge(d, s ? s : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x50));
        }
    }
    if (from->hb_at(0x10) & 0xff00u) {
        if (from->has_b(0x10, 8)) {
            void* d = pb_m_mut_sub(self);
            const void* s = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x58);
            pb_check_merge(d, s ? s : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x58));
        }
        if (from->has_b(0x10, 9)) {
            void* d = pb_m_mut_sub(self);
            const void* s = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x60);
            pb_check_merge(d, s ? s : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x60));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 8, reinterpret_cast<const unsigned char*>(from) + 8);
}

// match: 0x141F5E7E0 (867 bytes, Protobuf MergeFrom str+str+u32+u32+f32+f32+u32+u32+u32+u32+f32+u32+f32+u32+u32)

void sub_141F5E7E0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x390) << pb_check_text);
    if (from->hb_at(0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            self->set_b(0x10, 0);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x18);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0x262);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
        if (from->has_b(0x10, 1)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            self->set_b(0x10, 1);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x20);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0x2ae);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
        if (from->has_b(0x10, 2)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            self->set_b(0x10, 2);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x28) = v;
        }
        if (from->has_b(0x10, 3)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x2c);
            self->set_b(0x10, 3);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x2c) = v;
        }
        if (from->has_b(0x10, 4)) {
            float v = *reinterpret_cast<const float*>(reinterpret_cast<const unsigned char*>(from) + 0x30);
            self->set_b(0x10, 4);
            *reinterpret_cast<float*>(reinterpret_cast<unsigned char*>(self) + 0x30) = v;
        }
        if (from->has_b(0x10, 5)) {
            float v = *reinterpret_cast<const float*>(reinterpret_cast<const unsigned char*>(from) + 0x34);
            self->set_b(0x10, 5);
            *reinterpret_cast<float*>(reinterpret_cast<unsigned char*>(self) + 0x34) = v;
        }
        if (from->has_b(0x10, 6)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x38);
            self->set_b(0x10, 6);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x38) = v;
        }
        if (from->has_b(0x10, 7)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x3c);
            self->set_b(0x10, 7);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x3c) = v;
        }
    }
    if (from->hb_at(0x10) & 0xff00u) {
        if (from->has_b(0x10, 8)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x40);
            self->set_b(0x10, 8);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x40) = v;
        }
        if (from->has_b(0x10, 9)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x44);
            self->set_b(0x10, 9);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x44) = v;
        }
        if (from->has_b(0x10, 10)) {
            float v = *reinterpret_cast<const float*>(reinterpret_cast<const unsigned char*>(from) + 0x48);
            self->set_b(0x10, 10);
            *reinterpret_cast<float*>(reinterpret_cast<unsigned char*>(self) + 0x48) = v;
        }
        if (from->has_b(0x10, 11)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x4c);
            self->set_b(0x10, 11);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x4c) = v;
        }
        if (from->has_b(0x10, 12)) {
            float v = *reinterpret_cast<const float*>(reinterpret_cast<const unsigned char*>(from) + 0x50);
            self->set_b(0x10, 12);
            *reinterpret_cast<float*>(reinterpret_cast<unsigned char*>(self) + 0x50) = v;
        }
        if (from->has_b(0x10, 13)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x54);
            self->set_b(0x10, 13);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x54) = v;
        }
        if (from->has_b(0x10, 14)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x58);
            self->set_b(0x10, 14);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x58) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 8, reinterpret_cast<const unsigned char*>(from) + 8);
}

} // namespace wow

namespace wow {

// match: 0x141E430C0 (1622 bytes, Protobuf MergeFrom str+str+str+str+str+u32+u8+u8+str+str+str+str)

void sub_141E430C0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x8a5) << pb_check_text);
    if (from->hb_at(0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            self->set_b(0x10, 0);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x18);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0x9ad);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
        if (from->has_b(0x10, 1)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            self->set_b(0x10, 1);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x20);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0x9f9);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
        if (from->has_b(0x10, 2)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            self->set_b(0x10, 2);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x28);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0xa45);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
        if (from->has_b(0x10, 3)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x30);
            self->set_b(0x10, 3);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x30);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0xa91);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
        if (from->has_b(0x10, 4)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x38);
            self->set_b(0x10, 4);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x38);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0xadd);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
        if (from->has_b(0x10, 5)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x40);
            self->set_b(0x10, 5);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x40) = v;
        }
        if (from->has_b(0x10, 6)) {
            unsigned char v = *reinterpret_cast<const unsigned char*>(reinterpret_cast<const unsigned char*>(from) + 0x44);
            self->set_b(0x10, 6);
            *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(self) + 0x44) = v;
        }
        if (from->has_b(0x10, 7)) {
            unsigned char v = *reinterpret_cast<const unsigned char*>(reinterpret_cast<const unsigned char*>(from) + 0x45);
            self->set_b(0x10, 7);
            *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(self) + 0x45) = v;
        }
    }
    if (from->hb_at(0x10) & 0xff00u) {
        if (from->has_b(0x10, 8)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x48);
            self->set_b(0x10, 8);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x48);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0xb71);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
        if (from->has_b(0x10, 9)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x50);
            self->set_b(0x10, 9);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x50);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0xbbd);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
        if (from->has_b(0x10, 10)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x58);
            self->set_b(0x10, 10);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x58);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0xc09);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
        if (from->has_b(0x10, 11)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x60);
            self->set_b(0x10, 11);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x60);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0xc55);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 8, reinterpret_cast<const unsigned char*>(from) + 8);
}

// match: 0x141E682A0 (959 bytes, Protobuf MergeFrom str+str+str+sub+sub+str+sub)

void sub_141E682A0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x5fb) << pb_check_text);
    if (from->hb_at(0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            self->set_b(0x10, 0);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x18);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0x366);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
        if (from->has_b(0x10, 1)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            self->set_b(0x10, 1);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x20);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0x3b2);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
        if (from->has_b(0x10, 2)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            self->set_b(0x10, 2);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x28);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0x3fe);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
        if (from->has_b(0x10, 3)) {
            void* d = pb_m_mut_sub(self);
            const void* s = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x30);
            pb_check_merge(d, s ? s : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x30));
        }
        if (from->has_b(0x10, 4)) {
            void* d = pb_m_mut_sub(self);
            const void* s = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x38);
            pb_check_merge(d, s ? s : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x38));
        }
        if (from->has_b(0x10, 5)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x40);
            self->set_b(0x10, 5);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x40);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0x49c);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
        if (from->has_b(0x10, 6)) {
            void* d = pb_m_mut_sub(self);
            const void* s = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x48);
            pb_check_merge(d, s ? s : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x48));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 8, reinterpret_cast<const unsigned char*>(from) + 8);
}

// match: 0x1421E6F60 (849 bytes, Protobuf MergeFrom str+str+u8+str+str)

void sub_1421E6F60(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x674) << pb_check_text);
    if (from->hb_at(0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            self->set_b(0x10, 0);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x18);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0x477);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
        if (from->has_b(0x10, 1)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            self->set_b(0x10, 1);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x20);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0x4c3);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
        if (from->has_b(0x10, 2)) {
            unsigned char v = *reinterpret_cast<const unsigned char*>(reinterpret_cast<const unsigned char*>(from) + 0x38);
            self->set_b(0x10, 2);
            *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(self) + 0x38) = v;
        }
        if (from->has_b(0x10, 3)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            self->set_b(0x10, 3);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x28);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0x527);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
        if (from->has_b(0x10, 4)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x30);
            self->set_b(0x10, 4);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x30);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0x573);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 8, reinterpret_cast<const unsigned char*>(from) + 8);
}

} // namespace wow

namespace wow {

// match: 0x1403AFE80 (575 bytes, Protobuf MergeFrom str+str+sub)

void sub_1403AFE80(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x32c) << pb_check_text);
    if (from->hb_at(0x30) & 0xffu) {
        if (from->has_b(0x30, 0)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x38);
            self->set_b(0x30, 0);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x38);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0x89d);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
        if (from->has_b(0x30, 1)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x40);
            self->set_b(0x30, 1);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x40);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0x8e9);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
        if (from->has_b(0x30, 2)) {
            void* d = pb_m_mut_sub(self);
            const void* s = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x48);
            pb_check_merge(d, s ? s : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x48));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 8, reinterpret_cast<const unsigned char*>(from) + 8);
}

// match: 0x1403B0580 (528 bytes, Protobuf MergeFrom str+str)

void sub_1403B0580(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0xdf3) << pb_check_text);
    if (from->hb_at(0x30) & 0xffu) {
        if (from->has_b(0x30, 0)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x38);
            self->set_b(0x30, 0);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x38);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0x11b7);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
        if (from->has_b(0x30, 1)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x40);
            self->set_b(0x30, 1);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x40);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0x1203);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 8, reinterpret_cast<const unsigned char*>(from) + 8);
}

// match: 0x1403B0810 (1250 bytes, Protobuf MergeFrom str+str+str+str+str+str+str)

void sub_1403B0810(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0xc6b) << pb_check_text);
    if (from->hb_at(0x30) & 0xffu) {
        if (from->has_b(0x30, 0)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x38);
            self->set_b(0x30, 0);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x38);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0xf9b);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
        if (from->has_b(0x30, 1)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x40);
            self->set_b(0x30, 1);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x40);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0xfe7);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
        if (from->has_b(0x30, 2)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x48);
            self->set_b(0x30, 2);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x48);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0x1033);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
        if (from->has_b(0x30, 3)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x50);
            self->set_b(0x30, 3);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x50);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0x107f);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
        if (from->has_b(0x30, 4)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x58);
            self->set_b(0x30, 4);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x58);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0x10cb);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
        if (from->has_b(0x30, 5)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x60);
            self->set_b(0x30, 5);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x60);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0x1117);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
        if (from->has_b(0x30, 6)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x68);
            self->set_b(0x30, 6);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x68);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0x1163);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 8, reinterpret_cast<const unsigned char*>(from) + 8);
}

} // namespace wow

namespace wow {

// match: 0x141F02280 (640 bytes, Protobuf MergeFrom rep1+str+str)

void sub_141F02280(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x643) << pb_check_text);
    {
        PbRepM* dst = reinterpret_cast<PbRepM*>(reinterpret_cast<unsigned char*>(self) + 0x28);
        const PbRepM* src = reinterpret_cast<const PbRepM*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
        (src != dst) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_rep_file, 0x3a3) << pb_rep_text);
        dst->reserve(dst->size + src->size);
        for (int i = 0; i < src->size; ++i) {
            dst->add()->merge_from(src->elems[i]);
        }
    }
    if (from->hb_at(0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            self->set_b(0x10, 0);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x18);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0x39e);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
        if (from->has_b(0x10, 1)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            self->set_b(0x10, 1);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x20);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0x3ea);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 8, reinterpret_cast<const unsigned char*>(from) + 8);
}

} // namespace wow

namespace wow {

// match: 0x141DCBE30 (558 bytes, Protobuf MergeFrom rep1+str+sub+u64)

void sub_141DCBE30(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0xdd0) << pb_check_text);
    {
        PbRepM* dst = reinterpret_cast<PbRepM*>(reinterpret_cast<unsigned char*>(self) + 0x20);
        const PbRepM* src = reinterpret_cast<const PbRepM*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
        (src != dst) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_rep_file, 0x3a3) << pb_rep_text);
        dst->reserve(dst->size + src->size);
        for (int i = 0; i < src->size; ++i) {
            dst->add()->merge_from(src->elems[i]);
        }
    }
    if (from->hb_at(0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            self->set_b(0x10, 0);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x18);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0xc50);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
        if (from->has_b(0x10, 2)) {
            void* d = pb_m_mut_sub(self);
            const void* s = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x38);
            pb_check_merge(d, s ? s : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x38));
        }
        if (from->has_b(0x10, 3)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x40);
            self->set_b(0x10, 3);
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x40) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 8, reinterpret_cast<const unsigned char*>(from) + 8);
}

// match: 0x141E5F750 (434 bytes, Protobuf MergeFrom rep1+sub+u8+sub)

void sub_141E5F750(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x573) << pb_check_text);
    {
        PbRepM* dst = reinterpret_cast<PbRepM*>(reinterpret_cast<unsigned char*>(self) + 0x20);
        const PbRepM* src = reinterpret_cast<const PbRepM*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
        (src != dst) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_rep_file, 0x3a3) << pb_rep_text);
        dst->reserve(dst->size + src->size);
        for (int i = 0; i < src->size; ++i) {
            dst->add()->merge_from(src->elems[i]);
        }
    }
    if (from->hb_at(0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* d = pb_m_mut_sub(self);
            const void* s = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(d, s ? s : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 2)) {
            unsigned char v = *reinterpret_cast<const unsigned char*>(reinterpret_cast<const unsigned char*>(from) + 0x40);
            self->set_b(0x10, 2);
            *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(self) + 0x40) = v;
        }
        if (from->has_b(0x10, 3)) {
            void* d = pb_m_mut_sub(self);
            const void* s = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x38);
            pb_check_merge(d, s ? s : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x38));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 8, reinterpret_cast<const unsigned char*>(from) + 8);
}

// match: 0x141E7F920 (410 bytes, Protobuf MergeFrom rep1+sub+u64+u64)

void sub_141E7F920(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x1b96) << pb_check_text);
    {
        PbRepM* dst = reinterpret_cast<PbRepM*>(reinterpret_cast<unsigned char*>(self) + 0x30);
        const PbRepM* src = reinterpret_cast<const PbRepM*>(reinterpret_cast<const unsigned char*>(from) + 0x30);
        (src != dst) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_rep_file, 0x3a3) << pb_rep_text);
        dst->reserve(dst->size + src->size);
        for (int i = 0; i < src->size; ++i) {
            dst->add()->merge_from(src->elems[i]);
        }
    }
    if (from->hb_at(0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* d = pb_m_mut_sub(self);
            const void* s = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(d, s ? s : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            self->set_b(0x10, 1);
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x20) = v;
        }
        if (from->has_b(0x10, 2)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            self->set_b(0x10, 2);
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x28) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 8, reinterpret_cast<const unsigned char*>(from) + 8);
}

// match: 0x141EBBC90 (392 bytes, Protobuf MergeFrom rep1+u64+sub)

void sub_141EBBC90(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x1d61) << pb_check_text);
    {
        PbRepM* dst = reinterpret_cast<PbRepM*>(reinterpret_cast<unsigned char*>(self) + 0x18);
        const PbRepM* src = reinterpret_cast<const PbRepM*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
        (src != dst) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_rep_file, 0x3a3) << pb_rep_text);
        dst->reserve(dst->size + src->size);
        for (int i = 0; i < src->size; ++i) {
            dst->add()->merge_from(src->elems[i]);
        }
    }
    if (from->hb_at(0x10) & 0x1feu) {
        if (from->has_b(0x10, 1)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x30);
            self->set_b(0x10, 1);
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x30) = v;
        }
        if (from->has_b(0x10, 2)) {
            void* d = pb_m_mut_sub(self);
            const void* s = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x38);
            pb_check_merge(d, s ? s : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x38));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 8, reinterpret_cast<const unsigned char*>(from) + 8);
}

// match: 0x141EE4DB0 (393 bytes, Protobuf MergeFrom rep1+sub+u8)

void sub_141EE4DB0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x410) << pb_check_text);
    {
        PbRepM* dst = reinterpret_cast<PbRepM*>(reinterpret_cast<unsigned char*>(self) + 0x18);
        const PbRepM* src = reinterpret_cast<const PbRepM*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
        (src != dst) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_rep_file, 0x3a3) << pb_rep_text);
        dst->reserve(dst->size + src->size);
        for (int i = 0; i < src->size; ++i) {
            dst->add()->merge_from(src->elems[i]);
        }
    }
    if (from->hb_at(0x10) & 0x1feu) {
        if (from->has_b(0x10, 1)) {
            void* d = pb_m_mut_sub(self);
            const void* s = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x30);
            pb_check_merge(d, s ? s : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x30));
        }
        if (from->has_b(0x10, 2)) {
            unsigned char v = *reinterpret_cast<const unsigned char*>(reinterpret_cast<const unsigned char*>(from) + 0x38);
            self->set_b(0x10, 2);
            *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(self) + 0x38) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 8, reinterpret_cast<const unsigned char*>(from) + 8);
}

// match: 0x141EF0E50 (580 bytes, Protobuf MergeFrom rep1+sub+str+u64+u32)

void sub_141EF0E50(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x1ea) << pb_check_text);
    {
        PbRepM* dst = reinterpret_cast<PbRepM*>(reinterpret_cast<unsigned char*>(self) + 0x30);
        const PbRepM* src = reinterpret_cast<const PbRepM*>(reinterpret_cast<const unsigned char*>(from) + 0x30);
        (src != dst) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_rep_file, 0x3a3) << pb_rep_text);
        dst->reserve(dst->size + src->size);
        for (int i = 0; i < src->size; ++i) {
            dst->add()->merge_from(src->elems[i]);
        }
    }
    if (from->hb_at(0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            void* d = pb_m_mut_sub(self);
            const void* s = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            pb_check_merge(d, s ? s : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x18));
        }
        if (from->has_b(0x10, 1)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
            self->set_b(0x10, 1);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x20);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0x171);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
        if (from->has_b(0x10, 2)) {
            unsigned long long v = *reinterpret_cast<const unsigned long long*>(reinterpret_cast<const unsigned char*>(from) + 0x28);
            self->set_b(0x10, 2);
            *reinterpret_cast<unsigned long long*>(reinterpret_cast<unsigned char*>(self) + 0x28) = v;
        }
        if (from->has_b(0x10, 4)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x48);
            self->set_b(0x10, 4);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x48) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 8, reinterpret_cast<const unsigned char*>(from) + 8);
}

// match: 0x141F5E5C0 (414 bytes, Protobuf MergeFrom rep1+u32+u32+u32+f32)

void sub_141F5E5C0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x543) << pb_check_text);
    {
        PbRepM* dst = reinterpret_cast<PbRepM*>(reinterpret_cast<unsigned char*>(self) + 0x18);
        const PbRepM* src = reinterpret_cast<const PbRepM*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
        (src != dst) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_rep_file, 0x3a3) << pb_rep_text);
        dst->reserve(dst->size + src->size);
        for (int i = 0; i < src->size; ++i) {
            dst->add()->merge_from(src->elems[i]);
        }
    }
    if (from->hb_at(0x10) & 0x1feu) {
        if (from->has_b(0x10, 1)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x30);
            self->set_b(0x10, 1);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x30) = v;
        }
        if (from->has_b(0x10, 2)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x34);
            self->set_b(0x10, 2);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x34) = v;
        }
        if (from->has_b(0x10, 3)) {
            unsigned int v = *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(from) + 0x38);
            self->set_b(0x10, 3);
            *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(self) + 0x38) = v;
        }
        if (from->has_b(0x10, 4)) {
            float v = *reinterpret_cast<const float*>(reinterpret_cast<const unsigned char*>(from) + 0x3c);
            self->set_b(0x10, 4);
            *reinterpret_cast<float*>(reinterpret_cast<unsigned char*>(self) + 0x3c) = v;
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 8, reinterpret_cast<const unsigned char*>(from) + 8);
}

// match: 0x14223D140 (534 bytes, Protobuf MergeFrom rep1+str+sub)

void sub_14223D140(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0xe9c) << pb_check_text);
    {
        PbRepM* dst = reinterpret_cast<PbRepM*>(reinterpret_cast<unsigned char*>(self) + 0x20);
        const PbRepM* src = reinterpret_cast<const PbRepM*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
        (src != dst) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_rep_file, 0x3a3) << pb_rep_text);
        dst->reserve(dst->size + src->size);
        for (int i = 0; i < src->size; ++i) {
            dst->add()->merge_from(src->elems[i]);
        }
    }
    if (from->hb_at(0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            self->set_b(0x10, 0);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x18);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0x10cc);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
        if (from->has_b(0x10, 2)) {
            void* d = pb_m_mut_sub(self);
            const void* s = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x38);
            pb_check_merge(d, s ? s : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x38));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 8, reinterpret_cast<const unsigned char*>(from) + 8);
}

// match: 0x14223F0E0 (534 bytes, Protobuf MergeFrom rep1+str+sub)

void sub_14223F0E0(PbMBase* self, const PbMBase* from) {
    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x1133) << pb_check_text);
    {
        PbRepM* dst = reinterpret_cast<PbRepM*>(reinterpret_cast<unsigned char*>(self) + 0x20);
        const PbRepM* src = reinterpret_cast<const PbRepM*>(reinterpret_cast<const unsigned char*>(from) + 0x20);
        (src != dst) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_rep_file, 0x3a3) << pb_rep_text);
        dst->reserve(dst->size + src->size);
        for (int i = 0; i < src->size; ++i) {
            dst->add()->merge_from(src->elems[i]);
        }
    }
    if (from->hb_at(0x10) & 0xffu) {
        if (from->has_b(0x10, 0)) {
            const PbMStr* src = *reinterpret_cast<PbMStr* const*>(reinterpret_cast<const unsigned char*>(from) + 0x18);
            self->set_b(0x10, 0);
            PbMStr*& dst = *reinterpret_cast<PbMStr**>(reinterpret_cast<unsigned char*>(self) + 0x18);
            PbMStr* cur = dst;
            if (cur == g_pb_empty_str2) {
                void* mem = pbm_str_alloc(0x28, 0xb, g_pbm_str_file, pbm_str_fnv1a("D"), 0x11f4);
                cur = mem ? new (mem) PbMStr() : nullptr;
                dst = cur;
            }
            if (cur != src) cur->assign(src->data, src->len);
        }
        if (from->has_b(0x10, 2)) {
            void* d = pb_m_mut_sub(self);
            const void* s = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x38);
            pb_check_merge(d, s ? s : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x38));
        }
    }
    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 8, reinterpret_cast<const unsigned char*>(from) + 8);
}

} // namespace wow
