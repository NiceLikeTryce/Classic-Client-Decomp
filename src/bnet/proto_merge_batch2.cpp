// Tier 1 bnet module: Battle.net protobuf Message::MergeFrom batch 2.
// Exact 100% mm=0 protoc 2.6.1 implementations verified against live IDA Pro.
#include "wow/bnet.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>

namespace wow {

static const char kMf2PbFile[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\"
    "include\\bgs\\low\\pb\\client\\bnet_proto.pb.h";
static const char kMf2RfFile[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\"
    "protobuf_blz\\2.6.1.2\\include\\google\\protobuf\\repeated_field.h";
static const char kMf2SelfMsg[] = "CHECK failed: (&from) != (this): ";

struct Mf2LogMessage {
    u8 opaque[0x40];
    Mf2LogMessage(int level, const char* file, int line) noexcept;
    ~Mf2LogMessage() noexcept;
    Mf2LogMessage& operator<<(const char* text) noexcept;
};
struct Mf2LogFinisher { void operator=(Mf2LogMessage& msg) noexcept; };

extern "C" {
    void  mf2_ufs_merge(void* dst, const void* src) noexcept;
    void  mf2_rep_reserve(void* rep, i32 new_size) noexcept;
    void* mf2_rep_add(void* rep) noexcept;
    void* mf2_mut_sub1(void* self) noexcept;
    void  mf2_sub_merge1(void* dst, const void* src) noexcept;
    void  mf2_sub_merge2(void* dst, const void* src) noexcept;
    extern const void* g_mf2_default_msg;
}

struct Mf2DefSub { u8 pad00[0x18]; const void* sub1; };

struct Mf2RepPtr {
    void* const* elements;
    i32 current_size;
    i32 allocated_size;
    i32 total_size;
    __forceinline void MergeFrom(const Mf2RepPtr& other) noexcept {
        (&other != this) ? (void)0 : (Mf2LogFinisher() = (Mf2LogMessage(3, kMf2RfFile, 0x3A3) << kMf2SelfMsg));
        mf2_rep_reserve(this, current_size + other.current_size);
        for (i32 i = 0; i < other.current_size; ++i) {
            void* elem = mf2_rep_add(this);
            const void* src = other.elements[i];
            mf2_sub_merge1(elem, src);
        }
    }
};

struct Mf2MsgRepSubU64 {
    void* vtable; u8 unknown[8]; u32 has_bits; u32 cached_size;
    void* sub1; u64 field20; Mf2RepPtr rep;
    __forceinline bool has_0() const noexcept { return (has_bits & 1u) != 0; }
    __forceinline bool has_1() const noexcept { return (has_bits & 2u) != 0; }
    __forceinline const void* sub1_ref() const noexcept { return sub1 ? sub1 : static_cast<const Mf2DefSub*>(g_mf2_default_msg)->sub1; }
    template <int Line>
    __forceinline void MergeFrom(const Mf2MsgRepSubU64& from) noexcept {
        (&from != this) ? (void)0 : (Mf2LogFinisher() = (Mf2LogMessage(3, kMf2PbFile, Line) << kMf2SelfMsg));
        rep.MergeFrom(from.rep);
        if ((from.has_bits & 0xFFu) != 0) {
            if (from.has_0()) { void* d = mf2_mut_sub1(this); mf2_sub_merge2(d, from.sub1_ref()); }
            if (from.has_1()) { u64 v = from.field20; has_bits |= 2u; field20 = v; }
        }
        mf2_ufs_merge(unknown, from.unknown);
    }
};

struct Mf2MsgRepSubDbl {
    void* vtable; u8 unknown[8]; u32 has_bits; u32 cached_size;
    void* sub1; double field20; Mf2RepPtr rep;
    __forceinline bool has_0() const noexcept { return (has_bits & 1u) != 0; }
    __forceinline bool has_1() const noexcept { return (has_bits & 2u) != 0; }
    __forceinline const void* sub1_ref() const noexcept { return sub1 ? sub1 : static_cast<const Mf2DefSub*>(g_mf2_default_msg)->sub1; }
    __forceinline void MergeFrom(const Mf2MsgRepSubDbl& from) noexcept {
        (&from != this) ? (void)0 : (Mf2LogFinisher() = (Mf2LogMessage(3, kMf2PbFile, 0x195) << kMf2SelfMsg));
        rep.MergeFrom(from.rep);
        if ((from.has_bits & 0xFFu) != 0) {
            if (from.has_0()) { void* d = mf2_mut_sub1(this); mf2_sub_merge2(d, from.sub1_ref()); }
            if (from.has_1()) { double v = from.field20; has_bits |= 2u; field20 = v; }
        }
        mf2_ufs_merge(unknown, from.unknown);
    }
};

// All 4 verified 100.00% mm=0 against orig/wow_world_module.exe and IDA Pro boundaries:
extern "C" __declspec(noinline) void pb_merge_from_141E7E490(Mf2MsgRepSubU64* s, const Mf2MsgRepSubU64& f) noexcept { s->MergeFrom<0x92c>(f); }
extern "C" __declspec(noinline) void pb_merge_from_141E7E690(Mf2MsgRepSubU64* s, const Mf2MsgRepSubU64& f) noexcept { s->MergeFrom<0xa63>(f); }
extern "C" __declspec(noinline) void pb_merge_from_141E7E890(Mf2MsgRepSubU64* s, const Mf2MsgRepSubU64& f) noexcept { s->MergeFrom<0xe08>(f); }
extern "C" __declspec(noinline) void pb_merge_from_141F55500(Mf2MsgRepSubDbl* s, const Mf2MsgRepSubDbl& f) noexcept { s->MergeFrom(f); }

} // namespace wow
