namespace wow {
struct PktS28;
void ps28_call0();
void ps28_call1(void* a);
void ps28_call2(void* a, void* b);
void ps28_call2_imm(void* a, unsigned int b);
void ps28_call2_u32(void* a, unsigned int b);
void ps28_call2_u64(void* a, unsigned long long b);
void ps28_call2_u16(void* a, unsigned short b);
void ps28_call2_u8(void* a, unsigned char b);
void ps28_call2_sw(void* a, void* b);

bool ps28_v0(char* self, void* buf) { ps28_call2(buf, self + 0x20); return true; }
bool ps28_v1(char* self, void* buf) { ps28_call2_u32(buf, *reinterpret_cast<unsigned int*>(self + 0x0)); return true; }
bool ps28_v2(char* self, void* buf) { ps28_call2_u64(buf, *reinterpret_cast<unsigned long long*>(self + 0x0)); return true; }
bool ps28_v3(char* self, void* buf) { ps28_call2_u8(buf, *reinterpret_cast<unsigned char*>(self + 0x0)); return true; }
} // namespace wow
