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


extern "C" void protobuf_AssignDesc_14224bbe0() {
    AddDesc_Proto();
    DescriptorPool* pool = generated_pool();
    BlzString name;
    name.len = 0; name.sso[0] = 0; name.ptr = name.sso; name.cap = 0x800000000000000FULL;
    BlzString_Reserve(&name, 32);
    memcpy(name.ptr, "aaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaa", 32);
    name.ptr[32] = 0; name.len = 32;
    const FileDescriptor* file = FindFileByName(pool, name);
    if ((name.cap & 0x8000000000000000ULL) == 0) SMemFree(name.ptr, kFileTag, -6, 0);
    (file != nullptr) ? (void)0 : (LogFinisher() = (LogMessage(3, "D:\\test\\sample.pb.cc", 105) << kCheckMsg));
    uint32_t seed_0 = 0x811c9dc5u;
    g_descs[0] = file->message_types;
    const char* s_0 = "D:\\test\\sample.pb.cc";
    uint32_t c_0 = static_cast<uint8_t>(*s_0++);
    while (c_0) { seed_0 ^= c_0; c_0 = static_cast<uint8_t>(*s_0++); seed_0 *= 0x01000193u; }
    void* mem_0 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_0, 111);
    g_refls[0] = mem_0 ? GeneratedMessageReflection_Ctor(mem_0, g_descs[0], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 48) : nullptr;
    uint32_t seed_1 = 0x811c9dc5u;
    g_descs[1] = static_cast<const char*>(file->message_types) + 136;
    const char* s_1 = "D:\\test\\sample.pb.cc";
    uint32_t c_1 = static_cast<uint8_t>(*s_1++);
    while (c_1) { seed_1 = (c_1 ^ seed_1) * 0x01000193u; c_1 = static_cast<uint8_t>(*s_1++); }
    void* mem_1 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_1, 136);
    g_refls[1] = mem_1 ? GeneratedMessageReflection_Ctor(mem_1, g_descs[1], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 208) : nullptr;
    uint32_t seed_2 = 0x811c9dc5u;
    g_descs[2] = static_cast<const char*>(file->message_types) + 272;
    const char* s_2 = "D:\\test\\sample.pb.cc";
    uint32_t c_2 = static_cast<uint8_t>(*s_2++);
    while (c_2) { seed_2 = (c_2 ^ seed_2) * 0x01000193u; c_2 = static_cast<uint8_t>(*s_2++); }
    void* mem_2 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_2, 158);
    g_refls[2] = mem_2 ? GeneratedMessageReflection_Ctor(mem_2, g_descs[2], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 184) : nullptr;
    uint32_t seed_3 = 0x811c9dc5u;
    g_descs[3] = static_cast<const FileDescriptor*>(g_descs[2])->message_types;
    const char* s_3 = "D:\\test\\sample.pb.cc";
    uint32_t c_3 = static_cast<uint8_t>(*s_3++);
    while (c_3) { seed_3 = (c_3 ^ seed_3) * 0x01000193u; c_3 = static_cast<uint8_t>(*s_3++); }
    void* mem_3 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_3, 174);
    g_refls[3] = mem_3 ? GeneratedMessageReflection_Ctor(mem_3, g_descs[3], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 32) : nullptr;
    uint32_t seed_4 = 0x811c9dc5u;
    g_descs[4] = static_cast<const char*>(file->message_types) + 408;
    const char* s_4 = "D:\\test\\sample.pb.cc";
    uint32_t c_4 = static_cast<uint8_t>(*s_4++);
    while (c_4) { seed_4 = (c_4 ^ seed_4) * 0x01000193u; c_4 = static_cast<uint8_t>(*s_4++); }
    void* mem_4 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_4, 197);
    g_refls[4] = mem_4 ? GeneratedMessageReflection_Ctor(mem_4, g_descs[4], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 80) : nullptr;
    g_enums[0] = static_cast<const FileDescriptor*>(g_descs[4])->enum_types;
    g_enums[1] = static_cast<const char*>(static_cast<const FileDescriptor*>(g_descs[4])->enum_types) + 56;
    uint32_t seed_5 = 0x811c9dc5u;
    g_descs[5] = static_cast<const char*>(file->message_types) + 544;
    const char* s_5 = "D:\\test\\sample.pb.cc";
    uint32_t c_5 = static_cast<uint8_t>(*s_5++);
    while (c_5) { seed_5 = (c_5 ^ seed_5) * 0x01000193u; c_5 = static_cast<uint8_t>(*s_5++); }
    void* mem_5 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_5, 214);
    g_refls[5] = mem_5 ? GeneratedMessageReflection_Ctor(mem_5, g_descs[5], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 32) : nullptr;
    uint32_t seed_6 = 0x811c9dc5u;
    g_descs[6] = static_cast<const char*>(file->message_types) + 680;
    const char* s_6 = "D:\\test\\sample.pb.cc";
    uint32_t c_6 = static_cast<uint8_t>(*s_6++);
    while (c_6) { seed_6 = (c_6 ^ seed_6) * 0x01000193u; c_6 = static_cast<uint8_t>(*s_6++); }
    void* mem_6 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_6, 231);
    g_refls[6] = mem_6 ? GeneratedMessageReflection_Ctor(mem_6, g_descs[6], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 64) : nullptr;
    uint32_t seed_7 = 0x811c9dc5u;
    g_descs[7] = static_cast<const char*>(file->message_types) + 816;
    const char* s_7 = "D:\\test\\sample.pb.cc";
    uint32_t c_7 = static_cast<uint8_t>(*s_7++);
    while (c_7) { seed_7 = (c_7 ^ seed_7) * 0x01000193u; c_7 = static_cast<uint8_t>(*s_7++); }
    void* mem_7 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_7, 248);
    g_refls[7] = mem_7 ? GeneratedMessageReflection_Ctor(mem_7, g_descs[7], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 48) : nullptr;
    uint32_t seed_8 = 0x811c9dc5u;
    g_descs[8] = static_cast<const char*>(file->message_types) + 952;
    const char* s_8 = "D:\\test\\sample.pb.cc";
    uint32_t c_8 = static_cast<uint8_t>(*s_8++);
    while (c_8) { seed_8 = (c_8 ^ seed_8) * 0x01000193u; c_8 = static_cast<uint8_t>(*s_8++); }
    void* mem_8 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_8, 265);
    g_refls[8] = mem_8 ? GeneratedMessageReflection_Ctor(mem_8, g_descs[8], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 64) : nullptr;
    uint32_t seed_9 = 0x811c9dc5u;
    g_descs[9] = static_cast<const char*>(file->message_types) + 1088;
    const char* s_9 = "D:\\test\\sample.pb.cc";
    uint32_t c_9 = static_cast<uint8_t>(*s_9++);
    while (c_9) { seed_9 = (c_9 ^ seed_9) * 0x01000193u; c_9 = static_cast<uint8_t>(*s_9++); }
    void* mem_9 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_9, 283);
    g_refls[9] = mem_9 ? GeneratedMessageReflection_Ctor(mem_9, g_descs[9], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 56) : nullptr;
    uint32_t seed_10 = 0x811c9dc5u;
    g_descs[10] = static_cast<const char*>(file->message_types) + 1224;
    const char* s_10 = "D:\\test\\sample.pb.cc";
    uint32_t c_10 = static_cast<uint8_t>(*s_10++);
    while (c_10) { seed_10 = (c_10 ^ seed_10) * 0x01000193u; c_10 = static_cast<uint8_t>(*s_10++); }
    void* mem_10 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_10, 309);
    g_refls[10] = mem_10 ? GeneratedMessageReflection_Ctor(mem_10, g_descs[10], kDefaultInst, kOffsets, 56, 48, 8, generated_factory(), generated_pool(), 128) : nullptr;
    g_enums[2] = static_cast<const FileDescriptor*>(g_descs[10])->enum_types;
    uint32_t seed_11 = 0x811c9dc5u;
    g_descs[11] = static_cast<const char*>(file->message_types) + 1360;
    const char* s_11 = "D:\\test\\sample.pb.cc";
    uint32_t c_11 = static_cast<uint8_t>(*s_11++);
    while (c_11) { seed_11 = (c_11 ^ seed_11) * 0x01000193u; c_11 = static_cast<uint8_t>(*s_11++); }
    void* mem_11 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_11, 328);
    g_refls[11] = mem_11 ? GeneratedMessageReflection_Ctor(mem_11, g_descs[11], kDefaultInst, kOffsets, 56, 48, 8, generated_factory(), generated_pool(), 96) : nullptr;
    uint32_t seed_12 = 0x811c9dc5u;
    g_descs[12] = static_cast<const char*>(file->message_types) + 1496;
    const char* s_12 = "D:\\test\\sample.pb.cc";
    uint32_t c_12 = static_cast<uint8_t>(*s_12++);
    while (c_12) { seed_12 = (c_12 ^ seed_12) * 0x01000193u; c_12 = static_cast<uint8_t>(*s_12++); }
    void* mem_12 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_12, 349);
    g_refls[12] = mem_12 ? GeneratedMessageReflection_Ctor(mem_12, g_descs[12], kDefaultInst, kOffsets, 56, 48, 8, generated_factory(), generated_pool(), 104) : nullptr;
    g_enums[3] = static_cast<const FileDescriptor*>(g_descs[12])->enum_types;
    uint32_t seed_13 = 0x811c9dc5u;
    g_descs[13] = static_cast<const char*>(file->message_types) + 1632;
    const char* s_13 = "D:\\test\\sample.pb.cc";
    uint32_t c_13 = static_cast<uint8_t>(*s_13++);
    while (c_13) { seed_13 = (c_13 ^ seed_13) * 0x01000193u; c_13 = static_cast<uint8_t>(*s_13++); }
    void* mem_13 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_13, 367);
    g_refls[13] = mem_13 ? GeneratedMessageReflection_Ctor(mem_13, g_descs[13], kDefaultInst, kOffsets, 56, 48, 8, generated_factory(), generated_pool(), 96) : nullptr;
    uint32_t seed_14 = 0x811c9dc5u;
    g_descs[14] = static_cast<const char*>(file->message_types) + 1768;
    const char* s_14 = "D:\\test\\sample.pb.cc";
    uint32_t c_14 = static_cast<uint8_t>(*s_14++);
    while (c_14) { seed_14 = (c_14 ^ seed_14) * 0x01000193u; c_14 = static_cast<uint8_t>(*s_14++); }
    void* mem_14 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_14, 383);
    g_refls[14] = mem_14 ? GeneratedMessageReflection_Ctor(mem_14, g_descs[14], kDefaultInst, kOffsets, 56, 48, 8, generated_factory(), generated_pool(), 96) : nullptr;
    uint32_t seed_15 = 0x811c9dc5u;
    g_descs[15] = static_cast<const char*>(file->message_types) + 1904;
    const char* s_15 = "D:\\test\\sample.pb.cc";
    uint32_t c_15 = static_cast<uint8_t>(*s_15++);
    while (c_15) { seed_15 = (c_15 ^ seed_15) * 0x01000193u; c_15 = static_cast<uint8_t>(*s_15++); }
    void* mem_15 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_15, 399);
    g_refls[15] = mem_15 ? GeneratedMessageReflection_Ctor(mem_15, g_descs[15], kDefaultInst, kOffsets, 56, 48, 8, generated_factory(), generated_pool(), 96) : nullptr;
    uint32_t seed_16 = 0x811c9dc5u;
    g_descs[16] = static_cast<const char*>(file->message_types) + 2040;
    const char* s_16 = "D:\\test\\sample.pb.cc";
    uint32_t c_16 = static_cast<uint8_t>(*s_16++);
    while (c_16) { seed_16 = (c_16 ^ seed_16) * 0x01000193u; c_16 = static_cast<uint8_t>(*s_16++); }
    void* mem_16 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_16, 415);
    g_refls[16] = mem_16 ? GeneratedMessageReflection_Ctor(mem_16, g_descs[16], kDefaultInst, kOffsets, 56, 48, 8, generated_factory(), generated_pool(), 96) : nullptr;
    uint32_t seed_17 = 0x811c9dc5u;
    g_descs[17] = static_cast<const char*>(file->message_types) + 2176;
    const char* s_17 = "D:\\test\\sample.pb.cc";
    uint32_t c_17 = static_cast<uint8_t>(*s_17++);
    while (c_17) { seed_17 = (c_17 ^ seed_17) * 0x01000193u; c_17 = static_cast<uint8_t>(*s_17++); }
    void* mem_17 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_17, 436);
    g_refls[17] = mem_17 ? GeneratedMessageReflection_Ctor(mem_17, g_descs[17], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 96) : nullptr;
    uint32_t seed_18 = 0x811c9dc5u;
    g_descs[18] = static_cast<const FileDescriptor*>(g_descs[17])->message_types;
    const char* s_18 = "D:\\test\\sample.pb.cc";
    uint32_t c_18 = static_cast<uint8_t>(*s_18++);
    while (c_18) { seed_18 = (c_18 ^ seed_18) * 0x01000193u; c_18 = static_cast<uint8_t>(*s_18++); }
    void* mem_18 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_18, 452);
    g_refls[18] = mem_18 ? GeneratedMessageReflection_Ctor(mem_18, g_descs[18], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 40) : nullptr;
    uint32_t seed_19 = 0x811c9dc5u;
    g_descs[19] = static_cast<const char*>(file->message_types) + 2312;
    const char* s_19 = "D:\\test\\sample.pb.cc";
    uint32_t c_19 = static_cast<uint8_t>(*s_19++);
    while (c_19) { seed_19 = (c_19 ^ seed_19) * 0x01000193u; c_19 = static_cast<uint8_t>(*s_19++); }
    void* mem_19 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_19, 467);
    g_refls[19] = mem_19 ? GeneratedMessageReflection_Ctor(mem_19, g_descs[19], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 48) : nullptr;
    uint32_t seed_20 = 0x811c9dc5u;
    g_descs[20] = static_cast<const FileDescriptor*>(g_descs[19])->message_types;
    const char* s_20 = "D:\\test\\sample.pb.cc";
    uint32_t c_20 = static_cast<uint8_t>(*s_20++);
    while (c_20) { seed_20 = (c_20 ^ seed_20) * 0x01000193u; c_20 = static_cast<uint8_t>(*s_20++); }
    void* mem_20 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_20, 485);
    g_refls[20] = mem_20 ? GeneratedMessageReflection_Ctor(mem_20, g_descs[20], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 88) : nullptr;
}
