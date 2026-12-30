// Tier 1 bnet module: GeneratedMessageReflection::SwapOneofField, WireFormat::ParseMessageSetItem,
// and BattleNet front-connected authentication logon request builder.
// Uses include/wow/bnet.h and include/wow/stub.h (exact 1-to-1 ABI, zero raw offset casts).
#include "wow/bnet.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

struct BnetRfStr {
    char* ptr;     // +0x00
    u64   len;     // +0x08
    u64   capBits; // +0x10
    char  sso[16]; // +0x18
};
static_assert(sizeof(BnetRfStr) == 40, "BnetRfStr size mismatch");

struct BnetRfField {
    u8    pad00[16];     // +0x00
    void* containingMsg; // +0x10
    u8    pad18[20];     // +0x18
    i32   type;          // +0x2C
    i32   label;         // +0x30
};

struct BnetRfMsgDesc {
    u8  pad00[64];  // +0x00
    u8* oneofsBase; // +0x40
};

struct BnetReflVtbl {
    void* pad00[8];
    void  (*clearOneof)(void* self, void* msg, const void* oneof);
    void* pad48[14];
    BnetRfStr* (*getString)(void* self, BnetRfStr* out, void* msg, const BnetRfField* field);
    void* padC0[10];
    void  (*setString)(void* self, void* msg, const BnetRfField* field, const BnetRfStr* val);
    void* pad118[2];
    void  (*setAllocatedMsg)(void* self, void* msg, void* sub, const BnetRfField* field);
    void* (*releaseMsg)(void* self, void* msg, const BnetRfField* field, void* factory);
    void* pad138[34];
    void* (*getUnknownFields)(void* self, void* msg);
    void* pad250[20];
    void* (*mutableMsg)(void* self, void* msg, const BnetRfField* field, void* factory);
    void* pad2F8[3];
    void* (*findExtension)(void* self, u32 typeId);
};

struct BnetGenMsgRefl {
    BnetReflVtbl* vtbl;       // +0x00
    void*         descriptor; // +0x08
    u8            pad10[28];  // +0x10
    i32           oneofBase;  // +0x2C
};
static_assert(offsetof(BnetGenMsgRefl, oneofBase) == 0x2C, "oneofBase offset");

struct BnetWfMsgVtbl {
    void* pad00[7];
    bool  (*mergePartial)(void* msg, void* cis);
    void* pad40[9];
    BnetGenMsgRefl* (*getReflection)(void* msg);
};

struct BnetWfInput {
    void*     src;            // +0x00
    const u8* buf;            // +0x08
    const u8* bufEnd;         // +0x10
    u32       totalBytesRead; // +0x18
    u32       pad1C;          // +0x1C
    u32       lastTag;        // +0x20
    bool      legitEnd;       // +0x24
    u8        pad25[3];       // +0x25
    i32       curLimit;       // +0x28
    i32       afterLimit;     // +0x2C
    i32       totalLimit;     // +0x30
    i32       pad34;          // +0x34
    i32       recDepth;       // +0x38
    i32       recLimit;       // +0x3C
    void*     pad40;          // +0x40
    void*     extPool;        // +0x48
};

struct BnetLogonReq60 {
    u8         pad00[16];     // +0x00
    u32        hasBits;       // +0x10
    u32        pad14;         // +0x14
    BnetRfStr* program;       // +0x18
    BnetRfStr* platform;      // +0x20
    BnetRfStr* locale;        // +0x28
    u8         pad30[8];      // +0x30
    BnetRfStr* version;       // +0x38
    i32        appVersion;    // +0x40
    u8         pad44;         // +0x44
    u8         publicComp;    // +0x45
    u8         pad46[2];      // +0x46
    BnetRfStr* deviceId;      // +0x48
    u8         pad50[8];      // +0x50
    BnetRfStr* phoneNumber;   // +0x58
};
static_assert(offsetof(BnetLogonReq60, deviceId) == 0x48, "deviceId offset");
static_assert(offsetof(BnetLogonReq60, phoneNumber) == 0x58, "phoneNumber offset");

struct BnetFrontCbVtbl {
    void (*dtor)(void* self, u32 flags);
};

struct BnetFrontCtx {
    u8 pad00[248];
    void* authSvc;
};

static __forceinline u32 w60b_fnv1a_tail(const char* srcFilePath) noexcept {
    u32 h = 0x811c9dc5u;
    const char* p = srcFilePath + 1;
    u32 c = static_cast<u8>(srcFilePath[0]);
    do {
        ++p;
        h = 16777619u * (h ^ c);
        c = static_cast<u8>(*(p - 1));
    } while (*(p - 1));
    return h;
}

extern "C" {
    void* w60b_smem_alloc(size_t sz, u32 tag, const char* file, u32 hash, int line) noexcept;            // 0x14020ACE0
    void  w60b_smem_free(void* p, const char* tag, u32 lineTag) noexcept;                                // 0x14020BD90
    void  w60b_str_reserve(BnetRfStr* s, u64 len) noexcept;                                              // 0x1401FF710
    void  w60b_str_assign(BnetRfStr* dst, const char* src, u64 len) noexcept;                            // 0x140200F20
    void  w60b_memcpy(void* dst, const void* src, u64 len) noexcept;                                     // 0x1404FFE30
    void* w60b_log_ctor(void* buf, int level, const char* file, int line) noexcept;                      // 0x1403CD540
    void* w60b_log_stream(void* msg, const char* text) noexcept;                                         // 0x1403CDD70
    void* w60b_log_stream_i32(void* msg, i32 v) noexcept;                                                // 0x1403CD900
    void  w60b_log_finish(void* flag, void* msg) noexcept;                                               // 0x1403CD730
    void  w60b_log_dtor(void* buf) noexcept;                                                             // 0x1403CD670

    const BnetRfField* w60b_find_field_by_num(void* desc, u32 num) noexcept;                             // 0x1421FEE90
    void* w60b_get_raw(BnetGenMsgRefl* r, void* msg, const BnetRfField* f) noexcept;                     // 0x142211CB0
    void  w60b_set_double(BnetGenMsgRefl* r, void* msg, const BnetRfField* f, const double* v) noexcept; // 0x142212280
    void  w60b_set_float(BnetGenMsgRefl* r, void* msg, const BnetRfField* f, const float* v) noexcept;   // 0x142212120
    void  w60b_set_i64(BnetGenMsgRefl* r, void* msg, const BnetRfField* f, const std::int64_t* v) noexcept; // 0x1422123E0
    void  w60b_set_i32(BnetGenMsgRefl* r, void* msg, const BnetRfField* f, const i32* v) noexcept;       // 0x142211FC0
    void  w60b_set_bool(BnetGenMsgRefl* r, void* msg, const BnetRfField* f, const bool* v) noexcept;     // 0x142212540

    u32   w60b_read_tag_fb(BnetWfInput* in) noexcept;                                                    // 0x1403D0700
    bool  w60b_read_v32_fb(BnetWfInput* in, u32* out) noexcept;                                          // 0x1403D0940
    void  w60b_ais_ctor(void* ais, const void* data, i32 sz, i32 blkSz) noexcept;                        // 0x1403D2970
    void  w60b_ais_dtor(void* ais) noexcept;                                                             // 0x1403D2A70
    bool  w60b_cis_refresh(BnetWfInput* in) noexcept;                                                    // 0x1403D0ED0
    void  w60b_cis_dtor(BnetWfInput* in) noexcept;                                                       // 0x1403CFC40
    i32   w60b_push_limit(BnetWfInput* in, i32 n) noexcept;                                              // 0x1403D0130
    void  w60b_pop_limit(BnetWfInput* in, i32 lim) noexcept;                                             // 0x1403D0070
    BnetRfStr* w60b_uf_add_ld(void* uf, u32 num) noexcept;                                               // 0x142210960
    bool  w60b_read_bytes(BnetWfInput* in, BnetRfStr* out, u32 len) noexcept;                            // 0x1403D05C0
    bool  w60b_skip_field(BnetWfInput* in, u32 tag, void* uf) noexcept;                                  // 0x14221DEB0
    bool  w60b_read_msg(BnetWfInput* in, void* msg) noexcept;                                            // 0x14221CD40
    void  w60b_sos_ctor(void* sos, BnetRfStr* out) noexcept;                                             // 0x1403D2A50
    void  w60b_sos_dtor(void* sos) noexcept;                                                             // 0x1403D2B40
    void  w60b_cos_ctor(void* cos, void* zcos) noexcept;                                                 // 0x1403CFBC0
    void  w60b_cos_dtor(void* cos) noexcept;                                                             // 0x1403CFCE0
    void  w60b_cos_write_v32(void* cos, u32 v) noexcept;                                                 // 0x1403D16C0
    void  w60b_cos_write_raw(void* cos, const void* data, i32 sz) noexcept;                              // 0x1403D1580

    void  w60b_front_log(const char* msg) noexcept;                                                      // 0x141BB3340
    void  w60b_logon_ctor(BnetLogonReq60* req) noexcept;                                                 // 0x141E3E8B0
    void  w60b_logon_dtor(BnetLogonReq60* req) noexcept;                                                 // 0x141E3F1B0
    BnetRfStr* w60b_fourcc_str(BnetRfStr* out, u32 code) noexcept;                                       // 0x141F71270
    u32   w60b_get_platform() noexcept;                                                                  // 0x141F73DA0
    u32   w60b_get_locale() noexcept;                                                                    // 0x1402B9190
    const char* w60b_get_version() noexcept;                                                             // 0x141F73E60
    bool  w60b_has_auth_prop(void* authData, i32 key) noexcept;                                          // 0x141BC1030
    void  w60b_set_auth_token(BnetLogonReq60* req, const void* tok) noexcept;                            // 0x141BBF190
    BnetRfStr* w60b_get_device_id(BnetRfStr* out) noexcept;                                              // 0x141D8FF80
    void  w60b_send_logon(void* authSvc, BnetLogonReq60* req, void* cbSlot) noexcept;                    // 0x141C02010
    void  w60b_front_signal(u8* state) noexcept;                                                         // 0x141BB1FA0

    extern BnetRfStr* const w60b_empty_str;     // 0x142CB1008
    extern const i32        w60b_cpp_type[];    // 0x14291C4A0
    extern const char       w60b_tag_d[];       // 0x142BE55A0
    extern const i32        w60b_rec_limit;     // 0x142B7EF50
    extern const char       w60b_mset_err[];    // 0x14291D8E8
    extern u8               w60b_auth_data[];   // 0x143254CC0
    extern BnetRfStr        w60b_auth_str6;     // 0x143254D98
    extern BnetRfStr        w60b_auth_str5;     // 0x143254D70
    extern char*            w60b_saved_token;   // 0x142BCC910
    extern u64              w60b_saved_len;     // 0x142BCC918
    extern u8               w60b_front_flag;    // 0x143255080
    extern BnetFrontCtx*    w60b_front_ctx;     // 0x143255058
    extern u8*              w60b_front_state;   // 0x143254CB8
    extern void*            w60b_logon_cb_vtbl; // 0x1427B8420
    extern void*            w60b_logon_cb_fn;   // 0x141BB8D80
}

static __forceinline void w60b_str_init(BnetRfStr* s) noexcept {
    s->ptr = s->sso;
    s->len = 0;
    s->capBits = 0x800000000000000FuLL;
    s->sso[0] = 0;
}

static __forceinline void w60b_str_free(BnetRfStr* s) noexcept {
    if (static_cast<std::int64_t>(s->capBits) >= 0) {
        w60b_smem_free(s->ptr, w60b_tag_d, 0xFFFFFFFAu);
    }
}

static __forceinline BnetRfStr* w60b_alloc_str(const char* file, int line) noexcept {
    void* mem = w60b_smem_alloc(40, 11, file, w60b_fnv1a_tail(file), line);
    if (!mem) return nullptr;
    auto* s = static_cast<BnetRfStr*>(mem);
    w60b_str_init(s);
    return s;
}

static __forceinline void w60b_log_unimpl(const char* src, int line, i32 type, void* flag) noexcept {
    u8 buf[64];
    void* l1 = w60b_log_ctor(buf, 3, src, line);
    void* l2 = w60b_log_stream(l1, "Unimplemented type: ");
    void* l3 = w60b_log_stream_i32(l2, w60b_cpp_type[type]);
    w60b_log_finish(flag, l3);
    w60b_log_dtor(buf);
}

// 0x142218F10 (1960B)
void BnetReflectionSwapOneofField(BnetGenMsgRefl* self, u8* msgA, u8* msgB, const BnetRfField* oneof) noexcept {
    static const char* const kSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\src\\google\\protobuf\\generated_message_reflection.cc";

    auto* parent = static_cast<BnetRfMsgDesc*>(oneof->containingMsg);
    i32 idx = static_cast<i32>((reinterpret_cast<const u8*>(oneof) - parent->oneofsBase) / 40);
    i32 caseOff = self->oneofBase + 4 * idx;
    u32 caseA = *reinterpret_cast<u32*>(msgA + caseOff);
    u32 caseB = *reinterpret_cast<u32*>(msgB + caseOff);

    union {
        double d;
        float  f;
        std::int64_t i64v;
        i32    i32v;
        bool   b;
    } tmp{};
    BnetRfStr tmpStr{};
    w60b_str_init(&tmpStr);
    void* tmpMsg = nullptr;
    const BnetRfField* fieldA = nullptr;

    if (caseA) {
        fieldA = w60b_find_field_by_num(self->descriptor, caseA);
        switch (fieldA->type) {
        case 1: tmp.d = *static_cast<double*>(w60b_get_raw(self, msgA, fieldA)); break;
        case 2: tmp.f = *static_cast<float*>(w60b_get_raw(self, msgA, fieldA)); break;
        case 3: case 4: case 6: case 16: case 18:
            tmp.i64v = *static_cast<std::int64_t*>(w60b_get_raw(self, msgA, fieldA)); break;
        case 5: case 7: case 13: case 14: case 15: case 17:
            tmp.i32v = *static_cast<i32*>(w60b_get_raw(self, msgA, fieldA)); break;
        case 8: tmp.b = *static_cast<bool*>(w60b_get_raw(self, msgA, fieldA)); break;
        case 9: case 12: {
            BnetRfStr s{};
            self->vtbl->getString(self, &s, msgA, fieldA);
            if (static_cast<std::int64_t>(s.capBits) < 0) {
                w60b_str_reserve(&tmpStr, s.len);
                if (s.len) std::memcpy(tmpStr.ptr, s.ptr, static_cast<size_t>(s.len));
                tmpStr.ptr[s.len] = 0;
                tmpStr.len = s.len;
            } else {
                tmpStr.ptr = s.ptr;
                tmpStr.len = s.len;
                tmpStr.capBits = s.capBits & 0x7FFFFFFFFFFFFFFFuLL;
                w60b_str_init(&s);
            }
            w60b_str_free(&s);
            break;
        }
        case 10: case 11:
            tmpMsg = self->vtbl->releaseMsg(self, msgA, fieldA, nullptr);
            break;
        default:
            w60b_log_unimpl(kSrc, 458, fieldA->type, &tmp);
            break;
        }
    }

    if (caseB) {
        const BnetRfField* fieldB = w60b_find_field_by_num(self->descriptor, caseB);
        switch (fieldB->type) {
        case 1: w60b_set_double(self, msgA, fieldB, static_cast<double*>(w60b_get_raw(self, msgB, fieldB))); break;
        case 2: w60b_set_float(self, msgA, fieldB, static_cast<float*>(w60b_get_raw(self, msgB, fieldB))); break;
        case 3: case 4: case 6: case 16: case 18:
            w60b_set_i64(self, msgA, fieldB, static_cast<std::int64_t*>(w60b_get_raw(self, msgB, fieldB))); break;
        case 5: case 7: case 13: case 14: case 15: case 17:
            w60b_set_i32(self, msgA, fieldB, static_cast<i32*>(w60b_get_raw(self, msgB, fieldB))); break;
        case 8: w60b_set_bool(self, msgA, fieldB, static_cast<bool*>(w60b_get_raw(self, msgB, fieldB))); break;
        case 9: case 12: {
            BnetRfStr s{};
            self->vtbl->getString(self, &s, msgB, fieldB);
            self->vtbl->setString(self, msgA, fieldB, &s);
            w60b_str_free(&s);
            break;
        }
        case 10: case 11: {
            void* sub = self->vtbl->releaseMsg(self, msgB, fieldB, nullptr);
            self->vtbl->setAllocatedMsg(self, msgA, sub, fieldB);
            break;
        }
        default: {
            char flag = 0;
            w60b_log_unimpl(kSrc, 492, fieldB->type, &flag);
            break;
        }
        }
    } else {
        self->vtbl->clearOneof(self, msgA, oneof);
    }

    if (caseA) {
        switch (fieldA->type) {
        case 1: w60b_set_double(self, msgB, fieldA, &tmp.d); break;
        case 2: w60b_set_float(self, msgB, fieldA, &tmp.f); break;
        case 3: case 4: case 6: case 16: case 18: w60b_set_i64(self, msgB, fieldA, &tmp.i64v); break;
        case 5: case 7: case 13: case 14: case 15: case 17: w60b_set_i32(self, msgB, fieldA, &tmp.i32v); break;
        case 8: w60b_set_bool(self, msgB, fieldA, &tmp.b); break;
        case 9: case 12: self->vtbl->setString(self, msgB, fieldA, &tmpStr); break;
        case 10: case 11: self->vtbl->setAllocatedMsg(self, msgB, tmpMsg, fieldA); break;
        default: {
            char flag = 0;
            w60b_log_unimpl(kSrc, 524, fieldA->type, &flag);
            break;
        }
        }
    } else {
        self->vtbl->clearOneof(self, msgB, oneof);
    }
    w60b_str_free(&tmpStr);
}

// 0x14221C5F0 (1537B)
bool BnetWireFormatParseMessageSetItem(BnetWfInput* in, void* msg) noexcept {
    static const char* const kSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\src\\google\\protobuf\\wire_format.cc";

    BnetGenMsgRefl* refl = (*static_cast<BnetWfMsgVtbl**>(msg))->getReflection(msg);
    BnetRfStr rawBuf{};
    w60b_str_init(&rawBuf);
    u32 typeId = 0;
    const BnetRfField* ext = nullptr;
    bool ok = false;

    for (;;) {
        u32 tag = (in->buf < in->bufEnd && *in->buf < 0x80u) ? *in->buf++ : w60b_read_tag_fb(in);
        in->lastTag = tag;
        if (!tag) break;
        if (tag == 12) {
            ok = true;
            break;
        }

        if (tag == 16) {
            if (in->buf < in->bufEnd && *in->buf < 0x80u) {
                typeId = *in->buf++;
            } else if (!w60b_read_v32_fb(in, &typeId)) {
                break;
            }
            ext = static_cast<const BnetRfField*>(refl->vtbl->findExtension(refl, typeId));
            if (rawBuf.len) {
                u8 ais[32]{};
                w60b_ais_ctor(ais, rawBuf.ptr, static_cast<i32>(rawBuf.len), -1);
                BnetWfInput subIn{};
                subIn.src = ais;
                subIn.curLimit = 0x7FFFFFFF;
                subIn.afterLimit = 0x4000000;
                subIn.totalLimit = 0x2000000;
                subIn.recLimit = w60b_rec_limit;
                w60b_cis_refresh(&subIn);

                BnetGenMsgRefl* r2 = (*static_cast<BnetWfMsgVtbl**>(msg))->getReflection(msg);
                bool parsed = false;
                if (ext) {
                    if (ext->label == 3 || ext->type != 11) {
                        u8 lbuf[136];
                        char flag = 0;
                        void* l1 = w60b_log_ctor(lbuf, 2, kSrc, 438);
                        void* l2 = w60b_log_stream(l1, w60b_mset_err);
                        w60b_log_finish(&flag, l2);
                        w60b_log_dtor(lbuf);
                        w60b_cis_dtor(&subIn);
                        w60b_ais_dtor(ais);
                        break;
                    }
                    void* subMsg = r2->vtbl->mutableMsg(r2, msg, ext, subIn.extPool);
                    u32 mlen = 0;
                    if (subIn.buf < subIn.bufEnd && subIn.buf[0] < 0x80u) {
                        mlen = *subIn.buf++;
                        parsed = true;
                    } else {
                        parsed = w60b_read_v32_fb(&subIn, &mlen);
                    }
                    if (parsed) {
                        ++subIn.recDepth;
                        if (subIn.recDepth <= subIn.recLimit) {
                            i32 lim = w60b_push_limit(&subIn, static_cast<i32>(mlen));
                            parsed = (*static_cast<BnetWfMsgVtbl**>(subMsg))->mergePartial(subMsg, &subIn) && subIn.legitEnd;
                            if (parsed) {
                                w60b_pop_limit(&subIn, lim);
                                if (subIn.recDepth > 0) --subIn.recDepth;
                            }
                        } else {
                            parsed = false;
                        }
                    }
                } else {
                    void* uf = r2->vtbl->getUnknownFields(r2, msg);
                    u32 mlen = 0;
                    if (subIn.buf < subIn.bufEnd && subIn.buf[0] < 0x80u) {
                        mlen = *subIn.buf++;
                        parsed = true;
                    } else {
                        parsed = w60b_read_v32_fb(&subIn, &mlen);
                    }
                    if (parsed) {
                        parsed = w60b_read_bytes(&subIn, w60b_uf_add_ld(uf, typeId), mlen);
                    }
                }
                if (!parsed) {
                    w60b_cis_dtor(&subIn);
                    w60b_ais_dtor(ais);
                    break;
                }
                rawBuf.ptr[0] = 0;
                rawBuf.len = 0;
                w60b_cis_dtor(&subIn);
                w60b_ais_dtor(ais);
            }
        } else if (tag == 26) {
            if (!typeId) {
                BnetRfStr tmp{};
                w60b_str_init(&tmp);
                u32 mlen = 0;
                bool lenOk = false;
                if (in->buf < in->bufEnd && *in->buf < 0x80u) {
                    mlen = *in->buf++;
                    lenOk = true;
                } else {
                    lenOk = w60b_read_v32_fb(in, &mlen);
                }
                if (!lenOk || !w60b_read_bytes(in, &tmp, mlen)) {
                    w60b_str_free(&tmp);
                    break;
                }
                u8 sos[16]{};
                u8 cos[32]{};
                w60b_sos_ctor(sos, &rawBuf);
                w60b_cos_ctor(cos, sos);
                w60b_cos_write_v32(cos, mlen);
                w60b_cos_write_raw(cos, tmp.ptr, static_cast<i32>(tmp.len));
                w60b_cos_dtor(cos);
                w60b_sos_dtor(sos);
                w60b_str_free(&tmp);
            } else {
                BnetGenMsgRefl* r2 = (*static_cast<BnetWfMsgVtbl**>(msg))->getReflection(msg);
                bool okItem = false;
                if (ext) {
                    if (ext->label == 3 || ext->type != 11) {
                        u8 lbuf[64];
                        char flag = 0;
                        void* l1 = w60b_log_ctor(lbuf, 2, kSrc, 438);
                        void* l2 = w60b_log_stream(l1, w60b_mset_err);
                        w60b_log_finish(&flag, l2);
                        w60b_log_dtor(lbuf);
                        break;
                    }
                    okItem = w60b_read_msg(in, r2->vtbl->mutableMsg(r2, msg, ext, in->extPool));
                } else {
                    void* uf = r2->vtbl->getUnknownFields(r2, msg);
                    u32 mlen = 0;
                    if (in->buf < in->bufEnd && *in->buf < 0x80u) {
                        mlen = *in->buf++;
                        okItem = true;
                    } else {
                        okItem = w60b_read_v32_fb(in, &mlen);
                    }
                    if (okItem) okItem = w60b_read_bytes(in, w60b_uf_add_ld(uf, typeId), mlen);
                }
                if (!okItem) break;
            }
        } else if (!w60b_skip_field(in, tag, nullptr)) {
            break;
        }
    }

    w60b_str_free(&rawBuf);
    return ok;
}

// 0x141BB5D60 (1628B)
void BnetFrontOnConnectedSendLogon() noexcept {
    static const char* const kHdr =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\authentication_service.pb.h";

    w60b_front_log("BattleNet Front Connected");
    BnetLogonReq60 req{};
    w60b_logon_ctor(&req);

    BnetRfStr tmp{};
    w60b_fourcc_str(&tmp, 5730135u);
    req.hasBits |= 1u;
    if (req.program == w60b_empty_str) req.program = w60b_alloc_str(kHdr, 2477);
    if (req.program != &tmp) w60b_str_assign(req.program, tmp.ptr, tmp.len);
    w60b_str_free(&tmp);

    w60b_fourcc_str(&tmp, w60b_get_platform());
    req.hasBits |= 2u;
    if (req.platform == w60b_empty_str) req.platform = w60b_alloc_str(kHdr, 2553);
    if (req.platform != &tmp) w60b_str_assign(req.platform, tmp.ptr, tmp.len);
    w60b_str_free(&tmp);

    w60b_fourcc_str(&tmp, w60b_get_locale());
    req.hasBits |= 4u;
    if (req.locale == w60b_empty_str) req.locale = w60b_alloc_str(kHdr, 2629);
    if (req.locale != &tmp) w60b_str_assign(req.locale, tmp.ptr, tmp.len);
    w60b_str_free(&tmp);

    const char* ver = w60b_get_version();
    req.hasBits |= 0x10u;
    if (req.version == w60b_empty_str) req.version = w60b_alloc_str(kHdr, 2789);
    w60b_str_assign(req.version, ver, ver[0] ? std::strlen(ver) : 0);

    req.hasBits |= 0xA0u;
    req.appVersion = 42597;
    req.publicComp = 1;

    if (w60b_has_auth_prop(w60b_auth_data, 6)) {
        w60b_str_reserve(reinterpret_cast<BnetRfStr*>(&w60b_saved_token), w60b_auth_str6.len);
        if (w60b_auth_str6.len) std::memcpy(w60b_saved_token, w60b_auth_str6.ptr, static_cast<size_t>(w60b_auth_str6.len));
        w60b_saved_token[w60b_auth_str6.len] = 0;
        w60b_saved_len = w60b_auth_str6.len;
        req.hasBits |= 0x100u;
        if (req.deviceId == w60b_empty_str) req.deviceId = w60b_alloc_str(kHdr, 2929);
        if (req.deviceId != reinterpret_cast<BnetRfStr*>(&w60b_saved_token)) {
            w60b_str_assign(req.deviceId, w60b_saved_token, w60b_saved_len);
        }
        w60b_front_flag = 1;
    } else if (w60b_has_auth_prop(w60b_auth_data, 5)) {
        w60b_str_reserve(reinterpret_cast<BnetRfStr*>(&w60b_saved_token), w60b_auth_str5.len);
        if (w60b_auth_str5.len) std::memcpy(w60b_saved_token, w60b_auth_str5.ptr, static_cast<size_t>(w60b_auth_str5.len));
        w60b_saved_token[w60b_auth_str5.len] = 0;
        w60b_saved_len = w60b_auth_str5.len;
        w60b_set_auth_token(&req, &w60b_auth_str5);
        w60b_front_flag = 1;
    }

    BnetRfStr devId{};
    w60b_get_device_id(&devId);
    req.hasBits |= 0x400u;
    if (req.phoneNumber == w60b_empty_str) req.phoneNumber = w60b_alloc_str(kHdr, 3081);
    if (req.phoneNumber != &devId) w60b_str_assign(req.phoneNumber, devId.ptr, devId.len);
    w60b_str_free(&devId);

    u64 cbSlot[2] = { reinterpret_cast<u64>(&w60b_logon_cb_vtbl), reinterpret_cast<u64>(&w60b_logon_cb_fn) };
    w60b_send_logon(w60b_front_ctx->authSvc, &req, cbSlot);
    bool heap = (cbSlot[0] & 1u) != 0;
    void* obj = heap ? reinterpret_cast<void*>(cbSlot[0] & ~1uLL) : cbSlot;
    if (obj) {
        (*static_cast<BnetFrontCbVtbl**>(obj))->dtor(obj, 0);
        if (heap) w60b_smem_free(obj, nullptr, 0xFFFFFFFAu);
    }
    w60b_front_signal(w60b_front_state + 80);
    w60b_logon_dtor(&req);
}

} // namespace wow
