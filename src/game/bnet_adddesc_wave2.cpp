#include <cstdint>
#include <cstddef>
#include <cstring>

struct LogMessage { char pad[0x40]; LogMessage(int level, const char* file, int line); ~LogMessage(); LogMessage& operator<<(const char* s); };
struct LogFinisher { void operator=(LogMessage& m); };
extern bool CheckVerA();
extern bool CheckVerB();
extern void VerifyVersion(int a, int b, const char* file);
extern void DepFn0(); extern void DepFn1(); extern void DepFn2(); extern void DepFn3();
extern void DepFn4(); extern void DepFn5(); extern void DepFn6(); extern void DepFn7();
extern void InternalAddGeneratedFile(const void* data, int size);
extern void RegisterGeneratedFile(const char* name, void (*fn)());
extern void AssignDesc_X();
extern void* StormAlloc(size_t size, uint32_t type, const char* file, uint32_t hash, uint32_t line);
extern void UnknownFieldSet_Ctor(void* ufs);
extern void* ExtDefault0(); extern void* ExtDefault1();
extern void RegisterMessageExtension(void* extendee, int num, uint8_t field_type, bool is_repeated, bool is_packed, const void* prototype);
extern void MsgInit0(void* p);
extern void* InitCall0(); extern void* InitCall1(); extern void* InitCall2(); extern void* InitCall3();
extern void OnShutdown(void (*fn)());
extern void ShutdownFile();

extern const char kMsgA[];
extern const char kMsgB[];
extern const char kDescBytes[];
extern const char kProtoFile[];
extern const void* kVtbls[64];
extern bool g_already;
extern uint8_t* g_defs[32];
extern void* g_exts[16];


extern "C" void AddDesc_141ef3110() {
    if (g_already) return;
    g_already = true;
    CheckVerA() ? (void)0 : (LogFinisher() = (LogMessage(3, "D:\\test\\sample.pb.cc", 0x59) << kMsgA));
    !CheckVerB() ? (void)0 : (LogFinisher() = (LogMessage(3, "D:\\test\\sample.pb.cc", 0x5a) << kMsgB));
    VerifyVersion(0x1e9bf1, 0x1e9bf0, "D:\\test\\sample.pb.cc");
    DepFn0();
    DepFn1();
    InternalAddGeneratedFile(kDescBytes, 0x1b6);
    RegisterGeneratedFile(kProtoFile, &AssignDesc_X);
    uint32_t h_0 = 0x811c9dc5u;
    const char* s_0 = "D:\\test\\sample.pb.cc";
    uint32_t c_0;
    while ((c_0 = static_cast<uint8_t>(*s_0++)) != 0)
        h_0 = (h_0 ^ c_0) * 0x01000193u;
    void* mem_0 = StormAlloc(40, 11, "D:\\test\\sample.pb.cc", h_0, 0x6d);
    uint8_t* m_0;
    if (mem_0) {
        m_0 = static_cast<uint8_t*>(mem_0);
        *reinterpret_cast<const void***>(m_0) = &kVtbls[0];
        UnknownFieldSet_Ctor(m_0 + 8);
        *reinterpret_cast<uint64_t*>(m_0 + 0x14) = 0;
        *reinterpret_cast<uint32_t*>(m_0 + 0x1c) = 0;
        *reinterpret_cast<uint32_t*>(m_0 + 0x20) = 0x656e5553;
        memset(m_0 + 0x10, 0, 4);
    } else {
        m_0 = nullptr;
    }
    g_defs[0] = m_0;
    OnShutdown(&ShutdownFile);
}

extern "C" void AddDesc_141f05e70() {
    if (g_already) return;
    g_already = true;
    CheckVerA() ? (void)0 : (LogFinisher() = (LogMessage(3, "D:\\test\\sample.pb.cc", 0x64) << kMsgA));
    !CheckVerB() ? (void)0 : (LogFinisher() = (LogMessage(3, "D:\\test\\sample.pb.cc", 0x65) << kMsgB));
    VerifyVersion(0x1e9bf1, 0x1e9bf0, "D:\\test\\sample.pb.cc");
    DepFn0();
    DepFn1();
    DepFn2();
    InternalAddGeneratedFile(kDescBytes, 0x2a8);
    RegisterGeneratedFile(kProtoFile, &AssignDesc_X);
    uint32_t h_0 = 0x811c9dc5u;
    const char* s_0 = "D:\\test\\sample.pb.cc";
    uint32_t c_0;
    while ((c_0 = static_cast<uint8_t>(*s_0++)) != 0)
        h_0 = (h_0 ^ c_0) * 0x01000193u;
    void* mem_0 = StormAlloc(56, 11, "D:\\test\\sample.pb.cc", h_0, 0x7f);
    uint8_t* m_0;
    if (mem_0) {
        m_0 = static_cast<uint8_t*>(mem_0);
        *reinterpret_cast<const void***>(m_0) = &kVtbls[0];
        UnknownFieldSet_Ctor(m_0 + 8);
        MsgInit0(m_0);
    } else {
        m_0 = nullptr;
    }
    g_defs[0] = m_0;
    uint32_t h_1 = 0x811c9dc5u;
    const char* s_1 = "D:\\test\\sample.pb.cc";
    uint32_t c_1;
    while ((c_1 = static_cast<uint8_t>(*s_1++)) != 0)
        h_1 = (h_1 ^ c_1) * 0x01000193u;
    void* mem_1 = StormAlloc(24, 11, "D:\\test\\sample.pb.cc", h_1, 0x80);
    if (mem_1) {
        memset(mem_1, 0, 24);
    }
    uint8_t* d0 = g_defs[0];
    g_defs[1] = static_cast<uint8_t*>(mem_1);
    *reinterpret_cast<void**>(d0 + 0x18) = InitCall1();
    *reinterpret_cast<void**>(g_defs[1] + 0x00) = InitCall2();
    *reinterpret_cast<void**>(g_defs[1] + 0x08) = InitCall3();
    *reinterpret_cast<void**>(g_defs[1] + 0x10) = InitCall0();
    OnShutdown(&ShutdownFile);
}
