// Tier 1 bnet module: google::protobuf::internal::ReflectionOps & WireFormat exact matches.
// Uses include/wow/bnet.h and include/wow/stub.h (exact 1-to-1 ABI, zero pseudocode).
#include "wow/bnet.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>

namespace wow {

static const char kReflFieldDescType[] = ".PEBVFieldDescriptor@protobuf@google@@";

struct ReflUnknownField {
    u32  number;
    u32  type;
    union {
        u64   varint;
        void* ptr; // length_delimited BlzStr* (+8 is size)
    };
};
static_assert(sizeof(ReflUnknownField) == 16, "UnknownField size");

struct ReflUnknownFieldVec {
    ReflUnknownField* data;
    u64               size;
    u64               cap_bits;
};

struct ReflUnknownFieldSet {
    ReflUnknownFieldVec* fields_;
};

struct ReflFieldDesc {
    u8  pad00[0x2C];
    i32 type;
    i32 label;
    u8  pad34[0x54];
};
static_assert(sizeof(ReflFieldDesc) == 136, "FieldDescriptor size");

struct ReflMsgOptions {
    u8   pad00[0x58];
    bool message_set_wire_format;
};

struct ReflDescriptor {
    u8                    pad00[0x20];
    const ReflMsgOptions* options;
    u8                    pad28[0x04];
    i32                   field_count;
    ReflFieldDesc*        fields;
};

struct ReflMetadata {
    const ReflDescriptor* descriptor;
    const void*           reflection;
};

extern "C" {
    void refl_smem_free(void* p, const char* type_name, i32 line, u32 flags) noexcept;
    void refl_ufs_clear_fallback(ReflUnknownFieldSet* ufs) noexcept;
    void refl_ops_merge(const struct ReflMsg* from, struct ReflMsg* to) noexcept;
    i32  refl_wf_field_byte_size(const ReflFieldDesc* field, const struct ReflMsg& msg) noexcept;
    i32  refl_wf_unknown_fields_size(const ReflUnknownFieldSet& ufs) noexcept;
    i32  refl_ufs_field_count(const ReflUnknownFieldSet* ufs) noexcept;
    i32  refl_varint_size32_fb(u32 val) noexcept;
    i32  refl_varint_size64(u64 val) noexcept;
    extern const i32 g_refl_type_to_cpptype[20];
}

struct ReflFieldVec {
    const ReflFieldDesc** data;
    u64                   size;
    int64_t               cap_bits;
    __forceinline ReflFieldVec() noexcept : data(nullptr), size(0), cap_bits(0) {}
    __forceinline ~ReflFieldVec() noexcept {
        if ((static_cast<u64>(cap_bits) & 0x8000000000000000ULL) == 0) {
            refl_smem_free(data, kReflFieldDescType, -6, 0);
        }
    }
};

struct ReflMsg;
struct ReflObj {
    virtual ~ReflObj() = 0;                                                                   // +0x00
    virtual const ReflUnknownFieldSet& GetUnknownFields(const ReflMsg& msg) const = 0;        // +0x08
    virtual ReflUnknownFieldSet* MutableUnknownFields(ReflMsg* msg) const = 0;                // +0x10
    virtual size_t SpaceUsed(const ReflMsg& msg) const = 0;                                   // +0x18
    virtual bool HasField(const ReflMsg& msg, const ReflFieldDesc* f) const = 0;              // +0x20
    virtual i32  FieldSize(const ReflMsg& msg, const ReflFieldDesc* f) const = 0;             // +0x28
    virtual void ClearField(ReflMsg* msg, const ReflFieldDesc* f) const = 0;                  // +0x30
    virtual void pad38() = 0; virtual void pad40() = 0; virtual void pad48() = 0;
    virtual void pad50() = 0; virtual void pad58() = 0; virtual void pad60() = 0;
    virtual void pad68() = 0; virtual void pad70() = 0;
    virtual void ListFields(const ReflMsg& msg, ReflFieldVec* out) const = 0;                 // +0x78
    virtual void pad80() = 0; virtual void pad88() = 0; virtual void pad90() = 0;
    virtual void pad98() = 0; virtual void padA0() = 0; virtual void padA8() = 0;
    virtual void padB0() = 0; virtual void padB8() = 0; virtual void padC0() = 0;
    virtual const ReflMsg& GetMessage(const ReflMsg& msg, const ReflFieldDesc* f, void* fac = nullptr) const = 0; // +0xC8
    virtual void padD0() = 0; virtual void padD8() = 0; virtual void padE0() = 0; virtual void padE8() = 0;
    virtual void padF0() = 0; virtual void padF8() = 0; virtual void pad100() = 0; virtual void pad108() = 0;
    virtual void pad110() = 0; virtual void pad118() = 0;
    virtual ReflMsg* MutableMessage(ReflMsg* msg, const ReflFieldDesc* f, void* fac = nullptr) const = 0; // +0x120
    virtual void pad128() = 0; virtual void pad130() = 0; virtual void pad138() = 0; virtual void pad140() = 0;
    virtual void pad148() = 0; virtual void pad150() = 0; virtual void pad158() = 0; virtual void pad160() = 0;
    virtual void pad168() = 0; virtual void pad170() = 0; virtual void pad178() = 0;
    virtual const ReflMsg& GetRepeatedMessage(const ReflMsg& msg, const ReflFieldDesc* f, i32 idx) const = 0; // +0x180
    virtual void pad188() = 0; virtual void pad190() = 0; virtual void pad198() = 0; virtual void pad1A0() = 0;
    virtual void pad1A8() = 0; virtual void pad1B0() = 0; virtual void pad1B8() = 0; virtual void pad1C0() = 0;
    virtual void pad1C8() = 0; virtual void pad1D0() = 0;
    virtual ReflMsg* MutableRepeatedMessage(ReflMsg* msg, const ReflFieldDesc* f, i32 idx) const = 0; // +0x1D8
};

struct ReflMsg {
    virtual ~ReflMsg() = 0;                                // +0x00
    virtual void pad08() = 0;
    virtual void pad10() = 0;
    virtual void pad18() = 0;
    virtual bool IsInitialized() const;                    // +0x20
    virtual void pad28() = 0; virtual void pad30() = 0; virtual void pad38() = 0;
    virtual void pad40() = 0; virtual void pad48() = 0; virtual void pad50() = 0;
    virtual void pad58() = 0; virtual void pad60() = 0; virtual void pad68() = 0;
    virtual void DiscardUnknownFields() = 0;               // +0x70
    virtual void pad78() = 0; virtual void pad80() = 0;
    virtual const ReflObj* GetReflection() const = 0;      // +0x88
    virtual ReflMetadata GetMetadata() const = 0;          // +0x90
};

static __forceinline void refl_clear_inline(ReflMsg* msg) noexcept {
    const ReflObj* refl = msg->GetReflection();
    ReflFieldVec fields;
    refl->ListFields(*msg, &fields);
    for (i32 i = 0; static_cast<u64>(i) < fields.size; ++i) {
        refl->ClearField(msg, fields.data[i]);
    }
    ReflUnknownFieldSet* ufs = refl->MutableUnknownFields(msg);
    if (ufs->fields_) {
        refl_ufs_clear_fallback(ufs);
    }
}

// 0. 0x1422196C0 (225B): ReflectionOps::Clear
void refl_ops_clear_1422196C0(ReflMsg* msg) noexcept {
    refl_clear_inline(msg);
}

// 1. 0x1422197B0 (253B): ReflectionOps::Copy
void refl_ops_copy_1422197B0(const ReflMsg& from, ReflMsg* to) noexcept {
    if (&from == to) return;
    refl_clear_inline(to);
    refl_ops_merge(&from, to);
}

// 2. 0x1422198B0 (377B): ReflectionOps::DiscardUnknownFields
void refl_ops_discard_unknown_1422198B0(ReflMsg* msg) noexcept {
    const ReflObj* refl = msg->GetReflection();
    ReflUnknownFieldSet* ufs = refl->MutableUnknownFields(msg);
    if (ufs->fields_) {
        refl_ufs_clear_fallback(ufs);
    }
    ReflFieldVec fields;
    refl->ListFields(*msg, &fields);
    for (i32 i = 0; static_cast<u64>(i) < fields.size; ++i) {
        const ReflFieldDesc* field = fields.data[i];
        if (g_refl_type_to_cpptype[field->type] == 10) {
            if (field->label == 3) {
                i32 count = refl->FieldSize(*msg, field);
                for (i32 j = 0; j < count; ++j) {
                    refl->MutableRepeatedMessage(msg, field, j)->DiscardUnknownFields();
                }
            } else {
                refl->MutableMessage(msg, field)->DiscardUnknownFields();
            }
        }
    }
}

static __forceinline i32 refl_varint_size32(u32 val) noexcept {
    if (val < 0x80u) return 1;
    return refl_varint_size32_fb(val);
}

struct ReflBlzStrHdr {
    const char* ptr;
    u64         len;
};

// 3. 0x14221AC60 (418B): WireFormat::ComputeUnknownFieldsSize
i32 wf_compute_unknown_fields_size_14221AC60(const ReflUnknownFieldSet& ufs) noexcept {
    i32 size = 0;
    for (i32 i = 0; i < refl_ufs_field_count(&ufs); ++i) {
        const ReflUnknownField& f = ufs.fields_->data[i];
        switch (f.type) {
        case 0: // TYPE_VARINT
            size += refl_varint_size32(f.number << 3) + refl_varint_size64(f.varint);
            break;
        case 1: // TYPE_FIXED32
            size += refl_varint_size32((f.number << 3) | 5u) + 4;
            break;
        case 2: // TYPE_FIXED64
            size += refl_varint_size32((f.number << 3) | 1u) + 8;
            break;
        case 3: // TYPE_LENGTH_DELIMITED
            size += refl_varint_size32((f.number << 3) | 2u);
            {
                u32 len = static_cast<u32>(reinterpret_cast<const ReflBlzStrHdr*>(f.ptr)->len);
                size += refl_varint_size32(len) + static_cast<i32>(reinterpret_cast<const ReflBlzStrHdr*>(f.ptr)->len);
            }
            break;
        case 4: // TYPE_GROUP
            size += refl_varint_size32((f.number << 3) | 3u);
            size += wf_compute_unknown_fields_size_14221AC60(*reinterpret_cast<const ReflUnknownFieldSet*>(f.ptr));
            size += refl_varint_size32((f.number << 3) | 4u);
            break;
        }
    }
    return size;
}

} // namespace wow
