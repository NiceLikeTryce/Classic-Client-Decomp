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


extern "C" void AddDesc_141586c20() {
    if (g_already) return;
    g_already = true;
    CheckVerA() ? (void)0 : (LogFinisher() = (LogMessage(3, "D:\\test\\sample.pb.cc", 90) << kMsgA));
    !CheckVerB() ? (void)0 : (LogFinisher() = (LogMessage(3, "D:\\test\\sample.pb.cc", 91) << kMsgB));
    VerifyVersion(2006001, 2006000, "D:\\test\\sample.pb.cc");
    DepFn0();
    DepFn1();
    InternalAddGeneratedFile(kDescBytes, 315);
    RegisterGeneratedFile(kProtoFile, &AssignDesc_X);
    uint32_t h_0 = 0x811c9dc5u;
    const char* s_0 = "D:\\test\\sample.pb.cc";
    uint32_t c_0;
    while ((c_0 = static_cast<uint8_t>(*s_0++)) != 0)
        h_0 = (h_0 ^ c_0) * 0x01000193u;
    void* mem_0 = StormAlloc(56, 11, "D:\\test\\sample.pb.cc", h_0, 107);
    uint8_t* m_0;
    if (mem_0) {
        m_0 = static_cast<uint8_t*>(mem_0);
        *reinterpret_cast<const void***>(m_0) = &kVtbls[0];
        UnknownFieldSet_Ctor(m_0 + 8);
        MsgCtor0(m_0);
    } else {
        m_0 = nullptr;
    }
    g_defs[0] = m_0;
    { uint8_t* d_0 = g_defs[0];
      *reinterpret_cast<void**>(d_0 + 32) = InitCall0();
      *reinterpret_cast<void**>(d_0 + 40) = InitCall1();
    }
    OnShutdown(&ShutdownFile);
}

extern "C" void AddDesc_141589db0() {
    if (g_already) return;
    g_already = true;
    CheckVerA() ? (void)0 : (LogFinisher() = (LogMessage(3, "D:\\test\\sample.pb.cc", 89) << kMsgA));
    !CheckVerB() ? (void)0 : (LogFinisher() = (LogMessage(3, "D:\\test\\sample.pb.cc", 90) << kMsgB));
    VerifyVersion(2006001, 2006000, "D:\\test\\sample.pb.cc");
    DepFn0();
    DepFn1();
    InternalAddGeneratedFile(kDescBytes, 241);
    RegisterGeneratedFile(kProtoFile, &AssignDesc_X);
    uint32_t h_0 = 0x811c9dc5u;
    const char* s_0 = "D:\\test\\sample.pb.cc";
    uint32_t c_0;
    while ((c_0 = static_cast<uint8_t>(*s_0++)) != 0)
        h_0 = (h_0 ^ c_0) * 0x01000193u;
    void* mem_0 = StormAlloc(48, 11, "D:\\test\\sample.pb.cc", h_0, 105);
    uint8_t* m_0;
    if (mem_0) {
        m_0 = static_cast<uint8_t*>(mem_0);
        *reinterpret_cast<const void***>(m_0) = &kVtbls[0];
        UnknownFieldSet_Ctor(m_0 + 8);
        MsgCtor0(m_0);
    } else {
        m_0 = nullptr;
    }
    g_defs[0] = m_0;
    { uint8_t* d_0 = g_defs[0];
      *reinterpret_cast<void**>(d_0 + 32) = InitCall0();
    }
    OnShutdown(&ShutdownFile);
}

extern "C" void AddDesc_141e66800() {
    if (g_already) return;
    g_already = true;
    CheckVerA() ? (void)0 : (LogFinisher() = (LogMessage(3, "D:\\test\\sample.pb.cc", 86) << kMsgA));
    !CheckVerB() ? (void)0 : (LogFinisher() = (LogMessage(3, "D:\\test\\sample.pb.cc", 87) << kMsgB));
    VerifyVersion(2006001, 2006000, "D:\\test\\sample.pb.cc");
    InternalAddGeneratedFile(kDescBytes, 98);
    RegisterGeneratedFile(kProtoFile, &AssignDesc_X);
    uint32_t h_0 = 0x811c9dc5u;
    const char* s_0 = "D:\\test\\sample.pb.cc";
    uint32_t c_0;
    while ((c_0 = static_cast<uint8_t>(*s_0++)) != 0)
        h_0 = (h_0 ^ c_0) * 0x01000193u;
    void* mem_0 = StormAlloc(40, 11, "D:\\test\\sample.pb.cc", h_0, 96);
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
    OnShutdown(&ShutdownFile);
}

extern "C" void AddDesc_141e77bb0() {
    if (g_already) return;
    g_already = true;
    CheckVerA() ? (void)0 : (LogFinisher() = (LogMessage(3, "D:\\test\\sample.pb.cc", 95) << kMsgA));
    !CheckVerB() ? (void)0 : (LogFinisher() = (LogMessage(3, "D:\\test\\sample.pb.cc", 96) << kMsgB));
    VerifyVersion(2006001, 2006000, "D:\\test\\sample.pb.cc");
    InternalAddGeneratedFile(kDescBytes, 516);
    RegisterGeneratedFile(kProtoFile, &AssignDesc_X);
    uint32_t h_0 = 0x811c9dc5u;
    const char* s_0 = "D:\\test\\sample.pb.cc";
    uint32_t c_0;
    while ((c_0 = static_cast<uint8_t>(*s_0++)) != 0)
        h_0 = (h_0 ^ c_0) * 0x01000193u;
    void* mem_0 = StormAlloc(56, 11, "D:\\test\\sample.pb.cc", h_0, 115);
    uint8_t* m_0;
    if (mem_0) {
        m_0 = static_cast<uint8_t*>(mem_0);
        *reinterpret_cast<const void***>(m_0) = &kVtbls[0];
        UnknownFieldSet_Ctor(m_0 + 8);
        MsgCtor0(m_0);
    } else {
        m_0 = nullptr;
    }
    g_defs[0] = m_0;
    OnShutdown(&ShutdownFile);
}

extern "C" void AddDesc_141ed0350() {
    if (g_already) return;
    g_already = true;
    CheckVerA() ? (void)0 : (LogFinisher() = (LogMessage(3, "D:\\test\\sample.pb.cc", 119) << kMsgA));
    !CheckVerB() ? (void)0 : (LogFinisher() = (LogMessage(3, "D:\\test\\sample.pb.cc", 120) << kMsgB));
    VerifyVersion(2006001, 2006000, "D:\\test\\sample.pb.cc");
    DepFn0();
    InternalAddGeneratedFile(kDescBytes, 923);
    RegisterGeneratedFile(kProtoFile, &AssignDesc_X);
    uint32_t h_0 = 0x811c9dc5u;
    const char* s_0 = "D:\\test\\sample.pb.cc";
    uint32_t c_0;
    while ((c_0 = static_cast<uint8_t>(*s_0++)) != 0)
        h_0 = (h_0 ^ c_0) * 0x01000193u;
    void* mem_0 = StormAlloc(128, 11, "D:\\test\\sample.pb.cc", h_0, 151);
    uint8_t* m_0;
    if (mem_0) {
        m_0 = static_cast<uint8_t*>(mem_0);
        *reinterpret_cast<const void***>(m_0) = &kVtbls[0];
        ExtensionSet_Ctor(m_0 + 8);
        UnknownFieldSet_Ctor(m_0 + 0x30);
        MsgCtor0(m_0);
    } else {
        m_0 = nullptr;
    }
    g_defs[0] = m_0;
    uint32_t h_1 = 0x811c9dc5u;
    const char* s_1 = "D:\\test\\sample.pb.cc";
    uint32_t c_1;
    while ((c_1 = static_cast<uint8_t>(*s_1++)) != 0)
        h_1 = (h_1 ^ c_1) * 0x01000193u;
    void* mem_1 = StormAlloc(80, 11, "D:\\test\\sample.pb.cc", h_1, 152);
    uint8_t* m_1;
    if (mem_1) {
        m_1 = static_cast<uint8_t*>(mem_1);
        *reinterpret_cast<const void***>(m_1) = &kVtbls[1];
        ExtensionSet_Ctor(m_1 + 8);
        UnknownFieldSet_Ctor(m_1 + 0x30);
        MsgCtor1(m_1);
    } else {
        m_1 = nullptr;
    }
    g_defs[1] = m_1;
    { uint8_t* d_0 = g_defs[0];
      *reinterpret_cast<void**>(d_0 + 72) = InitCall0();
      *reinterpret_cast<void**>(d_0 + 80) = InitCall1();
    }
    OnShutdown(&ShutdownFile);
}

extern "C" void AddDesc_141f11cb0() {
    if (g_already) return;
    g_already = true;
    CheckVerA() ? (void)0 : (LogFinisher() = (LogMessage(3, "D:\\test\\sample.pb.cc", 81) << kMsgA));
    !CheckVerB() ? (void)0 : (LogFinisher() = (LogMessage(3, "D:\\test\\sample.pb.cc", 82) << kMsgB));
    VerifyVersion(2006001, 2006000, "D:\\test\\sample.pb.cc");
    InternalAddGeneratedFile(kDescBytes, 1101);
    RegisterGeneratedFile(kProtoFile, &AssignDesc_X);
    OnShutdown(&ShutdownFile);
}

extern "C" void AddDesc_141f12dc0() {
    if (g_already) return;
    g_already = true;
    CheckVerA() ? (void)0 : (LogFinisher() = (LogMessage(3, "D:\\test\\sample.pb.cc", 65) << kMsgA));
    !CheckVerB() ? (void)0 : (LogFinisher() = (LogMessage(3, "D:\\test\\sample.pb.cc", 66) << kMsgB));
    VerifyVersion(2006001, 2006000, "D:\\test\\sample.pb.cc");
    DepFn0();
    DepFn1();
    DepFn2();
    DepFn3();
    DepFn4();
    DepFn5();
    DepFn6();
    DepFn7();
    DepFn8();
    DepFn9();
    DepFn10();
    DepFn11();
    DepFn12();
    DepFn13();
    DepFn14();
    DepFn15();
    DepFn16();
    InternalAddGeneratedFile(kDescBytes, 757);
    RegisterGeneratedFile(kProtoFile, &AssignDesc_X);
    OnShutdown(&ShutdownFile);
}

extern "C" void AddDesc_141f54390() {
    if (g_already) return;
    g_already = true;
    CheckVerA() ? (void)0 : (LogFinisher() = (LogMessage(3, "D:\\test\\sample.pb.cc", 112) << kMsgA));
    !CheckVerB() ? (void)0 : (LogFinisher() = (LogMessage(3, "D:\\test\\sample.pb.cc", 113) << kMsgB));
    VerifyVersion(2006001, 2006000, "D:\\test\\sample.pb.cc");
    DepFn0();
    InternalAddGeneratedFile(kDescBytes, 574);
    RegisterGeneratedFile(kProtoFile, &AssignDesc_X);
    uint32_t h_0 = 0x811c9dc5u;
    const char* s_0 = "D:\\test\\sample.pb.cc";
    uint32_t c_0;
    while ((c_0 = static_cast<uint8_t>(*s_0++)) != 0)
        h_0 = (h_0 ^ c_0) * 0x01000193u;
    void* mem_0 = StormAlloc(48, 11, "D:\\test\\sample.pb.cc", h_0, 135);
    uint8_t* m_0;
    if (mem_0) {
        m_0 = static_cast<uint8_t*>(mem_0);
        *reinterpret_cast<const void***>(m_0) = &kVtbls[0];
        UnknownFieldSet_Ctor(m_0 + 8);
        MsgCtor0(m_0);
    } else {
        m_0 = nullptr;
    }
    g_defs[0] = m_0;
    uint32_t h_1 = 0x811c9dc5u;
    const char* s_1 = "D:\\test\\sample.pb.cc";
    uint32_t c_1;
    while ((c_1 = static_cast<uint8_t>(*s_1++)) != 0)
        h_1 = (h_1 ^ c_1) * 0x01000193u;
    void* mem_1 = StormAlloc(40, 11, "D:\\test\\sample.pb.cc", h_1, 136);
    uint8_t* m_1;
    if (mem_1) {
        m_1 = static_cast<uint8_t*>(mem_1);
        *reinterpret_cast<const void***>(m_1) = &kVtbls[1];
        UnknownFieldSet_Ctor(m_1 + 8);
        MsgCtor1(m_1);
    } else {
        m_1 = nullptr;
    }
    g_defs[1] = m_1;
    OnShutdown(&ShutdownFile);
}

extern "C" void AddDesc_141f677a0() {
    if (g_already) return;
    g_already = true;
    CheckVerA() ? (void)0 : (LogFinisher() = (LogMessage(3, "D:\\test\\sample.pb.cc", 65) << kMsgA));
    !CheckVerB() ? (void)0 : (LogFinisher() = (LogMessage(3, "D:\\test\\sample.pb.cc", 66) << kMsgB));
    VerifyVersion(2006001, 2006000, "D:\\test\\sample.pb.cc");
    InternalAddGeneratedFile(kDescBytes, 264);
    RegisterGeneratedFile(kProtoFile, &AssignDesc_X);
    OnShutdown(&ShutdownFile);
}
