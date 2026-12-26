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
extern void DepFn8(); extern void DepFn9(); extern void DepFn10(); extern void DepFn11();
extern void DepFn12(); extern void DepFn13(); extern void DepFn14(); extern void DepFn15();
extern void DepFn16(); extern void DepFn17(); extern void DepFn18(); extern void DepFn19();
extern void InternalAddGeneratedFile(const void* data, int size);
extern void RegisterGeneratedFile(const char* name, void (*fn)());
extern void AssignDesc_X();
extern void* StormAlloc(size_t size, uint32_t type, const char* file, uint32_t hash, uint32_t line);
extern void ExtensionSet_Ctor(void* ext);
extern void UnknownFieldSet_Ctor(void* ufs);
extern void* MsgCtor0(void* p); extern void* MsgCtor1(void* p); extern void* MsgCtor2(void* p);
extern void* MsgCtor3(void* p); extern void* MsgCtor4(void* p); extern void* MsgCtor5(void* p);
extern void* MsgCtor6(void* p); extern void* MsgCtor7(void* p); extern void* MsgCtor8(void* p);
extern void* MsgCtor9(void* p); extern void* MsgCtor10(void* p); extern void* MsgCtor11(void* p);
extern void* InitCall0(); extern void* InitCall1(); extern void* InitCall2(); extern void* InitCall3();
extern void* InitCall4(); extern void* InitCall5(); extern void* InitCall6(); extern void* InitCall7();
extern void OnShutdown(void (*fn)());
extern void ShutdownFile();

extern const char kMsgA[];
extern const char kMsgB[];
extern const char kDescBytes[];
extern const char kProtoFile[];
extern const void* kVtbls[64];
extern const void* kGlobalPtrs[16];
extern bool g_already;
extern uint8_t* g_defs[256];


extern "C" void AddDesc_141d91270() {
    if (g_already) return;
    g_already = true;
    CheckVerA() ? (void)0 : (LogFinisher() = (LogMessage(3, "D:\\test\\sample.pb.cc", 88) << kMsgA));
    !CheckVerB() ? (void)0 : (LogFinisher() = (LogMessage(3, "D:\\test\\sample.pb.cc", 89) << kMsgB));
    VerifyVersion(2006001, 2006000, "D:\\test\\sample.pb.cc");
    DepFn0();
    DepFn1();
    DepFn2();
    InternalAddGeneratedFile(kDescBytes, 290);
    RegisterGeneratedFile(kProtoFile, &AssignDesc_X);
    uint32_t h_0 = 0x811c9dc5u;
    const char* s_0 = "D:\\test\\sample.pb.cc";
    uint32_t c_0;
    while ((c_0 = static_cast<uint8_t>(*s_0++)) != 0)
        h_0 = (h_0 ^ c_0) * 0x01000193u;
    void* mem_0 = StormAlloc(40, 11, "D:\\test\\sample.pb.cc", h_0, 106);
    uint8_t* m_0;
    if (mem_0) {
        m_0 = static_cast<uint8_t*>(mem_0);
        *reinterpret_cast<const void***>(m_0) = &kVtbls[0];
        UnknownFieldSet_Ctor(m_0 + 8);
        *reinterpret_cast<uint64_t*>(m_0 + 16) = 0;
        *reinterpret_cast<uint64_t*>(m_0 + 24) = 0;
        *reinterpret_cast<uint64_t*>(m_0 + 32) = 0;
    } else {
        m_0 = nullptr;
    }
    g_defs[0] = m_0;
    { uint8_t* d_0 = g_defs[0];
      *reinterpret_cast<void**>(d_0 + 24) = InitCall0();
    }
    OnShutdown(&ShutdownFile);
}
