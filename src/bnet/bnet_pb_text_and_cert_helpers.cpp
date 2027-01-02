// protobuf_blz/text_format.cc, club_types.pb.cc, strutil.cc,
// cert_bundle_downloader_factory_impl.cpp, attribute_types.pb.h
// Rebuilt 1-to-1 from 0x142230C90 (285B), 0x141F12F30 (278B), 0x14225C070 (265B),
// 0x141F43EC0 (244B), 0x141F76B90 (241B)

#include "wow/bnet.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

struct BnetPbString {
    char* data;        // +0x00
    std::uint64_t len; // +0x08
    std::uint64_t cap; // +0x10 (bit 63 = SSO inline flag)
    char sso[16];      // +0x18
};

struct BnetPrinter {
    u8 body[0x10];
    void* finder;      // +0x10
    u8 tail[0x28];
};

struct BnetCertFactoryCb {
    const void* vtbl;
    const void* fn;
};

extern const char g_pb_text_format_file[];          // 0x142920AD0
extern const void* g_pb_default_finder_vtbl[];      // 0x142920F60
extern const char g_club_types_pb_name[];           // 0x1428AC6D0
extern const char g_club_types_pb_free_tag[];       // 0x142BE55A0
extern const char g_club_types_pb_file[];           // 0x1428AC700
extern const char g_club_types_pb_err[];            // 0x1427DFD00
extern const char g_pb_strutil_file[];              // 0x142923C00
extern const char g_pb_strutil_err[];               // 0x142923C78
extern const char g_cert_factory_file[];            // 0x1428B8630
extern const void* g_cert_factory_cb_fn[];          // 0x141F65DB0
extern const void* g_cert_factory_cb_vtbl[];        // 0x1426B60D8
extern const char g_attr_types_pb_file[];           // 0x1428344F0
extern const BnetPbString* g_pb_empty_string_ptr;   // 0x142CB1008

extern "C" void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
extern "C" void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern "C" void blz_free_14020a400(void* ptr); // 0x14020B000
extern "C" void pb_printer_ctor_142228490(BnetPrinter* printer); // 0x142228490
extern "C" void pb_printer_dtor_1422287c0(BnetPrinter* printer); // 0x1422287C0
extern "C" void pb_printer_print_msg_14222d960(BnetPrinter* printer, const void* msg, void* outStream); // 0x14222D960
struct PbSmallStr;
extern "C" void pb_str_out_ctor_1403d1e50(void* stream, PbSmallStr* dst); // 0x1403D2A50
extern "C" void pb_str_out_dtor_1403d1f40(void* stream); // 0x1403D2B40
extern "C" void w96a_cml_dep_141f12dc0(); // 0x141F12DC0
extern "C" void* pb_generated_pool_14220aba0(); // 0x14220B7A0
extern "C" void pb_str_reserve_1401feb10(PbSmallStr* str, std::uint64_t cap); // 0x1401FF710
extern "C" std::uint8_t* w97g_find_file_1421fe410(void* pool, PbSmallStr* name); // 0x1421FF010
extern "C" void* pb_log_begin_1403cc940(void* buf, std::int32_t severity, const char* file, std::int32_t line); // 0x1403CD540
extern "C" void* pb_log_append_1403cd170(void* msg, const char* text); // 0x1403CDD70
extern "C" void pb_log_finish_1403ccb30(std::int32_t* finisher, void* msg); // 0x1403CD730
extern "C" void pb_log_dtor_1403cca70(void* buf); // 0x1403CD670
extern "C" i32 pb_b64_encode_14225bb90(const char* src, char* dst, void* outCap); // 0x14225BB90
extern "C" void tact_str_assign_140200320(void* dst, const char* src, std::size_t len); // 0x140200F20
extern "C" u8* w96c_bgs_low_opts_141e50690(); // 0x141E50690
extern "C" void* cert_downloader_ctor_141f653c0(void* mem, i32 optA, i32 optB, i32 zero, void* cb); // 0x141F653C0
struct W96aAttr;
struct W96aAttrVal;
extern "C" W96aAttr* w96a_rpt_add_attr_141c176c0(void* self); // 0x141C176C0
extern "C" void* attr_msg_str_a_141f76e80(void* sub); // 0x141F76E80
extern "C" W96aAttrVal* w96a_rpt_mut_val_141c12b50(W96aAttr* sub); // 0x141C12B50

static inline u32 bnet_fnv1a_tail(const char* text) {
    u32 hash = 0x811C9DC5u;
    while (*text) {
        hash = (hash ^ static_cast<u8>(*text++)) * 0x1000193u;
    }
    return hash;
}

static inline void bnet_pb_string_init_empty(BnetPbString* s) {
    s->data = s->sso;
    s->len = 0;
    s->cap = 0x800000000000000Full;
    s->sso[0] = '\0';
}

// 0x142230C90 (285B) — Format protobuf Message to text string using default finder
BnetPbString* PbTextFormat_PrintToString(const void* message, BnetPbString* out) {
    bnet_pb_string_init_empty(out);
    BnetPrinter printer{};
    pb_printer_ctor_142228490(&printer);

    void* finder = blz_alloc_tagged_14020a0e0(
        8u, 0xBu, g_pb_text_format_file, bnet_fnv1a_tail(g_pb_text_format_file), 0x546);
    if (finder) {
        *reinterpret_cast<const void**>(finder) = g_pb_default_finder_vtbl;
    }
    if (finder != printer.finder) {
        if (printer.finder) {
            using DtorFn = void (*)(void*, i32);
            auto* vtbl = *reinterpret_cast<DtorFn* const*>(printer.finder);
            vtbl[0](printer.finder, 1);
        }
        printer.finder = finder;
    }

    out->data[0] = '\0';
    out->len = 0;
    u8 stream[16]{};
    pb_str_out_ctor_1403d1e50(stream, reinterpret_cast<PbSmallStr*>(out));
    pb_printer_print_msg_14222d960(&printer, message, stream);
    pb_str_out_dtor_1403d1f40(stream);
    pb_printer_dtor_1422287c0(&printer);
    return out;
}

// 0x141F12F30 (278B) — Verify club_types.pb.cc descriptor file is registered in generated pool
void ClubTypesPb_AssignDescriptorsCheck() {
    i32 finisher = 0;
    w96a_cml_dep_141f12dc0();
    void* pool = pb_generated_pool_14220aba0();

    BnetPbString fileName{};
    bnet_pb_string_init_empty(&fileName);
    pb_str_reserve_1401feb10(reinterpret_cast<PbSmallStr*>(&fileName), 0x22u);
    std::memcpy(fileName.data, g_club_types_pb_name, 0x22u);
    fileName.data[0x22] = '\0';
    fileName.len = 0x22u;

    void* found = w97g_find_file_1421fe410(pool, reinterpret_cast<PbSmallStr*>(&fileName));
    if ((fileName.cap & 0x8000000000000000ull) == 0) {
        w57a_SMemFree(fileName.data, g_club_types_pb_free_tag, -6);
    }
    if (!found) {
        u8 logBuf[0x30]{};
        pb_log_finish_1403ccb30(
            &finisher,
            pb_log_append_1403cd170(
                pb_log_begin_1403cc940(logBuf, 3, g_club_types_pb_file, 0x28),
                g_club_types_pb_err));
        pb_log_dtor_1403cca70(logBuf);
    }
}

// 0x14225C070 (265B) — Base64-encode protobuf string into target string
i32 PbStrutil_Base64EncodeToString(const BnetPbString* input, void* output, void* extra) {
    i32 finisher = 0;
    char* tmp = static_cast<char*>(blz_alloc_tagged_14020a0e0(
        static_cast<std::size_t>(input->len + 1u), 0xBu, g_pb_strutil_file,
        bnet_fnv1a_tail(g_pb_strutil_file), 0x1BA));
    i32 encodedLen = pb_b64_encode_14225bb90(input->data, tmp, extra);
    if (!output) {
        u8 logBuf[0x30]{};
        pb_log_finish_1403ccb30(
            &finisher,
            pb_log_append_1403cd170(
                pb_log_begin_1403cc940(logBuf, 3, g_pb_strutil_file, 0x1BC),
                g_pb_strutil_err));
        pb_log_dtor_1403cca70(logBuf);
    }
    tact_str_assign_140200320(output, tmp, static_cast<std::size_t>(encodedLen));
    blz_free_14020a400(tmp);
    return encodedLen;
}

// 0x141F43EC0 (244B) — Create SSL cert bundle downloader instance with default config
void* CertBundleDownloaderFactory_Create() {
    void* mem = blz_alloc_tagged_14020a0e0(
        0x100u, 0xBu, g_cert_factory_file, bnet_fnv1a_tail(g_cert_factory_file), 0x24);
    if (!mem) {
        return nullptr;
    }
    BnetCertFactoryCb cb{g_cert_factory_cb_vtbl, g_cert_factory_cb_fn};
    const u8* cfgA = w96c_bgs_low_opts_141e50690();
    i32 optB = *reinterpret_cast<const i32*>(cfgA + 0x74);
    const u8* cfgB = w96c_bgs_low_opts_141e50690();
    i32 optA = *reinterpret_cast<const i32*>(cfgB + 0x70);
    void* obj = cert_downloader_ctor_141f653c0(mem, optA, optB, 0, &cb);

    auto rawPtr = reinterpret_cast<std::uintptr_t>(&cb);
    if ((reinterpret_cast<std::uintptr_t>(cb.vtbl) & 1u) != 0) {
        auto* heapCb = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(cb.vtbl) & ~std::uintptr_t(1));
        if (heapCb) {
            using DtorFn = void (*)(void*, i32);
            auto* vtbl = *reinterpret_cast<DtorFn* const*>(heapCb);
            vtbl[0](heapCb, 0);
            if ((reinterpret_cast<std::uintptr_t>(cb.vtbl) & 1u) != 0) {
                w57a_SMemFree(heapCb, nullptr, -6);
            }
        }
    } else {
        using DtorFn = void (*)(void*, i32);
        auto* vtbl = *reinterpret_cast<DtorFn* const*>(rawPtr);
        vtbl[0](reinterpret_cast<void*>(rawPtr), 0);
    }
    return obj;
}

// 0x141F76B90 (241B) — Copy attribute name and variant string into protobuf Attribute message
void AttributeTypesPb_SetPair(void* self, const BnetPbString* name, const BnetPbString* value) {
    W96aAttr* sub = w96a_rpt_add_attr_141c176c0(self);
    void* dstName = attr_msg_str_a_141f76e80(sub);
    if (dstName != name) {
        tact_str_assign_140200320(dstName, name->data, static_cast<std::size_t>(name->len));
    }
    u8* variant = reinterpret_cast<u8*>(w96a_rpt_mut_val_141c12b50(sub));
    *reinterpret_cast<u32*>(variant + 0x10) |= 8u;
    auto** slot = reinterpret_cast<BnetPbString**>(variant + 0x28);
    if (*slot == g_pb_empty_string_ptr) {
        auto* fresh = static_cast<BnetPbString*>(blz_alloc_tagged_14020a0e0(
            sizeof(BnetPbString), 0xBu, g_attr_types_pb_file,
            bnet_fnv1a_tail(g_attr_types_pb_file), 0x236));
        if (fresh) {
            bnet_pb_string_init_empty(fresh);
        }
        *slot = fresh;
    }
    if (*slot != value) {
        tact_str_assign_140200320(*slot, value->data, static_cast<std::size_t>(value->len));
    }
}

} // namespace wow
