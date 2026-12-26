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
extern const void* kDefaultInst;
extern const void* kDefaultOneof;
extern const void* g_descs[256];
extern void* g_refls[256];
extern const void* g_enums[64];


extern "C" void AssignDesc_141e56990() {
    AddDesc_Proto();
    DescriptorPool* pool = generated_pool();
    BlzString name;
    name.len = 0;
    name.sso[0] = 0;
    name.ptr = name.sso;
    name.cap = 0x800000000000000FULL;
    BlzString_Reserve(&name, 39);
    memcpy(name.ptr, "aaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaa", 39);
    name.ptr[39] = 0;
    name.len = 39;
    const FileDescriptor* file = FindFileByName(pool, name);
    if ((name.cap & 0x8000000000000000ULL) == 0) {
        SMemFree(name.ptr, kFileTag, -6, 0);
    }
    (file != nullptr) ? (void)0 : (LogFinisher() = (LogMessage(3, "D:\\test\\sample.pb.cc", 48) << kCheckMsg));
    uint32_t seed_0 = 0x811c9dc5u;
    g_descs[0] = file->message_types;
    const char* s_0 = "D:\\test\\sample.pb.cc";
    uint32_t c_0 = static_cast<uint8_t>(*s_0++);
    while (c_0) { seed_0 ^= c_0; c_0 = static_cast<uint8_t>(*s_0++); seed_0 *= 0x01000193u; }
    void* mem_0 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_0, 62);
    g_refls[0] = mem_0 ? GeneratedMessageReflection_Ctor(
            mem_0, g_descs[0], kDefaultInst, kOffsets,
            16, 8, -1, generated_factory(), generated_pool(), 96) : nullptr;
    uint32_t seed_1 = 0x811c9dc5u;
    g_descs[1] = static_cast<const char*>(file->message_types) + 136;
    const char* s_1 = "D:\\test\\sample.pb.cc";
    uint32_t c_1 = static_cast<uint8_t>(*s_1++);
    while (c_1) { seed_1 = (c_1 ^ seed_1) * 0x01000193u; c_1 = static_cast<uint8_t>(*s_1++); }
    void* mem_1 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_1, 78);
    g_refls[1] = mem_1 ? GeneratedMessageReflection_Ctor(
            mem_1, g_descs[1], kDefaultInst, kOffsets,
            16, 8, -1, generated_factory(), generated_pool(), 40) : nullptr;
    uint32_t seed_2 = 0x811c9dc5u;
    g_descs[2] = static_cast<const char*>(file->message_types) + 272;
    const char* s_2 = "D:\\test\\sample.pb.cc";
    uint32_t c_2 = static_cast<uint8_t>(*s_2++);
    while (c_2) { seed_2 = (c_2 ^ seed_2) * 0x01000193u; c_2 = static_cast<uint8_t>(*s_2++); }
    void* mem_2 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_2, 94);
    g_refls[2] = mem_2 ? GeneratedMessageReflection_Ctor(
            mem_2, g_descs[2], kDefaultInst, kOffsets,
            16, 8, -1, generated_factory(), generated_pool(), 56) : nullptr;
    g_enums[0] = static_cast<const FileDescriptor*>(g_descs[0])->enum_types;
}
