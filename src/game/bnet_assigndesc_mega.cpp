#include <cstdint>
#include <cstddef>
#include <cstring>

struct BlzString { char* ptr; size_t len; size_t cap; char sso[16]; };
extern void BlzString_Reserve(BlzString* s, size_t n);
extern void SMemFree(void* ptr, const char* file, int line, uint32_t flags);
struct FileDescriptor { char pad[0x50]; const void* message_types; };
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

extern void AddDesc_Proto();
extern const char kCheckMsg[];
extern const char kFileTag[];
extern const int kOffsets[];
extern const void* kDefaultInst;
extern const void* g_descs[256];
extern void* g_refls[256];


extern "C" void AssignDesc_141586dd0() {
    AddDesc_Proto();
    DescriptorPool* pool = generated_pool();
    BlzString name;
    name.len = 0;
    name.sso[0] = 0;
    name.ptr = name.sso;
    name.cap = 0x800000000000000FULL;
    BlzString_Reserve(&name, 28);
    memcpy(name.ptr, "aaaaaaaaaaaaaaaaaaaaaaaaaaaa", 28);
    name.ptr[28] = 0;
    name.len = 28;
    const FileDescriptor* file = FindFileByName(pool, name);
    if ((name.cap & 0x8000000000000000ULL) == 0) {
        SMemFree(name.ptr, kFileTag, -6, 0);
    }
    (file != nullptr) ? (void)0 : (LogFinisher() = (LogMessage(3, "D:\\test\\sample.pb.cc", 43) << kCheckMsg));
    uint32_t seed_0 = 0x811c9dc5u;
    g_descs[0] = file->message_types;
    const char* s_0 = "D:\\test\\sample.pb.cc";
    uint32_t c_0 = static_cast<uint8_t>(*s_0++);
    while (c_0) { seed_0 ^= c_0; c_0 = static_cast<uint8_t>(*s_0++); seed_0 *= 0x01000193u; }
    void* mem_0 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_0, 52);
    g_refls[0] = mem_0 ? GeneratedMessageReflection_Ctor(
        mem_0, g_descs[0], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 56) : nullptr;
}

extern "C" void AssignDesc_141587ec0() {
    AddDesc_Proto();
    DescriptorPool* pool = generated_pool();
    BlzString name;
    name.len = 0;
    name.sso[0] = 0;
    name.ptr = name.sso;
    name.cap = 0x800000000000000FULL;
    BlzString_Reserve(&name, 21);
    memcpy(name.ptr, "aaaaaaaaaaaaaaaaaaaaa", 21);
    name.ptr[21] = 0;
    name.len = 21;
    const FileDescriptor* file = FindFileByName(pool, name);
    if ((name.cap & 0x8000000000000000ULL) == 0) {
        SMemFree(name.ptr, kFileTag, -6, 0);
    }
    (file != nullptr) ? (void)0 : (LogFinisher() = (LogMessage(3, "D:\\test\\sample.pb.cc", 43) << kCheckMsg));
    uint32_t seed_0 = 0x811c9dc5u;
    g_descs[0] = file->message_types;
    const char* s_0 = "D:\\test\\sample.pb.cc";
    uint32_t c_0 = static_cast<uint8_t>(*s_0++);
    while (c_0) { seed_0 ^= c_0; c_0 = static_cast<uint8_t>(*s_0++); seed_0 *= 0x01000193u; }
    void* mem_0 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_0, 51);
    g_refls[0] = mem_0 ? GeneratedMessageReflection_Ctor(
        mem_0, g_descs[0], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 48) : nullptr;
}

extern "C" void AssignDesc_141588e80() {
    AddDesc_Proto();
    DescriptorPool* pool = generated_pool();
    BlzString name;
    name.len = 0;
    name.sso[0] = 0;
    name.ptr = name.sso;
    name.cap = 0x800000000000000FULL;
    BlzString_Reserve(&name, 26);
    memcpy(name.ptr, "aaaaaaaaaaaaaaaaaaaaaaaaaa", 26);
    name.ptr[26] = 0;
    name.len = 26;
    const FileDescriptor* file = FindFileByName(pool, name);
    if ((name.cap & 0x8000000000000000ULL) == 0) {
        SMemFree(name.ptr, kFileTag, -6, 0);
    }
    (file != nullptr) ? (void)0 : (LogFinisher() = (LogMessage(3, "D:\\test\\sample.pb.cc", 43) << kCheckMsg));
    uint32_t seed_0 = 0x811c9dc5u;
    g_descs[0] = file->message_types;
    const char* s_0 = "D:\\test\\sample.pb.cc";
    uint32_t c_0 = static_cast<uint8_t>(*s_0++);
    while (c_0) { seed_0 ^= c_0; c_0 = static_cast<uint8_t>(*s_0++); seed_0 *= 0x01000193u; }
    void* mem_0 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_0, 51);
    g_refls[0] = mem_0 ? GeneratedMessageReflection_Ctor(
        mem_0, g_descs[0], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 48) : nullptr;
}

extern "C" void AssignDesc_141589f50() {
    AddDesc_Proto();
    DescriptorPool* pool = generated_pool();
    BlzString name;
    name.len = 0;
    name.sso[0] = 0;
    name.ptr = name.sso;
    name.cap = 0x800000000000000FULL;
    BlzString_Reserve(&name, 18);
    memcpy(name.ptr, "aaaaaaaaaaaaaaaaaa", 18);
    name.ptr[18] = 0;
    name.len = 18;
    const FileDescriptor* file = FindFileByName(pool, name);
    if ((name.cap & 0x8000000000000000ULL) == 0) {
        SMemFree(name.ptr, kFileTag, -6, 0);
    }
    (file != nullptr) ? (void)0 : (LogFinisher() = (LogMessage(3, "D:\\test\\sample.pb.cc", 43) << kCheckMsg));
    uint32_t seed_0 = 0x811c9dc5u;
    g_descs[0] = file->message_types;
    const char* s_0 = "D:\\test\\sample.pb.cc";
    uint32_t c_0 = static_cast<uint8_t>(*s_0++);
    while (c_0) { seed_0 ^= c_0; c_0 = static_cast<uint8_t>(*s_0++); seed_0 *= 0x01000193u; }
    void* mem_0 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_0, 51);
    g_refls[0] = mem_0 ? GeneratedMessageReflection_Ctor(
        mem_0, g_descs[0], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 48) : nullptr;
}

extern "C" void AssignDesc_141d91430() {
    AddDesc_Proto();
    DescriptorPool* pool = generated_pool();
    BlzString name;
    name.len = 0;
    name.sso[0] = 0;
    name.ptr = name.sso;
    name.cap = 0x800000000000000FULL;
    BlzString_Reserve(&name, 38);
    memcpy(name.ptr, "aaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaa", 38);
    name.ptr[38] = 0;
    name.len = 38;
    const FileDescriptor* file = FindFileByName(pool, name);
    if ((name.cap & 0x8000000000000000ULL) == 0) {
        SMemFree(name.ptr, kFileTag, -6, 0);
    }
    (file != nullptr) ? (void)0 : (LogFinisher() = (LogMessage(3, "D:\\test\\sample.pb.cc", 43) << kCheckMsg));
    uint32_t seed_0 = 0x811c9dc5u;
    g_descs[0] = file->message_types;
    const char* s_0 = "D:\\test\\sample.pb.cc";
    uint32_t c_0 = static_cast<uint8_t>(*s_0++);
    while (c_0) { seed_0 ^= c_0; c_0 = static_cast<uint8_t>(*s_0++); seed_0 *= 0x01000193u; }
    void* mem_0 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_0, 50);
    g_refls[0] = mem_0 ? GeneratedMessageReflection_Ctor(
        mem_0, g_descs[0], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 40) : nullptr;
}

extern "C" void AssignDesc_141d9e2a0() {
    AddDesc_Proto();
    DescriptorPool* pool = generated_pool();
    BlzString name;
    name.len = 0;
    name.sso[0] = 0;
    name.ptr = name.sso;
    name.cap = 0x800000000000000FULL;
    BlzString_Reserve(&name, 35);
    memcpy(name.ptr, "aaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaa", 35);
    name.ptr[35] = 0;
    name.len = 35;
    const FileDescriptor* file = FindFileByName(pool, name);
    if ((name.cap & 0x8000000000000000ULL) == 0) {
        SMemFree(name.ptr, kFileTag, -6, 0);
    }
    (file != nullptr) ? (void)0 : (LogFinisher() = (LogMessage(3, "D:\\test\\sample.pb.cc", 85) << kCheckMsg));
    uint32_t seed_0 = 0x811c9dc5u;
    g_descs[0] = file->message_types;
    const char* s_0 = "D:\\test\\sample.pb.cc";
    uint32_t c_0 = static_cast<uint8_t>(*s_0++);
    while (c_0) { seed_0 ^= c_0; c_0 = static_cast<uint8_t>(*s_0++); seed_0 *= 0x01000193u; }
    void* mem_0 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_0, 101);
    g_refls[0] = mem_0 ? GeneratedMessageReflection_Ctor(
        mem_0, g_descs[0], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 128) : nullptr;
    uint32_t seed_1 = 0x811c9dc5u;
    g_descs[1] = static_cast<const char*>(file->message_types) + 136;
    const char* s_1 = "D:\\test\\sample.pb.cc";
    uint32_t c_1 = static_cast<uint8_t>(*s_1++);
    while (c_1) { seed_1 = (c_1 ^ seed_1) * 0x01000193u; c_1 = static_cast<uint8_t>(*s_1++); }
    void* mem_1 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_1, 117);
    g_refls[1] = mem_1 ? GeneratedMessageReflection_Ctor(
        mem_1, g_descs[1], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 40) : nullptr;
    uint32_t seed_2 = 0x811c9dc5u;
    g_descs[2] = static_cast<const char*>(file->message_types) + 272;
    const char* s_2 = "D:\\test\\sample.pb.cc";
    uint32_t c_2 = static_cast<uint8_t>(*s_2++);
    while (c_2) { seed_2 = (c_2 ^ seed_2) * 0x01000193u; c_2 = static_cast<uint8_t>(*s_2++); }
    void* mem_2 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_2, 133);
    g_refls[2] = mem_2 ? GeneratedMessageReflection_Ctor(
        mem_2, g_descs[2], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 40) : nullptr;
    uint32_t seed_3 = 0x811c9dc5u;
    g_descs[3] = static_cast<const char*>(file->message_types) + 408;
    const char* s_3 = "D:\\test\\sample.pb.cc";
    uint32_t c_3 = static_cast<uint8_t>(*s_3++);
    while (c_3) { seed_3 = (c_3 ^ seed_3) * 0x01000193u; c_3 = static_cast<uint8_t>(*s_3++); }
    void* mem_3 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_3, 149);
    g_refls[3] = mem_3 ? GeneratedMessageReflection_Ctor(
        mem_3, g_descs[3], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 40) : nullptr;
    uint32_t seed_4 = 0x811c9dc5u;
    g_descs[4] = static_cast<const char*>(file->message_types) + 544;
    const char* s_4 = "D:\\test\\sample.pb.cc";
    uint32_t c_4 = static_cast<uint8_t>(*s_4++);
    while (c_4) { seed_4 = (c_4 ^ seed_4) * 0x01000193u; c_4 = static_cast<uint8_t>(*s_4++); }
    void* mem_4 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_4, 167);
    g_refls[4] = mem_4 ? GeneratedMessageReflection_Ctor(
        mem_4, g_descs[4], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 40) : nullptr;
    uint32_t seed_5 = 0x811c9dc5u;
    g_descs[5] = static_cast<const char*>(file->message_types) + 680;
    const char* s_5 = "D:\\test\\sample.pb.cc";
    uint32_t c_5 = static_cast<uint8_t>(*s_5++);
    while (c_5) { seed_5 = (c_5 ^ seed_5) * 0x01000193u; c_5 = static_cast<uint8_t>(*s_5++); }
    void* mem_5 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_5, 186);
    g_refls[5] = mem_5 ? GeneratedMessageReflection_Ctor(
        mem_5, g_descs[5], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 48) : nullptr;
    uint32_t seed_6 = 0x811c9dc5u;
    g_descs[6] = static_cast<const char*>(file->message_types) + 816;
    const char* s_6 = "D:\\test\\sample.pb.cc";
    uint32_t c_6 = static_cast<uint8_t>(*s_6++);
    while (c_6) { seed_6 = (c_6 ^ seed_6) * 0x01000193u; c_6 = static_cast<uint8_t>(*s_6++); }
    void* mem_6 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_6, 202);
    g_refls[6] = mem_6 ? GeneratedMessageReflection_Ctor(
        mem_6, g_descs[6], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 56) : nullptr;
    uint32_t seed_7 = 0x811c9dc5u;
    g_descs[7] = static_cast<const char*>(file->message_types) + 952;
    const char* s_7 = "D:\\test\\sample.pb.cc";
    uint32_t c_7 = static_cast<uint8_t>(*s_7++);
    while (c_7) { seed_7 = (c_7 ^ seed_7) * 0x01000193u; c_7 = static_cast<uint8_t>(*s_7++); }
    void* mem_7 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_7, 218);
    g_refls[7] = mem_7 ? GeneratedMessageReflection_Ctor(
        mem_7, g_descs[7], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 40) : nullptr;
    uint32_t seed_8 = 0x811c9dc5u;
    g_descs[8] = static_cast<const char*>(file->message_types) + 1088;
    const char* s_8 = "D:\\test\\sample.pb.cc";
    uint32_t c_8 = static_cast<uint8_t>(*s_8++);
    while (c_8) { seed_8 = (c_8 ^ seed_8) * 0x01000193u; c_8 = static_cast<uint8_t>(*s_8++); }
    void* mem_8 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_8, 234);
    g_refls[8] = mem_8 ? GeneratedMessageReflection_Ctor(
        mem_8, g_descs[8], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 56) : nullptr;
    uint32_t seed_9 = 0x811c9dc5u;
    g_descs[9] = static_cast<const char*>(file->message_types) + 1224;
    const char* s_9 = "D:\\test\\sample.pb.cc";
    uint32_t c_9 = static_cast<uint8_t>(*s_9++);
    while (c_9) { seed_9 = (c_9 ^ seed_9) * 0x01000193u; c_9 = static_cast<uint8_t>(*s_9++); }
    void* mem_9 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_9, 250);
    g_refls[9] = mem_9 ? GeneratedMessageReflection_Ctor(
        mem_9, g_descs[9], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 56) : nullptr;
    uint32_t seed_10 = 0x811c9dc5u;
    g_descs[10] = static_cast<const char*>(file->message_types) + 1360;
    const char* s_10 = "D:\\test\\sample.pb.cc";
    uint32_t c_10 = static_cast<uint8_t>(*s_10++);
    while (c_10) { seed_10 = (c_10 ^ seed_10) * 0x01000193u; c_10 = static_cast<uint8_t>(*s_10++); }
    void* mem_10 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_10, 266);
    g_refls[10] = mem_10 ? GeneratedMessageReflection_Ctor(
        mem_10, g_descs[10], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 56) : nullptr;
    uint32_t seed_11 = 0x811c9dc5u;
    g_descs[11] = static_cast<const char*>(file->message_types) + 1496;
    const char* s_11 = "D:\\test\\sample.pb.cc";
    uint32_t c_11 = static_cast<uint8_t>(*s_11++);
    while (c_11) { seed_11 = (c_11 ^ seed_11) * 0x01000193u; c_11 = static_cast<uint8_t>(*s_11++); }
    void* mem_11 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_11, 281);
    g_refls[11] = mem_11 ? GeneratedMessageReflection_Ctor(
        mem_11, g_descs[11], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 32) : nullptr;
    uint32_t seed_12 = 0x811c9dc5u;
    g_descs[12] = static_cast<const char*>(file->message_types) + 1632;
    const char* s_12 = "D:\\test\\sample.pb.cc";
    uint32_t c_12 = static_cast<uint8_t>(*s_12++);
    while (c_12) { seed_12 = (c_12 ^ seed_12) * 0x01000193u; c_12 = static_cast<uint8_t>(*s_12++); }
    void* mem_12 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_12, 298);
    g_refls[12] = mem_12 ? GeneratedMessageReflection_Ctor(
        mem_12, g_descs[12], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 48) : nullptr;
    uint32_t seed_13 = 0x811c9dc5u;
    g_descs[13] = static_cast<const char*>(file->message_types) + 1768;
    const char* s_13 = "D:\\test\\sample.pb.cc";
    uint32_t c_13 = static_cast<uint8_t>(*s_13++);
    while (c_13) { seed_13 = (c_13 ^ seed_13) * 0x01000193u; c_13 = static_cast<uint8_t>(*s_13++); }
    void* mem_13 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_13, 317);
    g_refls[13] = mem_13 ? GeneratedMessageReflection_Ctor(
        mem_13, g_descs[13], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 72) : nullptr;
    uint32_t seed_14 = 0x811c9dc5u;
    g_descs[14] = static_cast<const char*>(file->message_types) + 1904;
    const char* s_14 = "D:\\test\\sample.pb.cc";
    uint32_t c_14 = static_cast<uint8_t>(*s_14++);
    while (c_14) { seed_14 = (c_14 ^ seed_14) * 0x01000193u; c_14 = static_cast<uint8_t>(*s_14++); }
    void* mem_14 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_14, 337);
    g_refls[14] = mem_14 ? GeneratedMessageReflection_Ctor(
        mem_14, g_descs[14], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 80) : nullptr;
}

extern "C" void AssignDesc_141df6e70() {
    AddDesc_Proto();
    DescriptorPool* pool = generated_pool();
    BlzString name;
    name.len = 0;
    name.sso[0] = 0;
    name.ptr = name.sso;
    name.cap = 0x800000000000000FULL;
    BlzString_Reserve(&name, 45);
    memcpy(name.ptr, "aaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaa", 45);
    name.ptr[45] = 0;
    name.len = 45;
    const FileDescriptor* file = FindFileByName(pool, name);
    if ((name.cap & 0x8000000000000000ULL) == 0) {
        SMemFree(name.ptr, kFileTag, -6, 0);
    }
    (file != nullptr) ? (void)0 : (LogFinisher() = (LogMessage(3, "D:\\test\\sample.pb.cc", 67) << kCheckMsg));
    uint32_t seed_0 = 0x811c9dc5u;
    g_descs[0] = file->message_types;
    const char* s_0 = "D:\\test\\sample.pb.cc";
    uint32_t c_0 = static_cast<uint8_t>(*s_0++);
    while (c_0) { seed_0 ^= c_0; c_0 = static_cast<uint8_t>(*s_0++); seed_0 *= 0x01000193u; }
    void* mem_0 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_0, 74);
    g_refls[0] = mem_0 ? GeneratedMessageReflection_Ctor(
        mem_0, g_descs[0], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 40) : nullptr;
    uint32_t seed_1 = 0x811c9dc5u;
    g_descs[1] = static_cast<const char*>(file->message_types) + 136;
    const char* s_1 = "D:\\test\\sample.pb.cc";
    uint32_t c_1 = static_cast<uint8_t>(*s_1++);
    while (c_1) { seed_1 = (c_1 ^ seed_1) * 0x01000193u; c_1 = static_cast<uint8_t>(*s_1++); }
    void* mem_1 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_1, 89);
    g_refls[1] = mem_1 ? GeneratedMessageReflection_Ctor(
        mem_1, g_descs[1], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 48) : nullptr;
    uint32_t seed_2 = 0x811c9dc5u;
    g_descs[2] = static_cast<const char*>(file->message_types) + 272;
    const char* s_2 = "D:\\test\\sample.pb.cc";
    uint32_t c_2 = static_cast<uint8_t>(*s_2++);
    while (c_2) { seed_2 = (c_2 ^ seed_2) * 0x01000193u; c_2 = static_cast<uint8_t>(*s_2++); }
    void* mem_2 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_2, 104);
    g_refls[2] = mem_2 ? GeneratedMessageReflection_Ctor(
        mem_2, g_descs[2], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 48) : nullptr;
    uint32_t seed_3 = 0x811c9dc5u;
    g_descs[3] = static_cast<const char*>(file->message_types) + 408;
    const char* s_3 = "D:\\test\\sample.pb.cc";
    uint32_t c_3 = static_cast<uint8_t>(*s_3++);
    while (c_3) { seed_3 = (c_3 ^ seed_3) * 0x01000193u; c_3 = static_cast<uint8_t>(*s_3++); }
    void* mem_3 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_3, 120);
    g_refls[3] = mem_3 ? GeneratedMessageReflection_Ctor(
        mem_3, g_descs[3], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 40) : nullptr;
    uint32_t seed_4 = 0x811c9dc5u;
    g_descs[4] = static_cast<const char*>(file->message_types) + 544;
    const char* s_4 = "D:\\test\\sample.pb.cc";
    uint32_t c_4 = static_cast<uint8_t>(*s_4++);
    while (c_4) { seed_4 = (c_4 ^ seed_4) * 0x01000193u; c_4 = static_cast<uint8_t>(*s_4++); }
    void* mem_4 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_4, 138);
    g_refls[4] = mem_4 ? GeneratedMessageReflection_Ctor(
        mem_4, g_descs[4], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 88) : nullptr;
    uint32_t seed_5 = 0x811c9dc5u;
    g_descs[5] = static_cast<const char*>(file->message_types) + 680;
    const char* s_5 = "D:\\test\\sample.pb.cc";
    uint32_t c_5 = static_cast<uint8_t>(*s_5++);
    while (c_5) { seed_5 = (c_5 ^ seed_5) * 0x01000193u; c_5 = static_cast<uint8_t>(*s_5++); }
    void* mem_5 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_5, 153);
    g_refls[5] = mem_5 ? GeneratedMessageReflection_Ctor(
        mem_5, g_descs[5], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 48) : nullptr;
    uint32_t seed_6 = 0x811c9dc5u;
    g_descs[6] = static_cast<const char*>(file->message_types) + 816;
    const char* s_6 = "D:\\test\\sample.pb.cc";
    uint32_t c_6 = static_cast<uint8_t>(*s_6++);
    while (c_6) { seed_6 = (c_6 ^ seed_6) * 0x01000193u; c_6 = static_cast<uint8_t>(*s_6++); }
    void* mem_6 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_6, 168);
    g_refls[6] = mem_6 ? GeneratedMessageReflection_Ctor(
        mem_6, g_descs[6], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 32) : nullptr;
    uint32_t seed_7 = 0x811c9dc5u;
    g_descs[7] = static_cast<const char*>(file->message_types) + 952;
    const char* s_7 = "D:\\test\\sample.pb.cc";
    uint32_t c_7 = static_cast<uint8_t>(*s_7++);
    while (c_7) { seed_7 = (c_7 ^ seed_7) * 0x01000193u; c_7 = static_cast<uint8_t>(*s_7++); }
    void* mem_7 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_7, 183);
    g_refls[7] = mem_7 ? GeneratedMessageReflection_Ctor(
        mem_7, g_descs[7], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 32) : nullptr;
    uint32_t seed_8 = 0x811c9dc5u;
    g_descs[8] = static_cast<const char*>(file->message_types) + 1088;
    const char* s_8 = "D:\\test\\sample.pb.cc";
    uint32_t c_8 = static_cast<uint8_t>(*s_8++);
    while (c_8) { seed_8 = (c_8 ^ seed_8) * 0x01000193u; c_8 = static_cast<uint8_t>(*s_8++); }
    void* mem_8 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_8, 198);
    g_refls[8] = mem_8 ? GeneratedMessageReflection_Ctor(
        mem_8, g_descs[8], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 32) : nullptr;
}

extern "C" void AssignDesc_141e37000() {
    AddDesc_Proto();
    DescriptorPool* pool = generated_pool();
    BlzString name;
    name.len = 0;
    name.sso[0] = 0;
    name.ptr = name.sso;
    name.cap = 0x800000000000000FULL;
    BlzString_Reserve(&name, 36);
    memcpy(name.ptr, "aaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaa", 36);
    name.ptr[36] = 0;
    name.len = 36;
    const FileDescriptor* file = FindFileByName(pool, name);
    if ((name.cap & 0x8000000000000000ULL) == 0) {
        SMemFree(name.ptr, kFileTag, -6, 0);
    }
    (file != nullptr) ? (void)0 : (LogFinisher() = (LogMessage(3, "D:\\test\\sample.pb.cc", 289) << kCheckMsg));
    uint32_t seed_0 = 0x811c9dc5u;
    g_descs[0] = file->message_types;
    const char* s_0 = "D:\\test\\sample.pb.cc";
    uint32_t c_0 = static_cast<uint8_t>(*s_0++);
    while (c_0) { seed_0 ^= c_0; c_0 = static_cast<uint8_t>(*s_0++); seed_0 *= 0x01000193u; }
    void* mem_0 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_0, 296);
    g_refls[0] = mem_0 ? GeneratedMessageReflection_Ctor(
        mem_0, g_descs[0], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 40) : nullptr;
    uint32_t seed_1 = 0x811c9dc5u;
    g_descs[1] = static_cast<const char*>(file->message_types) + 136;
    const char* s_1 = "D:\\test\\sample.pb.cc";
    uint32_t c_1 = static_cast<uint8_t>(*s_1++);
    while (c_1) { seed_1 = (c_1 ^ seed_1) * 0x01000193u; c_1 = static_cast<uint8_t>(*s_1++); }
    void* mem_1 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_1, 312);
    g_refls[1] = mem_1 ? GeneratedMessageReflection_Ctor(
        mem_1, g_descs[1], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 40) : nullptr;
    uint32_t seed_2 = 0x811c9dc5u;
    g_descs[2] = static_cast<const char*>(file->message_types) + 272;
    const char* s_2 = "D:\\test\\sample.pb.cc";
    uint32_t c_2 = static_cast<uint8_t>(*s_2++);
    while (c_2) { seed_2 = (c_2 ^ seed_2) * 0x01000193u; c_2 = static_cast<uint8_t>(*s_2++); }
    void* mem_2 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_2, 328);
    g_refls[2] = mem_2 ? GeneratedMessageReflection_Ctor(
        mem_2, g_descs[2], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 40) : nullptr;
    uint32_t seed_3 = 0x811c9dc5u;
    g_descs[3] = static_cast<const char*>(file->message_types) + 408;
    const char* s_3 = "D:\\test\\sample.pb.cc";
    uint32_t c_3 = static_cast<uint8_t>(*s_3++);
    while (c_3) { seed_3 = (c_3 ^ seed_3) * 0x01000193u; c_3 = static_cast<uint8_t>(*s_3++); }
    void* mem_3 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_3, 343);
    g_refls[3] = mem_3 ? GeneratedMessageReflection_Ctor(
        mem_3, g_descs[3], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 32) : nullptr;
    uint32_t seed_4 = 0x811c9dc5u;
    g_descs[4] = static_cast<const char*>(file->message_types) + 544;
    const char* s_4 = "D:\\test\\sample.pb.cc";
    uint32_t c_4 = static_cast<uint8_t>(*s_4++);
    while (c_4) { seed_4 = (c_4 ^ seed_4) * 0x01000193u; c_4 = static_cast<uint8_t>(*s_4++); }
    void* mem_4 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_4, 359);
    g_refls[4] = mem_4 ? GeneratedMessageReflection_Ctor(
        mem_4, g_descs[4], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 40) : nullptr;
    uint32_t seed_5 = 0x811c9dc5u;
    g_descs[5] = static_cast<const char*>(file->message_types) + 680;
    const char* s_5 = "D:\\test\\sample.pb.cc";
    uint32_t c_5 = static_cast<uint8_t>(*s_5++);
    while (c_5) { seed_5 = (c_5 ^ seed_5) * 0x01000193u; c_5 = static_cast<uint8_t>(*s_5++); }
    void* mem_5 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_5, 375);
    g_refls[5] = mem_5 ? GeneratedMessageReflection_Ctor(
        mem_5, g_descs[5], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 40) : nullptr;
    uint32_t seed_6 = 0x811c9dc5u;
    g_descs[6] = static_cast<const char*>(file->message_types) + 816;
    const char* s_6 = "D:\\test\\sample.pb.cc";
    uint32_t c_6 = static_cast<uint8_t>(*s_6++);
    while (c_6) { seed_6 = (c_6 ^ seed_6) * 0x01000193u; c_6 = static_cast<uint8_t>(*s_6++); }
    void* mem_6 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_6, 390);
    g_refls[6] = mem_6 ? GeneratedMessageReflection_Ctor(
        mem_6, g_descs[6], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 32) : nullptr;
    uint32_t seed_7 = 0x811c9dc5u;
    g_descs[7] = static_cast<const char*>(file->message_types) + 952;
    const char* s_7 = "D:\\test\\sample.pb.cc";
    uint32_t c_7 = static_cast<uint8_t>(*s_7++);
    while (c_7) { seed_7 = (c_7 ^ seed_7) * 0x01000193u; c_7 = static_cast<uint8_t>(*s_7++); }
    void* mem_7 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_7, 406);
    g_refls[7] = mem_7 ? GeneratedMessageReflection_Ctor(
        mem_7, g_descs[7], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 40) : nullptr;
    uint32_t seed_8 = 0x811c9dc5u;
    g_descs[8] = static_cast<const char*>(file->message_types) + 1088;
    const char* s_8 = "D:\\test\\sample.pb.cc";
    uint32_t c_8 = static_cast<uint8_t>(*s_8++);
    while (c_8) { seed_8 = (c_8 ^ seed_8) * 0x01000193u; c_8 = static_cast<uint8_t>(*s_8++); }
    void* mem_8 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_8, 423);
    g_refls[8] = mem_8 ? GeneratedMessageReflection_Ctor(
        mem_8, g_descs[8], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 48) : nullptr;
    uint32_t seed_9 = 0x811c9dc5u;
    g_descs[9] = static_cast<const char*>(file->message_types) + 1224;
    const char* s_9 = "D:\\test\\sample.pb.cc";
    uint32_t c_9 = static_cast<uint8_t>(*s_9++);
    while (c_9) { seed_9 = (c_9 ^ seed_9) * 0x01000193u; c_9 = static_cast<uint8_t>(*s_9++); }
    void* mem_9 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_9, 440);
    g_refls[9] = mem_9 ? GeneratedMessageReflection_Ctor(
        mem_9, g_descs[9], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 48) : nullptr;
    uint32_t seed_10 = 0x811c9dc5u;
    g_descs[10] = static_cast<const char*>(file->message_types) + 1360;
    const char* s_10 = "D:\\test\\sample.pb.cc";
    uint32_t c_10 = static_cast<uint8_t>(*s_10++);
    while (c_10) { seed_10 = (c_10 ^ seed_10) * 0x01000193u; c_10 = static_cast<uint8_t>(*s_10++); }
    void* mem_10 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_10, 457);
    g_refls[10] = mem_10 ? GeneratedMessageReflection_Ctor(
        mem_10, g_descs[10], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 48) : nullptr;
    uint32_t seed_11 = 0x811c9dc5u;
    g_descs[11] = static_cast<const char*>(file->message_types) + 1496;
    const char* s_11 = "D:\\test\\sample.pb.cc";
    uint32_t c_11 = static_cast<uint8_t>(*s_11++);
    while (c_11) { seed_11 = (c_11 ^ seed_11) * 0x01000193u; c_11 = static_cast<uint8_t>(*s_11++); }
    void* mem_11 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_11, 474);
    g_refls[11] = mem_11 ? GeneratedMessageReflection_Ctor(
        mem_11, g_descs[11], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 48) : nullptr;
    uint32_t seed_12 = 0x811c9dc5u;
    g_descs[12] = static_cast<const char*>(file->message_types) + 1632;
    const char* s_12 = "D:\\test\\sample.pb.cc";
    uint32_t c_12 = static_cast<uint8_t>(*s_12++);
    while (c_12) { seed_12 = (c_12 ^ seed_12) * 0x01000193u; c_12 = static_cast<uint8_t>(*s_12++); }
    void* mem_12 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_12, 491);
    g_refls[12] = mem_12 ? GeneratedMessageReflection_Ctor(
        mem_12, g_descs[12], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 48) : nullptr;
    uint32_t seed_13 = 0x811c9dc5u;
    g_descs[13] = static_cast<const char*>(file->message_types) + 1768;
    const char* s_13 = "D:\\test\\sample.pb.cc";
    uint32_t c_13 = static_cast<uint8_t>(*s_13++);
    while (c_13) { seed_13 = (c_13 ^ seed_13) * 0x01000193u; c_13 = static_cast<uint8_t>(*s_13++); }
    void* mem_13 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_13, 507);
    g_refls[13] = mem_13 ? GeneratedMessageReflection_Ctor(
        mem_13, g_descs[13], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 40) : nullptr;
    uint32_t seed_14 = 0x811c9dc5u;
    g_descs[14] = static_cast<const char*>(file->message_types) + 1904;
    const char* s_14 = "D:\\test\\sample.pb.cc";
    uint32_t c_14 = static_cast<uint8_t>(*s_14++);
    while (c_14) { seed_14 = (c_14 ^ seed_14) * 0x01000193u; c_14 = static_cast<uint8_t>(*s_14++); }
    void* mem_14 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_14, 524);
    g_refls[14] = mem_14 ? GeneratedMessageReflection_Ctor(
        mem_14, g_descs[14], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 48) : nullptr;
    uint32_t seed_15 = 0x811c9dc5u;
    g_descs[15] = static_cast<const char*>(file->message_types) + 2040;
    const char* s_15 = "D:\\test\\sample.pb.cc";
    uint32_t c_15 = static_cast<uint8_t>(*s_15++);
    while (c_15) { seed_15 = (c_15 ^ seed_15) * 0x01000193u; c_15 = static_cast<uint8_t>(*s_15++); }
    void* mem_15 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_15, 541);
    g_refls[15] = mem_15 ? GeneratedMessageReflection_Ctor(
        mem_15, g_descs[15], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 48) : nullptr;
    uint32_t seed_16 = 0x811c9dc5u;
    g_descs[16] = static_cast<const char*>(file->message_types) + 2176;
    const char* s_16 = "D:\\test\\sample.pb.cc";
    uint32_t c_16 = static_cast<uint8_t>(*s_16++);
    while (c_16) { seed_16 = (c_16 ^ seed_16) * 0x01000193u; c_16 = static_cast<uint8_t>(*s_16++); }
    void* mem_16 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_16, 556);
    g_refls[16] = mem_16 ? GeneratedMessageReflection_Ctor(
        mem_16, g_descs[16], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 32) : nullptr;
    uint32_t seed_17 = 0x811c9dc5u;
    g_descs[17] = static_cast<const char*>(file->message_types) + 2312;
    const char* s_17 = "D:\\test\\sample.pb.cc";
    uint32_t c_17 = static_cast<uint8_t>(*s_17++);
    while (c_17) { seed_17 = (c_17 ^ seed_17) * 0x01000193u; c_17 = static_cast<uint8_t>(*s_17++); }
    void* mem_17 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_17, 573);
    g_refls[17] = mem_17 ? GeneratedMessageReflection_Ctor(
        mem_17, g_descs[17], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 48) : nullptr;
    uint32_t seed_18 = 0x811c9dc5u;
    g_descs[18] = static_cast<const char*>(file->message_types) + 2448;
    const char* s_18 = "D:\\test\\sample.pb.cc";
    uint32_t c_18 = static_cast<uint8_t>(*s_18++);
    while (c_18) { seed_18 = (c_18 ^ seed_18) * 0x01000193u; c_18 = static_cast<uint8_t>(*s_18++); }
    void* mem_18 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_18, 589);
    g_refls[18] = mem_18 ? GeneratedMessageReflection_Ctor(
        mem_18, g_descs[18], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 56) : nullptr;
    uint32_t seed_19 = 0x811c9dc5u;
    g_descs[19] = static_cast<const char*>(file->message_types) + 2584;
    const char* s_19 = "D:\\test\\sample.pb.cc";
    uint32_t c_19 = static_cast<uint8_t>(*s_19++);
    while (c_19) { seed_19 = (c_19 ^ seed_19) * 0x01000193u; c_19 = static_cast<uint8_t>(*s_19++); }
    void* mem_19 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_19, 607);
    g_refls[19] = mem_19 ? GeneratedMessageReflection_Ctor(
        mem_19, g_descs[19], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 56) : nullptr;
    uint32_t seed_20 = 0x811c9dc5u;
    g_descs[20] = static_cast<const char*>(file->message_types) + 2720;
    const char* s_20 = "D:\\test\\sample.pb.cc";
    uint32_t c_20 = static_cast<uint8_t>(*s_20++);
    while (c_20) { seed_20 = (c_20 ^ seed_20) * 0x01000193u; c_20 = static_cast<uint8_t>(*s_20++); }
    void* mem_20 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_20, 624);
    g_refls[20] = mem_20 ? GeneratedMessageReflection_Ctor(
        mem_20, g_descs[20], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 48) : nullptr;
    uint32_t seed_21 = 0x811c9dc5u;
    g_descs[21] = static_cast<const char*>(file->message_types) + 2856;
    const char* s_21 = "D:\\test\\sample.pb.cc";
    uint32_t c_21 = static_cast<uint8_t>(*s_21++);
    while (c_21) { seed_21 = (c_21 ^ seed_21) * 0x01000193u; c_21 = static_cast<uint8_t>(*s_21++); }
    void* mem_21 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_21, 641);
    g_refls[21] = mem_21 ? GeneratedMessageReflection_Ctor(
        mem_21, g_descs[21], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 48) : nullptr;
    uint32_t seed_22 = 0x811c9dc5u;
    g_descs[22] = static_cast<const char*>(file->message_types) + 2992;
    const char* s_22 = "D:\\test\\sample.pb.cc";
    uint32_t c_22 = static_cast<uint8_t>(*s_22++);
    while (c_22) { seed_22 = (c_22 ^ seed_22) * 0x01000193u; c_22 = static_cast<uint8_t>(*s_22++); }
    void* mem_22 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_22, 658);
    g_refls[22] = mem_22 ? GeneratedMessageReflection_Ctor(
        mem_22, g_descs[22], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 48) : nullptr;
    uint32_t seed_23 = 0x811c9dc5u;
    g_descs[23] = static_cast<const char*>(file->message_types) + 3128;
    const char* s_23 = "D:\\test\\sample.pb.cc";
    uint32_t c_23 = static_cast<uint8_t>(*s_23++);
    while (c_23) { seed_23 = (c_23 ^ seed_23) * 0x01000193u; c_23 = static_cast<uint8_t>(*s_23++); }
    void* mem_23 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_23, 675);
    g_refls[23] = mem_23 ? GeneratedMessageReflection_Ctor(
        mem_23, g_descs[23], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 48) : nullptr;
    uint32_t seed_24 = 0x811c9dc5u;
    g_descs[24] = static_cast<const char*>(file->message_types) + 3264;
    const char* s_24 = "D:\\test\\sample.pb.cc";
    uint32_t c_24 = static_cast<uint8_t>(*s_24++);
    while (c_24) { seed_24 = (c_24 ^ seed_24) * 0x01000193u; c_24 = static_cast<uint8_t>(*s_24++); }
    void* mem_24 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_24, 692);
    g_refls[24] = mem_24 ? GeneratedMessageReflection_Ctor(
        mem_24, g_descs[24], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 48) : nullptr;
    uint32_t seed_25 = 0x811c9dc5u;
    g_descs[25] = static_cast<const char*>(file->message_types) + 3400;
    const char* s_25 = "D:\\test\\sample.pb.cc";
    uint32_t c_25 = static_cast<uint8_t>(*s_25++);
    while (c_25) { seed_25 = (c_25 ^ seed_25) * 0x01000193u; c_25 = static_cast<uint8_t>(*s_25++); }
    void* mem_25 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_25, 709);
    g_refls[25] = mem_25 ? GeneratedMessageReflection_Ctor(
        mem_25, g_descs[25], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 48) : nullptr;
    uint32_t seed_26 = 0x811c9dc5u;
    g_descs[26] = static_cast<const char*>(file->message_types) + 3536;
    const char* s_26 = "D:\\test\\sample.pb.cc";
    uint32_t c_26 = static_cast<uint8_t>(*s_26++);
    while (c_26) { seed_26 = (c_26 ^ seed_26) * 0x01000193u; c_26 = static_cast<uint8_t>(*s_26++); }
    void* mem_26 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_26, 726);
    g_refls[26] = mem_26 ? GeneratedMessageReflection_Ctor(
        mem_26, g_descs[26], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 48) : nullptr;
    uint32_t seed_27 = 0x811c9dc5u;
    g_descs[27] = static_cast<const char*>(file->message_types) + 3672;
    const char* s_27 = "D:\\test\\sample.pb.cc";
    uint32_t c_27 = static_cast<uint8_t>(*s_27++);
    while (c_27) { seed_27 = (c_27 ^ seed_27) * 0x01000193u; c_27 = static_cast<uint8_t>(*s_27++); }
    void* mem_27 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_27, 743);
    g_refls[27] = mem_27 ? GeneratedMessageReflection_Ctor(
        mem_27, g_descs[27], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 48) : nullptr;
    uint32_t seed_28 = 0x811c9dc5u;
    g_descs[28] = static_cast<const char*>(file->message_types) + 3808;
    const char* s_28 = "D:\\test\\sample.pb.cc";
    uint32_t c_28 = static_cast<uint8_t>(*s_28++);
    while (c_28) { seed_28 = (c_28 ^ seed_28) * 0x01000193u; c_28 = static_cast<uint8_t>(*s_28++); }
    void* mem_28 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_28, 758);
    g_refls[28] = mem_28 ? GeneratedMessageReflection_Ctor(
        mem_28, g_descs[28], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 32) : nullptr;
    uint32_t seed_29 = 0x811c9dc5u;
    g_descs[29] = static_cast<const char*>(file->message_types) + 3944;
    const char* s_29 = "D:\\test\\sample.pb.cc";
    uint32_t c_29 = static_cast<uint8_t>(*s_29++);
    while (c_29) { seed_29 = (c_29 ^ seed_29) * 0x01000193u; c_29 = static_cast<uint8_t>(*s_29++); }
    void* mem_29 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_29, 775);
    g_refls[29] = mem_29 ? GeneratedMessageReflection_Ctor(
        mem_29, g_descs[29], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 48) : nullptr;
    uint32_t seed_30 = 0x811c9dc5u;
    g_descs[30] = static_cast<const char*>(file->message_types) + 4080;
    const char* s_30 = "D:\\test\\sample.pb.cc";
    uint32_t c_30 = static_cast<uint8_t>(*s_30++);
    while (c_30) { seed_30 = (c_30 ^ seed_30) * 0x01000193u; c_30 = static_cast<uint8_t>(*s_30++); }
    void* mem_30 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_30, 791);
    g_refls[30] = mem_30 ? GeneratedMessageReflection_Ctor(
        mem_30, g_descs[30], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 56) : nullptr;
    uint32_t seed_31 = 0x811c9dc5u;
    g_descs[31] = static_cast<const char*>(file->message_types) + 4216;
    const char* s_31 = "D:\\test\\sample.pb.cc";
    uint32_t c_31 = static_cast<uint8_t>(*s_31++);
    while (c_31) { seed_31 = (c_31 ^ seed_31) * 0x01000193u; c_31 = static_cast<uint8_t>(*s_31++); }
    void* mem_31 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_31, 808);
    g_refls[31] = mem_31 ? GeneratedMessageReflection_Ctor(
        mem_31, g_descs[31], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 48) : nullptr;
    uint32_t seed_32 = 0x811c9dc5u;
    g_descs[32] = static_cast<const char*>(file->message_types) + 4352;
    const char* s_32 = "D:\\test\\sample.pb.cc";
    uint32_t c_32 = static_cast<uint8_t>(*s_32++);
    while (c_32) { seed_32 = (c_32 ^ seed_32) * 0x01000193u; c_32 = static_cast<uint8_t>(*s_32++); }
    void* mem_32 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_32, 825);
    g_refls[32] = mem_32 ? GeneratedMessageReflection_Ctor(
        mem_32, g_descs[32], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 48) : nullptr;
    uint32_t seed_33 = 0x811c9dc5u;
    g_descs[33] = static_cast<const char*>(file->message_types) + 4488;
    const char* s_33 = "D:\\test\\sample.pb.cc";
    uint32_t c_33 = static_cast<uint8_t>(*s_33++);
    while (c_33) { seed_33 = (c_33 ^ seed_33) * 0x01000193u; c_33 = static_cast<uint8_t>(*s_33++); }
    void* mem_33 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_33, 842);
    g_refls[33] = mem_33 ? GeneratedMessageReflection_Ctor(
        mem_33, g_descs[33], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 48) : nullptr;
    uint32_t seed_34 = 0x811c9dc5u;
    g_descs[34] = static_cast<const char*>(file->message_types) + 4624;
    const char* s_34 = "D:\\test\\sample.pb.cc";
    uint32_t c_34 = static_cast<uint8_t>(*s_34++);
    while (c_34) { seed_34 = (c_34 ^ seed_34) * 0x01000193u; c_34 = static_cast<uint8_t>(*s_34++); }
    void* mem_34 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_34, 859);
    g_refls[34] = mem_34 ? GeneratedMessageReflection_Ctor(
        mem_34, g_descs[34], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 48) : nullptr;
    uint32_t seed_35 = 0x811c9dc5u;
    g_descs[35] = static_cast<const char*>(file->message_types) + 4760;
    const char* s_35 = "D:\\test\\sample.pb.cc";
    uint32_t c_35 = static_cast<uint8_t>(*s_35++);
    while (c_35) { seed_35 = (c_35 ^ seed_35) * 0x01000193u; c_35 = static_cast<uint8_t>(*s_35++); }
    void* mem_35 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_35, 874);
    g_refls[35] = mem_35 ? GeneratedMessageReflection_Ctor(
        mem_35, g_descs[35], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 32) : nullptr;
    uint32_t seed_36 = 0x811c9dc5u;
    g_descs[36] = static_cast<const char*>(file->message_types) + 4896;
    const char* s_36 = "D:\\test\\sample.pb.cc";
    uint32_t c_36 = static_cast<uint8_t>(*s_36++);
    while (c_36) { seed_36 = (c_36 ^ seed_36) * 0x01000193u; c_36 = static_cast<uint8_t>(*s_36++); }
    void* mem_36 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_36, 891);
    g_refls[36] = mem_36 ? GeneratedMessageReflection_Ctor(
        mem_36, g_descs[36], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 48) : nullptr;
    uint32_t seed_37 = 0x811c9dc5u;
    g_descs[37] = static_cast<const char*>(file->message_types) + 5032;
    const char* s_37 = "D:\\test\\sample.pb.cc";
    uint32_t c_37 = static_cast<uint8_t>(*s_37++);
    while (c_37) { seed_37 = (c_37 ^ seed_37) * 0x01000193u; c_37 = static_cast<uint8_t>(*s_37++); }
    void* mem_37 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_37, 907);
    g_refls[37] = mem_37 ? GeneratedMessageReflection_Ctor(
        mem_37, g_descs[37], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 56) : nullptr;
    uint32_t seed_38 = 0x811c9dc5u;
    g_descs[38] = static_cast<const char*>(file->message_types) + 5168;
    const char* s_38 = "D:\\test\\sample.pb.cc";
    uint32_t c_38 = static_cast<uint8_t>(*s_38++);
    while (c_38) { seed_38 = (c_38 ^ seed_38) * 0x01000193u; c_38 = static_cast<uint8_t>(*s_38++); }
    void* mem_38 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_38, 924);
    g_refls[38] = mem_38 ? GeneratedMessageReflection_Ctor(
        mem_38, g_descs[38], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 48) : nullptr;
    uint32_t seed_39 = 0x811c9dc5u;
    g_descs[39] = static_cast<const char*>(file->message_types) + 5304;
    const char* s_39 = "D:\\test\\sample.pb.cc";
    uint32_t c_39 = static_cast<uint8_t>(*s_39++);
    while (c_39) { seed_39 = (c_39 ^ seed_39) * 0x01000193u; c_39 = static_cast<uint8_t>(*s_39++); }
    void* mem_39 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_39, 939);
    g_refls[39] = mem_39 ? GeneratedMessageReflection_Ctor(
        mem_39, g_descs[39], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 32) : nullptr;
    uint32_t seed_40 = 0x811c9dc5u;
    g_descs[40] = static_cast<const char*>(file->message_types) + 5440;
    const char* s_40 = "D:\\test\\sample.pb.cc";
    uint32_t c_40 = static_cast<uint8_t>(*s_40++);
    while (c_40) { seed_40 = (c_40 ^ seed_40) * 0x01000193u; c_40 = static_cast<uint8_t>(*s_40++); }
    void* mem_40 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_40, 956);
    g_refls[40] = mem_40 ? GeneratedMessageReflection_Ctor(
        mem_40, g_descs[40], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 48) : nullptr;
    uint32_t seed_41 = 0x811c9dc5u;
    g_descs[41] = static_cast<const char*>(file->message_types) + 5576;
    const char* s_41 = "D:\\test\\sample.pb.cc";
    uint32_t c_41 = static_cast<uint8_t>(*s_41++);
    while (c_41) { seed_41 = (c_41 ^ seed_41) * 0x01000193u; c_41 = static_cast<uint8_t>(*s_41++); }
    void* mem_41 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_41, 972);
    g_refls[41] = mem_41 ? GeneratedMessageReflection_Ctor(
        mem_41, g_descs[41], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 40) : nullptr;
    uint32_t seed_42 = 0x811c9dc5u;
    g_descs[42] = static_cast<const char*>(file->message_types) + 5712;
    const char* s_42 = "D:\\test\\sample.pb.cc";
    uint32_t c_42 = static_cast<uint8_t>(*s_42++);
    while (c_42) { seed_42 = (c_42 ^ seed_42) * 0x01000193u; c_42 = static_cast<uint8_t>(*s_42++); }
    void* mem_42 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_42, 988);
    g_refls[42] = mem_42 ? GeneratedMessageReflection_Ctor(
        mem_42, g_descs[42], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 40) : nullptr;
    uint32_t seed_43 = 0x811c9dc5u;
    g_descs[43] = static_cast<const char*>(file->message_types) + 5848;
    const char* s_43 = "D:\\test\\sample.pb.cc";
    uint32_t c_43 = static_cast<uint8_t>(*s_43++);
    while (c_43) { seed_43 = (c_43 ^ seed_43) * 0x01000193u; c_43 = static_cast<uint8_t>(*s_43++); }
    void* mem_43 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_43, 1003);
    g_refls[43] = mem_43 ? GeneratedMessageReflection_Ctor(
        mem_43, g_descs[43], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 32) : nullptr;
    uint32_t seed_44 = 0x811c9dc5u;
    g_descs[44] = static_cast<const char*>(file->message_types) + 5984;
    const char* s_44 = "D:\\test\\sample.pb.cc";
    uint32_t c_44 = static_cast<uint8_t>(*s_44++);
    while (c_44) { seed_44 = (c_44 ^ seed_44) * 0x01000193u; c_44 = static_cast<uint8_t>(*s_44++); }
    void* mem_44 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_44, 1020);
    g_refls[44] = mem_44 ? GeneratedMessageReflection_Ctor(
        mem_44, g_descs[44], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 48) : nullptr;
    uint32_t seed_45 = 0x811c9dc5u;
    g_descs[45] = static_cast<const char*>(file->message_types) + 6120;
    const char* s_45 = "D:\\test\\sample.pb.cc";
    uint32_t c_45 = static_cast<uint8_t>(*s_45++);
    while (c_45) { seed_45 = (c_45 ^ seed_45) * 0x01000193u; c_45 = static_cast<uint8_t>(*s_45++); }
    void* mem_45 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_45, 1036);
    g_refls[45] = mem_45 ? GeneratedMessageReflection_Ctor(
        mem_45, g_descs[45], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 56) : nullptr;
    uint32_t seed_46 = 0x811c9dc5u;
    g_descs[46] = static_cast<const char*>(file->message_types) + 6256;
    const char* s_46 = "D:\\test\\sample.pb.cc";
    uint32_t c_46 = static_cast<uint8_t>(*s_46++);
    while (c_46) { seed_46 = (c_46 ^ seed_46) * 0x01000193u; c_46 = static_cast<uint8_t>(*s_46++); }
    void* mem_46 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_46, 1053);
    g_refls[46] = mem_46 ? GeneratedMessageReflection_Ctor(
        mem_46, g_descs[46], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 48) : nullptr;
    uint32_t seed_47 = 0x811c9dc5u;
    g_descs[47] = static_cast<const char*>(file->message_types) + 6392;
    const char* s_47 = "D:\\test\\sample.pb.cc";
    uint32_t c_47 = static_cast<uint8_t>(*s_47++);
    while (c_47) { seed_47 = (c_47 ^ seed_47) * 0x01000193u; c_47 = static_cast<uint8_t>(*s_47++); }
    void* mem_47 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_47, 1070);
    g_refls[47] = mem_47 ? GeneratedMessageReflection_Ctor(
        mem_47, g_descs[47], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 48) : nullptr;
    uint32_t seed_48 = 0x811c9dc5u;
    g_descs[48] = static_cast<const char*>(file->message_types) + 6528;
    const char* s_48 = "D:\\test\\sample.pb.cc";
    uint32_t c_48 = static_cast<uint8_t>(*s_48++);
    while (c_48) { seed_48 = (c_48 ^ seed_48) * 0x01000193u; c_48 = static_cast<uint8_t>(*s_48++); }
    void* mem_48 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_48, 1087);
    g_refls[48] = mem_48 ? GeneratedMessageReflection_Ctor(
        mem_48, g_descs[48], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 48) : nullptr;
    uint32_t seed_49 = 0x811c9dc5u;
    g_descs[49] = static_cast<const char*>(file->message_types) + 6664;
    const char* s_49 = "D:\\test\\sample.pb.cc";
    uint32_t c_49 = static_cast<uint8_t>(*s_49++);
    while (c_49) { seed_49 = (c_49 ^ seed_49) * 0x01000193u; c_49 = static_cast<uint8_t>(*s_49++); }
    void* mem_49 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_49, 1102);
    g_refls[49] = mem_49 ? GeneratedMessageReflection_Ctor(
        mem_49, g_descs[49], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 32) : nullptr;
    uint32_t seed_50 = 0x811c9dc5u;
    g_descs[50] = static_cast<const char*>(file->message_types) + 6800;
    const char* s_50 = "D:\\test\\sample.pb.cc";
    uint32_t c_50 = static_cast<uint8_t>(*s_50++);
    while (c_50) { seed_50 = (c_50 ^ seed_50) * 0x01000193u; c_50 = static_cast<uint8_t>(*s_50++); }
    void* mem_50 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_50, 1119);
    g_refls[50] = mem_50 ? GeneratedMessageReflection_Ctor(
        mem_50, g_descs[50], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 48) : nullptr;
    uint32_t seed_51 = 0x811c9dc5u;
    g_descs[51] = static_cast<const char*>(file->message_types) + 6936;
    const char* s_51 = "D:\\test\\sample.pb.cc";
    uint32_t c_51 = static_cast<uint8_t>(*s_51++);
    while (c_51) { seed_51 = (c_51 ^ seed_51) * 0x01000193u; c_51 = static_cast<uint8_t>(*s_51++); }
    void* mem_51 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_51, 1135);
    g_refls[51] = mem_51 ? GeneratedMessageReflection_Ctor(
        mem_51, g_descs[51], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 56) : nullptr;
    uint32_t seed_52 = 0x811c9dc5u;
    g_descs[52] = static_cast<const char*>(file->message_types) + 7072;
    const char* s_52 = "D:\\test\\sample.pb.cc";
    uint32_t c_52 = static_cast<uint8_t>(*s_52++);
    while (c_52) { seed_52 = (c_52 ^ seed_52) * 0x01000193u; c_52 = static_cast<uint8_t>(*s_52++); }
    void* mem_52 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_52, 1152);
    g_refls[52] = mem_52 ? GeneratedMessageReflection_Ctor(
        mem_52, g_descs[52], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 56) : nullptr;
    uint32_t seed_53 = 0x811c9dc5u;
    g_descs[53] = static_cast<const char*>(file->message_types) + 7208;
    const char* s_53 = "D:\\test\\sample.pb.cc";
    uint32_t c_53 = static_cast<uint8_t>(*s_53++);
    while (c_53) { seed_53 = (c_53 ^ seed_53) * 0x01000193u; c_53 = static_cast<uint8_t>(*s_53++); }
    void* mem_53 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_53, 1169);
    g_refls[53] = mem_53 ? GeneratedMessageReflection_Ctor(
        mem_53, g_descs[53], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 56) : nullptr;
    uint32_t seed_54 = 0x811c9dc5u;
    g_descs[54] = static_cast<const char*>(file->message_types) + 7344;
    const char* s_54 = "D:\\test\\sample.pb.cc";
    uint32_t c_54 = static_cast<uint8_t>(*s_54++);
    while (c_54) { seed_54 = (c_54 ^ seed_54) * 0x01000193u; c_54 = static_cast<uint8_t>(*s_54++); }
    void* mem_54 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_54, 1186);
    g_refls[54] = mem_54 ? GeneratedMessageReflection_Ctor(
        mem_54, g_descs[54], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 48) : nullptr;
    uint32_t seed_55 = 0x811c9dc5u;
    g_descs[55] = static_cast<const char*>(file->message_types) + 7480;
    const char* s_55 = "D:\\test\\sample.pb.cc";
    uint32_t c_55 = static_cast<uint8_t>(*s_55++);
    while (c_55) { seed_55 = (c_55 ^ seed_55) * 0x01000193u; c_55 = static_cast<uint8_t>(*s_55++); }
    void* mem_55 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_55, 1202);
    g_refls[55] = mem_55 ? GeneratedMessageReflection_Ctor(
        mem_55, g_descs[55], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 40) : nullptr;
    uint32_t seed_56 = 0x811c9dc5u;
    g_descs[56] = static_cast<const char*>(file->message_types) + 7616;
    const char* s_56 = "D:\\test\\sample.pb.cc";
    uint32_t c_56 = static_cast<uint8_t>(*s_56++);
    while (c_56) { seed_56 = (c_56 ^ seed_56) * 0x01000193u; c_56 = static_cast<uint8_t>(*s_56++); }
    void* mem_56 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_56, 1219);
    g_refls[56] = mem_56 ? GeneratedMessageReflection_Ctor(
        mem_56, g_descs[56], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 48) : nullptr;
    uint32_t seed_57 = 0x811c9dc5u;
    g_descs[57] = static_cast<const char*>(file->message_types) + 7752;
    const char* s_57 = "D:\\test\\sample.pb.cc";
    uint32_t c_57 = static_cast<uint8_t>(*s_57++);
    while (c_57) { seed_57 = (c_57 ^ seed_57) * 0x01000193u; c_57 = static_cast<uint8_t>(*s_57++); }
    void* mem_57 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_57, 1236);
    g_refls[57] = mem_57 ? GeneratedMessageReflection_Ctor(
        mem_57, g_descs[57], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 48) : nullptr;
    uint32_t seed_58 = 0x811c9dc5u;
    g_descs[58] = static_cast<const char*>(file->message_types) + 7888;
    const char* s_58 = "D:\\test\\sample.pb.cc";
    uint32_t c_58 = static_cast<uint8_t>(*s_58++);
    while (c_58) { seed_58 = (c_58 ^ seed_58) * 0x01000193u; c_58 = static_cast<uint8_t>(*s_58++); }
    void* mem_58 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_58, 1251);
    g_refls[58] = mem_58 ? GeneratedMessageReflection_Ctor(
        mem_58, g_descs[58], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 32) : nullptr;
    uint32_t seed_59 = 0x811c9dc5u;
    g_descs[59] = static_cast<const char*>(file->message_types) + 8024;
    const char* s_59 = "D:\\test\\sample.pb.cc";
    uint32_t c_59 = static_cast<uint8_t>(*s_59++);
    while (c_59) { seed_59 = (c_59 ^ seed_59) * 0x01000193u; c_59 = static_cast<uint8_t>(*s_59++); }
    void* mem_59 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_59, 1268);
    g_refls[59] = mem_59 ? GeneratedMessageReflection_Ctor(
        mem_59, g_descs[59], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 48) : nullptr;
    uint32_t seed_60 = 0x811c9dc5u;
    g_descs[60] = static_cast<const char*>(file->message_types) + 8160;
    const char* s_60 = "D:\\test\\sample.pb.cc";
    uint32_t c_60 = static_cast<uint8_t>(*s_60++);
    while (c_60) { seed_60 = (c_60 ^ seed_60) * 0x01000193u; c_60 = static_cast<uint8_t>(*s_60++); }
    void* mem_60 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_60, 1285);
    g_refls[60] = mem_60 ? GeneratedMessageReflection_Ctor(
        mem_60, g_descs[60], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 80) : nullptr;
    uint32_t seed_61 = 0x811c9dc5u;
    g_descs[61] = static_cast<const char*>(file->message_types) + 8296;
    const char* s_61 = "D:\\test\\sample.pb.cc";
    uint32_t c_61 = static_cast<uint8_t>(*s_61++);
    while (c_61) { seed_61 = (c_61 ^ seed_61) * 0x01000193u; c_61 = static_cast<uint8_t>(*s_61++); }
    void* mem_61 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_61, 1303);
    g_refls[61] = mem_61 ? GeneratedMessageReflection_Ctor(
        mem_61, g_descs[61], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 56) : nullptr;
    uint32_t seed_62 = 0x811c9dc5u;
    g_descs[62] = static_cast<const char*>(file->message_types) + 8432;
    const char* s_62 = "D:\\test\\sample.pb.cc";
    uint32_t c_62 = static_cast<uint8_t>(*s_62++);
    while (c_62) { seed_62 = (c_62 ^ seed_62) * 0x01000193u; c_62 = static_cast<uint8_t>(*s_62++); }
    void* mem_62 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_62, 1321);
    g_refls[62] = mem_62 ? GeneratedMessageReflection_Ctor(
        mem_62, g_descs[62], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 56) : nullptr;
    uint32_t seed_63 = 0x811c9dc5u;
    g_descs[63] = static_cast<const char*>(file->message_types) + 8568;
    const char* s_63 = "D:\\test\\sample.pb.cc";
    uint32_t c_63 = static_cast<uint8_t>(*s_63++);
    while (c_63) { seed_63 = (c_63 ^ seed_63) * 0x01000193u; c_63 = static_cast<uint8_t>(*s_63++); }
    void* mem_63 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_63, 1339);
    g_refls[63] = mem_63 ? GeneratedMessageReflection_Ctor(
        mem_63, g_descs[63], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 56) : nullptr;
    uint32_t seed_64 = 0x811c9dc5u;
    g_descs[64] = static_cast<const char*>(file->message_types) + 8704;
    const char* s_64 = "D:\\test\\sample.pb.cc";
    uint32_t c_64 = static_cast<uint8_t>(*s_64++);
    while (c_64) { seed_64 = (c_64 ^ seed_64) * 0x01000193u; c_64 = static_cast<uint8_t>(*s_64++); }
    void* mem_64 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_64, 1354);
    g_refls[64] = mem_64 ? GeneratedMessageReflection_Ctor(
        mem_64, g_descs[64], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 32) : nullptr;
    uint32_t seed_65 = 0x811c9dc5u;
    g_descs[65] = static_cast<const char*>(file->message_types) + 8840;
    const char* s_65 = "D:\\test\\sample.pb.cc";
    uint32_t c_65 = static_cast<uint8_t>(*s_65++);
    while (c_65) { seed_65 = (c_65 ^ seed_65) * 0x01000193u; c_65 = static_cast<uint8_t>(*s_65++); }
    void* mem_65 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_65, 1372);
    g_refls[65] = mem_65 ? GeneratedMessageReflection_Ctor(
        mem_65, g_descs[65], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 56) : nullptr;
    uint32_t seed_66 = 0x811c9dc5u;
    g_descs[66] = static_cast<const char*>(file->message_types) + 8976;
    const char* s_66 = "D:\\test\\sample.pb.cc";
    uint32_t c_66 = static_cast<uint8_t>(*s_66++);
    while (c_66) { seed_66 = (c_66 ^ seed_66) * 0x01000193u; c_66 = static_cast<uint8_t>(*s_66++); }
    void* mem_66 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_66, 1387);
    g_refls[66] = mem_66 ? GeneratedMessageReflection_Ctor(
        mem_66, g_descs[66], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 32) : nullptr;
    uint32_t seed_67 = 0x811c9dc5u;
    g_descs[67] = static_cast<const char*>(file->message_types) + 9112;
    const char* s_67 = "D:\\test\\sample.pb.cc";
    uint32_t c_67 = static_cast<uint8_t>(*s_67++);
    while (c_67) { seed_67 = (c_67 ^ seed_67) * 0x01000193u; c_67 = static_cast<uint8_t>(*s_67++); }
    void* mem_67 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_67, 1406);
    g_refls[67] = mem_67 ? GeneratedMessageReflection_Ctor(
        mem_67, g_descs[67], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 64) : nullptr;
    uint32_t seed_68 = 0x811c9dc5u;
    g_descs[68] = static_cast<const char*>(file->message_types) + 9248;
    const char* s_68 = "D:\\test\\sample.pb.cc";
    uint32_t c_68 = static_cast<uint8_t>(*s_68++);
    while (c_68) { seed_68 = (c_68 ^ seed_68) * 0x01000193u; c_68 = static_cast<uint8_t>(*s_68++); }
    void* mem_68 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_68, 1421);
    g_refls[68] = mem_68 ? GeneratedMessageReflection_Ctor(
        mem_68, g_descs[68], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 32) : nullptr;
    uint32_t seed_69 = 0x811c9dc5u;
    g_descs[69] = static_cast<const char*>(file->message_types) + 9384;
    const char* s_69 = "D:\\test\\sample.pb.cc";
    uint32_t c_69 = static_cast<uint8_t>(*s_69++);
    while (c_69) { seed_69 = (c_69 ^ seed_69) * 0x01000193u; c_69 = static_cast<uint8_t>(*s_69++); }
    void* mem_69 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_69, 1438);
    g_refls[69] = mem_69 ? GeneratedMessageReflection_Ctor(
        mem_69, g_descs[69], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 48) : nullptr;
    uint32_t seed_70 = 0x811c9dc5u;
    g_descs[70] = static_cast<const char*>(file->message_types) + 9520;
    const char* s_70 = "D:\\test\\sample.pb.cc";
    uint32_t c_70 = static_cast<uint8_t>(*s_70++);
    while (c_70) { seed_70 = (c_70 ^ seed_70) * 0x01000193u; c_70 = static_cast<uint8_t>(*s_70++); }
    void* mem_70 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_70, 1456);
    g_refls[70] = mem_70 ? GeneratedMessageReflection_Ctor(
        mem_70, g_descs[70], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 56) : nullptr;
    uint32_t seed_71 = 0x811c9dc5u;
    g_descs[71] = static_cast<const char*>(file->message_types) + 9656;
    const char* s_71 = "D:\\test\\sample.pb.cc";
    uint32_t c_71 = static_cast<uint8_t>(*s_71++);
    while (c_71) { seed_71 = (c_71 ^ seed_71) * 0x01000193u; c_71 = static_cast<uint8_t>(*s_71++); }
    void* mem_71 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_71, 1474);
    g_refls[71] = mem_71 ? GeneratedMessageReflection_Ctor(
        mem_71, g_descs[71], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 72) : nullptr;
    uint32_t seed_72 = 0x811c9dc5u;
    g_descs[72] = static_cast<const char*>(file->message_types) + 9792;
    const char* s_72 = "D:\\test\\sample.pb.cc";
    uint32_t c_72 = static_cast<uint8_t>(*s_72++);
    while (c_72) { seed_72 = (c_72 ^ seed_72) * 0x01000193u; c_72 = static_cast<uint8_t>(*s_72++); }
    void* mem_72 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_72, 1491);
    g_refls[72] = mem_72 ? GeneratedMessageReflection_Ctor(
        mem_72, g_descs[72], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 48) : nullptr;
    uint32_t seed_73 = 0x811c9dc5u;
    g_descs[73] = static_cast<const char*>(file->message_types) + 9928;
    const char* s_73 = "D:\\test\\sample.pb.cc";
    uint32_t c_73 = static_cast<uint8_t>(*s_73++);
    while (c_73) { seed_73 = (c_73 ^ seed_73) * 0x01000193u; c_73 = static_cast<uint8_t>(*s_73++); }
    void* mem_73 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_73, 1507);
    g_refls[73] = mem_73 ? GeneratedMessageReflection_Ctor(
        mem_73, g_descs[73], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 40) : nullptr;
    uint32_t seed_74 = 0x811c9dc5u;
    g_descs[74] = static_cast<const char*>(file->message_types) + 10064;
    const char* s_74 = "D:\\test\\sample.pb.cc";
    uint32_t c_74 = static_cast<uint8_t>(*s_74++);
    while (c_74) { seed_74 = (c_74 ^ seed_74) * 0x01000193u; c_74 = static_cast<uint8_t>(*s_74++); }
    void* mem_74 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_74, 1525);
    g_refls[74] = mem_74 ? GeneratedMessageReflection_Ctor(
        mem_74, g_descs[74], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 56) : nullptr;
    uint32_t seed_75 = 0x811c9dc5u;
    g_descs[75] = static_cast<const char*>(file->message_types) + 10200;
    const char* s_75 = "D:\\test\\sample.pb.cc";
    uint32_t c_75 = static_cast<uint8_t>(*s_75++);
    while (c_75) { seed_75 = (c_75 ^ seed_75) * 0x01000193u; c_75 = static_cast<uint8_t>(*s_75++); }
    void* mem_75 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_75, 1541);
    g_refls[75] = mem_75 ? GeneratedMessageReflection_Ctor(
        mem_75, g_descs[75], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 56) : nullptr;
    uint32_t seed_76 = 0x811c9dc5u;
    g_descs[76] = static_cast<const char*>(file->message_types) + 10336;
    const char* s_76 = "D:\\test\\sample.pb.cc";
    uint32_t c_76 = static_cast<uint8_t>(*s_76++);
    while (c_76) { seed_76 = (c_76 ^ seed_76) * 0x01000193u; c_76 = static_cast<uint8_t>(*s_76++); }
    void* mem_76 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_76, 1559);
    g_refls[76] = mem_76 ? GeneratedMessageReflection_Ctor(
        mem_76, g_descs[76], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 56) : nullptr;
    uint32_t seed_77 = 0x811c9dc5u;
    g_descs[77] = static_cast<const char*>(file->message_types) + 10472;
    const char* s_77 = "D:\\test\\sample.pb.cc";
    uint32_t c_77 = static_cast<uint8_t>(*s_77++);
    while (c_77) { seed_77 = (c_77 ^ seed_77) * 0x01000193u; c_77 = static_cast<uint8_t>(*s_77++); }
    void* mem_77 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_77, 1574);
    g_refls[77] = mem_77 ? GeneratedMessageReflection_Ctor(
        mem_77, g_descs[77], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 32) : nullptr;
    uint32_t seed_78 = 0x811c9dc5u;
    g_descs[78] = static_cast<const char*>(file->message_types) + 10608;
    const char* s_78 = "D:\\test\\sample.pb.cc";
    uint32_t c_78 = static_cast<uint8_t>(*s_78++);
    while (c_78) { seed_78 = (c_78 ^ seed_78) * 0x01000193u; c_78 = static_cast<uint8_t>(*s_78++); }
    void* mem_78 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_78, 1591);
    g_refls[78] = mem_78 ? GeneratedMessageReflection_Ctor(
        mem_78, g_descs[78], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 48) : nullptr;
    uint32_t seed_79 = 0x811c9dc5u;
    g_descs[79] = static_cast<const char*>(file->message_types) + 10744;
    const char* s_79 = "D:\\test\\sample.pb.cc";
    uint32_t c_79 = static_cast<uint8_t>(*s_79++);
    while (c_79) { seed_79 = (c_79 ^ seed_79) * 0x01000193u; c_79 = static_cast<uint8_t>(*s_79++); }
    void* mem_79 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_79, 1606);
    g_refls[79] = mem_79 ? GeneratedMessageReflection_Ctor(
        mem_79, g_descs[79], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 32) : nullptr;
    uint32_t seed_80 = 0x811c9dc5u;
    g_descs[80] = static_cast<const char*>(file->message_types) + 10880;
    const char* s_80 = "D:\\test\\sample.pb.cc";
    uint32_t c_80 = static_cast<uint8_t>(*s_80++);
    while (c_80) { seed_80 = (c_80 ^ seed_80) * 0x01000193u; c_80 = static_cast<uint8_t>(*s_80++); }
    void* mem_80 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_80, 1624);
    g_refls[80] = mem_80 ? GeneratedMessageReflection_Ctor(
        mem_80, g_descs[80], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 56) : nullptr;
    uint32_t seed_81 = 0x811c9dc5u;
    g_descs[81] = static_cast<const char*>(file->message_types) + 11016;
    const char* s_81 = "D:\\test\\sample.pb.cc";
    uint32_t c_81 = static_cast<uint8_t>(*s_81++);
    while (c_81) { seed_81 = (c_81 ^ seed_81) * 0x01000193u; c_81 = static_cast<uint8_t>(*s_81++); }
    void* mem_81 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_81, 1640);
    g_refls[81] = mem_81 ? GeneratedMessageReflection_Ctor(
        mem_81, g_descs[81], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 40) : nullptr;
    uint32_t seed_82 = 0x811c9dc5u;
    g_descs[82] = static_cast<const char*>(file->message_types) + 11152;
    const char* s_82 = "D:\\test\\sample.pb.cc";
    uint32_t c_82 = static_cast<uint8_t>(*s_82++);
    while (c_82) { seed_82 = (c_82 ^ seed_82) * 0x01000193u; c_82 = static_cast<uint8_t>(*s_82++); }
    void* mem_82 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_82, 1658);
    g_refls[82] = mem_82 ? GeneratedMessageReflection_Ctor(
        mem_82, g_descs[82], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 56) : nullptr;
}

extern "C" void AssignDesc_141e3dca0() {
    AddDesc_Proto();
    DescriptorPool* pool = generated_pool();
    BlzString name;
    name.len = 0;
    name.sso[0] = 0;
    name.ptr = name.sso;
    name.cap = 0x800000000000000FULL;
    BlzString_Reserve(&name, 36);
    memcpy(name.ptr, "aaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaa", 36);
    name.ptr[36] = 0;
    name.len = 36;
    const FileDescriptor* file = FindFileByName(pool, name);
    if ((name.cap & 0x8000000000000000ULL) == 0) {
        SMemFree(name.ptr, kFileTag, -6, 0);
    }
    (file != nullptr) ? (void)0 : (LogFinisher() = (LogMessage(3, "D:\\test\\sample.pb.cc", 44) << kCheckMsg));
    uint32_t seed_0 = 0x811c9dc5u;
    g_descs[0] = file->message_types;
    const char* s_0 = "D:\\test\\sample.pb.cc";
    uint32_t c_0 = static_cast<uint8_t>(*s_0++);
    while (c_0) { seed_0 ^= c_0; c_0 = static_cast<uint8_t>(*s_0++); seed_0 *= 0x01000193u; }
    void* mem_0 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_0, 51);
    g_refls[0] = mem_0 ? GeneratedMessageReflection_Ctor(
        mem_0, g_descs[0], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 40) : nullptr;
    uint32_t seed_1 = 0x811c9dc5u;
    g_descs[1] = static_cast<const char*>(file->message_types) + 136;
    const char* s_1 = "D:\\test\\sample.pb.cc";
    uint32_t c_1 = static_cast<uint8_t>(*s_1++);
    while (c_1) { seed_1 = (c_1 ^ seed_1) * 0x01000193u; c_1 = static_cast<uint8_t>(*s_1++); }
    void* mem_1 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_1, 67);
    g_refls[1] = mem_1 ? GeneratedMessageReflection_Ctor(
        mem_1, g_descs[1], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 40) : nullptr;
}

extern "C" void AssignDesc_141e4c0c0() {
    AddDesc_Proto();
    DescriptorPool* pool = generated_pool();
    BlzString name;
    name.len = 0;
    name.sso[0] = 0;
    name.ptr = name.sso;
    name.cap = 0x800000000000000FULL;
    BlzString_Reserve(&name, 46);
    memcpy(name.ptr, "aaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaa", 46);
    name.ptr[46] = 0;
    name.len = 46;
    const FileDescriptor* file = FindFileByName(pool, name);
    if ((name.cap & 0x8000000000000000ULL) == 0) {
        SMemFree(name.ptr, kFileTag, -6, 0);
    }
    (file != nullptr) ? (void)0 : (LogFinisher() = (LogMessage(3, "D:\\test\\sample.pb.cc", 100) << kCheckMsg));
    uint32_t seed_0 = 0x811c9dc5u;
    g_descs[0] = file->message_types;
    const char* s_0 = "D:\\test\\sample.pb.cc";
    uint32_t c_0 = static_cast<uint8_t>(*s_0++);
    while (c_0) { seed_0 ^= c_0; c_0 = static_cast<uint8_t>(*s_0++); seed_0 *= 0x01000193u; }
    void* mem_0 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_0, 107);
    g_refls[0] = mem_0 ? GeneratedMessageReflection_Ctor(
        mem_0, g_descs[0], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 40) : nullptr;
    uint32_t seed_1 = 0x811c9dc5u;
    g_descs[1] = static_cast<const char*>(file->message_types) + 136;
    const char* s_1 = "D:\\test\\sample.pb.cc";
    uint32_t c_1 = static_cast<uint8_t>(*s_1++);
    while (c_1) { seed_1 = (c_1 ^ seed_1) * 0x01000193u; c_1 = static_cast<uint8_t>(*s_1++); }
    void* mem_1 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_1, 123);
    g_refls[1] = mem_1 ? GeneratedMessageReflection_Ctor(
        mem_1, g_descs[1], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 32) : nullptr;
    uint32_t seed_2 = 0x811c9dc5u;
    g_descs[2] = static_cast<const char*>(file->message_types) + 272;
    const char* s_2 = "D:\\test\\sample.pb.cc";
    uint32_t c_2 = static_cast<uint8_t>(*s_2++);
    while (c_2) { seed_2 = (c_2 ^ seed_2) * 0x01000193u; c_2 = static_cast<uint8_t>(*s_2++); }
    void* mem_2 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_2, 139);
    g_refls[2] = mem_2 ? GeneratedMessageReflection_Ctor(
        mem_2, g_descs[2], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 40) : nullptr;
    uint32_t seed_3 = 0x811c9dc5u;
    g_descs[3] = static_cast<const char*>(file->message_types) + 408;
    const char* s_3 = "D:\\test\\sample.pb.cc";
    uint32_t c_3 = static_cast<uint8_t>(*s_3++);
    while (c_3) { seed_3 = (c_3 ^ seed_3) * 0x01000193u; c_3 = static_cast<uint8_t>(*s_3++); }
    void* mem_3 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_3, 165);
    g_refls[3] = mem_3 ? GeneratedMessageReflection_Ctor(
        mem_3, g_descs[3], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 104) : nullptr;
    uint32_t seed_4 = 0x811c9dc5u;
    g_descs[4] = static_cast<const char*>(file->message_types) + 544;
    const char* s_4 = "D:\\test\\sample.pb.cc";
    uint32_t c_4 = static_cast<uint8_t>(*s_4++);
    while (c_4) { seed_4 = (c_4 ^ seed_4) * 0x01000193u; c_4 = static_cast<uint8_t>(*s_4++); }
    void* mem_4 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_4, 190);
    g_refls[4] = mem_4 ? GeneratedMessageReflection_Ctor(
        mem_4, g_descs[4], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 128) : nullptr;
    uint32_t seed_5 = 0x811c9dc5u;
    g_descs[5] = static_cast<const char*>(file->message_types) + 680;
    const char* s_5 = "D:\\test\\sample.pb.cc";
    uint32_t c_5 = static_cast<uint8_t>(*s_5++);
    while (c_5) { seed_5 = (c_5 ^ seed_5) * 0x01000193u; c_5 = static_cast<uint8_t>(*s_5++); }
    void* mem_5 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_5, 205);
    g_refls[5] = mem_5 ? GeneratedMessageReflection_Ctor(
        mem_5, g_descs[5], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 32) : nullptr;
    uint32_t seed_6 = 0x811c9dc5u;
    g_descs[6] = static_cast<const char*>(file->message_types) + 816;
    const char* s_6 = "D:\\test\\sample.pb.cc";
    uint32_t c_6 = static_cast<uint8_t>(*s_6++);
    while (c_6) { seed_6 = (c_6 ^ seed_6) * 0x01000193u; c_6 = static_cast<uint8_t>(*s_6++); }
    void* mem_6 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_6, 221);
    g_refls[6] = mem_6 ? GeneratedMessageReflection_Ctor(
        mem_6, g_descs[6], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 40) : nullptr;
    uint32_t seed_7 = 0x811c9dc5u;
    g_descs[7] = static_cast<const char*>(file->message_types) + 952;
    const char* s_7 = "D:\\test\\sample.pb.cc";
    uint32_t c_7 = static_cast<uint8_t>(*s_7++);
    while (c_7) { seed_7 = (c_7 ^ seed_7) * 0x01000193u; c_7 = static_cast<uint8_t>(*s_7++); }
    void* mem_7 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_7, 236);
    g_refls[7] = mem_7 ? GeneratedMessageReflection_Ctor(
        mem_7, g_descs[7], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 32) : nullptr;
    uint32_t seed_8 = 0x811c9dc5u;
    g_descs[8] = static_cast<const char*>(file->message_types) + 1088;
    const char* s_8 = "D:\\test\\sample.pb.cc";
    uint32_t c_8 = static_cast<uint8_t>(*s_8++);
    while (c_8) { seed_8 = (c_8 ^ seed_8) * 0x01000193u; c_8 = static_cast<uint8_t>(*s_8++); }
    void* mem_8 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_8, 253);
    g_refls[8] = mem_8 ? GeneratedMessageReflection_Ctor(
        mem_8, g_descs[8], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 48) : nullptr;
    uint32_t seed_9 = 0x811c9dc5u;
    g_descs[9] = static_cast<const char*>(file->message_types) + 1224;
    const char* s_9 = "D:\\test\\sample.pb.cc";
    uint32_t c_9 = static_cast<uint8_t>(*s_9++);
    while (c_9) { seed_9 = (c_9 ^ seed_9) * 0x01000193u; c_9 = static_cast<uint8_t>(*s_9++); }
    void* mem_9 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_9, 272);
    g_refls[9] = mem_9 ? GeneratedMessageReflection_Ctor(
        mem_9, g_descs[9], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 56) : nullptr;
    uint32_t seed_10 = 0x811c9dc5u;
    g_descs[10] = static_cast<const char*>(file->message_types) + 1360;
    const char* s_10 = "D:\\test\\sample.pb.cc";
    uint32_t c_10 = static_cast<uint8_t>(*s_10++);
    while (c_10) { seed_10 = (c_10 ^ seed_10) * 0x01000193u; c_10 = static_cast<uint8_t>(*s_10++); }
    void* mem_10 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_10, 288);
    g_refls[10] = mem_10 ? GeneratedMessageReflection_Ctor(
        mem_10, g_descs[10], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 40) : nullptr;
    uint32_t seed_11 = 0x811c9dc5u;
    g_descs[11] = static_cast<const char*>(file->message_types) + 1496;
    const char* s_11 = "D:\\test\\sample.pb.cc";
    uint32_t c_11 = static_cast<uint8_t>(*s_11++);
    while (c_11) { seed_11 = (c_11 ^ seed_11) * 0x01000193u; c_11 = static_cast<uint8_t>(*s_11++); }
    void* mem_11 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_11, 306);
    g_refls[11] = mem_11 ? GeneratedMessageReflection_Ctor(
        mem_11, g_descs[11], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 48) : nullptr;
    uint32_t seed_12 = 0x811c9dc5u;
    g_descs[12] = static_cast<const char*>(file->message_types) + 1632;
    const char* s_12 = "D:\\test\\sample.pb.cc";
    uint32_t c_12 = static_cast<uint8_t>(*s_12++);
    while (c_12) { seed_12 = (c_12 ^ seed_12) * 0x01000193u; c_12 = static_cast<uint8_t>(*s_12++); }
    void* mem_12 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_12, 321);
    g_refls[12] = mem_12 ? GeneratedMessageReflection_Ctor(
        mem_12, g_descs[12], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 32) : nullptr;
    uint32_t seed_13 = 0x811c9dc5u;
    g_descs[13] = static_cast<const char*>(file->message_types) + 1768;
    const char* s_13 = "D:\\test\\sample.pb.cc";
    uint32_t c_13 = static_cast<uint8_t>(*s_13++);
    while (c_13) { seed_13 = (c_13 ^ seed_13) * 0x01000193u; c_13 = static_cast<uint8_t>(*s_13++); }
    void* mem_13 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_13, 338);
    g_refls[13] = mem_13 ? GeneratedMessageReflection_Ctor(
        mem_13, g_descs[13], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 48) : nullptr;
    uint32_t seed_14 = 0x811c9dc5u;
    g_descs[14] = static_cast<const char*>(file->message_types) + 1904;
    const char* s_14 = "D:\\test\\sample.pb.cc";
    uint32_t c_14 = static_cast<uint8_t>(*s_14++);
    while (c_14) { seed_14 = (c_14 ^ seed_14) * 0x01000193u; c_14 = static_cast<uint8_t>(*s_14++); }
    void* mem_14 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_14, 353);
    g_refls[14] = mem_14 ? GeneratedMessageReflection_Ctor(
        mem_14, g_descs[14], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 32) : nullptr;
    uint32_t seed_15 = 0x811c9dc5u;
    g_descs[15] = static_cast<const char*>(file->message_types) + 2040;
    const char* s_15 = "D:\\test\\sample.pb.cc";
    uint32_t c_15 = static_cast<uint8_t>(*s_15++);
    while (c_15) { seed_15 = (c_15 ^ seed_15) * 0x01000193u; c_15 = static_cast<uint8_t>(*s_15++); }
    void* mem_15 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_15, 368);
    g_refls[15] = mem_15 ? GeneratedMessageReflection_Ctor(
        mem_15, g_descs[15], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 32) : nullptr;
    uint32_t seed_16 = 0x811c9dc5u;
    g_descs[16] = static_cast<const char*>(file->message_types) + 2176;
    const char* s_16 = "D:\\test\\sample.pb.cc";
    uint32_t c_16 = static_cast<uint8_t>(*s_16++);
    while (c_16) { seed_16 = (c_16 ^ seed_16) * 0x01000193u; c_16 = static_cast<uint8_t>(*s_16++); }
    void* mem_16 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_16, 384);
    g_refls[16] = mem_16 ? GeneratedMessageReflection_Ctor(
        mem_16, g_descs[16], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 40) : nullptr;
    uint32_t seed_17 = 0x811c9dc5u;
    g_descs[17] = static_cast<const char*>(file->message_types) + 2312;
    const char* s_17 = "D:\\test\\sample.pb.cc";
    uint32_t c_17 = static_cast<uint8_t>(*s_17++);
    while (c_17) { seed_17 = (c_17 ^ seed_17) * 0x01000193u; c_17 = static_cast<uint8_t>(*s_17++); }
    void* mem_17 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_17, 399);
    g_refls[17] = mem_17 ? GeneratedMessageReflection_Ctor(
        mem_17, g_descs[17], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 32) : nullptr;
    uint32_t seed_18 = 0x811c9dc5u;
    g_descs[18] = static_cast<const char*>(file->message_types) + 2448;
    const char* s_18 = "D:\\test\\sample.pb.cc";
    uint32_t c_18 = static_cast<uint8_t>(*s_18++);
    while (c_18) { seed_18 = (c_18 ^ seed_18) * 0x01000193u; c_18 = static_cast<uint8_t>(*s_18++); }
    void* mem_18 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_18, 414);
    g_refls[18] = mem_18 ? GeneratedMessageReflection_Ctor(
        mem_18, g_descs[18], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 32) : nullptr;
    uint32_t seed_19 = 0x811c9dc5u;
    g_descs[19] = static_cast<const char*>(file->message_types) + 2584;
    const char* s_19 = "D:\\test\\sample.pb.cc";
    uint32_t c_19 = static_cast<uint8_t>(*s_19++);
    while (c_19) { seed_19 = (c_19 ^ seed_19) * 0x01000193u; c_19 = static_cast<uint8_t>(*s_19++); }
    void* mem_19 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_19, 429);
    g_refls[19] = mem_19 ? GeneratedMessageReflection_Ctor(
        mem_19, g_descs[19], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 32) : nullptr;
}

extern "C" void AssignDesc_141e63ae0() {
    AddDesc_Proto();
    DescriptorPool* pool = generated_pool();
    BlzString name;
    name.len = 0;
    name.sso[0] = 0;
    name.ptr = name.sso;
    name.cap = 0x800000000000000FULL;
    BlzString_Reserve(&name, 40);
    memcpy(name.ptr, "aaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaa", 40);
    name.ptr[40] = 0;
    name.len = 40;
    const FileDescriptor* file = FindFileByName(pool, name);
    if ((name.cap & 0x8000000000000000ULL) == 0) {
        SMemFree(name.ptr, kFileTag, -6, 0);
    }
    (file != nullptr) ? (void)0 : (LogFinisher() = (LogMessage(3, "D:\\test\\sample.pb.cc", 67) << kCheckMsg));
    uint32_t seed_0 = 0x811c9dc5u;
    g_descs[0] = file->message_types;
    const char* s_0 = "D:\\test\\sample.pb.cc";
    uint32_t c_0 = static_cast<uint8_t>(*s_0++);
    while (c_0) { seed_0 ^= c_0; c_0 = static_cast<uint8_t>(*s_0++); seed_0 *= 0x01000193u; }
    void* mem_0 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_0, 77);
    g_refls[0] = mem_0 ? GeneratedMessageReflection_Ctor(
        mem_0, g_descs[0], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 88) : nullptr;
    uint32_t seed_1 = 0x811c9dc5u;
    g_descs[1] = static_cast<const char*>(file->message_types) + 136;
    const char* s_1 = "D:\\test\\sample.pb.cc";
    uint32_t c_1 = static_cast<uint8_t>(*s_1++);
    while (c_1) { seed_1 = (c_1 ^ seed_1) * 0x01000193u; c_1 = static_cast<uint8_t>(*s_1++); }
    void* mem_1 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_1, 94);
    g_refls[1] = mem_1 ? GeneratedMessageReflection_Ctor(
        mem_1, g_descs[1], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 48) : nullptr;
    uint32_t seed_2 = 0x811c9dc5u;
    g_descs[2] = static_cast<const char*>(file->message_types) + 272;
    const char* s_2 = "D:\\test\\sample.pb.cc";
    uint32_t c_2 = static_cast<uint8_t>(*s_2++);
    while (c_2) { seed_2 = (c_2 ^ seed_2) * 0x01000193u; c_2 = static_cast<uint8_t>(*s_2++); }
    void* mem_2 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_2, 112);
    g_refls[2] = mem_2 ? GeneratedMessageReflection_Ctor(
        mem_2, g_descs[2], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 72) : nullptr;
    uint32_t seed_3 = 0x811c9dc5u;
    g_descs[3] = static_cast<const char*>(file->message_types) + 408;
    const char* s_3 = "D:\\test\\sample.pb.cc";
    uint32_t c_3 = static_cast<uint8_t>(*s_3++);
    while (c_3) { seed_3 = (c_3 ^ seed_3) * 0x01000193u; c_3 = static_cast<uint8_t>(*s_3++); }
    void* mem_3 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_3, 129);
    g_refls[3] = mem_3 ? GeneratedMessageReflection_Ctor(
        mem_3, g_descs[3], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 64) : nullptr;
    uint32_t seed_4 = 0x811c9dc5u;
    g_descs[4] = static_cast<const char*>(file->message_types) + 544;
    const char* s_4 = "D:\\test\\sample.pb.cc";
    uint32_t c_4 = static_cast<uint8_t>(*s_4++);
    while (c_4) { seed_4 = (c_4 ^ seed_4) * 0x01000193u; c_4 = static_cast<uint8_t>(*s_4++); }
    void* mem_4 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_4, 144);
    g_refls[4] = mem_4 ? GeneratedMessageReflection_Ctor(
        mem_4, g_descs[4], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 48) : nullptr;
    uint32_t seed_5 = 0x811c9dc5u;
    g_descs[5] = static_cast<const char*>(file->message_types) + 680;
    const char* s_5 = "D:\\test\\sample.pb.cc";
    uint32_t c_5 = static_cast<uint8_t>(*s_5++);
    while (c_5) { seed_5 = (c_5 ^ seed_5) * 0x01000193u; c_5 = static_cast<uint8_t>(*s_5++); }
    void* mem_5 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_5, 163);
    g_refls[5] = mem_5 ? GeneratedMessageReflection_Ctor(
        mem_5, g_descs[5], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 104) : nullptr;
    uint32_t seed_6 = 0x811c9dc5u;
    g_descs[6] = static_cast<const char*>(file->message_types) + 816;
    const char* s_6 = "D:\\test\\sample.pb.cc";
    uint32_t c_6 = static_cast<uint8_t>(*s_6++);
    while (c_6) { seed_6 = (c_6 ^ seed_6) * 0x01000193u; c_6 = static_cast<uint8_t>(*s_6++); }
    void* mem_6 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_6, 179);
    g_refls[6] = mem_6 ? GeneratedMessageReflection_Ctor(
        mem_6, g_descs[6], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 40) : nullptr;
    uint32_t seed_7 = 0x811c9dc5u;
    g_descs[7] = static_cast<const char*>(file->message_types) + 952;
    const char* s_7 = "D:\\test\\sample.pb.cc";
    uint32_t c_7 = static_cast<uint8_t>(*s_7++);
    while (c_7) { seed_7 = (c_7 ^ seed_7) * 0x01000193u; c_7 = static_cast<uint8_t>(*s_7++); }
    void* mem_7 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_7, 194);
    g_refls[7] = mem_7 ? GeneratedMessageReflection_Ctor(
        mem_7, g_descs[7], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 48) : nullptr;
    uint32_t seed_8 = 0x811c9dc5u;
    g_descs[8] = static_cast<const char*>(file->message_types) + 1088;
    const char* s_8 = "D:\\test\\sample.pb.cc";
    uint32_t c_8 = static_cast<uint8_t>(*s_8++);
    while (c_8) { seed_8 = (c_8 ^ seed_8) * 0x01000193u; c_8 = static_cast<uint8_t>(*s_8++); }
    void* mem_8 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_8, 211);
    g_refls[8] = mem_8 ? GeneratedMessageReflection_Ctor(
        mem_8, g_descs[8], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 64) : nullptr;
}

extern "C" void AssignDesc_141e669b0() {
    AddDesc_Proto();
    DescriptorPool* pool = generated_pool();
    BlzString name;
    name.len = 0;
    name.sso[0] = 0;
    name.ptr = name.sso;
    name.cap = 0x800000000000000FULL;
    BlzString_Reserve(&name, 33);
    memcpy(name.ptr, "aaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaa", 33);
    name.ptr[33] = 0;
    name.len = 33;
    const FileDescriptor* file = FindFileByName(pool, name);
    if ((name.cap & 0x8000000000000000ULL) == 0) {
        SMemFree(name.ptr, kFileTag, -6, 0);
    }
    (file != nullptr) ? (void)0 : (LogFinisher() = (LogMessage(3, "D:\\test\\sample.pb.cc", 41) << kCheckMsg));
    uint32_t seed_0 = 0x811c9dc5u;
    g_descs[0] = file->message_types;
    const char* s_0 = "D:\\test\\sample.pb.cc";
    uint32_t c_0 = static_cast<uint8_t>(*s_0++);
    while (c_0) { seed_0 ^= c_0; c_0 = static_cast<uint8_t>(*s_0++); seed_0 *= 0x01000193u; }
    void* mem_0 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_0, 48);
    g_refls[0] = mem_0 ? GeneratedMessageReflection_Ctor(
        mem_0, g_descs[0], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 40) : nullptr;
}

extern "C" void AssignDesc_141e6d110() {
    AddDesc_Proto();
    DescriptorPool* pool = generated_pool();
    BlzString name;
    name.len = 0;
    name.sso[0] = 0;
    name.ptr = name.sso;
    name.cap = 0x800000000000000FULL;
    BlzString_Reserve(&name, 32);
    memcpy(name.ptr, "aaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaa", 32);
    name.ptr[32] = 0;
    name.len = 32;
    const FileDescriptor* file = FindFileByName(pool, name);
    if ((name.cap & 0x8000000000000000ULL) == 0) {
        SMemFree(name.ptr, kFileTag, -6, 0);
    }
    (file != nullptr) ? (void)0 : (LogFinisher() = (LogMessage(3, "D:\\test\\sample.pb.cc", 46) << kCheckMsg));
    uint32_t seed_0 = 0x811c9dc5u;
    g_descs[0] = file->message_types;
    const char* s_0 = "D:\\test\\sample.pb.cc";
    uint32_t c_0 = static_cast<uint8_t>(*s_0++);
    while (c_0) { seed_0 ^= c_0; c_0 = static_cast<uint8_t>(*s_0++); seed_0 *= 0x01000193u; }
    void* mem_0 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_0, 54);
    g_refls[0] = mem_0 ? GeneratedMessageReflection_Ctor(
        mem_0, g_descs[0], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 64) : nullptr;
    uint32_t seed_1 = 0x811c9dc5u;
    g_descs[1] = static_cast<const char*>(file->message_types) + 136;
    const char* s_1 = "D:\\test\\sample.pb.cc";
    uint32_t c_1 = static_cast<uint8_t>(*s_1++);
    while (c_1) { seed_1 = (c_1 ^ seed_1) * 0x01000193u; c_1 = static_cast<uint8_t>(*s_1++); }
    void* mem_1 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_1, 74);
    g_refls[1] = mem_1 ? GeneratedMessageReflection_Ctor(
        mem_1, g_descs[1], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 88) : nullptr;
}

extern "C" void AssignDesc_141e75eb0() {
    AddDesc_Proto();
    DescriptorPool* pool = generated_pool();
    BlzString name;
    name.len = 0;
    name.sso[0] = 0;
    name.ptr = name.sso;
    name.cap = 0x800000000000000FULL;
    BlzString_Reserve(&name, 33);
    memcpy(name.ptr, "aaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaa", 33);
    name.ptr[33] = 0;
    name.len = 33;
    const FileDescriptor* file = FindFileByName(pool, name);
    if ((name.cap & 0x8000000000000000ULL) == 0) {
        SMemFree(name.ptr, kFileTag, -6, 0);
    }
    (file != nullptr) ? (void)0 : (LogFinisher() = (LogMessage(3, "D:\\test\\sample.pb.cc", 65) << kCheckMsg));
    uint32_t seed_0 = 0x811c9dc5u;
    g_descs[0] = file->message_types;
    const char* s_0 = "D:\\test\\sample.pb.cc";
    uint32_t c_0 = static_cast<uint8_t>(*s_0++);
    while (c_0) { seed_0 ^= c_0; c_0 = static_cast<uint8_t>(*s_0++); seed_0 *= 0x01000193u; }
    void* mem_0 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_0, 70);
    g_refls[0] = mem_0 ? GeneratedMessageReflection_Ctor(
        mem_0, g_descs[0], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 24) : nullptr;
    uint32_t seed_1 = 0x811c9dc5u;
    g_descs[1] = static_cast<const char*>(file->message_types) + 136;
    const char* s_1 = "D:\\test\\sample.pb.cc";
    uint32_t c_1 = static_cast<uint8_t>(*s_1++);
    while (c_1) { seed_1 = (c_1 ^ seed_1) * 0x01000193u; c_1 = static_cast<uint8_t>(*s_1++); }
    void* mem_1 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_1, 86);
    g_refls[1] = mem_1 ? GeneratedMessageReflection_Ctor(
        mem_1, g_descs[1], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 40) : nullptr;
    uint32_t seed_2 = 0x811c9dc5u;
    g_descs[2] = static_cast<const char*>(file->message_types) + 272;
    const char* s_2 = "D:\\test\\sample.pb.cc";
    uint32_t c_2 = static_cast<uint8_t>(*s_2++);
    while (c_2) { seed_2 = (c_2 ^ seed_2) * 0x01000193u; c_2 = static_cast<uint8_t>(*s_2++); }
    void* mem_2 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_2, 102);
    g_refls[2] = mem_2 ? GeneratedMessageReflection_Ctor(
        mem_2, g_descs[2], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 32) : nullptr;
    uint32_t seed_3 = 0x811c9dc5u;
    g_descs[3] = static_cast<const char*>(file->message_types) + 408;
    const char* s_3 = "D:\\test\\sample.pb.cc";
    uint32_t c_3 = static_cast<uint8_t>(*s_3++);
    while (c_3) { seed_3 = (c_3 ^ seed_3) * 0x01000193u; c_3 = static_cast<uint8_t>(*s_3++); }
    void* mem_3 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_3, 118);
    g_refls[3] = mem_3 ? GeneratedMessageReflection_Ctor(
        mem_3, g_descs[3], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 40) : nullptr;
    uint32_t seed_4 = 0x811c9dc5u;
    g_descs[4] = static_cast<const char*>(file->message_types) + 544;
    const char* s_4 = "D:\\test\\sample.pb.cc";
    uint32_t c_4 = static_cast<uint8_t>(*s_4++);
    while (c_4) { seed_4 = (c_4 ^ seed_4) * 0x01000193u; c_4 = static_cast<uint8_t>(*s_4++); }
    void* mem_4 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_4, 132);
    g_refls[4] = mem_4 ? GeneratedMessageReflection_Ctor(
        mem_4, g_descs[4], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 24) : nullptr;
    uint32_t seed_5 = 0x811c9dc5u;
    g_descs[5] = static_cast<const char*>(file->message_types) + 680;
    const char* s_5 = "D:\\test\\sample.pb.cc";
    uint32_t c_5 = static_cast<uint8_t>(*s_5++);
    while (c_5) { seed_5 = (c_5 ^ seed_5) * 0x01000193u; c_5 = static_cast<uint8_t>(*s_5++); }
    void* mem_5 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_5, 150);
    g_refls[5] = mem_5 ? GeneratedMessageReflection_Ctor(
        mem_5, g_descs[5], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 48) : nullptr;
    uint32_t seed_6 = 0x811c9dc5u;
    g_descs[6] = static_cast<const char*>(file->message_types) + 816;
    const char* s_6 = "D:\\test\\sample.pb.cc";
    uint32_t c_6 = static_cast<uint8_t>(*s_6++);
    while (c_6) { seed_6 = (c_6 ^ seed_6) * 0x01000193u; c_6 = static_cast<uint8_t>(*s_6++); }
    void* mem_6 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_6, 167);
    g_refls[6] = mem_6 ? GeneratedMessageReflection_Ctor(
        mem_6, g_descs[6], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 48) : nullptr;
    uint32_t seed_7 = 0x811c9dc5u;
    g_descs[7] = static_cast<const char*>(file->message_types) + 952;
    const char* s_7 = "D:\\test\\sample.pb.cc";
    uint32_t c_7 = static_cast<uint8_t>(*s_7++);
    while (c_7) { seed_7 = (c_7 ^ seed_7) * 0x01000193u; c_7 = static_cast<uint8_t>(*s_7++); }
    void* mem_7 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_7, 200);
    g_refls[7] = mem_7 ? GeneratedMessageReflection_Ctor(
        mem_7, g_descs[7], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 208) : nullptr;
    uint32_t seed_8 = 0x811c9dc5u;
    g_descs[8] = static_cast<const char*>(file->message_types) + 1088;
    const char* s_8 = "D:\\test\\sample.pb.cc";
    uint32_t c_8 = static_cast<uint8_t>(*s_8++);
    while (c_8) { seed_8 = (c_8 ^ seed_8) * 0x01000193u; c_8 = static_cast<uint8_t>(*s_8++); }
    void* mem_8 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_8, 224);
    g_refls[8] = mem_8 ? GeneratedMessageReflection_Ctor(
        mem_8, g_descs[8], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 88) : nullptr;
}

extern "C" void AssignDesc_141e98080() {
    AddDesc_Proto();
    DescriptorPool* pool = generated_pool();
    BlzString name;
    name.len = 0;
    name.sso[0] = 0;
    name.ptr = name.sso;
    name.cap = 0x800000000000000FULL;
    BlzString_Reserve(&name, 48);
    memcpy(name.ptr, "aaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaa", 48);
    name.ptr[48] = 0;
    name.len = 48;
    const FileDescriptor* file = FindFileByName(pool, name);
    if ((name.cap & 0x8000000000000000ULL) == 0) {
        SMemFree(name.ptr, kFileTag, -6, 0);
    }
    (file != nullptr) ? (void)0 : (LogFinisher() = (LogMessage(3, "D:\\test\\sample.pb.cc", 65) << kCheckMsg));
    uint32_t seed_0 = 0x811c9dc5u;
    g_descs[0] = file->message_types;
    const char* s_0 = "D:\\test\\sample.pb.cc";
    uint32_t c_0 = static_cast<uint8_t>(*s_0++);
    while (c_0) { seed_0 ^= c_0; c_0 = static_cast<uint8_t>(*s_0++); seed_0 *= 0x01000193u; }
    void* mem_0 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_0, 72);
    g_refls[0] = mem_0 ? GeneratedMessageReflection_Ctor(
        mem_0, g_descs[0], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 40) : nullptr;
    uint32_t seed_1 = 0x811c9dc5u;
    g_descs[1] = static_cast<const char*>(file->message_types) + 136;
    const char* s_1 = "D:\\test\\sample.pb.cc";
    uint32_t c_1 = static_cast<uint8_t>(*s_1++);
    while (c_1) { seed_1 = (c_1 ^ seed_1) * 0x01000193u; c_1 = static_cast<uint8_t>(*s_1++); }
    void* mem_1 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_1, 90);
    g_refls[1] = mem_1 ? GeneratedMessageReflection_Ctor(
        mem_1, g_descs[1], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 56) : nullptr;
    uint32_t seed_2 = 0x811c9dc5u;
    g_descs[2] = static_cast<const char*>(file->message_types) + 272;
    const char* s_2 = "D:\\test\\sample.pb.cc";
    uint32_t c_2 = static_cast<uint8_t>(*s_2++);
    while (c_2) { seed_2 = (c_2 ^ seed_2) * 0x01000193u; c_2 = static_cast<uint8_t>(*s_2++); }
    void* mem_2 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_2, 106);
    g_refls[2] = mem_2 ? GeneratedMessageReflection_Ctor(
        mem_2, g_descs[2], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 40) : nullptr;
    uint32_t seed_3 = 0x811c9dc5u;
    g_descs[3] = static_cast<const char*>(file->message_types) + 408;
    const char* s_3 = "D:\\test\\sample.pb.cc";
    uint32_t c_3 = static_cast<uint8_t>(*s_3++);
    while (c_3) { seed_3 = (c_3 ^ seed_3) * 0x01000193u; c_3 = static_cast<uint8_t>(*s_3++); }
    void* mem_3 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_3, 123);
    g_refls[3] = mem_3 ? GeneratedMessageReflection_Ctor(
        mem_3, g_descs[3], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 48) : nullptr;
    uint32_t seed_4 = 0x811c9dc5u;
    g_descs[4] = static_cast<const char*>(file->message_types) + 544;
    const char* s_4 = "D:\\test\\sample.pb.cc";
    uint32_t c_4 = static_cast<uint8_t>(*s_4++);
    while (c_4) { seed_4 = (c_4 ^ seed_4) * 0x01000193u; c_4 = static_cast<uint8_t>(*s_4++); }
    void* mem_4 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_4, 139);
    g_refls[4] = mem_4 ? GeneratedMessageReflection_Ctor(
        mem_4, g_descs[4], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 40) : nullptr;
    uint32_t seed_5 = 0x811c9dc5u;
    g_descs[5] = static_cast<const char*>(file->message_types) + 680;
    const char* s_5 = "D:\\test\\sample.pb.cc";
    uint32_t c_5 = static_cast<uint8_t>(*s_5++);
    while (c_5) { seed_5 = (c_5 ^ seed_5) * 0x01000193u; c_5 = static_cast<uint8_t>(*s_5++); }
    void* mem_5 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_5, 155);
    g_refls[5] = mem_5 ? GeneratedMessageReflection_Ctor(
        mem_5, g_descs[5], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 40) : nullptr;
    uint32_t seed_6 = 0x811c9dc5u;
    g_descs[6] = static_cast<const char*>(file->message_types) + 816;
    const char* s_6 = "D:\\test\\sample.pb.cc";
    uint32_t c_6 = static_cast<uint8_t>(*s_6++);
    while (c_6) { seed_6 = (c_6 ^ seed_6) * 0x01000193u; c_6 = static_cast<uint8_t>(*s_6++); }
    void* mem_6 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_6, 171);
    g_refls[6] = mem_6 ? GeneratedMessageReflection_Ctor(
        mem_6, g_descs[6], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 40) : nullptr;
    uint32_t seed_7 = 0x811c9dc5u;
    g_descs[7] = static_cast<const char*>(file->message_types) + 952;
    const char* s_7 = "D:\\test\\sample.pb.cc";
    uint32_t c_7 = static_cast<uint8_t>(*s_7++);
    while (c_7) { seed_7 = (c_7 ^ seed_7) * 0x01000193u; c_7 = static_cast<uint8_t>(*s_7++); }
    void* mem_7 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_7, 187);
    g_refls[7] = mem_7 ? GeneratedMessageReflection_Ctor(
        mem_7, g_descs[7], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 40) : nullptr;
}

extern "C" void AssignDesc_141ea86b0() {
    AddDesc_Proto();
    DescriptorPool* pool = generated_pool();
    BlzString name;
    name.len = 0;
    name.sso[0] = 0;
    name.ptr = name.sso;
    name.cap = 0x800000000000000FULL;
    BlzString_Reserve(&name, 34);
    memcpy(name.ptr, "aaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaa", 34);
    name.ptr[34] = 0;
    name.len = 34;
    const FileDescriptor* file = FindFileByName(pool, name);
    if ((name.cap & 0x8000000000000000ULL) == 0) {
        SMemFree(name.ptr, kFileTag, -6, 0);
    }
    (file != nullptr) ? (void)0 : (LogFinisher() = (LogMessage(3, "D:\\test\\sample.pb.cc", 44) << kCheckMsg));
    uint32_t seed_0 = 0x811c9dc5u;
    g_descs[0] = file->message_types;
    const char* s_0 = "D:\\test\\sample.pb.cc";
    uint32_t c_0 = static_cast<uint8_t>(*s_0++);
    while (c_0) { seed_0 ^= c_0; c_0 = static_cast<uint8_t>(*s_0++); seed_0 *= 0x01000193u; }
    void* mem_0 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_0, 58);
    g_refls[0] = mem_0 ? GeneratedMessageReflection_Ctor(
        mem_0, g_descs[0], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 136) : nullptr;
    uint32_t seed_1 = 0x811c9dc5u;
    g_descs[1] = static_cast<const char*>(file->message_types) + 136;
    const char* s_1 = "D:\\test\\sample.pb.cc";
    uint32_t c_1 = static_cast<uint8_t>(*s_1++);
    while (c_1) { seed_1 = (c_1 ^ seed_1) * 0x01000193u; c_1 = static_cast<uint8_t>(*s_1++); }
    void* mem_1 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_1, 80);
    g_refls[1] = mem_1 ? GeneratedMessageReflection_Ctor(
        mem_1, g_descs[1], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 136) : nullptr;
}

extern "C" void AssignDesc_141eb1f70() {
    AddDesc_Proto();
    DescriptorPool* pool = generated_pool();
    BlzString name;
    name.len = 0;
    name.sso[0] = 0;
    name.ptr = name.sso;
    name.cap = 0x800000000000000FULL;
    BlzString_Reserve(&name, 37);
    memcpy(name.ptr, "aaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaa", 37);
    name.ptr[37] = 0;
    name.len = 37;
    const FileDescriptor* file = FindFileByName(pool, name);
    if ((name.cap & 0x8000000000000000ULL) == 0) {
        SMemFree(name.ptr, kFileTag, -6, 0);
    }
    (file != nullptr) ? (void)0 : (LogFinisher() = (LogMessage(3, "D:\\test\\sample.pb.cc", 64) << kCheckMsg));
    uint32_t seed_0 = 0x811c9dc5u;
    g_descs[0] = file->message_types;
    const char* s_0 = "D:\\test\\sample.pb.cc";
    uint32_t c_0 = static_cast<uint8_t>(*s_0++);
    while (c_0) { seed_0 ^= c_0; c_0 = static_cast<uint8_t>(*s_0++); seed_0 *= 0x01000193u; }
    void* mem_0 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_0, 75);
    g_refls[0] = mem_0 ? GeneratedMessageReflection_Ctor(
        mem_0, g_descs[0], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 104) : nullptr;
    uint32_t seed_1 = 0x811c9dc5u;
    g_descs[1] = static_cast<const char*>(file->message_types) + 136;
    const char* s_1 = "D:\\test\\sample.pb.cc";
    uint32_t c_1 = static_cast<uint8_t>(*s_1++);
    while (c_1) { seed_1 = (c_1 ^ seed_1) * 0x01000193u; c_1 = static_cast<uint8_t>(*s_1++); }
    void* mem_1 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_1, 94);
    g_refls[1] = mem_1 ? GeneratedMessageReflection_Ctor(
        mem_1, g_descs[1], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 80) : nullptr;
    uint32_t seed_2 = 0x811c9dc5u;
    g_descs[2] = static_cast<const char*>(file->message_types) + 272;
    const char* s_2 = "D:\\test\\sample.pb.cc";
    uint32_t c_2 = static_cast<uint8_t>(*s_2++);
    while (c_2) { seed_2 = (c_2 ^ seed_2) * 0x01000193u; c_2 = static_cast<uint8_t>(*s_2++); }
    void* mem_2 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_2, 115);
    g_refls[2] = mem_2 ? GeneratedMessageReflection_Ctor(
        mem_2, g_descs[2], kDefaultInst, kOffsets,
        56, 48, 8, generated_factory(), generated_pool(), 120) : nullptr;
    uint32_t seed_3 = 0x811c9dc5u;
    g_descs[3] = static_cast<const char*>(file->message_types) + 408;
    const char* s_3 = "D:\\test\\sample.pb.cc";
    uint32_t c_3 = static_cast<uint8_t>(*s_3++);
    while (c_3) { seed_3 = (c_3 ^ seed_3) * 0x01000193u; c_3 = static_cast<uint8_t>(*s_3++); }
    void* mem_3 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_3, 131);
    g_refls[3] = mem_3 ? GeneratedMessageReflection_Ctor(
        mem_3, g_descs[3], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 72) : nullptr;
    uint32_t seed_4 = 0x811c9dc5u;
    g_descs[4] = static_cast<const char*>(file->message_types) + 544;
    const char* s_4 = "D:\\test\\sample.pb.cc";
    uint32_t c_4 = static_cast<uint8_t>(*s_4++);
    while (c_4) { seed_4 = (c_4 ^ seed_4) * 0x01000193u; c_4 = static_cast<uint8_t>(*s_4++); }
    void* mem_4 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_4, 151);
    g_refls[4] = mem_4 ? GeneratedMessageReflection_Ctor(
        mem_4, g_descs[4], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 80) : nullptr;
    uint32_t seed_5 = 0x811c9dc5u;
    g_descs[5] = static_cast<const char*>(file->message_types) + 680;
    const char* s_5 = "D:\\test\\sample.pb.cc";
    uint32_t c_5 = static_cast<uint8_t>(*s_5++);
    while (c_5) { seed_5 = (c_5 ^ seed_5) * 0x01000193u; c_5 = static_cast<uint8_t>(*s_5++); }
    void* mem_5 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_5, 171);
    g_refls[5] = mem_5 ? GeneratedMessageReflection_Ctor(
        mem_5, g_descs[5], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 104) : nullptr;
    uint32_t seed_6 = 0x811c9dc5u;
    g_descs[6] = static_cast<const char*>(file->message_types) + 816;
    const char* s_6 = "D:\\test\\sample.pb.cc";
    uint32_t c_6 = static_cast<uint8_t>(*s_6++);
    while (c_6) { seed_6 = (c_6 ^ seed_6) * 0x01000193u; c_6 = static_cast<uint8_t>(*s_6++); }
    void* mem_6 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_6, 192);
    g_refls[6] = mem_6 ? GeneratedMessageReflection_Ctor(
        mem_6, g_descs[6], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 136) : nullptr;
    uint32_t seed_7 = 0x811c9dc5u;
    g_descs[7] = static_cast<const char*>(file->message_types) + 952;
    const char* s_7 = "D:\\test\\sample.pb.cc";
    uint32_t c_7 = static_cast<uint8_t>(*s_7++);
    while (c_7) { seed_7 = (c_7 ^ seed_7) * 0x01000193u; c_7 = static_cast<uint8_t>(*s_7++); }
    void* mem_7 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_7, 208);
    g_refls[7] = mem_7 ? GeneratedMessageReflection_Ctor(
        mem_7, g_descs[7], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 32) : nullptr;
}

extern "C" void AssignDesc_141ec6e20() {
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
    (file != nullptr) ? (void)0 : (LogFinisher() = (LogMessage(3, "D:\\test\\sample.pb.cc", 115) << kCheckMsg));
    uint32_t seed_0 = 0x811c9dc5u;
    g_descs[0] = file->message_types;
    const char* s_0 = "D:\\test\\sample.pb.cc";
    uint32_t c_0 = static_cast<uint8_t>(*s_0++);
    while (c_0) { seed_0 ^= c_0; c_0 = static_cast<uint8_t>(*s_0++); seed_0 *= 0x01000193u; }
    void* mem_0 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_0, 122);
    g_refls[0] = mem_0 ? GeneratedMessageReflection_Ctor(
        mem_0, g_descs[0], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 40) : nullptr;
    uint32_t seed_1 = 0x811c9dc5u;
    g_descs[1] = static_cast<const char*>(file->message_types) + 136;
    const char* s_1 = "D:\\test\\sample.pb.cc";
    uint32_t c_1 = static_cast<uint8_t>(*s_1++);
    while (c_1) { seed_1 = (c_1 ^ seed_1) * 0x01000193u; c_1 = static_cast<uint8_t>(*s_1++); }
    void* mem_1 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_1, 137);
    g_refls[1] = mem_1 ? GeneratedMessageReflection_Ctor(
        mem_1, g_descs[1], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 32) : nullptr;
    uint32_t seed_2 = 0x811c9dc5u;
    g_descs[2] = static_cast<const char*>(file->message_types) + 272;
    const char* s_2 = "D:\\test\\sample.pb.cc";
    uint32_t c_2 = static_cast<uint8_t>(*s_2++);
    while (c_2) { seed_2 = (c_2 ^ seed_2) * 0x01000193u; c_2 = static_cast<uint8_t>(*s_2++); }
    void* mem_2 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_2, 154);
    g_refls[2] = mem_2 ? GeneratedMessageReflection_Ctor(
        mem_2, g_descs[2], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 48) : nullptr;
    uint32_t seed_3 = 0x811c9dc5u;
    g_descs[3] = static_cast<const char*>(file->message_types) + 408;
    const char* s_3 = "D:\\test\\sample.pb.cc";
    uint32_t c_3 = static_cast<uint8_t>(*s_3++);
    while (c_3) { seed_3 = (c_3 ^ seed_3) * 0x01000193u; c_3 = static_cast<uint8_t>(*s_3++); }
    void* mem_3 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_3, 169);
    g_refls[3] = mem_3 ? GeneratedMessageReflection_Ctor(
        mem_3, g_descs[3], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 48) : nullptr;
    uint32_t seed_4 = 0x811c9dc5u;
    g_descs[4] = static_cast<const char*>(file->message_types) + 544;
    const char* s_4 = "D:\\test\\sample.pb.cc";
    uint32_t c_4 = static_cast<uint8_t>(*s_4++);
    while (c_4) { seed_4 = (c_4 ^ seed_4) * 0x01000193u; c_4 = static_cast<uint8_t>(*s_4++); }
    void* mem_4 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_4, 184);
    g_refls[4] = mem_4 ? GeneratedMessageReflection_Ctor(
        mem_4, g_descs[4], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 48) : nullptr;
    uint32_t seed_5 = 0x811c9dc5u;
    g_descs[5] = static_cast<const char*>(file->message_types) + 680;
    const char* s_5 = "D:\\test\\sample.pb.cc";
    uint32_t c_5 = static_cast<uint8_t>(*s_5++);
    while (c_5) { seed_5 = (c_5 ^ seed_5) * 0x01000193u; c_5 = static_cast<uint8_t>(*s_5++); }
    void* mem_5 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_5, 203);
    g_refls[5] = mem_5 ? GeneratedMessageReflection_Ctor(
        mem_5, g_descs[5], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 56) : nullptr;
    uint32_t seed_6 = 0x811c9dc5u;
    g_descs[6] = static_cast<const char*>(file->message_types) + 816;
    const char* s_6 = "D:\\test\\sample.pb.cc";
    uint32_t c_6 = static_cast<uint8_t>(*s_6++);
    while (c_6) { seed_6 = (c_6 ^ seed_6) * 0x01000193u; c_6 = static_cast<uint8_t>(*s_6++); }
    void* mem_6 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_6, 219);
    g_refls[6] = mem_6 ? GeneratedMessageReflection_Ctor(
        mem_6, g_descs[6], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 40) : nullptr;
    uint32_t seed_7 = 0x811c9dc5u;
    g_descs[7] = static_cast<const char*>(file->message_types) + 952;
    const char* s_7 = "D:\\test\\sample.pb.cc";
    uint32_t c_7 = static_cast<uint8_t>(*s_7++);
    while (c_7) { seed_7 = (c_7 ^ seed_7) * 0x01000193u; c_7 = static_cast<uint8_t>(*s_7++); }
    void* mem_7 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_7, 234);
    g_refls[7] = mem_7 ? GeneratedMessageReflection_Ctor(
        mem_7, g_descs[7], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 32) : nullptr;
    uint32_t seed_8 = 0x811c9dc5u;
    g_descs[8] = static_cast<const char*>(file->message_types) + 1088;
    const char* s_8 = "D:\\test\\sample.pb.cc";
    uint32_t c_8 = static_cast<uint8_t>(*s_8++);
    while (c_8) { seed_8 = (c_8 ^ seed_8) * 0x01000193u; c_8 = static_cast<uint8_t>(*s_8++); }
    void* mem_8 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_8, 249);
    g_refls[8] = mem_8 ? GeneratedMessageReflection_Ctor(
        mem_8, g_descs[8], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 32) : nullptr;
    uint32_t seed_9 = 0x811c9dc5u;
    g_descs[9] = static_cast<const char*>(file->message_types) + 1224;
    const char* s_9 = "D:\\test\\sample.pb.cc";
    uint32_t c_9 = static_cast<uint8_t>(*s_9++);
    while (c_9) { seed_9 = (c_9 ^ seed_9) * 0x01000193u; c_9 = static_cast<uint8_t>(*s_9++); }
    void* mem_9 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_9, 267);
    g_refls[9] = mem_9 ? GeneratedMessageReflection_Ctor(
        mem_9, g_descs[9], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 56) : nullptr;
    uint32_t seed_10 = 0x811c9dc5u;
    g_descs[10] = static_cast<const char*>(file->message_types) + 1360;
    const char* s_10 = "D:\\test\\sample.pb.cc";
    uint32_t c_10 = static_cast<uint8_t>(*s_10++);
    while (c_10) { seed_10 = (c_10 ^ seed_10) * 0x01000193u; c_10 = static_cast<uint8_t>(*s_10++); }
    void* mem_10 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_10, 283);
    g_refls[10] = mem_10 ? GeneratedMessageReflection_Ctor(
        mem_10, g_descs[10], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 40) : nullptr;
    uint32_t seed_11 = 0x811c9dc5u;
    g_descs[11] = static_cast<const char*>(file->message_types) + 1496;
    const char* s_11 = "D:\\test\\sample.pb.cc";
    uint32_t c_11 = static_cast<uint8_t>(*s_11++);
    while (c_11) { seed_11 = (c_11 ^ seed_11) * 0x01000193u; c_11 = static_cast<uint8_t>(*s_11++); }
    void* mem_11 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_11, 303);
    g_refls[11] = mem_11 ? GeneratedMessageReflection_Ctor(
        mem_11, g_descs[11], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 40) : nullptr;
    uint32_t seed_12 = 0x811c9dc5u;
    g_descs[12] = static_cast<const char*>(file->message_types) + 1632;
    const char* s_12 = "D:\\test\\sample.pb.cc";
    uint32_t c_12 = static_cast<uint8_t>(*s_12++);
    while (c_12) { seed_12 = (c_12 ^ seed_12) * 0x01000193u; c_12 = static_cast<uint8_t>(*s_12++); }
    void* mem_12 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_12, 318);
    g_refls[12] = mem_12 ? GeneratedMessageReflection_Ctor(
        mem_12, g_descs[12], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 48) : nullptr;
    uint32_t seed_13 = 0x811c9dc5u;
    g_descs[13] = static_cast<const char*>(file->message_types) + 1768;
    const char* s_13 = "D:\\test\\sample.pb.cc";
    uint32_t c_13 = static_cast<uint8_t>(*s_13++);
    while (c_13) { seed_13 = (c_13 ^ seed_13) * 0x01000193u; c_13 = static_cast<uint8_t>(*s_13++); }
    void* mem_13 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_13, 333);
    g_refls[13] = mem_13 ? GeneratedMessageReflection_Ctor(
        mem_13, g_descs[13], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 32) : nullptr;
    uint32_t seed_14 = 0x811c9dc5u;
    g_descs[14] = static_cast<const char*>(file->message_types) + 1904;
    const char* s_14 = "D:\\test\\sample.pb.cc";
    uint32_t c_14 = static_cast<uint8_t>(*s_14++);
    while (c_14) { seed_14 = (c_14 ^ seed_14) * 0x01000193u; c_14 = static_cast<uint8_t>(*s_14++); }
    void* mem_14 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_14, 348);
    g_refls[14] = mem_14 ? GeneratedMessageReflection_Ctor(
        mem_14, g_descs[14], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 32) : nullptr;
    uint32_t seed_15 = 0x811c9dc5u;
    g_descs[15] = static_cast<const char*>(file->message_types) + 2040;
    const char* s_15 = "D:\\test\\sample.pb.cc";
    uint32_t c_15 = static_cast<uint8_t>(*s_15++);
    while (c_15) { seed_15 = (c_15 ^ seed_15) * 0x01000193u; c_15 = static_cast<uint8_t>(*s_15++); }
    void* mem_15 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_15, 365);
    g_refls[15] = mem_15 ? GeneratedMessageReflection_Ctor(
        mem_15, g_descs[15], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 48) : nullptr;
    uint32_t seed_16 = 0x811c9dc5u;
    g_descs[16] = static_cast<const char*>(file->message_types) + 2176;
    const char* s_16 = "D:\\test\\sample.pb.cc";
    uint32_t c_16 = static_cast<uint8_t>(*s_16++);
    while (c_16) { seed_16 = (c_16 ^ seed_16) * 0x01000193u; c_16 = static_cast<uint8_t>(*s_16++); }
    void* mem_16 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_16, 380);
    g_refls[16] = mem_16 ? GeneratedMessageReflection_Ctor(
        mem_16, g_descs[16], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 32) : nullptr;
    uint32_t seed_17 = 0x811c9dc5u;
    g_descs[17] = static_cast<const char*>(file->message_types) + 2312;
    const char* s_17 = "D:\\test\\sample.pb.cc";
    uint32_t c_17 = static_cast<uint8_t>(*s_17++);
    while (c_17) { seed_17 = (c_17 ^ seed_17) * 0x01000193u; c_17 = static_cast<uint8_t>(*s_17++); }
    void* mem_17 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_17, 395);
    g_refls[17] = mem_17 ? GeneratedMessageReflection_Ctor(
        mem_17, g_descs[17], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 32) : nullptr;
    uint32_t seed_18 = 0x811c9dc5u;
    g_descs[18] = static_cast<const char*>(file->message_types) + 2448;
    const char* s_18 = "D:\\test\\sample.pb.cc";
    uint32_t c_18 = static_cast<uint8_t>(*s_18++);
    while (c_18) { seed_18 = (c_18 ^ seed_18) * 0x01000193u; c_18 = static_cast<uint8_t>(*s_18++); }
    void* mem_18 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_18, 410);
    g_refls[18] = mem_18 ? GeneratedMessageReflection_Ctor(
        mem_18, g_descs[18], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 32) : nullptr;
    uint32_t seed_19 = 0x811c9dc5u;
    g_descs[19] = static_cast<const char*>(file->message_types) + 2584;
    const char* s_19 = "D:\\test\\sample.pb.cc";
    uint32_t c_19 = static_cast<uint8_t>(*s_19++);
    while (c_19) { seed_19 = (c_19 ^ seed_19) * 0x01000193u; c_19 = static_cast<uint8_t>(*s_19++); }
    void* mem_19 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_19, 427);
    g_refls[19] = mem_19 ? GeneratedMessageReflection_Ctor(
        mem_19, g_descs[19], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 64) : nullptr;
    uint32_t seed_20 = 0x811c9dc5u;
    g_descs[20] = static_cast<const char*>(file->message_types) + 2720;
    const char* s_20 = "D:\\test\\sample.pb.cc";
    uint32_t c_20 = static_cast<uint8_t>(*s_20++);
    while (c_20) { seed_20 = (c_20 ^ seed_20) * 0x01000193u; c_20 = static_cast<uint8_t>(*s_20++); }
    void* mem_20 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_20, 442);
    g_refls[20] = mem_20 ? GeneratedMessageReflection_Ctor(
        mem_20, g_descs[20], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 48) : nullptr;
    uint32_t seed_21 = 0x811c9dc5u;
    g_descs[21] = static_cast<const char*>(file->message_types) + 2856;
    const char* s_21 = "D:\\test\\sample.pb.cc";
    uint32_t c_21 = static_cast<uint8_t>(*s_21++);
    while (c_21) { seed_21 = (c_21 ^ seed_21) * 0x01000193u; c_21 = static_cast<uint8_t>(*s_21++); }
    void* mem_21 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_21, 460);
    g_refls[21] = mem_21 ? GeneratedMessageReflection_Ctor(
        mem_21, g_descs[21], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 56) : nullptr;
    uint32_t seed_22 = 0x811c9dc5u;
    g_descs[22] = static_cast<const char*>(file->message_types) + 2992;
    const char* s_22 = "D:\\test\\sample.pb.cc";
    uint32_t c_22 = static_cast<uint8_t>(*s_22++);
    while (c_22) { seed_22 = (c_22 ^ seed_22) * 0x01000193u; c_22 = static_cast<uint8_t>(*s_22++); }
    void* mem_22 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_22, 478);
    g_refls[22] = mem_22 ? GeneratedMessageReflection_Ctor(
        mem_22, g_descs[22], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 56) : nullptr;
    uint32_t seed_23 = 0x811c9dc5u;
    g_descs[23] = static_cast<const char*>(file->message_types) + 3128;
    const char* s_23 = "D:\\test\\sample.pb.cc";
    uint32_t c_23 = static_cast<uint8_t>(*s_23++);
    while (c_23) { seed_23 = (c_23 ^ seed_23) * 0x01000193u; c_23 = static_cast<uint8_t>(*s_23++); }
    void* mem_23 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_23, 495);
    g_refls[23] = mem_23 ? GeneratedMessageReflection_Ctor(
        mem_23, g_descs[23], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 64) : nullptr;
    uint32_t seed_24 = 0x811c9dc5u;
    g_descs[24] = static_cast<const char*>(file->message_types) + 3264;
    const char* s_24 = "D:\\test\\sample.pb.cc";
    uint32_t c_24 = static_cast<uint8_t>(*s_24++);
    while (c_24) { seed_24 = (c_24 ^ seed_24) * 0x01000193u; c_24 = static_cast<uint8_t>(*s_24++); }
    void* mem_24 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_24, 511);
    g_refls[24] = mem_24 ? GeneratedMessageReflection_Ctor(
        mem_24, g_descs[24], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 40) : nullptr;
}

extern "C" void AssignDesc_141ee0f10() {
    AddDesc_Proto();
    DescriptorPool* pool = generated_pool();
    BlzString name;
    name.len = 0;
    name.sso[0] = 0;
    name.ptr = name.sso;
    name.cap = 0x800000000000000FULL;
    BlzString_Reserve(&name, 41);
    memcpy(name.ptr, "aaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaa", 41);
    name.ptr[41] = 0;
    name.len = 41;
    const FileDescriptor* file = FindFileByName(pool, name);
    if ((name.cap & 0x8000000000000000ULL) == 0) {
        SMemFree(name.ptr, kFileTag, -6, 0);
    }
    (file != nullptr) ? (void)0 : (LogFinisher() = (LogMessage(3, "D:\\test\\sample.pb.cc", 46) << kCheckMsg));
    uint32_t seed_0 = 0x811c9dc5u;
    g_descs[0] = file->message_types;
    const char* s_0 = "D:\\test\\sample.pb.cc";
    uint32_t c_0 = static_cast<uint8_t>(*s_0++);
    while (c_0) { seed_0 ^= c_0; c_0 = static_cast<uint8_t>(*s_0++); seed_0 *= 0x01000193u; }
    void* mem_0 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_0, 53);
    g_refls[0] = mem_0 ? GeneratedMessageReflection_Ctor(
        mem_0, g_descs[0], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 56) : nullptr;
    uint32_t seed_1 = 0x811c9dc5u;
    g_descs[1] = static_cast<const char*>(file->message_types) + 136;
    const char* s_1 = "D:\\test\\sample.pb.cc";
    uint32_t c_1 = static_cast<uint8_t>(*s_1++);
    while (c_1) { seed_1 = (c_1 ^ seed_1) * 0x01000193u; c_1 = static_cast<uint8_t>(*s_1++); }
    void* mem_1 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_1, 69);
    g_refls[1] = mem_1 ? GeneratedMessageReflection_Ctor(
        mem_1, g_descs[1], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 56) : nullptr;
}

extern "C" void AssignDesc_141ef2600() {
    AddDesc_Proto();
    DescriptorPool* pool = generated_pool();
    BlzString name;
    name.len = 0;
    name.sso[0] = 0;
    name.ptr = name.sso;
    name.cap = 0x800000000000000FULL;
    BlzString_Reserve(&name, 42);
    memcpy(name.ptr, "aaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaa", 42);
    name.ptr[42] = 0;
    name.len = 42;
    const FileDescriptor* file = FindFileByName(pool, name);
    if ((name.cap & 0x8000000000000000ULL) == 0) {
        SMemFree(name.ptr, kFileTag, -6, 0);
    }
    (file != nullptr) ? (void)0 : (LogFinisher() = (LogMessage(3, "D:\\test\\sample.pb.cc", 46) << kCheckMsg));
    uint32_t seed_0 = 0x811c9dc5u;
    g_descs[0] = file->message_types;
    const char* s_0 = "D:\\test\\sample.pb.cc";
    uint32_t c_0 = static_cast<uint8_t>(*s_0++);
    while (c_0) { seed_0 ^= c_0; c_0 = static_cast<uint8_t>(*s_0++); seed_0 *= 0x01000193u; }
    void* mem_0 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_0, 56);
    g_refls[0] = mem_0 ? GeneratedMessageReflection_Ctor(
        mem_0, g_descs[0], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 80) : nullptr;
    uint32_t seed_1 = 0x811c9dc5u;
    g_descs[1] = static_cast<const char*>(file->message_types) + 136;
    const char* s_1 = "D:\\test\\sample.pb.cc";
    uint32_t c_1 = static_cast<uint8_t>(*s_1++);
    while (c_1) { seed_1 = (c_1 ^ seed_1) * 0x01000193u; c_1 = static_cast<uint8_t>(*s_1++); }
    void* mem_1 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_1, 74);
    g_refls[1] = mem_1 ? GeneratedMessageReflection_Ctor(
        mem_1, g_descs[1], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 64) : nullptr;
}

extern "C" void AssignDesc_141ef32c0() {
    AddDesc_Proto();
    DescriptorPool* pool = generated_pool();
    BlzString name;
    name.len = 0;
    name.sso[0] = 0;
    name.ptr = name.sso;
    name.cap = 0x800000000000000FULL;
    BlzString_Reserve(&name, 40);
    memcpy(name.ptr, "aaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaa", 40);
    name.ptr[40] = 0;
    name.len = 40;
    const FileDescriptor* file = FindFileByName(pool, name);
    if ((name.cap & 0x8000000000000000ULL) == 0) {
        SMemFree(name.ptr, kFileTag, -6, 0);
    }
    (file != nullptr) ? (void)0 : (LogFinisher() = (LogMessage(3, "D:\\test\\sample.pb.cc", 43) << kCheckMsg));
    uint32_t seed_0 = 0x811c9dc5u;
    g_descs[0] = file->message_types;
    const char* s_0 = "D:\\test\\sample.pb.cc";
    uint32_t c_0 = static_cast<uint8_t>(*s_0++);
    while (c_0) { seed_0 ^= c_0; c_0 = static_cast<uint8_t>(*s_0++); seed_0 *= 0x01000193u; }
    void* mem_0 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_0, 51);
    g_refls[0] = mem_0 ? GeneratedMessageReflection_Ctor(
        mem_0, g_descs[0], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 40) : nullptr;
}

extern "C" void AssignDesc_141ef4c10() {
    AddDesc_Proto();
    DescriptorPool* pool = generated_pool();
    BlzString name;
    name.len = 0;
    name.sso[0] = 0;
    name.ptr = name.sso;
    name.cap = 0x800000000000000FULL;
    BlzString_Reserve(&name, 47);
    memcpy(name.ptr, "aaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaa", 47);
    name.ptr[47] = 0;
    name.len = 47;
    const FileDescriptor* file = FindFileByName(pool, name);
    if ((name.cap & 0x8000000000000000ULL) == 0) {
        SMemFree(name.ptr, kFileTag, -6, 0);
    }
    (file != nullptr) ? (void)0 : (LogFinisher() = (LogMessage(3, "D:\\test\\sample.pb.cc", 46) << kCheckMsg));
    uint32_t seed_0 = 0x811c9dc5u;
    g_descs[0] = file->message_types;
    const char* s_0 = "D:\\test\\sample.pb.cc";
    uint32_t c_0 = static_cast<uint8_t>(*s_0++);
    while (c_0) { seed_0 ^= c_0; c_0 = static_cast<uint8_t>(*s_0++); seed_0 *= 0x01000193u; }
    void* mem_0 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_0, 53);
    g_refls[0] = mem_0 ? GeneratedMessageReflection_Ctor(
        mem_0, g_descs[0], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 40) : nullptr;
    uint32_t seed_1 = 0x811c9dc5u;
    g_descs[1] = static_cast<const char*>(file->message_types) + 136;
    const char* s_1 = "D:\\test\\sample.pb.cc";
    uint32_t c_1 = static_cast<uint8_t>(*s_1++);
    while (c_1) { seed_1 = (c_1 ^ seed_1) * 0x01000193u; c_1 = static_cast<uint8_t>(*s_1++); }
    void* mem_1 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_1, 68);
    g_refls[1] = mem_1 ? GeneratedMessageReflection_Ctor(
        mem_1, g_descs[1], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 48) : nullptr;
}

extern "C" void AssignDesc_141f00b40() {
    AddDesc_Proto();
    DescriptorPool* pool = generated_pool();
    BlzString name;
    name.len = 0;
    name.sso[0] = 0;
    name.ptr = name.sso;
    name.cap = 0x800000000000000FULL;
    BlzString_Reserve(&name, 38);
    memcpy(name.ptr, "aaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaa", 38);
    name.ptr[38] = 0;
    name.len = 38;
    const FileDescriptor* file = FindFileByName(pool, name);
    if ((name.cap & 0x8000000000000000ULL) == 0) {
        SMemFree(name.ptr, kFileTag, -6, 0);
    }
    (file != nullptr) ? (void)0 : (LogFinisher() = (LogMessage(3, "D:\\test\\sample.pb.cc", 46) << kCheckMsg));
    uint32_t seed_0 = 0x811c9dc5u;
    g_descs[0] = file->message_types;
    const char* s_0 = "D:\\test\\sample.pb.cc";
    uint32_t c_0 = static_cast<uint8_t>(*s_0++);
    while (c_0) { seed_0 ^= c_0; c_0 = static_cast<uint8_t>(*s_0++); seed_0 *= 0x01000193u; }
    void* mem_0 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_0, 52);
    g_refls[0] = mem_0 ? GeneratedMessageReflection_Ctor(
        mem_0, g_descs[0], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 32) : nullptr;
    uint32_t seed_1 = 0x811c9dc5u;
    g_descs[1] = static_cast<const char*>(file->message_types) + 136;
    const char* s_1 = "D:\\test\\sample.pb.cc";
    uint32_t c_1 = static_cast<uint8_t>(*s_1++);
    while (c_1) { seed_1 = (c_1 ^ seed_1) * 0x01000193u; c_1 = static_cast<uint8_t>(*s_1++); }
    void* mem_1 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_1, 68);
    g_refls[1] = mem_1 ? GeneratedMessageReflection_Ctor(
        mem_1, g_descs[1], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 40) : nullptr;
}

extern "C" void AssignDesc_141f12b50() {
    AddDesc_Proto();
    DescriptorPool* pool = generated_pool();
    BlzString name;
    name.len = 0;
    name.sso[0] = 0;
    name.ptr = name.sso;
    name.cap = 0x800000000000000FULL;
    BlzString_Reserve(&name, 48);
    memcpy(name.ptr, "aaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaa", 48);
    name.ptr[48] = 0;
    name.len = 48;
    const FileDescriptor* file = FindFileByName(pool, name);
    if ((name.cap & 0x8000000000000000ULL) == 0) {
        SMemFree(name.ptr, kFileTag, -6, 0);
    }
    (file != nullptr) ? (void)0 : (LogFinisher() = (LogMessage(3, "D:\\test\\sample.pb.cc", 43) << kCheckMsg));
    uint32_t seed_0 = 0x811c9dc5u;
    g_descs[0] = file->message_types;
    const char* s_0 = "D:\\test\\sample.pb.cc";
    uint32_t c_0 = static_cast<uint8_t>(*s_0++);
    while (c_0) { seed_0 ^= c_0; c_0 = static_cast<uint8_t>(*s_0++); seed_0 *= 0x01000193u; }
    void* mem_0 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_0, 51);
    g_refls[0] = mem_0 ? GeneratedMessageReflection_Ctor(
        mem_0, g_descs[0], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 40) : nullptr;
}

extern "C" void AssignDesc_141f4adb0() {
    AddDesc_Proto();
    DescriptorPool* pool = generated_pool();
    BlzString name;
    name.len = 0;
    name.sso[0] = 0;
    name.ptr = name.sso;
    name.cap = 0x800000000000000FULL;
    BlzString_Reserve(&name, 56);
    memcpy(name.ptr, "aaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaa", 56);
    name.ptr[56] = 0;
    name.len = 56;
    const FileDescriptor* file = FindFileByName(pool, name);
    if ((name.cap & 0x8000000000000000ULL) == 0) {
        SMemFree(name.ptr, kFileTag, -6, 0);
    }
    (file != nullptr) ? (void)0 : (LogFinisher() = (LogMessage(3, "D:\\test\\sample.pb.cc", 41) << kCheckMsg));
    uint32_t seed_0 = 0x811c9dc5u;
    g_descs[0] = file->message_types;
    const char* s_0 = "D:\\test\\sample.pb.cc";
    uint32_t c_0 = static_cast<uint8_t>(*s_0++);
    while (c_0) { seed_0 ^= c_0; c_0 = static_cast<uint8_t>(*s_0++); seed_0 *= 0x01000193u; }
    void* mem_0 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_0, 53);
    g_refls[0] = mem_0 ? GeneratedMessageReflection_Ctor(
        mem_0, g_descs[0], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 56) : nullptr;
}

extern "C" void AssignDesc_141f545c0() {
    AddDesc_Proto();
    DescriptorPool* pool = generated_pool();
    BlzString name;
    name.len = 0;
    name.sso[0] = 0;
    name.ptr = name.sso;
    name.cap = 0x800000000000000FULL;
    BlzString_Reserve(&name, 41);
    memcpy(name.ptr, "aaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaa", 41);
    name.ptr[41] = 0;
    name.len = 41;
    const FileDescriptor* file = FindFileByName(pool, name);
    if ((name.cap & 0x8000000000000000ULL) == 0) {
        SMemFree(name.ptr, kFileTag, -6, 0);
    }
    (file != nullptr) ? (void)0 : (LogFinisher() = (LogMessage(3, "D:\\test\\sample.pb.cc", 46) << kCheckMsg));
    uint32_t seed_0 = 0x811c9dc5u;
    g_descs[0] = file->message_types;
    const char* s_0 = "D:\\test\\sample.pb.cc";
    uint32_t c_0 = static_cast<uint8_t>(*s_0++);
    while (c_0) { seed_0 ^= c_0; c_0 = static_cast<uint8_t>(*s_0++); seed_0 *= 0x01000193u; }
    void* mem_0 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_0, 54);
    g_refls[0] = mem_0 ? GeneratedMessageReflection_Ctor(
        mem_0, g_descs[0], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 48) : nullptr;
    uint32_t seed_1 = 0x811c9dc5u;
    g_descs[1] = static_cast<const char*>(file->message_types) + 136;
    const char* s_1 = "D:\\test\\sample.pb.cc";
    uint32_t c_1 = static_cast<uint8_t>(*s_1++);
    while (c_1) { seed_1 = (c_1 ^ seed_1) * 0x01000193u; c_1 = static_cast<uint8_t>(*s_1++); }
    void* mem_1 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_1, 70);
    g_refls[1] = mem_1 ? GeneratedMessageReflection_Ctor(
        mem_1, g_descs[1], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 40) : nullptr;
}

extern "C" void AssignDesc_141f60ca0() {
    AddDesc_Proto();
    DescriptorPool* pool = generated_pool();
    BlzString name;
    name.len = 0;
    name.sso[0] = 0;
    name.ptr = name.sso;
    name.cap = 0x800000000000000FULL;
    BlzString_Reserve(&name, 34);
    memcpy(name.ptr, "aaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaa", 34);
    name.ptr[34] = 0;
    name.len = 34;
    const FileDescriptor* file = FindFileByName(pool, name);
    if ((name.cap & 0x8000000000000000ULL) == 0) {
        SMemFree(name.ptr, kFileTag, -6, 0);
    }
    (file != nullptr) ? (void)0 : (LogFinisher() = (LogMessage(3, "D:\\test\\sample.pb.cc", 51) << kCheckMsg));
    uint32_t seed_0 = 0x811c9dc5u;
    g_descs[0] = file->message_types;
    const char* s_0 = "D:\\test\\sample.pb.cc";
    uint32_t c_0 = static_cast<uint8_t>(*s_0++);
    while (c_0) { seed_0 ^= c_0; c_0 = static_cast<uint8_t>(*s_0++); seed_0 *= 0x01000193u; }
    void* mem_0 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_0, 71);
    g_refls[0] = mem_0 ? GeneratedMessageReflection_Ctor(
        mem_0, g_descs[0], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 96) : nullptr;
    uint32_t seed_1 = 0x811c9dc5u;
    g_descs[1] = static_cast<const char*>(file->message_types) + 136;
    const char* s_1 = "D:\\test\\sample.pb.cc";
    uint32_t c_1 = static_cast<uint8_t>(*s_1++);
    while (c_1) { seed_1 = (c_1 ^ seed_1) * 0x01000193u; c_1 = static_cast<uint8_t>(*s_1++); }
    void* mem_1 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_1, 90);
    g_refls[1] = mem_1 ? GeneratedMessageReflection_Ctor(
        mem_1, g_descs[1], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 64) : nullptr;
    uint32_t seed_2 = 0x811c9dc5u;
    g_descs[2] = static_cast<const char*>(file->message_types) + 272;
    const char* s_2 = "D:\\test\\sample.pb.cc";
    uint32_t c_2 = static_cast<uint8_t>(*s_2++);
    while (c_2) { seed_2 = (c_2 ^ seed_2) * 0x01000193u; c_2 = static_cast<uint8_t>(*s_2++); }
    void* mem_2 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_2, 106);
    g_refls[2] = mem_2 ? GeneratedMessageReflection_Ctor(
        mem_2, g_descs[2], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 40) : nullptr;
    uint32_t seed_3 = 0x811c9dc5u;
    g_descs[3] = static_cast<const char*>(file->message_types) + 408;
    const char* s_3 = "D:\\test\\sample.pb.cc";
    uint32_t c_3 = static_cast<uint8_t>(*s_3++);
    while (c_3) { seed_3 = (c_3 ^ seed_3) * 0x01000193u; c_3 = static_cast<uint8_t>(*s_3++); }
    void* mem_3 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_3, 121);
    g_refls[3] = mem_3 ? GeneratedMessageReflection_Ctor(
        mem_3, g_descs[3], kDefaultInst, kOffsets,
        16, 8, -1, generated_factory(), generated_pool(), 48) : nullptr;
}
