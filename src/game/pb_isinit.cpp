namespace wow {
struct PbMsgBase {
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void v3() = 0;
    virtual bool IsInitialized() const = 0;
};
extern char* g_pbi_default_inst;
int pbi_strcmp(const char* a, const char* b);
extern const char g_pbi_s0[];
extern const char g_pbi_s1[];
extern const char g_pbi_s2[];
extern const char g_pbi_s3[];
extern const char g_pbi_s4[];
extern const char g_pbi_s5[];
extern const char g_pbi_s6[];
extern const char g_pbi_s7[];
int pbi_get_int(void* self);
bool pbi_check_tbl(void* tbl, int v);
extern char g_pbi_tbl[];

bool pbi_v0(void* self) {
    if (pbi_get_int(self) != 1) return false;
    if (pbi_get_int(self) != 2) return false;
    if (pbi_get_int(self) != 1) return false;
    if (!pbi_check_tbl(g_pbi_tbl, pbi_get_int(self))) return false;
    return true;
}
bool pbi_v1(void* self) {
    if (pbi_get_int(self) != 3) return false;
    if (pbi_get_int(self) != 13) return false;
    if (!pbi_check_tbl(g_pbi_tbl, pbi_get_int(self))) return false;
    return true;
}
bool pbi_v2(void* self) {
    if (pbi_get_int(self) != 4) return false;
    if (pbi_get_int(self) != 5) return false;
    if (pbi_get_int(self) != 5) return false;
    if (!pbi_check_tbl(g_pbi_tbl, pbi_get_int(self))) return false;
    return true;
}
bool pbi_v3(void* self) {
    if (pbi_get_int(self) != 5) return false;
    if (pbi_get_int(self) != 13) return false;
    if (pbi_get_int(self) != 3) return false;
    if (!pbi_check_tbl(g_pbi_tbl, pbi_get_int(self))) return false;
    return true;
}
bool pbi_v4(void* self) {
    if (pbi_get_int(self) != 6) return false;
    if (pbi_get_int(self) != 13) return false;
    if (pbi_get_int(self) != 1) return false;
    if (!pbi_check_tbl(g_pbi_tbl, pbi_get_int(self))) return false;
    return true;
}
bool pbi_v5(void* self) {
    if (pbi_get_int(self) != 6) return false;
    if (pbi_get_int(self) != 13) return false;
    if (pbi_get_int(self) != 2) return false;
    if (!pbi_check_tbl(g_pbi_tbl, pbi_get_int(self))) return false;
    return true;
}
bool pbi_v6(void* self) {
    if (pbi_get_int(self) != 6) return false;
    if (pbi_get_int(self) != 13) return false;
    if (pbi_get_int(self) != 3) return false;
    if (!pbi_check_tbl(g_pbi_tbl, pbi_get_int(self))) return false;
    return true;
}
bool pbi_v7(void* self) {
    if (pbi_get_int(self) != 7) return false;
    if (pbi_get_int(self) != 8) return false;
    if (pbi_get_int(self) != 1) return false;
    if (!pbi_check_tbl(g_pbi_tbl, pbi_get_int(self))) return false;
    return true;
}
bool pbi_v8(void* self) {
    if (pbi_get_int(self) != 9) return false;
    if (pbi_get_int(self) != 10) return false;
    if (pbi_get_int(self) != 3) return false;
    if (!pbi_check_tbl(g_pbi_tbl, pbi_get_int(self))) return false;
    return true;
}
bool pbi_v9(void* self) {
    if (pbi_get_int(self) != 11) return false;
    if (pbi_get_int(self) != 12) return false;
    if (!pbi_check_tbl(g_pbi_tbl, pbi_get_int(self))) return false;
    return true;
}
bool pbi_v10(const char* self) {
    if ((*reinterpret_cast<const unsigned int*>(self + 0x10) & 0x1u) == 0) return false;
    if (((*reinterpret_cast<const unsigned int*>(self + 0x10) >> 1) & 1u) != 0) { const PbMsgBase* m = *reinterpret_cast<const PbMsgBase* const*>(self + 0x18); if (!m) m = *reinterpret_cast<const PbMsgBase* const*>(g_pbi_default_inst + 0x18); if (!m->IsInitialized()) return false; }
    return true;
}
bool pbi_v11(const char* self) {
    if ((*reinterpret_cast<const unsigned int*>(self + 0x10) & 0x2u) == 0) return false;
    if ((*reinterpret_cast<const unsigned int*>(self + 0x10) & 0x1u) != 0) { const PbMsgBase* m = *reinterpret_cast<const PbMsgBase* const*>(self + 0x18); if (!m) m = *reinterpret_cast<const PbMsgBase* const*>(g_pbi_default_inst + 0x18); if (!m->IsInitialized()) return false; }
    return true;
}
bool pbi_v12(const char* self) {
    if ((*reinterpret_cast<const unsigned int*>(self + 0x10) & 0x2u) == 0) return false;
    if ((*reinterpret_cast<const unsigned int*>(self + 0x10) & 0x1u) != 0) { const PbMsgBase* m = *reinterpret_cast<const PbMsgBase* const*>(self + 0x18); if (!m) m = *reinterpret_cast<const PbMsgBase* const*>(g_pbi_default_inst + 0x18); if (!m->IsInitialized()) return false; }
    if (((*reinterpret_cast<const unsigned int*>(self + 0x10) >> 1) & 1u) != 0) { const PbMsgBase* m = *reinterpret_cast<const PbMsgBase* const*>(self + 0x20); if (!m) m = *reinterpret_cast<const PbMsgBase* const*>(g_pbi_default_inst + 0x20); if (!m->IsInitialized()) return false; }
    return true;
}
bool pbi_v13(const char* self) {
    if ((*reinterpret_cast<const unsigned int*>(self + 0x10) & 0x40u) == 0) return false;
    if (((*reinterpret_cast<const unsigned int*>(self + 0x10) >> 6) & 1u) != 0) { const PbMsgBase* m = *reinterpret_cast<const PbMsgBase* const*>(self + 0x30); if (!m) m = *reinterpret_cast<const PbMsgBase* const*>(g_pbi_default_inst + 0x30); if (!m->IsInitialized()) return false; }
    return true;
}
bool pbi_v14(const char* self) {
    if ((*reinterpret_cast<const unsigned int*>(self + 0x10) & 0x1u) == 0) return false;
    { const PbMsgBase* m = *reinterpret_cast<const PbMsgBase* const*>(self + 0x18); if (!m) m = *reinterpret_cast<const PbMsgBase* const*>(g_pbi_default_inst + 0x18); if (!m->IsInitialized()) return false; }
    return true;
}
bool pbi_v15(const char* self) {
    if ((*reinterpret_cast<const unsigned int*>(self + 0x10) & 0x1u) == 0) return false;
    { const PbMsgBase* m = *reinterpret_cast<const PbMsgBase* const*>(self + 0x18); if (!m) m = *reinterpret_cast<const PbMsgBase* const*>(g_pbi_default_inst + 0x18); if (!m->IsInitialized()) return false; }
    if (((*reinterpret_cast<const unsigned int*>(self + 0x10) >> 1) & 1u) != 0) { const PbMsgBase* m = *reinterpret_cast<const PbMsgBase* const*>(self + 0x20); if (!m) m = *reinterpret_cast<const PbMsgBase* const*>(g_pbi_default_inst + 0x20); if (!m->IsInitialized()) return false; }
    return true;
}
bool pbi_v16(const char* self) {
    if ((*reinterpret_cast<const unsigned int*>(self + 0x10) & 0x1u) == 0) return false;
    { const PbMsgBase* m = *reinterpret_cast<const PbMsgBase* const*>(self + 0x18); if (!m) m = *reinterpret_cast<const PbMsgBase* const*>(g_pbi_default_inst + 0x18); if (!m->IsInitialized()) return false; }
    if (((*reinterpret_cast<const unsigned int*>(self + 0x10) >> 1) & 1u) != 0) { const PbMsgBase* m = *reinterpret_cast<const PbMsgBase* const*>(self + 0x20); if (!m) m = *reinterpret_cast<const PbMsgBase* const*>(g_pbi_default_inst + 0x20); if (!m->IsInitialized()) return false; }
    if (((*reinterpret_cast<const unsigned int*>(self + 0x10) >> 2) & 1u) != 0) { const PbMsgBase* m = *reinterpret_cast<const PbMsgBase* const*>(self + 0x28); if (!m) m = *reinterpret_cast<const PbMsgBase* const*>(g_pbi_default_inst + 0x28); if (!m->IsInitialized()) return false; }
    return true;
}
bool pbi_v17(const char* self) {
    if ((*reinterpret_cast<const unsigned int*>(self + 0x10) & 0x1u) == 0) return false;
    { const PbMsgBase* m = *reinterpret_cast<const PbMsgBase* const*>(self + 0x18); if (!m) m = *reinterpret_cast<const PbMsgBase* const*>(g_pbi_default_inst + 0x18); if (!m->IsInitialized()) return false; }
    if (((*reinterpret_cast<const unsigned int*>(self + 0x10) >> 1) & 1u) != 0) { const PbMsgBase* m = *reinterpret_cast<const PbMsgBase* const*>(self + 0x20); if (!m) m = *reinterpret_cast<const PbMsgBase* const*>(g_pbi_default_inst + 0x20); if (!m->IsInitialized()) return false; }
    if (((*reinterpret_cast<const unsigned int*>(self + 0x10) >> 2) & 1u) != 0) { const PbMsgBase* m = *reinterpret_cast<const PbMsgBase* const*>(self + 0x28); if (!m) m = *reinterpret_cast<const PbMsgBase* const*>(g_pbi_default_inst + 0x28); if (!m->IsInitialized()) return false; }
    if (((*reinterpret_cast<const unsigned int*>(self + 0x10) >> 3) & 1u) != 0) { const PbMsgBase* m = *reinterpret_cast<const PbMsgBase* const*>(self + 0x30); if (!m) m = *reinterpret_cast<const PbMsgBase* const*>(g_pbi_default_inst + 0x30); if (!m->IsInitialized()) return false; }
    return true;
}
bool pbi_v18(const char* self) {
    if ((*reinterpret_cast<const unsigned int*>(self + 0x10) & 0x1u) == 0) return false;
    { const PbMsgBase* m = *reinterpret_cast<const PbMsgBase* const*>(self + 0x18); if (!m) m = *reinterpret_cast<const PbMsgBase* const*>(g_pbi_default_inst + 0x18); if (!m->IsInitialized()) return false; }
    if (((*reinterpret_cast<const unsigned int*>(self + 0x10) >> 1) & 1u) != 0) { const PbMsgBase* m = *reinterpret_cast<const PbMsgBase* const*>(self + 0x20); if (!m) m = *reinterpret_cast<const PbMsgBase* const*>(g_pbi_default_inst + 0x20); if (!m->IsInitialized()) return false; }
    if (((*reinterpret_cast<const unsigned int*>(self + 0x10) >> 4) & 1u) != 0) { const PbMsgBase* m = *reinterpret_cast<const PbMsgBase* const*>(self + 0x30); if (!m) m = *reinterpret_cast<const PbMsgBase* const*>(g_pbi_default_inst + 0x30); if (!m->IsInitialized()) return false; }
    if (((*reinterpret_cast<const unsigned int*>(self + 0x10) >> 7) & 1u) != 0) { const PbMsgBase* m = *reinterpret_cast<const PbMsgBase* const*>(self + 0x48); if (!m) m = *reinterpret_cast<const PbMsgBase* const*>(g_pbi_default_inst + 0x48); if (!m->IsInitialized()) return false; }
    return true;
}
bool pbi_v19(const char* self) {
    if ((*reinterpret_cast<const unsigned int*>(self + 0x10) & 0x1u) == 0) return false;
    { const PbMsgBase* m = *reinterpret_cast<const PbMsgBase* const*>(self + 0x18); if (!m) m = *reinterpret_cast<const PbMsgBase* const*>(g_pbi_default_inst + 0x18); if (!m->IsInitialized()) return false; }
    if (((*reinterpret_cast<const unsigned int*>(self + 0x10) >> 2) & 1u) != 0) { const PbMsgBase* m = *reinterpret_cast<const PbMsgBase* const*>(self + 0x20); if (!m) m = *reinterpret_cast<const PbMsgBase* const*>(g_pbi_default_inst + 0x20); if (!m->IsInitialized()) return false; }
    return true;
}
bool pbi_v20(void*, const char* s) {
    if (pbi_strcmp(s, g_pbi_s0) == 0) return true;
    if (pbi_strcmp(s, g_pbi_s1) == 0) return true;
    if (pbi_strcmp(s, g_pbi_s2) == 0) return true;
    return false;
}
bool pbi_v21(void*, const char* s) {
    if (pbi_strcmp(s, g_pbi_s0) == 0) return true;
    if (pbi_strcmp(s, g_pbi_s1) == 0) return true;
    if (pbi_strcmp(s, g_pbi_s2) == 0) return true;
    if (pbi_strcmp(s, g_pbi_s3) == 0) return true;
    return false;
}
bool pbi_v22(void*, const char* s) {
    if (pbi_strcmp(s, g_pbi_s0) == 0) return true;
    if (pbi_strcmp(s, g_pbi_s1) == 0) return true;
    if (pbi_strcmp(s, g_pbi_s2) == 0) return true;
    if (pbi_strcmp(s, g_pbi_s3) == 0) return true;
    if (pbi_strcmp(s, g_pbi_s4) == 0) return true;
    return false;
}
bool pbi_v23(void*, const char* s) {
    if (pbi_strcmp(s, g_pbi_s0) == 0) return true;
    if (pbi_strcmp(s, g_pbi_s1) == 0) return true;
    if (pbi_strcmp(s, g_pbi_s2) == 0) return true;
    if (pbi_strcmp(s, g_pbi_s3) == 0) return true;
    if (pbi_strcmp(s, g_pbi_s4) == 0) return true;
    if (pbi_strcmp(s, g_pbi_s5) == 0) return true;
    return false;
}
} // namespace wow
