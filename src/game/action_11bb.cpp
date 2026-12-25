namespace wow {
extern unsigned char g_11bb_flag;
extern const char g_11bb_file[];
void SMemFree11bb(void* ptr, const char* file, int line, unsigned int flags);

struct Vec16 {
    float x, y, z, w;
};

struct Obj11bb {
    unsigned char pad00[0x38];
    const Vec16* pos;
    unsigned char pad40[0x18];
    unsigned int flags;
    unsigned char pad5c[0x3c];
    unsigned int field_98;
    __forceinline bool has_flag30() const {
        return static_cast<bool>((flags >> 30) & 1u);
    }
};

struct Ctx11bb {
    unsigned char pad00[0x20];
    alignas(16) Vec16 pos_copy;
    unsigned char pad30[0x80];
    void* buf;
    unsigned long long len;
    long long cap;
    unsigned char padc8[0x30];
    unsigned int f_f8;
    unsigned int f_fc;
    unsigned char pad100[0x08];
    unsigned int f_108;
    unsigned int pad10c;
    float f_110;
    unsigned char pad114[0x04];
    Ctx11bb();
    __forceinline ~Ctx11bb() {
        if (cap >= 0) {
            SMemFree11bb(buf, g_11bb_file, -6, 0);
        }
    }
};

void act_prep_11bb(Obj11bb* self, unsigned int id, unsigned int zero, bool b, const Vec16* pos);
void act_touch_11bb(Obj11bb* self);
void act_commit_11bb(Ctx11bb* ctx);
void act_finish_11bb(Obj11bb* self, unsigned int id);

template <unsigned int Mask>
__forceinline bool action_11bb_mask(Obj11bb* self, bool enabled, unsigned int id, float scale, unsigned int extra) {
    Ctx11bb ctx;
    if (!enabled || self->has_flag30()) {
        return false;
    }
    ctx.pos_copy = *self->pos;
    act_prep_11bb(self, id, 0u, (g_11bb_flag & Mask) && self->field_98, &ctx.pos_copy);
    ctx.f_f8 &= 0x3fffffffu;
    ctx.f_fc &= 0x7f40u;
    act_touch_11bb(self);
    ctx.f_108 = extra;
    ctx.f_110 = scale;
    if (!self->has_flag30()) {
        act_commit_11bb(&ctx);
        act_finish_11bb(self, id);
    }
    return true;
}

bool action_11bb_01(Obj11bb* s, bool e, unsigned int i, float sc, unsigned int ex) { return action_11bb_mask<0x01u>(s, e, i, sc, ex); }
bool action_11bb_02(Obj11bb* s, bool e, unsigned int i, float sc, unsigned int ex) { return action_11bb_mask<0x02u>(s, e, i, sc, ex); }
bool action_11bb_10(Obj11bb* s, bool e, unsigned int i, float sc, unsigned int ex) { return action_11bb_mask<0x10u>(s, e, i, sc, ex); }
bool action_11bb_20(Obj11bb* s, bool e, unsigned int i, float sc, unsigned int ex) { return action_11bb_mask<0x20u>(s, e, i, sc, ex); }
bool action_11bb_40(Obj11bb* s, bool e, unsigned int i, float sc, unsigned int ex) { return action_11bb_mask<0x40u>(s, e, i, sc, ex); }
bool action_11bb_80(Obj11bb* s, bool e, unsigned int i, float sc, unsigned int ex) {
    Ctx11bb ctx;
    if (!e || s->has_flag30()) {
        return false;
    }
    ctx.pos_copy = *s->pos;
    act_prep_11bb(s, i, 0u, static_cast<signed char>(g_11bb_flag) < 0 && s->field_98, &ctx.pos_copy);
    ctx.f_f8 &= 0x3fffffffu;
    ctx.f_fc &= 0x7f40u;
    act_touch_11bb(s);
    ctx.f_108 = ex;
    ctx.f_110 = sc;
    if (!s->has_flag30()) {
        act_commit_11bb(&ctx);
        act_finish_11bb(s, i);
    }
    return true;
}
}
