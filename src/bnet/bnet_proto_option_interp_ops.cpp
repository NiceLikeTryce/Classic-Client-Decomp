// Tier 1 bnet module: google::protobuf::DescriptorBuilder::OptionInterpreter::InterpretOptions.
// Uses include/wow/bnet.h and include/wow/stub.h (exact 1-to-1 ABI, zero raw offset casts).
#include "wow/bnet.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

struct BnetOptStr61i {
    char*        ptr;
    u64          len;
    std::int64_t capBits;
    char         sso[16];
};

struct BnetSymRes61i {
    i32   kind;
    i32   pad04;
    void* desc;
};

struct BnetMsgVtbl61i {
    void* pad00[17];
    void* (*getReflection)(const void* msg);
    void* (*getDescriptor)(const void* msg, void* outScratch);
};

struct BnetReflVtbl61i {
    void* pad00[5];
    i32   (*fieldSize)(const void* refl, const void* msg, const void* field);
    void  (*clearField)(const void* refl, void* msg, const void* field);
    void* pad38[41];
    const void* (*getRepeatedMsg)(const void* refl, const void* msg, const void* field, i32 idx);
};

struct BnetOptInterp61i {
    u64         pad00;
    void*       curOptions; // +0x08
    const void* curOpt;     // +0x10
};

struct BnetOptDesc61i {
    u8    pad00[80];
    void* origOptions; // +0x50 (80)
    void* options;     // +0x58 (88)
};
static_assert(offsetof(BnetOptDesc61i, origOptions) == 80, "origOptions offset");
static_assert(offsetof(BnetOptDesc61i, options) == 88, "options offset");

extern "C" {
    void  w61i_str_reserve(BnetOptStr61i* s, u64 len) noexcept;                                           // 0x1401FF710
    void  w61i_smem_free(void* p, const char* tag, u32 lineTag) noexcept;                                // 0x14020BD90
    void  w61i_find_nested(void* tables, BnetSymRes61i* out, const void* msgDesc, const BnetOptStr61i* name, i32 type) noexcept; // 0x1421FF490
    void* w61i_log_ctor(void* buf, i32 level, const char* file, i32 line) noexcept;                      // 0x1403CD540
    void* w61i_log_stream(void* msg, const char* text) noexcept;                                         // 0x1403CDD70
    void  w61i_log_finish(i32* flag, void* msg) noexcept;                                                // 0x1403CD730
    void  w61i_log_dtor(void* buf) noexcept;                                                             // 0x1403CD670
    bool  w61i_serialize(const void* msg, BnetOptStr61i* out) noexcept;                                  // 0x1403CEDA0
    bool  w61i_parse(void* msg, const BnetOptStr61i* buf) noexcept;                                      // 0x1403CF5F0
    bool  w61i_interpret_one(BnetOptInterp61i* self, void* options) noexcept;                            // 0x142201CE0

    extern const char w61i_tag_d[]; // 0x142BE49A0
}

static __forceinline void w61i_str_init(BnetOptStr61i* s) noexcept {
    s->ptr = s->sso;
    s->len = 0;
    s->capBits = static_cast<std::int64_t>(0x800000000000000FuLL);
    s->sso[0] = 0;
}

static __forceinline void w61i_str_free(BnetOptStr61i* s) noexcept {
    if (s->capBits >= 0) w61i_smem_free(s->ptr, w61i_tag_d, 0xFFFFFFFAu);
}

static __forceinline void* w61i_find_uninterpreted(const void* options) noexcept {
    u8 scratch[16];
    void* msgDesc = *static_cast<void**>((*static_cast<BnetMsgVtbl61i**>(const_cast<void*>(options)))->getDescriptor(options, scratch));
    BnetOptStr61i name{};
    w61i_str_init(&name);
    w61i_str_reserve(&name, 20);
    std::memcpy(name.ptr, "uninterpreted_option", 21);
    name.len = 20;
    void* tables = *reinterpret_cast<void* const*>(*reinterpret_cast<const u8* const*>(static_cast<const u8*>(msgDesc) + 16) + 144);
    BnetSymRes61i res{};
    w61i_find_nested(tables, &res, msgDesc, &name, 2);
    w61i_str_free(&name);
    if (!res.kind || *reinterpret_cast<const u8*>(static_cast<u8*>(res.desc) + 52)) return nullptr;
    return res.desc;
}

// 0x1422018E0 (1017B)
bool ProtobufOptionInterpreterInterpretOptions(BnetOptInterp61i* self, const BnetOptDesc61i* desc) noexcept {
    static const char* const kSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\src\\google\\protobuf\\descriptor.cc";

    i32 logFlag = 0;
    void* options = desc->options;
    void* origOptions = desc->origOptions;
    self->curOptions = const_cast<BnetOptDesc61i*>(desc);

    auto logCheck = [&](i32 line, const char* msgA, const char* msgB) {
        u8 buf[120];
        void* l1 = w61i_log_ctor(buf, 3, kSrc, line);
        void* l2 = w61i_log_stream(l1, msgA);
        void* l3 = w61i_log_stream(l2, msgB);
        w61i_log_finish(&logFlag, l3);
        w61i_log_dtor(buf);
    };

    void* field = w61i_find_uninterpreted(options);
    if (!field) logCheck(4715, "CHECK failed: uninterpreted_options_field != NULL: ", "No field named \"uninterpreted_option\" in the Options proto.");

    void* refl = (*static_cast<BnetMsgVtbl61i**>(options))->getReflection(options);
    (*static_cast<BnetReflVtbl61i**>(refl))->clearField(refl, options, field);

    void* origField = w61i_find_uninterpreted(origOptions);
    if (!origField) logCheck(4723, "CHECK failed: original_uninterpreted_options_field != NULL: ", "No field named \"uninterpreted_option\" in the Options proto.");

    void* origRefl = (*static_cast<BnetMsgVtbl61i**>(origOptions))->getReflection(origOptions);
    i32 count = (*static_cast<BnetReflVtbl61i**>(origRefl))->fieldSize(origRefl, origOptions, origField);

    for (i32 i = 0; i < count; ++i) {
        void* r = (*static_cast<BnetMsgVtbl61i**>(origOptions))->getReflection(origOptions);
        self->curOpt = (*static_cast<BnetReflVtbl61i**>(r))->getRepeatedMsg(r, origOptions, origField, i);
        if (!w61i_interpret_one(self, options)) {
            self->curOpt = nullptr;
            self->curOptions = nullptr;
            return false;
        }
    }

    self->curOpt = nullptr;
    self->curOptions = nullptr;

    BnetOptStr61i buf{};
    w61i_str_init(&buf);
    w61i_serialize(options, &buf);
    if (!w61i_parse(options, &buf)) {
        logCheck(4753, "CHECK failed: options->ParseFromString(buf): ", "Protocol message serialized itself in invalid fashion.");
    }
    w61i_str_free(&buf);
    return true;
}

} // namespace wow
