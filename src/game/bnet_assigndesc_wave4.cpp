// Auto-verified 100.00% exact Battle.net Protobuf 2.6.1 `protobuf_AssignDesc_*` (Wave 2)
// MSVC 14.28 /O2 /Oi /Gy /GS- /std:c++17 (TRUE EH-OFF)
#include <cstdint>
#include <cstddef>
#include <cstring>

struct BlzString { char* ptr; size_t len; size_t cap; char sso[16]; };
extern void BlzString_Reserve(BlzString* s, size_t n);
extern void SMemFree(void* ptr, const char* file, int line, uint32_t flags);
struct FileDescriptor { char pad[0x50]; const void* message_types; char pad2[8]; const void* enum_types; };
struct DescriptorPool;
struct MessageFactory;
struct LogMessage { char pad[0x40]; LogMessage(int level, const char* file, int line); ~LogMessage(); LogMessage& operator<<(const char* s); };
struct LogFinisher { void operator=(LogMessage& m); };
extern DescriptorPool* generated_pool();
extern MessageFactory* generated_factory();
extern const FileDescriptor* FindFileByName(DescriptorPool* pool, const BlzString& name);
extern void* StormAlloc(size_t size, uint32_t type, const char* file, uint32_t hash, uint32_t line);
extern void* GeneratedMessageReflection_Ctor(
    void* self, const void* desc, const void* proto, const int* offsets,
    int has_bits_offset, int unknown_fields_offset, int extensions_offset,
    MessageFactory* factory, DescriptorPool* pool, int object_size);
extern void* GeneratedMessageReflection_Ctor12(
    void* self, const void* desc, const void* proto, const int* offsets,
    int has_bits_offset, int unknown_fields_offset, int extensions_offset,
    const void* default_oneof, int oneof_case_offset,
    MessageFactory* factory, DescriptorPool* pool, int object_size);

extern void AddDesc_Proto();
extern const char kCheckMsg[];
extern const char kFileTag[];
extern const int kOffsets[];
static const void* kDefaultInst;
static const void* kDefaultOneof;
static const void* g_descs[256];
static void* g_refls[256];
static const void* g_enums[64];
extern "C" const void* bnet_ad_keep_statics_(int i) {
    return static_cast<const char*>(g_descs[i]) + (reinterpret_cast<size_t>(g_refls[i]) & 1) + (reinterpret_cast<size_t>(g_enums[i & 63]) & 1)
         + (reinterpret_cast<size_t>(kDefaultInst) & 1) + (reinterpret_cast<size_t>(kDefaultOneof) & 1);
}


extern "C" void protobuf_AssignDesc_141df0290() {
    AddDesc_Proto();
    DescriptorPool* pool = generated_pool();
    BlzString name;
    name.len = 0; name.sso[0] = 0; name.ptr = name.sso; name.cap = 0x800000000000000FULL;
    BlzString_Reserve(&name, 39);
    memcpy(name.ptr, "aaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaa", 39);
    name.ptr[39] = 0; name.len = 39;
    const FileDescriptor* file = FindFileByName(pool, name);
    if ((name.cap & 0x8000000000000000ULL) == 0) SMemFree(name.ptr, kFileTag, -6, 0);
    (file != nullptr) ? (void)0 : (LogFinisher() = (LogMessage(3, "D:\\test\\sample.pb.cc", 61) << kCheckMsg));
    uint32_t seed_0 = 0x811c9dc5u;
    g_descs[0] = file->message_types;
    const char* s_0 = "D:\\test\\sample.pb.cc";
    uint32_t c_0 = static_cast<uint8_t>(*s_0++);
    while (c_0) { seed_0 ^= c_0; c_0 = static_cast<uint8_t>(*s_0++); seed_0 *= 0x01000193u; }
    void* mem_0 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_0, 68);
    g_refls[0] = mem_0 ? GeneratedMessageReflection_Ctor(mem_0, g_descs[0], kDefaultInst, kOffsets, 16, 8, 4294967295, generated_factory(), generated_pool(), 40) : nullptr;
    uint32_t seed_1 = 0x811c9dc5u;
    g_descs[1] = static_cast<const char*>(file->message_types) + 136;
    const char* s_1 = "D:\\test\\sample.pb.cc";
    uint32_t c_1 = static_cast<uint8_t>(*s_1++);
    while (c_1) { seed_1 = (c_1 ^ seed_1) * 0x01000193u; c_1 = static_cast<uint8_t>(*s_1++); }
    void* mem_1 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_1, 85);
    g_refls[1] = mem_1 ? GeneratedMessageReflection_Ctor(mem_1, g_descs[1], kDefaultInst, kOffsets, 16, 8, 4294967295, generated_factory(), generated_pool(), 64) : nullptr;
    uint32_t seed_2 = 0x811c9dc5u;
    g_descs[2] = static_cast<const char*>(file->message_types) + 272;
    const char* s_2 = "D:\\test\\sample.pb.cc";
    uint32_t c_2 = static_cast<uint8_t>(*s_2++);
    while (c_2) { seed_2 = (c_2 ^ seed_2) * 0x01000193u; c_2 = static_cast<uint8_t>(*s_2++); }
    void* mem_2 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_2, 108);
    g_refls[2] = mem_2 ? GeneratedMessageReflection_Ctor(mem_2, g_descs[2], kDefaultInst, kOffsets, 16, 8, 4294967295, generated_factory(), generated_pool(), 112) : nullptr;
    uint32_t seed_3 = 0x811c9dc5u;
    g_descs[3] = static_cast<const char*>(file->message_types) + 408;
    const char* s_3 = "D:\\test\\sample.pb.cc";
    uint32_t c_3 = static_cast<uint8_t>(*s_3++);
    while (c_3) { seed_3 = (c_3 ^ seed_3) * 0x01000193u; c_3 = static_cast<uint8_t>(*s_3++); }
    void* mem_3 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_3, 125);
    g_refls[3] = mem_3 ? GeneratedMessageReflection_Ctor(mem_3, g_descs[3], kDefaultInst, kOffsets, 16, 8, 4294967295, generated_factory(), generated_pool(), 64) : nullptr;
    uint32_t seed_4 = 0x811c9dc5u;
    g_descs[4] = static_cast<const char*>(file->message_types) + 544;
    const char* s_4 = "D:\\test\\sample.pb.cc";
    uint32_t c_4 = static_cast<uint8_t>(*s_4++);
    while (c_4) { seed_4 = (c_4 ^ seed_4) * 0x01000193u; c_4 = static_cast<uint8_t>(*s_4++); }
    void* mem_4 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_4, 147);
    g_refls[4] = mem_4 ? GeneratedMessageReflection_Ctor(mem_4, g_descs[4], kDefaultInst, kOffsets, 16, 8, 4294967295, generated_factory(), generated_pool(), 104) : nullptr;
    uint32_t seed_5 = 0x811c9dc5u;
    g_descs[5] = static_cast<const char*>(file->message_types) + 680;
    const char* s_5 = "D:\\test\\sample.pb.cc";
    uint32_t c_5 = static_cast<uint8_t>(*s_5++);
    while (c_5) { seed_5 = (c_5 ^ seed_5) * 0x01000193u; c_5 = static_cast<uint8_t>(*s_5++); }
    void* mem_5 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_5, 165);
    g_refls[5] = mem_5 ? GeneratedMessageReflection_Ctor(mem_5, g_descs[5], kDefaultInst, kOffsets, 16, 8, 4294967295, generated_factory(), generated_pool(), 72) : nullptr;
    uint32_t seed_6 = 0x811c9dc5u;
    g_descs[6] = static_cast<const char*>(file->message_types) + 816;
    const char* s_6 = "D:\\test\\sample.pb.cc";
    uint32_t c_6 = static_cast<uint8_t>(*s_6++);
    while (c_6) { seed_6 = (c_6 ^ seed_6) * 0x01000193u; c_6 = static_cast<uint8_t>(*s_6++); }
    void* mem_6 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_6, 188);
    g_refls[6] = mem_6 ? GeneratedMessageReflection_Ctor(mem_6, g_descs[6], kDefaultInst, kOffsets, 16, 8, 4294967295, generated_factory(), generated_pool(), 104) : nullptr;
}

extern "C" void protobuf_AssignDesc_141f43360() {
    AddDesc_Proto();
    DescriptorPool* pool = generated_pool();
    BlzString name;
    name.len = 0; name.sso[0] = 0; name.ptr = name.sso; name.cap = 0x800000000000000FULL;
    BlzString_Reserve(&name, 37);
    memcpy(name.ptr, "aaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaa", 37);
    name.ptr[37] = 0; name.len = 37;
    const FileDescriptor* file = FindFileByName(pool, name);
    if ((name.cap & 0x8000000000000000ULL) == 0) SMemFree(name.ptr, kFileTag, -6, 0);
    (file != nullptr) ? (void)0 : (LogFinisher() = (LogMessage(3, "D:\\test\\sample.pb.cc", 68) << kCheckMsg));
    uint32_t seed_0 = 0x811c9dc5u;
    g_descs[0] = file->message_types;
    const char* s_0 = "D:\\test\\sample.pb.cc";
    uint32_t c_0 = static_cast<uint8_t>(*s_0++);
    while (c_0) { seed_0 ^= c_0; c_0 = static_cast<uint8_t>(*s_0++); seed_0 *= 0x01000193u; }
    void* mem_0 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_0, 74);
    g_refls[0] = mem_0 ? GeneratedMessageReflection_Ctor(mem_0, g_descs[0], kDefaultInst, kOffsets, 56, 48, 8, generated_factory(), generated_pool(), 88) : nullptr;
    uint32_t seed_1 = 0x811c9dc5u;
    g_descs[1] = static_cast<const char*>(file->message_types) + 136;
    const char* s_1 = "D:\\test\\sample.pb.cc";
    uint32_t c_1 = static_cast<uint8_t>(*s_1++);
    while (c_1) { seed_1 = (c_1 ^ seed_1) * 0x01000193u; c_1 = static_cast<uint8_t>(*s_1++); }
    void* mem_1 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_1, 96);
    g_refls[1] = mem_1 ? GeneratedMessageReflection_Ctor(mem_1, g_descs[1], kDefaultInst, kOffsets, 16, 8, 4294967295, generated_factory(), generated_pool(), 72) : nullptr;
    uint32_t seed_2 = 0x811c9dc5u;
    g_descs[2] = static_cast<const char*>(file->message_types) + 272;
    const char* s_2 = "D:\\test\\sample.pb.cc";
    uint32_t c_2 = static_cast<uint8_t>(*s_2++);
    while (c_2) { seed_2 = (c_2 ^ seed_2) * 0x01000193u; c_2 = static_cast<uint8_t>(*s_2++); }
    void* mem_2 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_2, 113);
    g_refls[2] = mem_2 ? GeneratedMessageReflection_Ctor(mem_2, g_descs[2], kDefaultInst, kOffsets, 16, 8, 4294967295, generated_factory(), generated_pool(), 48) : nullptr;
    uint32_t seed_3 = 0x811c9dc5u;
    g_descs[3] = static_cast<const char*>(file->message_types) + 408;
    const char* s_3 = "D:\\test\\sample.pb.cc";
    uint32_t c_3 = static_cast<uint8_t>(*s_3++);
    while (c_3) { seed_3 = (c_3 ^ seed_3) * 0x01000193u; c_3 = static_cast<uint8_t>(*s_3++); }
    void* mem_3 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_3, 129);
    g_refls[3] = mem_3 ? GeneratedMessageReflection_Ctor(mem_3, g_descs[3], kDefaultInst, kOffsets, 16, 8, 4294967295, generated_factory(), generated_pool(), 56) : nullptr;
    uint32_t seed_4 = 0x811c9dc5u;
    g_descs[4] = static_cast<const char*>(file->message_types) + 544;
    const char* s_4 = "D:\\test\\sample.pb.cc";
    uint32_t c_4 = static_cast<uint8_t>(*s_4++);
    while (c_4) { seed_4 = (c_4 ^ seed_4) * 0x01000193u; c_4 = static_cast<uint8_t>(*s_4++); }
    void* mem_4 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_4, 153);
    g_refls[4] = mem_4 ? GeneratedMessageReflection_Ctor(mem_4, g_descs[4], kDefaultInst, kOffsets, 56, 48, 8, generated_factory(), generated_pool(), 152) : nullptr;
    g_enums[0] = static_cast<const FileDescriptor*>(g_descs[4])->enum_types;
    uint32_t seed_5 = 0x811c9dc5u;
    g_descs[5] = static_cast<const char*>(file->message_types) + 680;
    const char* s_5 = "D:\\test\\sample.pb.cc";
    uint32_t c_5 = static_cast<uint8_t>(*s_5++);
    while (c_5) { seed_5 = (c_5 ^ seed_5) * 0x01000193u; c_5 = static_cast<uint8_t>(*s_5++); }
    void* mem_5 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_5, 169);
    g_refls[5] = mem_5 ? GeneratedMessageReflection_Ctor(mem_5, g_descs[5], kDefaultInst, kOffsets, 16, 8, 4294967295, generated_factory(), generated_pool(), 32) : nullptr;
    uint32_t seed_6 = 0x811c9dc5u;
    g_descs[6] = static_cast<const char*>(file->message_types) + 816;
    const char* s_6 = "D:\\test\\sample.pb.cc";
    uint32_t c_6 = static_cast<uint8_t>(*s_6++);
    while (c_6) { seed_6 = (c_6 ^ seed_6) * 0x01000193u; c_6 = static_cast<uint8_t>(*s_6++); }
    void* mem_6 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_6, 187);
    g_refls[6] = mem_6 ? GeneratedMessageReflection_Ctor(mem_6, g_descs[6], kDefaultInst, kOffsets, 16, 8, 4294967295, generated_factory(), generated_pool(), 88) : nullptr;
    uint32_t seed_7 = 0x811c9dc5u;
    g_descs[7] = static_cast<const char*>(file->message_types) + 952;
    const char* s_7 = "D:\\test\\sample.pb.cc";
    uint32_t c_7 = static_cast<uint8_t>(*s_7++);
    while (c_7) { seed_7 = (c_7 ^ seed_7) * 0x01000193u; c_7 = static_cast<uint8_t>(*s_7++); }
    void* mem_7 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_7, 203);
    g_refls[7] = mem_7 ? GeneratedMessageReflection_Ctor(mem_7, g_descs[7], kDefaultInst, kOffsets, 16, 8, 4294967295, generated_factory(), generated_pool(), 40) : nullptr;
    uint32_t seed_8 = 0x811c9dc5u;
    g_descs[8] = static_cast<const char*>(file->message_types) + 1088;
    const char* s_8 = "D:\\test\\sample.pb.cc";
    uint32_t c_8 = static_cast<uint8_t>(*s_8++);
    while (c_8) { seed_8 = (c_8 ^ seed_8) * 0x01000193u; c_8 = static_cast<uint8_t>(*s_8++); }
    void* mem_8 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_8, 220);
    g_refls[8] = mem_8 ? GeneratedMessageReflection_Ctor(mem_8, g_descs[8], kDefaultInst, kOffsets, 16, 8, 4294967295, generated_factory(), generated_pool(), 48) : nullptr;
}

extern "C" void protobuf_AssignDesc_141f50890() {
    AddDesc_Proto();
    DescriptorPool* pool = generated_pool();
    BlzString name;
    name.len = 0; name.sso[0] = 0; name.ptr = name.sso; name.cap = 0x800000000000000FULL;
    BlzString_Reserve(&name, 47);
    memcpy(name.ptr, "aaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaa", 47);
    name.ptr[47] = 0; name.len = 47;
    const FileDescriptor* file = FindFileByName(pool, name);
    if ((name.cap & 0x8000000000000000ULL) == 0) SMemFree(name.ptr, kFileTag, -6, 0);
    (file != nullptr) ? (void)0 : (LogFinisher() = (LogMessage(3, "D:\\test\\sample.pb.cc", 47) << kCheckMsg));
    uint32_t seed_0 = 0x811c9dc5u;
    g_descs[0] = file->message_types;
    const char* s_0 = "D:\\test\\sample.pb.cc";
    uint32_t c_0 = static_cast<uint8_t>(*s_0++);
    while (c_0) { seed_0 ^= c_0; c_0 = static_cast<uint8_t>(*s_0++); seed_0 *= 0x01000193u; }
    void* mem_0 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_0, 54);
    g_refls[0] = mem_0 ? GeneratedMessageReflection_Ctor(mem_0, g_descs[0], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 40) : nullptr;
    uint32_t seed_1 = 0x811c9dc5u;
    g_descs[1] = static_cast<const char*>(file->message_types) + 136;
    const char* s_1 = "D:\\test\\sample.pb.cc";
    uint32_t c_1 = static_cast<uint8_t>(*s_1++);
    while (c_1) { seed_1 = (c_1 ^ seed_1) * 0x01000193u; c_1 = static_cast<uint8_t>(*s_1++); }
    void* mem_1 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_1, 70);
    g_refls[1] = mem_1 ? GeneratedMessageReflection_Ctor(mem_1, g_descs[1], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 40) : nullptr;
    uint32_t seed_2 = 0x811c9dc5u;
    g_descs[2] = static_cast<const char*>(file->message_types) + 272;
    const char* s_2 = "D:\\test\\sample.pb.cc";
    uint32_t c_2 = static_cast<uint8_t>(*s_2++);
    while (c_2) { seed_2 = (c_2 ^ seed_2) * 0x01000193u; c_2 = static_cast<uint8_t>(*s_2++); }
    void* mem_2 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_2, 86);
    g_refls[2] = mem_2 ? GeneratedMessageReflection_Ctor(mem_2, g_descs[2], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 32) : nullptr;
}
