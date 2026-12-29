// Tier 1 bnet module: google::protobuf::internal::ReflectionOps & WireFormat exact matches.
// Uses include/wow/bnet.h and include/wow/stub.h (exact 1-to-1 ABI, zero pseudocode).
#include "wow/bnet.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <new>

namespace wow {

static const char kReflFieldDescType[] = ".PEBVFieldDescriptor@protobuf@google@@";
static const char kReflOpsFile[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\"
    "protobuf_blz\\2.6.1.2\\src\\google\\protobuf\\reflection_ops.cc";
static const char kReflStrType[] = ".D";

extern "C" void refl_smem_free(void* p, const char* type_name, i32 line, u32 flags) noexcept;

struct ReflBlzStr {
    char*   data;
    u64     size;
    int64_t cap_bits;
    char    buf[16];
    __forceinline ReflBlzStr() noexcept : data(buf), size(0), cap_bits(static_cast<int64_t>(0x800000000000000FULL)) {
        buf[0] = '\0';
    }
    struct UninitTag {};
    __forceinline explicit ReflBlzStr(UninitTag) noexcept {}
    __forceinline ReflBlzStr(const ReflBlzStr& other) noexcept;
    __forceinline ReflBlzStr& operator+=(const ReflBlzStr& other) noexcept;
    __forceinline ~ReflBlzStr() noexcept {
        if ((static_cast<u64>(cap_bits) & 0x8000000000000000ULL) == 0) {
            refl_smem_free(data, kReflStrType, -6, 0);
        }
    }
};

struct ReflStrVec {
    ReflBlzStr* data;
    u64         size;
    int64_t     cap_bits;
};

struct ReflFieldDesc {
    const ReflBlzStr* name;         // +0x00
    const ReflBlzStr* full_name;    // +0x08
    u8                pad10[0x1C];
    i32               type;         // +0x2C
    i32               label;        // +0x30
    bool              is_extension; // +0x34
    u8                pad35[0x53];
};
static_assert(sizeof(ReflFieldDesc) == 136, "FieldDescriptor size");

struct ReflLogMessage {
    u8 opaque[0x40];
    ReflLogMessage(i32 level, const char* file, i32 line) noexcept;
    ~ReflLogMessage() noexcept;
    ReflLogMessage& operator<<(const char* text) noexcept;
    ReflLogMessage& operator<<(const ReflBlzStr& text) noexcept;
};

struct ReflLogFinisher {
    void operator=(ReflLogMessage& msg) noexcept;
};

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

struct ReflFieldDescOld;

struct ReflMsgOptions {
    u8   pad00[0x58];
    bool message_set_wire_format;
};

struct ReflDescriptor {
    const ReflBlzStr*     name;         // +0x00
    const ReflBlzStr*     full_name;    // +0x08
    u8                    pad10[0x10];
    const ReflMsgOptions* options;      // +0x20
    u8                    pad28[0x04];
    i32                   field_count;  // +0x2C
    ReflFieldDesc*        fields;       // +0x30
};

struct ReflMetadata {
    const ReflDescriptor* descriptor;
    const void*           reflection;
};

extern "C" {
    void refl_smem_free(void* p, const char* type_name, i32 line, u32 flags) noexcept;
    void refl_ufs_clear_fallback(ReflUnknownFieldSet* ufs) noexcept;
    void refl_ufs_merge_from(ReflUnknownFieldSet* dst, const ReflUnknownFieldSet& src) noexcept;
    void refl_ops_merge(const struct ReflMsg* from, struct ReflMsg* to) noexcept;
    i32  refl_wf_field_byte_size(const ReflFieldDesc* field, const struct ReflMsg& msg) noexcept;
    i32  refl_wf_unknown_fields_size(const ReflUnknownFieldSet& ufs) noexcept;
    i32  refl_ufs_field_count(const ReflUnknownFieldSet* ufs) noexcept;
    i32  refl_varint_size32_fb(u32 val) noexcept;
    i32  refl_varint_size64(u64 val) noexcept;
    void refl_str_reserve(ReflBlzStr* s, u64 new_len) noexcept;
    ReflBlzStr* refl_str_append(ReflBlzStr* s, const char* ptr, u64 len) noexcept;
    void refl_str_copy_ctor(ReflBlzStr* dst, const ReflBlzStr* src) noexcept;
    void refl_strvec_reserve(ReflStrVec* vec, u64 cap) noexcept;
    void refl_memcpy(void* dst, const void* src, u64 len) noexcept;
    ReflBlzStr* refl_str_ctor_ptr_len(ReflBlzStr* s, const char* ptr, u64 len) noexcept;
    ReflBlzStr* refl_int_to_str(ReflBlzStr* out, i32 val) noexcept;
    ReflBlzStr refl_submsg_prefix(const ReflBlzStr& prefix, const ReflFieldDesc& field, i32 index) noexcept;
    extern const i32 g_refl_type_to_cpptype[20];
}

__forceinline ReflBlzStr::ReflBlzStr(const ReflBlzStr& other) noexcept
    : data(buf), size(0), cap_bits(static_cast<int64_t>(0x800000000000000FULL)) {
    buf[0] = '\0';
    u64 n = other.size;
    const char* src = other.data;
    refl_str_reserve(this, n);
    if (n) refl_memcpy(data, src, n);
    data[n] = '\0';
    size = n;
}

__forceinline ReflBlzStr& ReflBlzStr::operator+=(const ReflBlzStr& other) noexcept {
    u64 n = other.size;
    const char* src = other.data;
    u64 new_sz = size + n;
    u64 off = static_cast<u64>(src - data);
    refl_str_reserve(this, new_sz);
    if (n) {
        if (off >= size) {
            refl_memcpy(data + size, src, n);
        } else {
            refl_memcpy(data + size, data + off, n);
        }
    }
    data[new_sz] = '\0';
    size = new_sz;
    return *this;
}

static __forceinline void refl_append_char(ReflBlzStr& s, const char* lit) noexcept {
    u64 new_sz = s.size + 1;
    u64 off = static_cast<u64>(lit - s.data);
    refl_str_reserve(&s, new_sz);
    if (off >= s.size) {
        s.data[s.size] = *lit;
    } else {
        s.data[s.size] = s.data[off];
    }
    s.data[new_sz] = '\0';
    s.size = new_sz;
}

static __forceinline void refl_strvec_push(ReflStrVec* vec, const ReflBlzStr& val) noexcept {
    u64 sz = vec->size;
    u64 idx = static_cast<u64>(&val - vec->data);
    if (sz == (static_cast<u64>(vec->cap_bits) & 0x7FFFFFFFFFFFFFFFULL)) {
        refl_strvec_reserve(vec, sz + 1);
        sz = vec->size;
    }
    ReflBlzStr* slot = vec->data + sz;
    if (slot) {
        const ReflBlzStr* src = (idx < sz) ? (vec->data + idx) : &val;
        refl_str_copy_ctor(slot, src);
    }
    ++vec->size;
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
    virtual i32  GetInt32(const ReflMsg& msg, const ReflFieldDesc* f) const = 0;              // +0x80
    virtual int64_t GetInt64(const ReflMsg& msg, const ReflFieldDesc* f) const = 0;           // +0x88
    virtual u32  GetUInt32(const ReflMsg& msg, const ReflFieldDesc* f) const = 0;             // +0x90
    virtual u64  GetUInt64(const ReflMsg& msg, const ReflFieldDesc* f) const = 0;             // +0x98
    virtual float GetFloat(const ReflMsg& msg, const ReflFieldDesc* f) const = 0;             // +0xA0
    virtual double GetDouble(const ReflMsg& msg, const ReflFieldDesc* f) const = 0;           // +0xA8
    virtual bool GetBool(const ReflMsg& msg, const ReflFieldDesc* f) const = 0;               // +0xB0
    virtual ReflBlzStr GetString(const ReflMsg& msg, const ReflFieldDesc* f) const = 0;       // +0xB8
    virtual const void* GetEnum(const ReflMsg& msg, const ReflFieldDesc* f) const = 0;        // +0xC0
    virtual const ReflMsg& GetMessage(const ReflMsg& msg, const ReflFieldDesc* f, void* fac = nullptr) const = 0; // +0xC8
    virtual void padD0() = 0;                                                                 // +0xD0
    virtual void SetInt32(ReflMsg* msg, const ReflFieldDesc* f, i32 v) const = 0;             // +0xD8
    virtual void SetInt64(ReflMsg* msg, const ReflFieldDesc* f, int64_t v) const = 0;         // +0xE0
    virtual void SetUInt32(ReflMsg* msg, const ReflFieldDesc* f, u32 v) const = 0;            // +0xE8
    virtual void SetUInt64(ReflMsg* msg, const ReflFieldDesc* f, u64 v) const = 0;            // +0xF0
    virtual void SetFloat(ReflMsg* msg, const ReflFieldDesc* f, float v) const = 0;           // +0xF8
    virtual void SetDouble(ReflMsg* msg, const ReflFieldDesc* f, double v) const = 0;         // +0x100
    virtual void SetBool(ReflMsg* msg, const ReflFieldDesc* f, bool v) const = 0;             // +0x108
    virtual void SetString(ReflMsg* msg, const ReflFieldDesc* f, const ReflBlzStr& v) const = 0; // +0x110
    virtual void SetEnum(ReflMsg* msg, const ReflFieldDesc* f, const void* v) const = 0;      // +0x118
    virtual ReflMsg* MutableMessage(ReflMsg* msg, const ReflFieldDesc* f, void* fac = nullptr) const = 0; // +0x120
    virtual void pad128() = 0; virtual void pad130() = 0;
    virtual i32  GetRepeatedInt32(const ReflMsg& msg, const ReflFieldDesc* f, i32 i) const = 0;    // +0x138
    virtual int64_t GetRepeatedInt64(const ReflMsg& msg, const ReflFieldDesc* f, i32 i) const = 0;   // +0x140
    virtual u32  GetRepeatedUInt32(const ReflMsg& msg, const ReflFieldDesc* f, i32 i) const = 0;   // +0x148
    virtual u64  GetRepeatedUInt64(const ReflMsg& msg, const ReflFieldDesc* f, i32 i) const = 0;   // +0x150
    virtual float GetRepeatedFloat(const ReflMsg& msg, const ReflFieldDesc* f, i32 i) const = 0;   // +0x158
    virtual double GetRepeatedDouble(const ReflMsg& msg, const ReflFieldDesc* f, i32 i) const = 0; // +0x160
    virtual bool GetRepeatedBool(const ReflMsg& msg, const ReflFieldDesc* f, i32 i) const = 0;     // +0x168
    virtual ReflBlzStr GetRepeatedString(const ReflMsg& msg, const ReflFieldDesc* f, i32 i) const = 0; // +0x170
    virtual const void* GetRepeatedEnum(const ReflMsg& msg, const ReflFieldDesc* f, i32 i) const = 0;  // +0x178
    virtual const ReflMsg& GetRepeatedMessage(const ReflMsg& msg, const ReflFieldDesc* f, i32 idx) const = 0; // +0x180
    virtual void pad188() = 0; virtual void pad190() = 0; virtual void pad198() = 0; virtual void pad1A0() = 0;
    virtual void pad1A8() = 0; virtual void pad1B0() = 0; virtual void pad1B8() = 0; virtual void pad1C0() = 0;
    virtual void pad1C8() = 0; virtual void pad1D0() = 0;
    virtual ReflMsg* MutableRepeatedMessage(ReflMsg* msg, const ReflFieldDesc* f, i32 idx) const = 0; // +0x1D8
    virtual void AddInt32(ReflMsg* msg, const ReflFieldDesc* f, i32 v) const = 0;             // +0x1E0
    virtual void AddInt64(ReflMsg* msg, const ReflFieldDesc* f, int64_t v) const = 0;         // +0x1E8
    virtual void AddUInt32(ReflMsg* msg, const ReflFieldDesc* f, u32 v) const = 0;            // +0x1F0
    virtual void AddUInt64(ReflMsg* msg, const ReflFieldDesc* f, u64 v) const = 0;            // +0x1F8
    virtual void AddFloat(ReflMsg* msg, const ReflFieldDesc* f, float v) const = 0;           // +0x200
    virtual void AddDouble(ReflMsg* msg, const ReflFieldDesc* f, double v) const = 0;         // +0x208
    virtual void AddBool(ReflMsg* msg, const ReflFieldDesc* f, bool v) const = 0;             // +0x210
    virtual void AddString(ReflMsg* msg, const ReflFieldDesc* f, const ReflBlzStr& v) const = 0; // +0x218
    virtual void AddEnum(ReflMsg* msg, const ReflFieldDesc* f, const void* v) const = 0;      // +0x220
    virtual ReflMsg* AddMessage(ReflMsg* msg, const ReflFieldDesc* f, void* fac = nullptr) const = 0; // +0x228
};

struct ReflMsg {
    virtual ~ReflMsg() = 0;                                // +0x00
    virtual void pad08() = 0;
    virtual void pad10() = 0;
    virtual void pad18() = 0;
    virtual bool IsInitialized() const;                    // +0x20
    virtual void pad28() = 0; virtual void pad30() = 0; virtual void pad38() = 0;
    virtual void pad40() = 0; virtual void pad48() = 0; virtual void pad50() = 0;
    virtual void pad58() = 0; virtual void pad60() = 0;
    virtual void MergeFrom(const ReflMsg& from) = 0;       // +0x68
    virtual void DiscardUnknownFields() = 0;               // +0x70
    virtual void pad78() = 0; virtual void pad80() = 0;
    virtual const ReflObj* GetReflection() const = 0;      // +0x88
    virtual ReflMetadata GetMetadata() const = 0;          // +0x90
    __forceinline const ReflDescriptor* GetDescriptor() const noexcept { return GetMetadata().descriptor; }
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

// 4. 0x14221A1F0 (1,980B): ReflectionOps::Merge
void refl_ops_merge_14221A1F0(const ReflMsg& from, ReflMsg* to) noexcept {
    (&from != to)
        ? (void)0
        : ReflLogFinisher() = ReflLogMessage(3, kReflOpsFile, 55)
              << "CHECK failed: (&from) != (to): ";
    const ReflDescriptor* descriptor = from.GetDescriptor();
    (to->GetDescriptor() == descriptor)
        ? (void)0
        : ReflLogFinisher() = ReflLogMessage(3, kReflOpsFile, 58)
              << "CHECK failed: (to->GetDescriptor()) == (descriptor): "
              << "Tried to merge messages of different types "
              << "(merge " << *descriptor->full_name
              << " to " << *to->GetDescriptor()->full_name << ")";

    const ReflObj* from_reflection = from.GetReflection();
    const ReflObj* to_reflection = to->GetReflection();
    ReflFieldVec fields;
    from_reflection->ListFields(from, &fields);
    for (i32 i = 0; static_cast<u64>(i) < fields.size; ++i) {
        const ReflFieldDesc* field = fields.data[i];
        if (field->label == 3) {
            i32 count = from_reflection->FieldSize(from, field);
            for (i32 j = 0; j < count; ++j) {
                switch (g_refl_type_to_cpptype[field->type]) {
                case 1: to_reflection->AddInt32(to, field, from_reflection->GetRepeatedInt32(from, field, j)); break;
                case 2: to_reflection->AddInt64(to, field, from_reflection->GetRepeatedInt64(from, field, j)); break;
                case 3: to_reflection->AddUInt32(to, field, from_reflection->GetRepeatedUInt32(from, field, j)); break;
                case 4: to_reflection->AddUInt64(to, field, from_reflection->GetRepeatedUInt64(from, field, j)); break;
                case 5: to_reflection->AddFloat(to, field, from_reflection->GetRepeatedFloat(from, field, j)); break;
                case 6: to_reflection->AddDouble(to, field, from_reflection->GetRepeatedDouble(from, field, j)); break;
                case 7: to_reflection->AddBool(to, field, from_reflection->GetRepeatedBool(from, field, j)); break;
                case 8:
                    to_reflection->AddString(to, field, from_reflection->GetRepeatedString(from, field, j));
                    break;
                case 9: to_reflection->AddEnum(to, field, from_reflection->GetRepeatedEnum(from, field, j)); break;
                case 10:
                    to_reflection->AddMessage(to, field)->MergeFrom(
                        from_reflection->GetRepeatedMessage(from, field, j));
                    break;
                }
            }
        } else {
            switch (g_refl_type_to_cpptype[field->type]) {
            case 1: to_reflection->SetInt32(to, field, from_reflection->GetInt32(from, field)); break;
            case 2: to_reflection->SetInt64(to, field, from_reflection->GetInt64(from, field)); break;
            case 3: to_reflection->SetUInt32(to, field, from_reflection->GetUInt32(from, field)); break;
            case 4: to_reflection->SetUInt64(to, field, from_reflection->GetUInt64(from, field)); break;
            case 5: to_reflection->SetFloat(to, field, from_reflection->GetFloat(from, field)); break;
            case 6: to_reflection->SetDouble(to, field, from_reflection->GetDouble(from, field)); break;
            case 7: to_reflection->SetBool(to, field, from_reflection->GetBool(from, field)); break;
            case 8:
                to_reflection->SetString(to, field, from_reflection->GetString(from, field));
                break;
            case 9: to_reflection->SetEnum(to, field, from_reflection->GetEnum(from, field)); break;
            case 10:
                to_reflection->MutableMessage(to, field)->MergeFrom(
                    from_reflection->GetMessage(from, field));
                break;
            }
        }
    }
    ReflUnknownFieldSet* to_ufs = to_reflection->MutableUnknownFields(to);
    refl_ufs_merge_from(to_ufs, from_reflection->GetUnknownFields(from));
}

// 5. 0x142219A30 (1,526B): ReflectionOps::FindInitializationErrors
void refl_ops_find_init_errors_142219A30(
    const ReflMsg& message,
    const ReflBlzStr& prefix,
    ReflStrVec* errors) noexcept {
    const ReflDescriptor* descriptor = message.GetDescriptor();
    const ReflObj* reflection = message.GetReflection();

    for (i32 i = 0; i < descriptor->field_count; ++i) {
        const ReflFieldDesc* field = &descriptor->fields[i];
        if (field->label == 2 && !reflection->HasField(message, field)) {
            ReflBlzStr copy(ReflBlzStr::UninitTag{});
            {
                ReflBlzStr err(prefix);
                ReflBlzStr* joined = refl_str_append(&err, field->name->data, field->name->size);
                new (&copy) ReflBlzStr(*joined);
            }
            refl_strvec_push(errors, copy);
        }
    }

    ReflFieldVec fields;
    reflection->ListFields(message, &fields);
    for (i32 i = 0; static_cast<u64>(i) < fields.size; ++i) {
        const ReflFieldDesc* field = fields.data[i];
        if (g_refl_type_to_cpptype[field->type] == 10) {
            if (field->label == 3) {
                i32 count = reflection->FieldSize(message, field);
                for (i32 j = 0; j < count; ++j) {
                    const ReflMsg& sub = reflection->GetRepeatedMessage(message, field, j);
                    ReflBlzStr sub_prefix = refl_submsg_prefix(prefix, *field, j);
                    refl_ops_find_init_errors_142219A30(sub, sub_prefix, errors);
                }
            } else {
                const ReflMsg& sub = reflection->GetMessage(message, field);
                ReflBlzStr sub_prefix(prefix);
                if (field->is_extension) {
                    refl_append_char(sub_prefix, "(");
                    sub_prefix += *field->full_name;
                    refl_append_char(sub_prefix, ")");
                } else {
                    sub_prefix += *field->name;
                }
                refl_append_char(sub_prefix, ".");
                refl_ops_find_init_errors_142219A30(sub, sub_prefix, errors);
            }
        }
    }
}

// 6. 0x14221A9B0 (272B): SubMessagePrefix
ReflBlzStr refl_submsg_prefix_14221A9B0(const ReflBlzStr& prefix, const ReflFieldDesc& field, i32 index) noexcept {
    ReflBlzStr result(ReflBlzStr::UninitTag{});
    refl_str_ctor_ptr_len(&result, prefix.data, prefix.size);
    if (field.is_extension) {
        refl_str_append(&result, "(", 1);
        refl_str_append(&result, field.full_name->data, field.full_name->size);
        refl_str_append(&result, ")", 1);
    } else {
        refl_str_append(&result, field.name->data, field.name->size);
    }
    if (index != -1) {
        refl_str_append(&result, "[", 1);
        {
            ReflBlzStr tmp(ReflBlzStr::UninitTag{});
            ReflBlzStr* idx_str = refl_int_to_str(&tmp, index);
            refl_str_append(&result, idx_str->data, idx_str->size);
        }
        refl_str_append(&result, "]", 1);
    }
    refl_str_append(&result, ".", 1);
    return result;
}

} // namespace wow
