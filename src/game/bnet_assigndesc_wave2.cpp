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


extern "C" void protobuf_AssignDesc_141dbeb90() {
    AddDesc_Proto();
    DescriptorPool* pool = generated_pool();
    BlzString name;
    name.len = 0; name.sso[0] = 0; name.ptr = name.sso; name.cap = 0x800000000000000FULL;
    BlzString_Reserve(&name, 37);
    memcpy(name.ptr, "aaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaa", 37);
    name.ptr[37] = 0; name.len = 37;
    const FileDescriptor* file = FindFileByName(pool, name);
    if ((name.cap & 0x8000000000000000ULL) == 0) SMemFree(name.ptr, kFileTag, -6, 0);
    (file != nullptr) ? (void)0 : (LogFinisher() = (LogMessage(3, "D:\\test\\sample.pb.cc", 149) << kCheckMsg));
    uint32_t seed_0 = 0x811c9dc5u;
    g_descs[0] = file->message_types;
    const char* s_0 = "D:\\test\\sample.pb.cc";
    uint32_t c_0 = static_cast<uint8_t>(*s_0++);
    while (c_0) { seed_0 ^= c_0; c_0 = static_cast<uint8_t>(*s_0++); seed_0 *= 0x01000193u; }
    void* mem_0 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_0, 155);
    g_refls[0] = mem_0 ? GeneratedMessageReflection_Ctor(mem_0, g_descs[0], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 32) : nullptr;
    uint32_t seed_1 = 0x811c9dc5u;
    g_descs[1] = static_cast<const char*>(file->message_types) + 136;
    const char* s_1 = "D:\\test\\sample.pb.cc";
    uint32_t c_1 = static_cast<uint8_t>(*s_1++);
    while (c_1) { seed_1 = (c_1 ^ seed_1) * 0x01000193u; c_1 = static_cast<uint8_t>(*s_1++); }
    void* mem_1 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_1, 171);
    g_refls[1] = mem_1 ? GeneratedMessageReflection_Ctor(mem_1, g_descs[1], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 40) : nullptr;
    uint32_t seed_2 = 0x811c9dc5u;
    g_descs[2] = static_cast<const char*>(file->message_types) + 272;
    const char* s_2 = "D:\\test\\sample.pb.cc";
    uint32_t c_2 = static_cast<uint8_t>(*s_2++);
    while (c_2) { seed_2 = (c_2 ^ seed_2) * 0x01000193u; c_2 = static_cast<uint8_t>(*s_2++); }
    void* mem_2 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_2, 188);
    g_refls[2] = mem_2 ? GeneratedMessageReflection_Ctor(mem_2, g_descs[2], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 40) : nullptr;
    uint32_t seed_3 = 0x811c9dc5u;
    g_descs[3] = static_cast<const char*>(file->message_types) + 408;
    const char* s_3 = "D:\\test\\sample.pb.cc";
    uint32_t c_3 = static_cast<uint8_t>(*s_3++);
    while (c_3) { seed_3 = (c_3 ^ seed_3) * 0x01000193u; c_3 = static_cast<uint8_t>(*s_3++); }
    void* mem_3 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_3, 208);
    g_refls[3] = mem_3 ? GeneratedMessageReflection_Ctor(mem_3, g_descs[3], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 64) : nullptr;
    uint32_t seed_4 = 0x811c9dc5u;
    g_descs[4] = static_cast<const char*>(file->message_types) + 544;
    const char* s_4 = "D:\\test\\sample.pb.cc";
    uint32_t c_4 = static_cast<uint8_t>(*s_4++);
    while (c_4) { seed_4 = (c_4 ^ seed_4) * 0x01000193u; c_4 = static_cast<uint8_t>(*s_4++); }
    void* mem_4 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_4, 224);
    g_refls[4] = mem_4 ? GeneratedMessageReflection_Ctor(mem_4, g_descs[4], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 40) : nullptr;
    uint32_t seed_5 = 0x811c9dc5u;
    g_descs[5] = static_cast<const char*>(file->message_types) + 680;
    const char* s_5 = "D:\\test\\sample.pb.cc";
    uint32_t c_5 = static_cast<uint8_t>(*s_5++);
    while (c_5) { seed_5 = (c_5 ^ seed_5) * 0x01000193u; c_5 = static_cast<uint8_t>(*s_5++); }
    void* mem_5 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_5, 240);
    g_refls[5] = mem_5 ? GeneratedMessageReflection_Ctor(mem_5, g_descs[5], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 32) : nullptr;
    uint32_t seed_6 = 0x811c9dc5u;
    g_descs[6] = static_cast<const char*>(file->message_types) + 816;
    const char* s_6 = "D:\\test\\sample.pb.cc";
    uint32_t c_6 = static_cast<uint8_t>(*s_6++);
    while (c_6) { seed_6 = (c_6 ^ seed_6) * 0x01000193u; c_6 = static_cast<uint8_t>(*s_6++); }
    void* mem_6 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_6, 256);
    g_refls[6] = mem_6 ? GeneratedMessageReflection_Ctor(mem_6, g_descs[6], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 32) : nullptr;
    uint32_t seed_7 = 0x811c9dc5u;
    g_descs[7] = static_cast<const char*>(file->message_types) + 952;
    const char* s_7 = "D:\\test\\sample.pb.cc";
    uint32_t c_7 = static_cast<uint8_t>(*s_7++);
    while (c_7) { seed_7 = (c_7 ^ seed_7) * 0x01000193u; c_7 = static_cast<uint8_t>(*s_7++); }
    void* mem_7 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_7, 277);
    g_refls[7] = mem_7 ? GeneratedMessageReflection_Ctor(mem_7, g_descs[7], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 112) : nullptr;
    uint32_t seed_8 = 0x811c9dc5u;
    g_descs[8] = static_cast<const char*>(file->message_types) + 1088;
    const char* s_8 = "D:\\test\\sample.pb.cc";
    uint32_t c_8 = static_cast<uint8_t>(*s_8++);
    while (c_8) { seed_8 = (c_8 ^ seed_8) * 0x01000193u; c_8 = static_cast<uint8_t>(*s_8++); }
    void* mem_8 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_8, 295);
    g_refls[8] = mem_8 ? GeneratedMessageReflection_Ctor(mem_8, g_descs[8], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 40) : nullptr;
    uint32_t seed_9 = 0x811c9dc5u;
    g_descs[9] = static_cast<const char*>(file->message_types) + 1224;
    const char* s_9 = "D:\\test\\sample.pb.cc";
    uint32_t c_9 = static_cast<uint8_t>(*s_9++);
    while (c_9) { seed_9 = (c_9 ^ seed_9) * 0x01000193u; c_9 = static_cast<uint8_t>(*s_9++); }
    void* mem_9 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_9, 317);
    g_refls[9] = mem_9 ? GeneratedMessageReflection_Ctor(mem_9, g_descs[9], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 32) : nullptr;
    uint32_t seed_10 = 0x811c9dc5u;
    g_descs[10] = static_cast<const char*>(file->message_types) + 1360;
    const char* s_10 = "D:\\test\\sample.pb.cc";
    uint32_t c_10 = static_cast<uint8_t>(*s_10++);
    while (c_10) { seed_10 = (c_10 ^ seed_10) * 0x01000193u; c_10 = static_cast<uint8_t>(*s_10++); }
    void* mem_10 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_10, 336);
    g_refls[10] = mem_10 ? GeneratedMessageReflection_Ctor(mem_10, g_descs[10], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 32) : nullptr;
    uint32_t seed_11 = 0x811c9dc5u;
    g_descs[11] = static_cast<const char*>(file->message_types) + 1496;
    const char* s_11 = "D:\\test\\sample.pb.cc";
    uint32_t c_11 = static_cast<uint8_t>(*s_11++);
    while (c_11) { seed_11 = (c_11 ^ seed_11) * 0x01000193u; c_11 = static_cast<uint8_t>(*s_11++); }
    void* mem_11 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_11, 357);
    g_refls[11] = mem_11 ? GeneratedMessageReflection_Ctor(mem_11, g_descs[11], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 80) : nullptr;
    uint32_t seed_12 = 0x811c9dc5u;
    g_descs[12] = static_cast<const char*>(file->message_types) + 1632;
    const char* s_12 = "D:\\test\\sample.pb.cc";
    uint32_t c_12 = static_cast<uint8_t>(*s_12++);
    while (c_12) { seed_12 = (c_12 ^ seed_12) * 0x01000193u; c_12 = static_cast<uint8_t>(*s_12++); }
    void* mem_12 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_12, 387);
    g_refls[12] = mem_12 ? GeneratedMessageReflection_Ctor(mem_12, g_descs[12], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 112) : nullptr;
    uint32_t seed_13 = 0x811c9dc5u;
    g_descs[13] = static_cast<const char*>(file->message_types) + 1768;
    const char* s_13 = "D:\\test\\sample.pb.cc";
    uint32_t c_13 = static_cast<uint8_t>(*s_13++);
    while (c_13) { seed_13 = (c_13 ^ seed_13) * 0x01000193u; c_13 = static_cast<uint8_t>(*s_13++); }
    void* mem_13 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_13, 406);
    g_refls[13] = mem_13 ? GeneratedMessageReflection_Ctor(mem_13, g_descs[13], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 32) : nullptr;
    g_enums[0] = static_cast<const FileDescriptor*>(g_descs[13])->enum_types;
    uint32_t seed_14 = 0x811c9dc5u;
    g_descs[14] = static_cast<const char*>(file->message_types) + 1904;
    const char* s_14 = "D:\\test\\sample.pb.cc";
    uint32_t c_14 = static_cast<uint8_t>(*s_14++);
    while (c_14) { seed_14 = (c_14 ^ seed_14) * 0x01000193u; c_14 = static_cast<uint8_t>(*s_14++); }
    void* mem_14 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_14, 429);
    g_refls[14] = mem_14 ? GeneratedMessageReflection_Ctor(mem_14, g_descs[14], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 64) : nullptr;
    uint32_t seed_15 = 0x811c9dc5u;
    g_descs[15] = static_cast<const char*>(file->message_types) + 2040;
    const char* s_15 = "D:\\test\\sample.pb.cc";
    uint32_t c_15 = static_cast<uint8_t>(*s_15++);
    while (c_15) { seed_15 = (c_15 ^ seed_15) * 0x01000193u; c_15 = static_cast<uint8_t>(*s_15++); }
    void* mem_15 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_15, 445);
    g_refls[15] = mem_15 ? GeneratedMessageReflection_Ctor(mem_15, g_descs[15], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 48) : nullptr;
    uint32_t seed_16 = 0x811c9dc5u;
    g_descs[16] = static_cast<const char*>(file->message_types) + 2176;
    const char* s_16 = "D:\\test\\sample.pb.cc";
    uint32_t c_16 = static_cast<uint8_t>(*s_16++);
    while (c_16) { seed_16 = (c_16 ^ seed_16) * 0x01000193u; c_16 = static_cast<uint8_t>(*s_16++); }
    void* mem_16 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_16, 468);
    g_refls[16] = mem_16 ? GeneratedMessageReflection_Ctor(mem_16, g_descs[16], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 80) : nullptr;
    uint32_t seed_17 = 0x811c9dc5u;
    g_descs[17] = static_cast<const char*>(file->message_types) + 2312;
    const char* s_17 = "D:\\test\\sample.pb.cc";
    uint32_t c_17 = static_cast<uint8_t>(*s_17++);
    while (c_17) { seed_17 ^= c_17; c_17 = static_cast<uint8_t>(*s_17++); seed_17 *= 0x01000193u; }
    void* mem_17 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_17, 486);
    g_refls[17] = mem_17 ? GeneratedMessageReflection_Ctor(mem_17, g_descs[17], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 40) : nullptr;
    uint32_t seed_18 = 0x811c9dc5u;
    g_descs[18] = static_cast<const char*>(file->message_types) + 2448;
    const char* s_18 = "D:\\test\\sample.pb.cc";
    uint32_t c_18 = static_cast<uint8_t>(*s_18++);
    while (c_18) { seed_18 = (c_18 ^ seed_18) * 0x01000193u; c_18 = static_cast<uint8_t>(*s_18++); }
    void* mem_18 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_18, 504);
    g_refls[18] = mem_18 ? GeneratedMessageReflection_Ctor(mem_18, g_descs[18], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 40) : nullptr;
    uint32_t seed_19 = 0x811c9dc5u;
    g_descs[19] = static_cast<const char*>(file->message_types) + 2584;
    const char* s_19 = "D:\\test\\sample.pb.cc";
    uint32_t c_19 = static_cast<uint8_t>(*s_19++);
    while (c_19) { seed_19 = (c_19 ^ seed_19) * 0x01000193u; c_19 = static_cast<uint8_t>(*s_19++); }
    void* mem_19 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_19, 524);
    g_refls[19] = mem_19 ? GeneratedMessageReflection_Ctor(mem_19, g_descs[19], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 40) : nullptr;
    uint32_t seed_20 = 0x811c9dc5u;
    g_descs[20] = static_cast<const char*>(file->message_types) + 2720;
    const char* s_20 = "D:\\test\\sample.pb.cc";
    uint32_t c_20 = static_cast<uint8_t>(*s_20++);
    while (c_20) { seed_20 = (c_20 ^ seed_20) * 0x01000193u; c_20 = static_cast<uint8_t>(*s_20++); }
    void* mem_20 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_20, 539);
    g_refls[20] = mem_20 ? GeneratedMessageReflection_Ctor(mem_20, g_descs[20], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 32) : nullptr;
    uint32_t seed_21 = 0x811c9dc5u;
    g_descs[21] = static_cast<const char*>(file->message_types) + 2856;
    const char* s_21 = "D:\\test\\sample.pb.cc";
    uint32_t c_21 = static_cast<uint8_t>(*s_21++);
    while (c_21) { seed_21 = (c_21 ^ seed_21) * 0x01000193u; c_21 = static_cast<uint8_t>(*s_21++); }
    void* mem_21 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_21, 560);
    g_refls[21] = mem_21 ? GeneratedMessageReflection_Ctor(mem_21, g_descs[21], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 56) : nullptr;
    uint32_t seed_22 = 0x811c9dc5u;
    g_descs[22] = static_cast<const char*>(file->message_types) + 2992;
    const char* s_22 = "D:\\test\\sample.pb.cc";
    uint32_t c_22 = static_cast<uint8_t>(*s_22++);
    while (c_22) { seed_22 = (c_22 ^ seed_22) * 0x01000193u; c_22 = static_cast<uint8_t>(*s_22++); }
    void* mem_22 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_22, 575);
    g_refls[22] = mem_22 ? GeneratedMessageReflection_Ctor(mem_22, g_descs[22], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 32) : nullptr;
    uint32_t seed_23 = 0x811c9dc5u;
    g_descs[23] = static_cast<const char*>(file->message_types) + 3128;
    const char* s_23 = "D:\\test\\sample.pb.cc";
    uint32_t c_23 = static_cast<uint8_t>(*s_23++);
    while (c_23) { seed_23 = (c_23 ^ seed_23) * 0x01000193u; c_23 = static_cast<uint8_t>(*s_23++); }
    void* mem_23 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_23, 592);
    g_refls[23] = mem_23 ? GeneratedMessageReflection_Ctor(mem_23, g_descs[23], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 48) : nullptr;
    uint32_t seed_24 = 0x811c9dc5u;
    g_descs[24] = static_cast<const char*>(file->message_types) + 3264;
    const char* s_24 = "D:\\test\\sample.pb.cc";
    uint32_t c_24 = static_cast<uint8_t>(*s_24++);
    while (c_24) { seed_24 = (c_24 ^ seed_24) * 0x01000193u; c_24 = static_cast<uint8_t>(*s_24++); }
    void* mem_24 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_24, 609);
    g_refls[24] = mem_24 ? GeneratedMessageReflection_Ctor(mem_24, g_descs[24], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 40) : nullptr;
    uint32_t seed_25 = 0x811c9dc5u;
    g_descs[25] = static_cast<const char*>(file->message_types) + 3400;
    const char* s_25 = "D:\\test\\sample.pb.cc";
    uint32_t c_25 = static_cast<uint8_t>(*s_25++);
    while (c_25) { seed_25 = (c_25 ^ seed_25) * 0x01000193u; c_25 = static_cast<uint8_t>(*s_25++); }
    void* mem_25 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_25, 625);
    g_refls[25] = mem_25 ? GeneratedMessageReflection_Ctor(mem_25, g_descs[25], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 56) : nullptr;
    uint32_t seed_26 = 0x811c9dc5u;
    g_descs[26] = static_cast<const char*>(file->message_types) + 3536;
    const char* s_26 = "D:\\test\\sample.pb.cc";
    uint32_t c_26 = static_cast<uint8_t>(*s_26++);
    while (c_26) { seed_26 = (c_26 ^ seed_26) * 0x01000193u; c_26 = static_cast<uint8_t>(*s_26++); }
    void* mem_26 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_26, 644);
    g_refls[26] = mem_26 ? GeneratedMessageReflection_Ctor(mem_26, g_descs[26], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 32) : nullptr;
    uint32_t seed_27 = 0x811c9dc5u;
    g_descs[27] = static_cast<const char*>(file->message_types) + 3672;
    const char* s_27 = "D:\\test\\sample.pb.cc";
    uint32_t c_27 = static_cast<uint8_t>(*s_27++);
    while (c_27) { seed_27 = (c_27 ^ seed_27) * 0x01000193u; c_27 = static_cast<uint8_t>(*s_27++); }
    void* mem_27 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_27, 666);
    g_refls[27] = mem_27 ? GeneratedMessageReflection_Ctor(mem_27, g_descs[27], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 136) : nullptr;
    uint32_t seed_28 = 0x811c9dc5u;
    g_descs[28] = static_cast<const char*>(file->message_types) + 3808;
    const char* s_28 = "D:\\test\\sample.pb.cc";
    uint32_t c_28 = static_cast<uint8_t>(*s_28++);
    while (c_28) { seed_28 = (c_28 ^ seed_28) * 0x01000193u; c_28 = static_cast<uint8_t>(*s_28++); }
    void* mem_28 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_28, 682);
    g_refls[28] = mem_28 ? GeneratedMessageReflection_Ctor(mem_28, g_descs[28], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 40) : nullptr;
    uint32_t seed_29 = 0x811c9dc5u;
    g_descs[29] = static_cast<const char*>(file->message_types) + 3944;
    const char* s_29 = "D:\\test\\sample.pb.cc";
    uint32_t c_29 = static_cast<uint8_t>(*s_29++);
    while (c_29) { seed_29 = (c_29 ^ seed_29) * 0x01000193u; c_29 = static_cast<uint8_t>(*s_29++); }
    void* mem_29 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_29, 700);
    g_refls[29] = mem_29 ? GeneratedMessageReflection_Ctor(mem_29, g_descs[29], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 56) : nullptr;
    uint32_t seed_30 = 0x811c9dc5u;
    g_descs[30] = static_cast<const char*>(file->message_types) + 4080;
    const char* s_30 = "D:\\test\\sample.pb.cc";
    uint32_t c_30 = static_cast<uint8_t>(*s_30++);
    while (c_30) { seed_30 = (c_30 ^ seed_30) * 0x01000193u; c_30 = static_cast<uint8_t>(*s_30++); }
    void* mem_30 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_30, 716);
    g_refls[30] = mem_30 ? GeneratedMessageReflection_Ctor(mem_30, g_descs[30], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 40) : nullptr;
    uint32_t seed_31 = 0x811c9dc5u;
    g_descs[31] = static_cast<const char*>(file->message_types) + 4216;
    const char* s_31 = "D:\\test\\sample.pb.cc";
    uint32_t c_31 = static_cast<uint8_t>(*s_31++);
    while (c_31) { seed_31 = (c_31 ^ seed_31) * 0x01000193u; c_31 = static_cast<uint8_t>(*s_31++); }
    void* mem_31 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_31, 732);
    g_refls[31] = mem_31 ? GeneratedMessageReflection_Ctor(mem_31, g_descs[31], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 48) : nullptr;
    uint32_t seed_32 = 0x811c9dc5u;
    g_descs[32] = static_cast<const char*>(file->message_types) + 4352;
    const char* s_32 = "D:\\test\\sample.pb.cc";
    uint32_t c_32 = static_cast<uint8_t>(*s_32++);
    while (c_32) { seed_32 = (c_32 ^ seed_32) * 0x01000193u; c_32 = static_cast<uint8_t>(*s_32++); }
    void* mem_32 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_32, 750);
    g_refls[32] = mem_32 ? GeneratedMessageReflection_Ctor12(mem_32, g_descs[32], kDefaultInst, kOffsets, 16, 8, -1, kDefaultOneof, 32, generated_factory(), generated_pool(), 40) : nullptr;
    uint32_t seed_33 = 0x811c9dc5u;
    g_descs[33] = static_cast<const char*>(file->message_types) + 4488;
    const char* s_33 = "D:\\test\\sample.pb.cc";
    uint32_t c_33 = static_cast<uint8_t>(*s_33++);
    while (c_33) { seed_33 = (c_33 ^ seed_33) * 0x01000193u; c_33 = static_cast<uint8_t>(*s_33++); }
    void* mem_33 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_33, 768);
    g_refls[33] = mem_33 ? GeneratedMessageReflection_Ctor(mem_33, g_descs[33], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 40) : nullptr;
    const char* et = static_cast<const char*>(file->enum_types);
    g_enums[1] = et;
}

extern "C" void protobuf_AssignDesc_141dc4740() {
    AddDesc_Proto();
    DescriptorPool* pool = generated_pool();
    BlzString name;
    name.len = 0; name.sso[0] = 0; name.ptr = name.sso; name.cap = 0x800000000000000FULL;
    BlzString_Reserve(&name, 53);
    memcpy(name.ptr, "aaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaa", 53);
    name.ptr[53] = 0; name.len = 53;
    const FileDescriptor* file = FindFileByName(pool, name);
    if ((name.cap & 0x8000000000000000ULL) == 0) SMemFree(name.ptr, kFileTag, -6, 0);
    (file != nullptr) ? (void)0 : (LogFinisher() = (LogMessage(3, "D:\\test\\sample.pb.cc", 57) << kCheckMsg));
    uint32_t seed_0 = 0x811c9dc5u;
    g_descs[0] = file->message_types;
    const char* s_0 = "D:\\test\\sample.pb.cc";
    uint32_t c_0 = static_cast<uint8_t>(*s_0++);
    while (c_0) { seed_0 ^= c_0; c_0 = static_cast<uint8_t>(*s_0++); seed_0 *= 0x01000193u; }
    void* mem_0 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_0, 69);
    g_refls[0] = mem_0 ? GeneratedMessageReflection_Ctor12(mem_0, g_descs[0], kDefaultInst, kOffsets, 16, 8, -1, kDefaultOneof, 32, generated_factory(), generated_pool(), 40) : nullptr;
    uint32_t seed_1 = 0x811c9dc5u;
    g_descs[1] = static_cast<const char*>(file->message_types) + 136;
    const char* s_1 = "D:\\test\\sample.pb.cc";
    uint32_t c_1 = static_cast<uint8_t>(*s_1++);
    while (c_1) { seed_1 = (c_1 ^ seed_1) * 0x01000193u; c_1 = static_cast<uint8_t>(*s_1++); }
    void* mem_1 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_1, 87);
    g_refls[1] = mem_1 ? GeneratedMessageReflection_Ctor(mem_1, g_descs[1], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 40) : nullptr;
    uint32_t seed_2 = 0x811c9dc5u;
    g_descs[2] = static_cast<const char*>(file->message_types) + 272;
    const char* s_2 = "D:\\test\\sample.pb.cc";
    uint32_t c_2 = static_cast<uint8_t>(*s_2++);
    while (c_2) { seed_2 = (c_2 ^ seed_2) * 0x01000193u; c_2 = static_cast<uint8_t>(*s_2++); }
    void* mem_2 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_2, 103);
    g_refls[2] = mem_2 ? GeneratedMessageReflection_Ctor(mem_2, g_descs[2], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 56) : nullptr;
    g_enums[0] = static_cast<const FileDescriptor*>(g_descs[2])->enum_types;
}

extern "C" void protobuf_AssignDesc_141e5b210() {
    AddDesc_Proto();
    DescriptorPool* pool = generated_pool();
    BlzString name;
    name.len = 0; name.sso[0] = 0; name.ptr = name.sso; name.cap = 0x800000000000000FULL;
    BlzString_Reserve(&name, 38);
    memcpy(name.ptr, "aaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaa", 38);
    name.ptr[38] = 0; name.len = 38;
    const FileDescriptor* file = FindFileByName(pool, name);
    if ((name.cap & 0x8000000000000000ULL) == 0) SMemFree(name.ptr, kFileTag, -6, 0);
    (file != nullptr) ? (void)0 : (LogFinisher() = (LogMessage(3, "D:\\test\\sample.pb.cc", 59) << kCheckMsg));
    uint32_t seed_0 = 0x811c9dc5u;
    g_descs[0] = file->message_types;
    const char* s_0 = "D:\\test\\sample.pb.cc";
    uint32_t c_0 = static_cast<uint8_t>(*s_0++);
    while (c_0) { seed_0 ^= c_0; c_0 = static_cast<uint8_t>(*s_0++); seed_0 *= 0x01000193u; }
    void* mem_0 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_0, 67);
    g_refls[0] = mem_0 ? GeneratedMessageReflection_Ctor(mem_0, g_descs[0], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 40) : nullptr;
    uint32_t seed_1 = 0x811c9dc5u;
    g_descs[1] = static_cast<const char*>(file->message_types) + 136;
    const char* s_1 = "D:\\test\\sample.pb.cc";
    uint32_t c_1 = static_cast<uint8_t>(*s_1++);
    while (c_1) { seed_1 = (c_1 ^ seed_1) * 0x01000193u; c_1 = static_cast<uint8_t>(*s_1++); }
    void* mem_1 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_1, 85);
    g_refls[1] = mem_1 ? GeneratedMessageReflection_Ctor(mem_1, g_descs[1], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 48) : nullptr;
    uint32_t seed_2 = 0x811c9dc5u;
    g_descs[2] = static_cast<const char*>(file->message_types) + 272;
    const char* s_2 = "D:\\test\\sample.pb.cc";
    uint32_t c_2 = static_cast<uint8_t>(*s_2++);
    while (c_2) { seed_2 = (c_2 ^ seed_2) * 0x01000193u; c_2 = static_cast<uint8_t>(*s_2++); }
    void* mem_2 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_2, 101);
    g_refls[2] = mem_2 ? GeneratedMessageReflection_Ctor(mem_2, g_descs[2], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 40) : nullptr;
    uint32_t seed_3 = 0x811c9dc5u;
    g_descs[3] = static_cast<const char*>(file->message_types) + 408;
    const char* s_3 = "D:\\test\\sample.pb.cc";
    uint32_t c_3 = static_cast<uint8_t>(*s_3++);
    while (c_3) { seed_3 = (c_3 ^ seed_3) * 0x01000193u; c_3 = static_cast<uint8_t>(*s_3++); }
    void* mem_3 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_3, 117);
    g_refls[3] = mem_3 ? GeneratedMessageReflection_Ctor(mem_3, g_descs[3], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 40) : nullptr;
    g_enums[0] = static_cast<const FileDescriptor*>(g_descs[3])->enum_types;
    uint32_t seed_4 = 0x811c9dc5u;
    g_descs[4] = static_cast<const char*>(file->message_types) + 544;
    const char* s_4 = "D:\\test\\sample.pb.cc";
    uint32_t c_4 = static_cast<uint8_t>(*s_4++);
    while (c_4) { seed_4 = (c_4 ^ seed_4) * 0x01000193u; c_4 = static_cast<uint8_t>(*s_4++); }
    void* mem_4 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_4, 134);
    g_refls[4] = mem_4 ? GeneratedMessageReflection_Ctor(mem_4, g_descs[4], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 56) : nullptr;
    uint32_t seed_5 = 0x811c9dc5u;
    g_descs[5] = static_cast<const char*>(file->message_types) + 680;
    const char* s_5 = "D:\\test\\sample.pb.cc";
    uint32_t c_5 = static_cast<uint8_t>(*s_5++);
    while (c_5) { seed_5 = (c_5 ^ seed_5) * 0x01000193u; c_5 = static_cast<uint8_t>(*s_5++); }
    void* mem_5 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_5, 151);
    g_refls[5] = mem_5 ? GeneratedMessageReflection_Ctor(mem_5, g_descs[5], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 64) : nullptr;
}

extern "C" void protobuf_AssignDesc_141e77d50() {
    AddDesc_Proto();
    DescriptorPool* pool = generated_pool();
    BlzString name;
    name.len = 0; name.sso[0] = 0; name.ptr = name.sso; name.cap = 0x800000000000000FULL;
    BlzString_Reserve(&name, 35);
    memcpy(name.ptr, "aaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaa", 35);
    name.ptr[35] = 0; name.len = 35;
    const FileDescriptor* file = FindFileByName(pool, name);
    if ((name.cap & 0x8000000000000000ULL) == 0) SMemFree(name.ptr, kFileTag, -6, 0);
    (file != nullptr) ? (void)0 : (LogFinisher() = (LogMessage(3, "D:\\test\\sample.pb.cc", 44) << kCheckMsg));
    uint32_t seed_0 = 0x811c9dc5u;
    g_descs[0] = file->message_types;
    const char* s_0 = "D:\\test\\sample.pb.cc";
    uint32_t c_0 = static_cast<uint8_t>(*s_0++);
    while (c_0) { seed_0 ^= c_0; c_0 = static_cast<uint8_t>(*s_0++); seed_0 *= 0x01000193u; }
    void* mem_0 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_0, 54);
    g_refls[0] = mem_0 ? GeneratedMessageReflection_Ctor(mem_0, g_descs[0], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 56) : nullptr;
    const char* et = static_cast<const char*>(file->enum_types);
    g_enums[0] = et;
    g_enums[1] = et + 56;
    g_enums[2] = et + 112;
}

extern "C" void protobuf_AssignDesc_141e893b0() {
    AddDesc_Proto();
    DescriptorPool* pool = generated_pool();
    BlzString name;
    name.len = 0; name.sso[0] = 0; name.ptr = name.sso; name.cap = 0x800000000000000FULL;
    BlzString_Reserve(&name, 41);
    memcpy(name.ptr, "aaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaa", 41);
    name.ptr[41] = 0; name.len = 41;
    const FileDescriptor* file = FindFileByName(pool, name);
    if ((name.cap & 0x8000000000000000ULL) == 0) SMemFree(name.ptr, kFileTag, -6, 0);
    (file != nullptr) ? (void)0 : (LogFinisher() = (LogMessage(3, "D:\\test\\sample.pb.cc", 103) << kCheckMsg));
    uint32_t seed_0 = 0x811c9dc5u;
    g_descs[0] = file->message_types;
    const char* s_0 = "D:\\test\\sample.pb.cc";
    uint32_t c_0 = static_cast<uint8_t>(*s_0++);
    while (c_0) { seed_0 ^= c_0; c_0 = static_cast<uint8_t>(*s_0++); seed_0 *= 0x01000193u; }
    void* mem_0 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_0, 114);
    g_refls[0] = mem_0 ? GeneratedMessageReflection_Ctor(mem_0, g_descs[0], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 72) : nullptr;
    uint32_t seed_1 = 0x811c9dc5u;
    g_descs[1] = static_cast<const char*>(file->message_types) + 136;
    const char* s_1 = "D:\\test\\sample.pb.cc";
    uint32_t c_1 = static_cast<uint8_t>(*s_1++);
    while (c_1) { seed_1 = (c_1 ^ seed_1) * 0x01000193u; c_1 = static_cast<uint8_t>(*s_1++); }
    void* mem_1 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_1, 130);
    g_refls[1] = mem_1 ? GeneratedMessageReflection_Ctor(mem_1, g_descs[1], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 40) : nullptr;
    uint32_t seed_2 = 0x811c9dc5u;
    g_descs[2] = static_cast<const char*>(file->message_types) + 272;
    const char* s_2 = "D:\\test\\sample.pb.cc";
    uint32_t c_2 = static_cast<uint8_t>(*s_2++);
    while (c_2) { seed_2 = (c_2 ^ seed_2) * 0x01000193u; c_2 = static_cast<uint8_t>(*s_2++); }
    void* mem_2 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_2, 147);
    g_refls[2] = mem_2 ? GeneratedMessageReflection_Ctor(mem_2, g_descs[2], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 48) : nullptr;
    uint32_t seed_3 = 0x811c9dc5u;
    g_descs[3] = static_cast<const char*>(file->message_types) + 408;
    const char* s_3 = "D:\\test\\sample.pb.cc";
    uint32_t c_3 = static_cast<uint8_t>(*s_3++);
    while (c_3) { seed_3 = (c_3 ^ seed_3) * 0x01000193u; c_3 = static_cast<uint8_t>(*s_3++); }
    void* mem_3 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_3, 164);
    g_refls[3] = mem_3 ? GeneratedMessageReflection_Ctor(mem_3, g_descs[3], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 48) : nullptr;
    uint32_t seed_4 = 0x811c9dc5u;
    g_descs[4] = static_cast<const char*>(file->message_types) + 544;
    const char* s_4 = "D:\\test\\sample.pb.cc";
    uint32_t c_4 = static_cast<uint8_t>(*s_4++);
    while (c_4) { seed_4 = (c_4 ^ seed_4) * 0x01000193u; c_4 = static_cast<uint8_t>(*s_4++); }
    void* mem_4 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_4, 181);
    g_refls[4] = mem_4 ? GeneratedMessageReflection_Ctor(mem_4, g_descs[4], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 64) : nullptr;
    uint32_t seed_5 = 0x811c9dc5u;
    g_descs[5] = static_cast<const char*>(file->message_types) + 680;
    const char* s_5 = "D:\\test\\sample.pb.cc";
    uint32_t c_5 = static_cast<uint8_t>(*s_5++);
    while (c_5) { seed_5 = (c_5 ^ seed_5) * 0x01000193u; c_5 = static_cast<uint8_t>(*s_5++); }
    void* mem_5 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_5, 198);
    g_refls[5] = mem_5 ? GeneratedMessageReflection_Ctor(mem_5, g_descs[5], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 64) : nullptr;
    uint32_t seed_6 = 0x811c9dc5u;
    g_descs[6] = static_cast<const char*>(file->message_types) + 816;
    const char* s_6 = "D:\\test\\sample.pb.cc";
    uint32_t c_6 = static_cast<uint8_t>(*s_6++);
    while (c_6) { seed_6 = (c_6 ^ seed_6) * 0x01000193u; c_6 = static_cast<uint8_t>(*s_6++); }
    void* mem_6 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_6, 215);
    g_refls[6] = mem_6 ? GeneratedMessageReflection_Ctor(mem_6, g_descs[6], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 64) : nullptr;
    uint32_t seed_7 = 0x811c9dc5u;
    g_descs[7] = static_cast<const char*>(file->message_types) + 952;
    const char* s_7 = "D:\\test\\sample.pb.cc";
    uint32_t c_7 = static_cast<uint8_t>(*s_7++);
    while (c_7) { seed_7 = (c_7 ^ seed_7) * 0x01000193u; c_7 = static_cast<uint8_t>(*s_7++); }
    void* mem_7 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_7, 232);
    g_refls[7] = mem_7 ? GeneratedMessageReflection_Ctor(mem_7, g_descs[7], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 64) : nullptr;
    uint32_t seed_8 = 0x811c9dc5u;
    g_descs[8] = static_cast<const char*>(file->message_types) + 1088;
    const char* s_8 = "D:\\test\\sample.pb.cc";
    uint32_t c_8 = static_cast<uint8_t>(*s_8++);
    while (c_8) { seed_8 = (c_8 ^ seed_8) * 0x01000193u; c_8 = static_cast<uint8_t>(*s_8++); }
    void* mem_8 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_8, 249);
    g_refls[8] = mem_8 ? GeneratedMessageReflection_Ctor(mem_8, g_descs[8], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 64) : nullptr;
    uint32_t seed_9 = 0x811c9dc5u;
    g_descs[9] = static_cast<const char*>(file->message_types) + 1224;
    const char* s_9 = "D:\\test\\sample.pb.cc";
    uint32_t c_9 = static_cast<uint8_t>(*s_9++);
    while (c_9) { seed_9 = (c_9 ^ seed_9) * 0x01000193u; c_9 = static_cast<uint8_t>(*s_9++); }
    void* mem_9 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_9, 266);
    g_refls[9] = mem_9 ? GeneratedMessageReflection_Ctor(mem_9, g_descs[9], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 48) : nullptr;
    uint32_t seed_10 = 0x811c9dc5u;
    g_descs[10] = static_cast<const char*>(file->message_types) + 1360;
    const char* s_10 = "D:\\test\\sample.pb.cc";
    uint32_t c_10 = static_cast<uint8_t>(*s_10++);
    while (c_10) { seed_10 = (c_10 ^ seed_10) * 0x01000193u; c_10 = static_cast<uint8_t>(*s_10++); }
    void* mem_10 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_10, 284);
    g_refls[10] = mem_10 ? GeneratedMessageReflection_Ctor(mem_10, g_descs[10], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 56) : nullptr;
    uint32_t seed_11 = 0x811c9dc5u;
    g_descs[11] = static_cast<const char*>(file->message_types) + 1496;
    const char* s_11 = "D:\\test\\sample.pb.cc";
    uint32_t c_11 = static_cast<uint8_t>(*s_11++);
    while (c_11) { seed_11 = (c_11 ^ seed_11) * 0x01000193u; c_11 = static_cast<uint8_t>(*s_11++); }
    void* mem_11 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_11, 301);
    g_refls[11] = mem_11 ? GeneratedMessageReflection_Ctor(mem_11, g_descs[11], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 48) : nullptr;
    uint32_t seed_12 = 0x811c9dc5u;
    g_descs[12] = static_cast<const char*>(file->message_types) + 1632;
    const char* s_12 = "D:\\test\\sample.pb.cc";
    uint32_t c_12 = static_cast<uint8_t>(*s_12++);
    while (c_12) { seed_12 = (c_12 ^ seed_12) * 0x01000193u; c_12 = static_cast<uint8_t>(*s_12++); }
    void* mem_12 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_12, 319);
    g_refls[12] = mem_12 ? GeneratedMessageReflection_Ctor(mem_12, g_descs[12], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 56) : nullptr;
    uint32_t seed_13 = 0x811c9dc5u;
    g_descs[13] = static_cast<const char*>(file->message_types) + 1768;
    const char* s_13 = "D:\\test\\sample.pb.cc";
    uint32_t c_13 = static_cast<uint8_t>(*s_13++);
    while (c_13) { seed_13 = (c_13 ^ seed_13) * 0x01000193u; c_13 = static_cast<uint8_t>(*s_13++); }
    void* mem_13 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_13, 336);
    g_refls[13] = mem_13 ? GeneratedMessageReflection_Ctor(mem_13, g_descs[13], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 48) : nullptr;
    uint32_t seed_14 = 0x811c9dc5u;
    g_descs[14] = static_cast<const char*>(file->message_types) + 1904;
    const char* s_14 = "D:\\test\\sample.pb.cc";
    uint32_t c_14 = static_cast<uint8_t>(*s_14++);
    while (c_14) { seed_14 = (c_14 ^ seed_14) * 0x01000193u; c_14 = static_cast<uint8_t>(*s_14++); }
    void* mem_14 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_14, 353);
    g_refls[14] = mem_14 ? GeneratedMessageReflection_Ctor(mem_14, g_descs[14], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 48) : nullptr;
    uint32_t seed_15 = 0x811c9dc5u;
    g_descs[15] = static_cast<const char*>(file->message_types) + 2040;
    const char* s_15 = "D:\\test\\sample.pb.cc";
    uint32_t c_15 = static_cast<uint8_t>(*s_15++);
    while (c_15) { seed_15 = (c_15 ^ seed_15) * 0x01000193u; c_15 = static_cast<uint8_t>(*s_15++); }
    void* mem_15 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_15, 371);
    g_refls[15] = mem_15 ? GeneratedMessageReflection_Ctor(mem_15, g_descs[15], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 56) : nullptr;
    uint32_t seed_16 = 0x811c9dc5u;
    g_descs[16] = static_cast<const char*>(file->message_types) + 2176;
    const char* s_16 = "D:\\test\\sample.pb.cc";
    uint32_t c_16 = static_cast<uint8_t>(*s_16++);
    while (c_16) { seed_16 = (c_16 ^ seed_16) * 0x01000193u; c_16 = static_cast<uint8_t>(*s_16++); }
    void* mem_16 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_16, 389);
    g_refls[16] = mem_16 ? GeneratedMessageReflection_Ctor(mem_16, g_descs[16], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 56) : nullptr;
    uint32_t seed_17 = 0x811c9dc5u;
    g_descs[17] = static_cast<const char*>(file->message_types) + 2312;
    const char* s_17 = "D:\\test\\sample.pb.cc";
    uint32_t c_17 = static_cast<uint8_t>(*s_17++);
    while (c_17) { seed_17 = (c_17 ^ seed_17) * 0x01000193u; c_17 = static_cast<uint8_t>(*s_17++); }
    void* mem_17 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_17, 407);
    g_refls[17] = mem_17 ? GeneratedMessageReflection_Ctor(mem_17, g_descs[17], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 56) : nullptr;
    uint32_t seed_18 = 0x811c9dc5u;
    g_descs[18] = static_cast<const char*>(file->message_types) + 2448;
    const char* s_18 = "D:\\test\\sample.pb.cc";
    uint32_t c_18 = static_cast<uint8_t>(*s_18++);
    while (c_18) { seed_18 = (c_18 ^ seed_18) * 0x01000193u; c_18 = static_cast<uint8_t>(*s_18++); }
    void* mem_18 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_18, 425);
    g_refls[18] = mem_18 ? GeneratedMessageReflection_Ctor(mem_18, g_descs[18], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 72) : nullptr;
    uint32_t seed_19 = 0x811c9dc5u;
    g_descs[19] = static_cast<const char*>(file->message_types) + 2584;
    const char* s_19 = "D:\\test\\sample.pb.cc";
    uint32_t c_19 = static_cast<uint8_t>(*s_19++);
    while (c_19) { seed_19 = (c_19 ^ seed_19) * 0x01000193u; c_19 = static_cast<uint8_t>(*s_19++); }
    void* mem_19 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_19, 443);
    g_refls[19] = mem_19 ? GeneratedMessageReflection_Ctor(mem_19, g_descs[19], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 56) : nullptr;
    uint32_t seed_20 = 0x811c9dc5u;
    g_descs[20] = static_cast<const char*>(file->message_types) + 2720;
    const char* s_20 = "D:\\test\\sample.pb.cc";
    uint32_t c_20 = static_cast<uint8_t>(*s_20++);
    while (c_20) { seed_20 = (c_20 ^ seed_20) * 0x01000193u; c_20 = static_cast<uint8_t>(*s_20++); }
    void* mem_20 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_20, 460);
    g_refls[20] = mem_20 ? GeneratedMessageReflection_Ctor(mem_20, g_descs[20], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 64) : nullptr;
}

extern "C" void protobuf_AssignDesc_141ed05b0() {
    AddDesc_Proto();
    DescriptorPool* pool = generated_pool();
    BlzString name;
    name.len = 0; name.sso[0] = 0; name.ptr = name.sso; name.cap = 0x800000000000000FULL;
    BlzString_Reserve(&name, 40);
    memcpy(name.ptr, "aaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaa", 40);
    name.ptr[40] = 0; name.len = 40;
    const FileDescriptor* file = FindFileByName(pool, name);
    if ((name.cap & 0x8000000000000000ULL) == 0) SMemFree(name.ptr, kFileTag, -6, 0);
    (file != nullptr) ? (void)0 : (LogFinisher() = (LogMessage(3, "D:\\test\\sample.pb.cc", 46) << kCheckMsg));
    uint32_t seed_0 = 0x811c9dc5u;
    g_descs[0] = file->message_types;
    const char* s_0 = "D:\\test\\sample.pb.cc";
    uint32_t c_0 = static_cast<uint8_t>(*s_0++);
    while (c_0) { seed_0 ^= c_0; c_0 = static_cast<uint8_t>(*s_0++); seed_0 *= 0x01000193u; }
    void* mem_0 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_0, 59);
    g_refls[0] = mem_0 ? GeneratedMessageReflection_Ctor(mem_0, g_descs[0], kDefaultInst, kOffsets, 56, 48, 8, generated_factory(), generated_pool(), 128) : nullptr;
    uint32_t seed_1 = 0x811c9dc5u;
    g_descs[1] = static_cast<const char*>(file->message_types) + 136;
    const char* s_1 = "D:\\test\\sample.pb.cc";
    uint32_t c_1 = static_cast<uint8_t>(*s_1++);
    while (c_1) { seed_1 = (c_1 ^ seed_1) * 0x01000193u; c_1 = static_cast<uint8_t>(*s_1++); }
    void* mem_1 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_1, 75);
    g_refls[1] = mem_1 ? GeneratedMessageReflection_Ctor(mem_1, g_descs[1], kDefaultInst, kOffsets, 56, 48, 8, generated_factory(), generated_pool(), 80) : nullptr;
    const char* et = static_cast<const char*>(file->enum_types);
    g_enums[0] = et;
    g_enums[1] = et + 56;
}

extern "C" void protobuf_AssignDesc_141ee7890() {
    AddDesc_Proto();
    DescriptorPool* pool = generated_pool();
    BlzString name;
    name.len = 0; name.sso[0] = 0; name.ptr = name.sso; name.cap = 0x800000000000000FULL;
    BlzString_Reserve(&name, 42);
    memcpy(name.ptr, "aaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaa", 42);
    name.ptr[42] = 0; name.len = 42;
    const FileDescriptor* file = FindFileByName(pool, name);
    if ((name.cap & 0x8000000000000000ULL) == 0) SMemFree(name.ptr, kFileTag, -6, 0);
    (file != nullptr) ? (void)0 : (LogFinisher() = (LogMessage(3, "D:\\test\\sample.pb.cc", 52) << kCheckMsg));
    uint32_t seed_0 = 0x811c9dc5u;
    g_descs[0] = file->message_types;
    const char* s_0 = "D:\\test\\sample.pb.cc";
    uint32_t c_0 = static_cast<uint8_t>(*s_0++);
    while (c_0) { seed_0 ^= c_0; c_0 = static_cast<uint8_t>(*s_0++); seed_0 *= 0x01000193u; }
    void* mem_0 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_0, 59);
    g_refls[0] = mem_0 ? GeneratedMessageReflection_Ctor(mem_0, g_descs[0], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 40) : nullptr;
    uint32_t seed_1 = 0x811c9dc5u;
    g_descs[1] = static_cast<const char*>(file->message_types) + 136;
    const char* s_1 = "D:\\test\\sample.pb.cc";
    uint32_t c_1 = static_cast<uint8_t>(*s_1++);
    while (c_1) { seed_1 = (c_1 ^ seed_1) * 0x01000193u; c_1 = static_cast<uint8_t>(*s_1++); }
    void* mem_1 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_1, 75);
    g_refls[1] = mem_1 ? GeneratedMessageReflection_Ctor(mem_1, g_descs[1], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 40) : nullptr;
    uint32_t seed_2 = 0x811c9dc5u;
    g_descs[2] = static_cast<const char*>(file->message_types) + 272;
    const char* s_2 = "D:\\test\\sample.pb.cc";
    uint32_t c_2 = static_cast<uint8_t>(*s_2++);
    while (c_2) { seed_2 = (c_2 ^ seed_2) * 0x01000193u; c_2 = static_cast<uint8_t>(*s_2++); }
    void* mem_2 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_2, 92);
    g_refls[2] = mem_2 ? GeneratedMessageReflection_Ctor(mem_2, g_descs[2], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 64) : nullptr;
    uint32_t seed_3 = 0x811c9dc5u;
    g_descs[3] = static_cast<const char*>(file->message_types) + 408;
    const char* s_3 = "D:\\test\\sample.pb.cc";
    uint32_t c_3 = static_cast<uint8_t>(*s_3++);
    while (c_3) { seed_3 = (c_3 ^ seed_3) * 0x01000193u; c_3 = static_cast<uint8_t>(*s_3++); }
    void* mem_3 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_3, 115);
    g_refls[3] = mem_3 ? GeneratedMessageReflection_Ctor(mem_3, g_descs[3], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 112) : nullptr;
}

extern "C" void protobuf_AssignDesc_141efe930() {
    AddDesc_Proto();
    DescriptorPool* pool = generated_pool();
    BlzString name;
    name.len = 0; name.sso[0] = 0; name.ptr = name.sso; name.cap = 0x800000000000000FULL;
    BlzString_Reserve(&name, 36);
    memcpy(name.ptr, "aaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaa", 36);
    name.ptr[36] = 0; name.len = 36;
    const FileDescriptor* file = FindFileByName(pool, name);
    if ((name.cap & 0x8000000000000000ULL) == 0) SMemFree(name.ptr, kFileTag, -6, 0);
    (file != nullptr) ? (void)0 : (LogFinisher() = (LogMessage(3, "D:\\test\\sample.pb.cc", 77) << kCheckMsg));
    uint32_t seed_0 = 0x811c9dc5u;
    g_descs[0] = file->message_types;
    const char* s_0 = "D:\\test\\sample.pb.cc";
    uint32_t c_0 = static_cast<uint8_t>(*s_0++);
    while (c_0) { seed_0 ^= c_0; c_0 = static_cast<uint8_t>(*s_0++); seed_0 *= 0x01000193u; }
    void* mem_0 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_0, 91);
    g_refls[0] = mem_0 ? GeneratedMessageReflection_Ctor12(mem_0, g_descs[0], kDefaultInst, kOffsets, 16, 8, -1, kDefaultOneof, 40, generated_factory(), generated_pool(), 48) : nullptr;
    uint32_t seed_1 = 0x811c9dc5u;
    g_descs[1] = static_cast<const char*>(file->message_types) + 136;
    const char* s_1 = "D:\\test\\sample.pb.cc";
    uint32_t c_1 = static_cast<uint8_t>(*s_1++);
    while (c_1) { seed_1 = (c_1 ^ seed_1) * 0x01000193u; c_1 = static_cast<uint8_t>(*s_1++); }
    void* mem_1 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_1, 110);
    g_refls[1] = mem_1 ? GeneratedMessageReflection_Ctor(mem_1, g_descs[1], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 64) : nullptr;
    uint32_t seed_2 = 0x811c9dc5u;
    g_descs[2] = static_cast<const char*>(file->message_types) + 272;
    const char* s_2 = "D:\\test\\sample.pb.cc";
    uint32_t c_2 = static_cast<uint8_t>(*s_2++);
    while (c_2) { seed_2 = (c_2 ^ seed_2) * 0x01000193u; c_2 = static_cast<uint8_t>(*s_2++); }
    void* mem_2 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_2, 126);
    g_refls[2] = mem_2 ? GeneratedMessageReflection_Ctor(mem_2, g_descs[2], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 40) : nullptr;
    g_enums[0] = static_cast<const FileDescriptor*>(g_descs[2])->enum_types;
    uint32_t seed_3 = 0x811c9dc5u;
    g_descs[3] = static_cast<const char*>(file->message_types) + 408;
    const char* s_3 = "D:\\test\\sample.pb.cc";
    uint32_t c_3 = static_cast<uint8_t>(*s_3++);
    while (c_3) { seed_3 = (c_3 ^ seed_3) * 0x01000193u; c_3 = static_cast<uint8_t>(*s_3++); }
    void* mem_3 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_3, 143);
    g_refls[3] = mem_3 ? GeneratedMessageReflection_Ctor(mem_3, g_descs[3], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 40) : nullptr;
    uint32_t seed_4 = 0x811c9dc5u;
    g_descs[4] = static_cast<const char*>(file->message_types) + 544;
    const char* s_4 = "D:\\test\\sample.pb.cc";
    uint32_t c_4 = static_cast<uint8_t>(*s_4++);
    while (c_4) { seed_4 = (c_4 ^ seed_4) * 0x01000193u; c_4 = static_cast<uint8_t>(*s_4++); }
    void* mem_4 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_4, 159);
    g_refls[4] = mem_4 ? GeneratedMessageReflection_Ctor(mem_4, g_descs[4], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 40) : nullptr;
    uint32_t seed_5 = 0x811c9dc5u;
    g_descs[5] = static_cast<const char*>(file->message_types) + 680;
    const char* s_5 = "D:\\test\\sample.pb.cc";
    uint32_t c_5 = static_cast<uint8_t>(*s_5++);
    while (c_5) { seed_5 = (c_5 ^ seed_5) * 0x01000193u; c_5 = static_cast<uint8_t>(*s_5++); }
    void* mem_5 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_5, 175);
    g_refls[5] = mem_5 ? GeneratedMessageReflection_Ctor(mem_5, g_descs[5], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 40) : nullptr;
    uint32_t seed_6 = 0x811c9dc5u;
    g_descs[6] = static_cast<const char*>(file->message_types) + 816;
    const char* s_6 = "D:\\test\\sample.pb.cc";
    uint32_t c_6 = static_cast<uint8_t>(*s_6++);
    while (c_6) { seed_6 = (c_6 ^ seed_6) * 0x01000193u; c_6 = static_cast<uint8_t>(*s_6++); }
    void* mem_6 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_6, 190);
    g_refls[6] = mem_6 ? GeneratedMessageReflection_Ctor(mem_6, g_descs[6], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 32) : nullptr;
    uint32_t seed_7 = 0x811c9dc5u;
    g_descs[7] = static_cast<const char*>(file->message_types) + 952;
    const char* s_7 = "D:\\test\\sample.pb.cc";
    uint32_t c_7 = static_cast<uint8_t>(*s_7++);
    while (c_7) { seed_7 = (c_7 ^ seed_7) * 0x01000193u; c_7 = static_cast<uint8_t>(*s_7++); }
    void* mem_7 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_7, 205);
    g_refls[7] = mem_7 ? GeneratedMessageReflection_Ctor(mem_7, g_descs[7], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 32) : nullptr;
    uint32_t seed_8 = 0x811c9dc5u;
    g_descs[8] = static_cast<const char*>(file->message_types) + 1088;
    const char* s_8 = "D:\\test\\sample.pb.cc";
    uint32_t c_8 = static_cast<uint8_t>(*s_8++);
    while (c_8) { seed_8 = (c_8 ^ seed_8) * 0x01000193u; c_8 = static_cast<uint8_t>(*s_8++); }
    void* mem_8 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_8, 225);
    g_refls[8] = mem_8 ? GeneratedMessageReflection_Ctor(mem_8, g_descs[8], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 88) : nullptr;
}

extern "C" void protobuf_AssignDesc_141f044d0() {
    AddDesc_Proto();
    DescriptorPool* pool = generated_pool();
    BlzString name;
    name.len = 0; name.sso[0] = 0; name.ptr = name.sso; name.cap = 0x800000000000000FULL;
    BlzString_Reserve(&name, 50);
    memcpy(name.ptr, "aaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaa", 50);
    name.ptr[50] = 0; name.len = 50;
    const FileDescriptor* file = FindFileByName(pool, name);
    if ((name.cap & 0x8000000000000000ULL) == 0) SMemFree(name.ptr, kFileTag, -6, 0);
    (file != nullptr) ? (void)0 : (LogFinisher() = (LogMessage(3, "D:\\test\\sample.pb.cc", 58) << kCheckMsg));
    uint32_t seed_0 = 0x811c9dc5u;
    g_descs[0] = file->message_types;
    const char* s_0 = "D:\\test\\sample.pb.cc";
    uint32_t c_0 = static_cast<uint8_t>(*s_0++);
    while (c_0) { seed_0 ^= c_0; c_0 = static_cast<uint8_t>(*s_0++); seed_0 *= 0x01000193u; }
    void* mem_0 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_0, 65);
    g_refls[0] = mem_0 ? GeneratedMessageReflection_Ctor12(mem_0, g_descs[0], kDefaultInst, kOffsets, 16, 8, -1, kDefaultOneof, 32, generated_factory(), generated_pool(), 40) : nullptr;
    uint32_t seed_1 = 0x811c9dc5u;
    g_descs[1] = static_cast<const char*>(file->message_types) + 136;
    const char* s_1 = "D:\\test\\sample.pb.cc";
    uint32_t c_1 = static_cast<uint8_t>(*s_1++);
    while (c_1) { seed_1 = (c_1 ^ seed_1) * 0x01000193u; c_1 = static_cast<uint8_t>(*s_1++); }
    void* mem_1 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_1, 85);
    g_refls[1] = mem_1 ? GeneratedMessageReflection_Ctor(mem_1, g_descs[1], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 48) : nullptr;
    uint32_t seed_2 = 0x811c9dc5u;
    g_descs[2] = static_cast<const char*>(file->message_types) + 272;
    const char* s_2 = "D:\\test\\sample.pb.cc";
    uint32_t c_2 = static_cast<uint8_t>(*s_2++);
    while (c_2) { seed_2 = (c_2 ^ seed_2) * 0x01000193u; c_2 = static_cast<uint8_t>(*s_2++); }
    void* mem_2 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_2, 104);
    g_refls[2] = mem_2 ? GeneratedMessageReflection_Ctor(mem_2, g_descs[2], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 56) : nullptr;
    uint32_t seed_3 = 0x811c9dc5u;
    g_descs[3] = static_cast<const char*>(file->message_types) + 408;
    const char* s_3 = "D:\\test\\sample.pb.cc";
    uint32_t c_3 = static_cast<uint8_t>(*s_3++);
    while (c_3) { seed_3 = (c_3 ^ seed_3) * 0x01000193u; c_3 = static_cast<uint8_t>(*s_3++); }
    void* mem_3 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", seed_3, 121);
    g_refls[3] = mem_3 ? GeneratedMessageReflection_Ctor(mem_3, g_descs[3], kDefaultInst, kOffsets, 16, 8, -1, generated_factory(), generated_pool(), 64) : nullptr;
    const char* et = static_cast<const char*>(file->enum_types);
    g_enums[0] = et;
    g_enums[1] = et + 56;
    g_enums[2] = et + 112;
}
