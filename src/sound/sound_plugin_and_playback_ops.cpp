#include "wow/sound.h"
#include <cstdint>
#include <cstdarg>

namespace {

using i8 = int8_t;
using i16 = int16_t;
using wow::i32;
using i64 = int64_t;
using wow::u8;
using wow::u16;
using wow::u32;
using wow::u64;

struct Guid16 {
    u64 lo;
    u64 hi;
};

struct SoundStreamState {
    u8 pad0[0x24A];
    u8 active;
    u8 pad24B[0x21D];
    void* driver;
    u8 pad470[0x20];
    u8 flag490;
    u8 pad491[0x7];
    u8 lockA[0x158];
    u8 lockB[0x8];
};

struct SoundNodeTree {
    u8 pad0[0x58];
    struct Node {
        Node* next;
        void* pad8;
        struct Item {
            u8 pad0[0x1D0];
            SoundNodeTree* child;
        }* item;
    } head;
    u8 pad68[0x154];
    i32 flag1BC;
};

struct SoundHandleObj {
    void** vtable;
    u8 pad8[0x1B0];
    i32 state;
};

struct SoundChannelWrap {
    u8 pad0[0x1D0];
    void* buffer;
    u8 pad1D8[0x8];
    u32 byteLen;
    u32 offset;
};

struct SoundRangeCoder {
    const u8* ptr;
    u32 size;
    u32 zeroC;
    u32 zero10;
    u32 zero14;
    u32 bits;
    u32 pos;
    u32 range;
    u32 value;
    u32 pad28;
    u32 firstByte;
    u32 zero30;
};

struct SoundPluginHost {
    u8 pad0[0x1B0];
    struct Sys {
        u8 pad0[0x96C8];
        void (*fnReset)(void*, void*);
        i32 (*fnQuery)(void*, void*);
    }* sys;
    u8 pad1B8[0x58];
    void (*overrideReset)(void*, void*);
    i32 (*overrideQuery)(void*, void*);
    u8 pad220[0x18];
    void* userA;
    void* userB;
    u8 pad248[0x8];
    u32 cached;
};

struct SoundDspGroup {
    u8 pad0[0xC0];
    u32 count;
    u32 padC4;
    void** children;
};

struct SoundBankItem {
    u8 pad0[0x2C];
    u32 key;
    u32 kitId;
};

struct SoundReadBuf {
    u8 pad0[0x40];
    struct Format {
        u8 pad0[0x100];
        u32 channels;
    }* format;
    u8 pad48[0x198];
    void* stream;
};

struct SoundDspConn {
    u8 pad0[0x38];
    void* target;
};

struct SoundFlagObj {
    u8 pad0[0x90];
    void* handle;
    u8 pad98[0x7C];
    u32 flags;
};

struct SoundFileObj {
    void* fileHandle;
    u8 pad8[0x80];
    u8 locked;
};

struct SoundRefPtr {
    void* ptr;
    u32 refCount;
};

struct SoundDspState {
    u8 pad0[0x78];
    u64 zeros[6];
    u8 padA8[0x8];
    i32 sampleCount;
    u32 padB4;
    void* buf;
    void* padC0;
    void* cursor;
};

struct SoundNetOwner {
    u8 pad0[0x8];
    struct Conn {
        u8 pad0[0x70];
        void* handle;
    }* conn;
};

struct SoundChannelState {
    u8 pad0[0x1B0];
    void* buf;
    u8 pad1B8[0xC];
    u32 bufLen;
    u32 offset;
    u8 pad1CC[0x14];
    void* stream;
};

struct SoundLineReader {
    u8 pad0[0x1E0];
    void* stream;
};

struct SoundPluginSlot {
    void* handle;
    u32 pad8;
    u32 padC;
    u8 pad10[0x8];
    void* lock;
};

struct SoundDspBuf {
    u8 pad0[0xB8];
    u8* data;
};

struct SoundCodecCfg {
    u8 pad0[0x8];
    u8* owner;
    u8 pad10[0x8];
    u8 flag18;
};

struct SoundOutState {
    u8 pad0[0x4B8];
    struct Sub {
        u8 pad0[0x248];
        struct Params {
            u8 pad0[0x1C];
            u32 paramA;
            u32 paramB;
            u32 pad24;
            u32 paramC;
            u32 count;
        }* params;
    }* sub;
    u8 pad4C0[0x10];
};

struct SoundOutHost {
    u8 pad0[0x5C];
    u32 paramC;
    u32 paramA;
    u32 paramB;
    u8 pad68[0x450];
    SoundOutState::Sub* sub;
};

struct SoundSubOwner {
    u8 pad0[0x58];
    void* handle;
    u8 pad60[0x190];
    u32 flags;
};

struct SoundDeviceFlags {
    void** vtable;
    u8 pad8[0x48];
    u32 flags;
    u8 pad54[0x4];
    void* parent;
};

struct SoundChannelCfg {
    u8 pad0[0x38];
    void* parent;
    u8 pad40[0x18];
    u8 active;
};

struct SoundActiveNode {
    u8 pad0[0x20];
    u8 flag;
    u8 pad21[0x18];
    u32 state;
};

struct SoundStreamCtx {
    u8 pad0[0x1E0];
    void* stream;
    u8 pad1E8[0x10];
    u64 zero1F8;
    u8 pad200[0x1C];
    u32 zero21C;
    u32 invalid220;
    u8 pad224[0x8];
    u32 mode;
};

struct SoundKitWrap {
    u8 pad0[0xE0];
    SoundBankItem* item;
};

struct SoundEntryReset {
    u8 pad0[0x16C];
    u8 state;
    u8 pad16D[0x17F];
    u32 count;
};

struct SoundDspNode {
    u8 pad0[0x4];
    u32 count;
    u8 pad8[0x18];
    void* data;
};

struct SoundDspParam {
    u8 pad0[0x8];
    u32 param;
};

struct SoundFloatTable {
    u8 pad0[0x1E4];
    float altVal;
    u8 pad1E8[0x8];
    float val1;
    u8 pad1F4[0x34];
    float vals[16];
};

struct SoundChannelRef {
    u8 pad0[0x8];
    u8 active;
};

struct SoundOutputState {
    u8 pad0[0x58];
    u8 ready;
    u8 pad59[0x1F7];
    u32 valueA;
    u8 pad254[0x2E0];
    u32 valueB;
};

struct SoundListHost {
    u8 pad0[0x20];
    void* owner;
    u8 pad28[0x8];
    struct Node {
        Node* next;
        void* pad8;
        void* item;
    } head;
};

struct SoundEventData {
    u8 pad0[0x20];
    u8 type;
    u8 pad21[0x27];
    void* data;
};

struct SoundFileReader {
    void* fp;
    u32 err;
};

struct SoundBlockHdr {
    void* vtable;
    u8 pad8[0x30];
    u8* ptr;
};

struct SoundMemHdr {
    u8 pad0[0x1C];
    u8 flag1C;
    u8 pad1D[3];
    u8 flag20;
    u8 pad21[3];
    u8 flag24;
    u8 pad25[3];
    u8 flag28;
};

struct SoundThreadState {
    u8 pad0[0x18];
    void* lock;
};

struct SoundDspMix {
    u8 pad0[0xC];
    u32 cols;
    u32 rows;
    u8 pad14[0xC];
    void* data;
};

struct SoundVtable50 {
    void** vtable;
    u8 pad8[0x48];
    u32 flags;
    u8 pad54[0x4];
    void* child;
};

struct SoundStreamLink {
    u8 pad0[0x18];
    void* owner;
    u8 pad20[0x18];
    u32 state;
};

struct SoundDspDesc {
    u8 pad0[0x1B0];
    u8* base;
    u8 pad1B8[0x10];
    u32 pos;
    u8 pad1CC[0x54];
    u32 invalid;
};

struct SoundInitObj {
    u8 pad0[0x38];
    u8 body[0x168];
    u32 zero1A0;
    u32 pad1A4;
    void* head;
    u64 tail;
};

struct SoundKitInit {
    u8 pad0[0x50];
    u8 body[0x10];
};

struct SoundVtblState {
    void** vtable;
    u8 pad8[0x18];
    u8 enabled;
};

struct SoundDspFlag {
    void** vtable;
    u8 pad8[0x48];
    u32 active;
    u8 pad54[0x4F4];
    u8 padEnd[0xB0];
};

struct SoundAsioState {
    u8 pad0[0x3B8];
    void* handle;
    u8 active;
};

struct SoundAsioClean {
    u8 pad0[0x370];
    void* handle;
};

struct SoundLinkNode {
    u8 pad0[0x8];
    SoundLinkNode* next;
    u8 pad10[0x24];
    u32 disabled;
};

struct SoundChannelPair {
    u8 pad0[0x18];
    u32 value;
};

struct SoundSampleRate {
    u8 pad0[0x60];
    struct Info {
        u8 pad0[0x7C0];
        u32 rate;
    }* info;
};

struct SoundDspHolder {
    u8 pad0[0x50];
    void* dsp;
};

struct SoundStreamOwner {
    u8 pad0[0x68];
    void* stream;
};

struct SoundEventNode {
    u8 pad0[0x58];
    void* ptr;
};

} // namespace

extern "C" {
extern char g_va_142BCD7B0; // 0x142BCD7B0
extern char g_va_142BCD874; // 0x142BCD874
extern char g_va_142BD7420; // 0x142BD7420
extern char g_va_142BAC880; // 0x142BAC880
extern char g_va_142BAC8D0; // 0x142BAC8D0
extern char g_va_142BACD98; // 0x142BACD98
extern char g_va_142BACE40; // 0x142BACE40
extern char g_va_142BACEA0; // 0x142BACEA0
extern char g_va_142D18DF0; // 0x142D18DF0
extern char g_va_142BE5258; // 0x142BE5258
extern char g_va_142C2C8E0; // 0x142C2C8E0
extern char g_va_142859930; // 0x142859930
extern char g_va_142859120; // 0x142859120
extern char g_va_142858ED8; // 0x142858ED8
extern char g_va_142858F38; // 0x142858F38
extern char g_va_14285C730; // 0x14285C730
extern char g_va_14285C830; // 0x14285C830
extern char g_va_14285DFC0; // 0x14285DFC0
extern char g_va_14285EBA0; // 0x14285EBA0
extern char g_va_14285EFD0; // 0x14285EFD0
extern char g_va_14285F6B0; // 0x14285F6B0
extern char g_va_14287FBE8; // 0x14287FBE8
extern char g_va_142880600; // 0x142880600
extern char g_va_1425E1A15; // 0x1425E1A15
extern char g_va_1425D03B8; // 0x1425D03B8
extern char g_va_1425D0418; // 0x1425D0418
extern char g_va_1425D0420; // 0x1425D0420
extern char g_va_1425D0538; // 0x1425D0538
extern char g_va_1425D0668; // 0x1425D0668
extern char g_va_1425D1268; // 0x1425D1268
extern char g_va_1425D1270; // 0x1425D1270
extern char g_va_1425D12B8; // 0x1425D12B8
extern char g_va_1425D12E0; // 0x1425D12E0
extern char g_va_1425D12E8; // 0x1425D12E8
extern char g_va_1426D2E30; // 0x1426D2E30
extern char g_va_14294BD70; // 0x14294BD70
extern char g_va_14327BBB0; // 0x14327BBB0

i32 sub_141CA1280(void* lock); // 0x141CA1280
void sub_1404FFA10(void* dst, i32 val, u64 size); // 0x1404FFA10
i32 sub_141C8F430(void* mgr, void** outObj); // 0x141C8F430
void sub_141CDCE40(void* dst, const void* src, i32 maxLen); // 0x141CDCE40
u64* sub_140204900(); // 0x140204900
i32 sub_14051B72C(u64 opts, char* out, u64 cap, const char* fmt, void* locale, va_list args); // 0x14051B72C
void sub_141C97A20(void* alloc, void* ptr, const char* file, i32 line); // 0x141C97A20
void sub_140A0A3F0(void* obj); // 0x140A0A3F0
void sub_141D5C630(SoundRangeCoder* rc); // 0x141D5C630
void* sub_141524EE0(void* self); // 0x141524EE0
void* sub_1408638B0(void* table, u32 id, i32 z, void* outHandle); // 0x1408638B0
u8 sub_141519460(void* rec); // 0x141519460
bool sub_14152A200(u32 key); // 0x14152A200
void sub_141CA30C0(void* stream, void* buf, u32 elemSize, u32 count, u32* outRead); // 0x141CA30C0
i32 sub_141D1DC10(void* self); // 0x141D1DC10
i32 sub_141D1DC00(void* self); // 0x141D1DC00
void sub_14053992C(void* ptr); // 0x14053992C
i32 sub_141CD2E50(void* a, void* b, void* c, void* d, void* e, u32 f, u8 g, u8 h, u8 i, u8 j); // 0x141CD2E50
void sub_1402F73C0(char* out, const char* fmt, double val); // 0x1402F73C0
i32 sub_141C96AA0(void* mgr, void** outObj); // 0x141C96AA0
i32 sub_141C92840(void* ch, float a, float b, float c); // 0x141C92840
void sub_14152F6A0(void* obj); // 0x14152F6A0
void* sub_141C97500(void* alloc, u32 size, const char* file, i32 line, u32 z, u8 b); // 0x141C97500
void* sub_141C97E40(void* alloc, void* ptr, u32 size, const char* file, i32 line, u32 z); // 0x141C97E40
u64 sub_141D4C980(void* stream, void* dst, u32 elemSize, u32 count); // 0x141D4C980
void sub_141CA0AC0(void* mem, i32 z, u32 a, u32 b); // 0x141CA0AC0
u32 sub_141CA00F0(void* stream); // 0x141CA00F0
i32 sub_141C8A350(void* mgr, void** outObj); // 0x141C8A350
i32 sub_141C824D0(void* sys, void* a, void* b, void* c, void* d); // 0x141C824D0
i32 sub_141C83650(void* sys, u32 a, void* b, void* c, void* d); // 0x141C83650
i32 sub_141C81D80(void* sys, u32 a, void* b, void* c, void* d); // 0x141C81D80
void* sub_14050F31C(i32 z); // 0x14050F31C
i32 sub_140539510(void* h, u32 arg, i32 z); // 0x140539510
i32 sub_141D667A0(void* obj, i32 four); // 0x141D667A0
i32 sub_141C9F880(void* self); // 0x141C9F880
void sub_141CA04F0(void* obj); // 0x141CA04F0
void sub_141CA0570(void* obj); // 0x141CA0570
i32 sub_141D66BF0(void* obj); // 0x141D66BF0
void sub_141CA01D0(char* dst, const char* src, u32 maxLen); // 0x141CA01D0
void sub_141CA2840(void* stream, u8* outCh); // 0x141CA2840
i32 sub_141CA3670(void* stream, i32 offset, i32 whence); // 0x141CA3670
void sub_14153F190(void* node); // 0x14153F190
void sub_141CCFC20(void* self); // 0x141CCFC20
void sub_141CA1180(void* obj); // 0x141CA1180
i32 sub_141CCF7C0(void* dsp, void* a, i32 neg1, void* b, u8 c); // 0x141CCF7C0
i64 sub_1404F587F(void* sock, i32 a, i32 b); // 0x1404F587F
i32 sub_1404F58EB(); // 0x1404F58EB
void sub_1404FF230(void* dst, const void* src, u64 len); // 0x1404FF230
i32 sub_141C90D00(void* obj, void** out); // 0x141C90D00
i32 sub_141CCFDF0(void* obj, void* a, u32 b); // 0x141CCFDF0
i32 sub_141C92920(void* ch, u8 flag, float a, float b); // 0x141C92920
void sub_141D1D6B0(void* self); // 0x141D1D6B0
void sub_141C9ABF0(void* obj); // 0x141C9ABF0
i32 sub_141D573D0(void* a, void* b, void* c, void* d, u32 e, u32 f, u32 g, void* h, u64 z1, u64 z2); // 0x141D573D0
u32 sub_141D6E620(void* reader, u32 bits); // 0x141D6E620
i32 sub_141D4C680(void* self); // 0x141D4C680
void sub_141CE0040(void* obj); // 0x141CE0040
void sub_140996490(void* obj); // 0x140996490
void sub_14020B190(void* ptr, const char* tag, i32 line, u32 flags); // 0x14020B190
i32 sub_141D45590(void* self); // 0x141D45590
i32 sub_141D405B0(void* self); // 0x141D405B0
void sub_141CA09F0(u32* out); // 0x141CA09F0
void sub_141C88B20(void* owner, void* item); // 0x141C88B20
i32 sub_141C83F80(void* sys, u32 a, u32 b, void* c); // 0x141C83F80
void sub_141D53850(void* a, void* b, void* c, void* d); // 0x141D53850
i32 sub_141CD1950(void* self); // 0x141CD1950
void sub_141D15130(void* self); // 0x141D15130
void sub_141CCFD30(void* self, void* mem); // 0x141CCFD30
bool sub_141CA44E0(void* obj); // 0x141CA44E0
i32 sub_141CD3E00(void* self, u32 a, void* b, u32 c, void* d, u32 e, void* f, u32 g); // 0x141CD3E00
void sub_1415324E0(void* self); // 0x1415324E0
void sub_141524930(void* self); // 0x141524930
void sub_141532A30(void* self); // 0x141532A30
bool sub_14151BD50(void* rec); // 0x14151BD50
i32 sub_140527D28(const char* str, char** end, i32 base); // 0x140527D28
void sub_141CA3A30(void* stream, u32* outPos); // 0x141CA3A30
void sub_141D64CD0(void* obj); // 0x141D64CD0
i32 sub_141C9D500(void* obj, u8 a, u8 b); // 0x141C9D500
i32 sub_141C9ACA0(void* self, void* a, i32 z); // 0x141C9ACA0
void sub_141C90FF0(void* ch, u32* outVal); // 0x141C90FF0
i32 sub_1411DC7F0(void* self); // 0x1411DC7F0
void* sub_14053B508(const char* path, const char* mode); // 0x14053B508
i32 sub_141C86B70(void* sys, u32 a, u32 b); // 0x141C86B70
i32 sub_141C84F80(void* sys, u32 a, void* b); // 0x141C84F80
i32 sub_141C7CE10(void* sys, void* a, void* b); // 0x141C7CE10
i32 sub_141C7CA70(void* sys, void* a, void* b); // 0x141C7CA70
}

// 0x141d44cc0 (92B) - sub_141D44CC0
extern "C" i32 sub_141D44CC0(SoundStreamState* self) {
    if (!self->active) {
        return 0;
    }
    i32 err = sub_141CA1280(self->lockA);
    if (err) {
        return err;
    }
    self->flag490 = 0;
    err = sub_141CA1280(self->lockB);
    if (err) {
        return err;
    }
    using StopFn = i32 (*)(void*);
    return (reinterpret_cast<StopFn>((*static_cast<void***>(self->driver))[0x58 / 8])(self->driver) < 0) ? 0x39 : 0;
}

// 0x141cb2250 (92B) - sub_141CB2250
extern "C" i32 sub_141CB2250(SoundChannelWrap* self) {
    self->offset = 0;
    if (self->buffer) {
        sub_1404FFA10(self->buffer, 0, self->byteLen);
    }
    return 0;
}

// 0x141c9fb20 (92B) - sub_141C9FB20
extern "C" i32 sub_141C9FB20(SoundNodeTree* self, i32 flag) {
    self->flag1BC = flag;
    for (auto* cur = self->head.next; cur != &self->head; cur = cur->next) {
        sub_141C9FB20(cur->item->child, flag);
    }
    return 0;
}

// 0x141c75e30 (92B) - sub_141C75E30
extern "C" i32 sub_141C75E30(void* mgr, void* a, u32 b) {
    void* obj = nullptr;
    i32 err = sub_141C8F430(mgr, &obj);
    if (err) {
        return err;
    }
    auto* h = static_cast<SoundHandleObj*>(obj);
    if (h->state != 0 && h->state != 7) {
        return 0x36;
    }
    using Fn = i32 (*)(SoundHandleObj*, void*, u32);
    return reinterpret_cast<Fn>(h->vtable[0xA8 / 8])(h, a, b);
}

// 0x141d47a00 (91B) - sub_141D47A00
extern "C" i32 sub_141D47A00(void* unused, i32 idx, u16* outBuf, i32 cap) {
    (void)unused;
    if (outBuf && cap >= 1) {
        u8 info[0x54]{};
        using GetCapsFn = void (*)(i64, void*, u32);
        (*reinterpret_cast<const GetCapsFn*>(&g_va_1425D1268))(idx, info, 0x54);
        sub_141CDCE40(outBuf, info + 8, cap);
        outBuf[cap - 1] = 0;
    }
    return 0;
}

// 0x141d451d0 (91B) - sub_141D451D0
extern "C" i32 sub_141D451D0(char* out, u64 cap, const char* fmt, ...) {
    va_list args;
    va_start(args, fmt);
    i32 res = sub_14051B72C(*sub_140204900() | 1ULL, out, cap, fmt, nullptr, args);
    va_end(args);
    return (res < 0) ? -1 : res;
}

// 0x141ca0510 (91B) - sub_141CA0510
extern "C" i32 sub_141CA0510(void* ptr, u8 keep) {
    if (!ptr) {
        return 0x25;
    }
    using DelFn = void (*)(void*);
    (*reinterpret_cast<const DelFn*>(&g_va_1425D0538))(ptr);
    if (!keep) {
        struct Mgr { u8 pad0[8]; void* alloc; };
        auto* mgr = *reinterpret_cast<Mgr**>(&g_va_142BCD7B0);
        sub_141C97A20(mgr->alloc, ptr, &g_va_142859930, 0x1FB);
    }
    return 0;
}

// 0x141519660 (91B) - sub_141519660
extern "C" u8* sub_141519660(u8* self) {
    struct Raw {
        u64 slots[5];
        u32 count;
        u32 pad2C;
        u8 pad30[0x8];
        u8 body[0x168];
        u32 zero1A0;
        u32 pad1A4;
        void* head;
        u64 tail;
    };
    auto* obj = reinterpret_cast<Raw*>(self);
    for (i32 i = 0; i < 5; ++i) {
        obj->slots[i] = 0;
    }
    obj->count = 0;
    sub_140A0A3F0(obj->body);
    obj->zero1A0 = 0;
    obj->head = &obj->head;
    obj->tail = reinterpret_cast<u64>(&obj->head) | 1ULL;
    return self;
}

// 0x141c75dd0 (90B) - sub_141C75DD0
extern "C" i32 sub_141C75DD0(void* mgr, u32 a, void* b) {
    void* obj = nullptr;
    i32 err = sub_141C8F430(mgr, &obj);
    if (err) {
        return err;
    }
    auto* h = static_cast<SoundHandleObj*>(obj);
    if (h->state != 0 && h->state != 7) {
        return 0x36;
    }
    using Fn = i32 (*)(SoundHandleObj*, u32, void*);
    return reinterpret_cast<Fn>(h->vtable[0x98 / 8])(h, a, b);
}

// 0x141c755a0 (90B) - sub_141C755A0
extern "C" i32 sub_141C755A0(void* mgr, u32 a, void* b) {
    void* obj = nullptr;
    i32 err = sub_141C8F430(mgr, &obj);
    if (err) {
        return err;
    }
    auto* h = static_cast<SoundHandleObj*>(obj);
    if (h->state != 0 && h->state != 7) {
        return 0x36;
    }
    using Fn = i32 (*)(SoundHandleObj*, u32, void*);
    return reinterpret_cast<Fn>(h->vtable[0x110 / 8])(h, a, b);
}

// 0x14153a490 (90B) - sub_14153A490
extern "C" void sub_14153A490(void* self, void* a, void* b) {
    u64 raw = *reinterpret_cast<const u64*>(&g_va_142BACD98);
    void* target = (raw & 1) ? reinterpret_cast<void*>(raw & ~1ULL) : &g_va_142BACD98;
    if (!target) {
        return;
    }
    void* aCopy = a;
    void* bCopy = b;
    using CbFn = void (*)(void*, void*, void**, void**);
    reinterpret_cast<CbFn>((*static_cast<void***>(target))[1])(target, self, &aCopy, &bCopy);
}

// 0x141d5c5d0 (89B) - sub_141D5C5D0
extern "C" void sub_141D5C5D0(SoundRangeCoder* self, const u8* ptr, u32 size) {
    self->ptr = ptr;
    self->size = size;
    self->zeroC = 0;
    self->zero10 = 0;
    self->zero14 = 0;
    self->pos = 0;
    self->range = 0x80;
    u32 first = 0;
    if (size) {
        first = ptr[0];
        self->pos = 1;
    }
    self->firstByte = first;
    self->zero30 = 0;
    self->value = 0x7FU - (first >> 1);
    sub_141D5C630(self);
    self->bits = 0x21;
}

// 0x141ce21a0 (89B) - sub_141CE21A0
extern "C" void sub_141CE21A0(SoundDspState* self) {
    if (self->buf) {
        sub_1404FFA10(self->buf, 0, static_cast<u64>(self->sampleCount) << 2);
        self->cursor = self->buf;
    }
    for (i32 i = 0; i < 6; ++i) {
        self->zeros[i] = 0;
    }
    self->padA8[0] = 0;
}

// 0x141ccf1b0 (89B) - sub_141CCF1B0
extern "C" i32 sub_141CCF1B0(SoundPluginHost* self) {
    auto fn = self->overrideQuery ? self->overrideQuery : self->sys->fnQuery;
    if (!fn) {
        self->cached = 0;
        return 0;
    }
    i32 res = fn(self->userA, self->userB);
    self->cached = static_cast<u32>(res);
    return res;
}

// 0x141c75d20 (89B) - sub_141C75D20
extern "C" i32 sub_141C75D20(void* mgr, float val) {
    void* obj = nullptr;
    i32 err = sub_141C8F430(mgr, &obj);
    if (err) {
        return err;
    }
    auto* h = static_cast<SoundHandleObj*>(obj);
    if (static_cast<u32>(h->state) > 7 || !((0xA1U >> h->state) & 1U)) {
        return 0x36;
    }
    using Fn = i32 (*)(SoundHandleObj*, float);
    return reinterpret_cast<Fn>(h->vtable[0x180 / 8])(h, val);
}

// 0x141526060 (89B) - sub_141526060
extern "C" u8 sub_141526060(void* self) {
    auto* item = static_cast<SoundBankItem*>(sub_141524EE0(self));
    if (!item) {
        return 2;
    }
    void* handle = nullptr;
    void* rec = sub_1408638B0(&g_va_142D18DF0, item->kitId, 0, &handle);
    if (rec) {
        return sub_141519460(rec);
    }
    return sub_14152A200(item->key) ? 0 : 2;
}

// 0x141d48300 (86B) - sub_141D48300
extern "C" i32 sub_141D48300(void* unused, i32 idx, u16* outBuf, i32 cap) {
    (void)unused;
    if (outBuf && cap >= 1) {
        u8 info[0x50]{};
        using GetCapsFn = void (*)(i64, void*, u32);
        (*reinterpret_cast<const GetCapsFn*>(&g_va_1425D12E8))(idx, info, 0x50);
        sub_141CDCE40(outBuf, info + 8, cap - 1);
        outBuf[cap - 1] = 0;
    }
    return 0;
}

// 0x141cafdf0 (86B) - sub_141CAFDF0
extern "C" void sub_141CAFDF0(SoundReadBuf* self, void* dst, u32 count, u32* outRead) {
    if (self->format->channels == 2) {
        sub_141CA30C0(self->stream, dst, 2, count >> 1, outRead);
        *outRead <<= 1;
    } else {
        sub_141CA30C0(self->stream, dst, 1, count, outRead);
    }
}

// 0x141ca7090 (86B) - sub_141CA7090
extern "C" i32 sub_141CA7090(SoundDspConn* self, u32 start, u32 len) {
    if (!sub_141D1DC10(self)) {
        using Fn = void (*)(void*, u32, u32, u32, u32);
        reinterpret_cast<Fn>((*static_cast<void***>(self->target))[0x158 / 8])(
            self->target, start, 2, start + len - 1, 2);
    }
    return 0;
}

// 0x141c917d0 (86B) - sub_141C917D0
extern "C" i32 sub_141C917D0(SoundFlagObj* self, u8* outFlag) {
    if (!outFlag) {
        return 0x25;
    }
    if (!self->handle) {
        return 0x24;
    }
    u8 bit = static_cast<u8>(self->flags & 1U);
    *outFlag = bit;
    if (!bit && (self->flags & 0x200U)) {
        using Fn = i32 (*)(void*);
        i32 err = reinterpret_cast<Fn>((*static_cast<void***>(self->handle))[0x78 / 8])(self->handle);
        if (err) {
            return err;
        }
    }
    return 0;
}

// 0x141516840 (86B) - sub_141516840
extern "C" void sub_141516840(const SoundEventData* self) {
    u64 raw = *reinterpret_cast<const u64*>(&g_va_142BAC880);
    void* target = (raw & 1) ? reinterpret_cast<void*>(raw & ~1ULL) : &g_va_142BAC880;
    if (!target) {
        return;
    }
    u8 typeCopy = self->type;
    void* dataCopy = self->data;
    using CbFn = void (*)(void*, const u8*, void* const*);
    reinterpret_cast<CbFn>((*static_cast<void***>(target))[1])(target, &typeCopy, &dataCopy);
}

// 0x141d4cb40 (85B) - sub_141D4CB40
extern "C" i32 sub_141D4CB40(SoundFileObj* self) {
    if (self->fileHandle) {
        if (self->locked) {
            self->locked = 0;
        }
        sub_14053992C(self->fileHandle);
        self->fileHandle = nullptr;
    }
    struct Mgr { u8 pad0[8]; void* alloc; };
    auto* mgr = *reinterpret_cast<Mgr**>(&g_va_142BCD7B0);
    sub_141C97A20(mgr->alloc, self, &g_va_142880600, 0x117);
    return 0;
}

// 0x141cd2df0 (85B) - sub_141CD2DF0
extern "C" i32 sub_141CD2DF0(const SoundMemHdr* self, void* a, void* b, void* c, void* d, u32 f) {
    if (!self) {
        return 2;
    }
    return sub_141CD2E50(const_cast<SoundMemHdr*>(self), a, b, c, d, f,
        self->flag1C, self->flag20, self->flag24, self->flag28);
}

// 0x141cb2d20 (85B) - sub_141CB2D20
extern "C" i32 sub_141CB2D20(const SoundFloatTable* self, u32 idx, float* outVal, char* outStr) {
    float v = 0.0f;
    if (idx == 0x10) {
        v = self->altVal;
    } else if (idx <= 0xF) {
        v = self->vals[idx];
    } else {
        return 0;
    }
    *outVal = v;
    sub_1402F73C0(outStr, "%.02f", static_cast<double>(v));
    return 0;
}

// 0x141c76d30 (85B) - sub_141C76D30
extern "C" i32 sub_141C76D30(void* mgr, float a, float b, float c) {
    void* obj = nullptr;
    i32 err = sub_141C96AA0(mgr, &obj);
    if (err) {
        return err;
    }
    return sub_141C92840(obj, a, b, c);
}

// 0x141539150 (85B) - sub_141539150
extern "C" u8* sub_141539150(u8* self) {
    auto* q = reinterpret_cast<u64*>(self);
    for (i32 i = 0; i < 10; ++i) {
        q[i] = 0;
    }
    auto* k = reinterpret_cast<SoundKitInit*>(self);
    sub_140A0A3F0(k->body);
    sub_14152F6A0(k->body);
    return self;
}

// 0x141d05690 (84B) - sub_141D05690
extern "C" void* sub_141D05690(u8* self, u32 size) {
    struct Mgr { u8 pad0[8]; void* alloc; };
    struct Tracker { u8 pad0[0x65C]; u32 totalBytes; };
    auto* mgr = *reinterpret_cast<Mgr**>(&g_va_142BCD7B0);
    void* mem = sub_141C97500(mgr->alloc, size, &g_va_14285EBA0, 0x14, 0, 0);
    if (mem && self) {
        reinterpret_cast<Tracker*>(self)->totalBytes += size;
    }
    return mem;
}

// 0x141ce2990 (84B) - sub_141CE2990
extern "C" i32 sub_141CE2990(SoundDspParam* self, void* unused, void* stream, u8* outFlag) {
    (void)unused;
    if (sub_141D4C980(stream, &self->param, 4, 1) != 1) {
        return 5;
    }
    if (self->param == 1) {
        *outFlag = 1;
    }
    return 0;
}

// 0x141ca6d70 (84B) - sub_141CA6D70
extern "C" i32 sub_141CA6D70(SoundDspGroup* self, void* arg) {
    using Fn = i32 (*)(void*, void*);
    for (u32 i = 0; i < self->count; ++i) {
        void* child = self->children[i];
        i32 err = reinterpret_cast<Fn>((*static_cast<void***>(child))[0x150 / 8])(child, arg);
        if (err) {
            return err;
        }
    }
    return 0;
}

// 0x141ca6510 (84B) - sub_141CA6510
extern "C" i32 sub_141CA6510(SoundDspGroup* self, void* arg) {
    using Fn = i32 (*)(void*, void*);
    for (u32 i = 0; i < self->count; ++i) {
        void* child = self->children[i];
        i32 err = reinterpret_cast<Fn>((*static_cast<void***>(child))[0x148 / 8])(child, arg);
        if (err) {
            return err;
        }
    }
    return 0;
}

// 0x141c9a5e0 (83B) - sub_141C9A5E0
extern "C" i32 sub_141C9A5E0(SoundStreamOwner* self, void* mem) {
    sub_141CA0AC0(mem, 0, 0x800, 0x88);
    if (self->stream) {
        u32 sz = sub_141CA00F0(self->stream);
        sub_141CA0AC0(mem, 0, 2, sz + 1);
    }
    return 0;
}

// 0x141c73a00 (83B) - sub_141C73A00
extern "C" i32 sub_141C73A00(void* mgr, void* a, void* b, void* c, void* d) {
    void* sys = nullptr;
    i32 err = sub_141C8A350(mgr, &sys);
    if (err) {
        return err;
    }
    return sub_141C824D0(sys, a, b, c, d);
}

// 0x141d5c570 (82B) - sub_141D5C570
extern "C" i32 sub_141D5C570(SoundRangeCoder* self, const u8* tbl, u32 shift) {
    u32 range = self->range;
    u32 val = self->value;
    u32 step = range >> shift;
    i32 idx = -1;
    u32 sub = 0;
    do {
        sub = static_cast<u32>(*tbl++) * step;
        ++idx;
    } while (val < sub);
    self->range = range - sub;
    self->value = val - sub;
    sub_141D5C630(self);
    return idx;
}

// 0x141d4f3c0 (82B) - sub_141D4F3C0
extern "C" i32 sub_141D4F3C0(SoundNetOwner* self, u32 arg) {
    void* h = self->conn->handle;
    if (h == sub_14050F31C(0)) {
        return 2;
    }
    return (sub_140539510(h, arg, 0) < 0) ? 1 : 0;
}

// 0x141d4c8a0 (82B) - sub_141D4C8A0
extern "C" i32 sub_141D4C8A0(u8* self) {
    i32 err = sub_141D667A0(self + 0x8, 4);
    if (err) return err;
    err = sub_141D667A0(self + 0x20, 4);
    if (err) return err;
    err = sub_141D667A0(self + 0x38, 4);
    if (err) return err;
    return sub_141D667A0(self + 0x50, 4);
}

// 0x141d056f0 (82B) - sub_141D056F0
extern "C" void* sub_141D056F0(u8* self, void* ptr, u32 size) {
    struct Mgr { u8 pad0[8]; void* alloc; };
    struct Tracker { u8 pad0[0x65C]; u32 totalBytes; };
    auto* mgr = *reinterpret_cast<Mgr**>(&g_va_142BCD7B0);
    void* mem = sub_141C97E40(mgr->alloc, ptr, size, &g_va_14285EBA0, 0x3B, 0);
    if (mem && self) {
        reinterpret_cast<Tracker*>(self)->totalBytes += size;
    }
    return mem;
}

// 0x141ccf0d0 (82B) - sub_141CCF0D0
extern "C" i32 sub_141CCF0D0(SoundPluginHost* self) {
    auto fn = self->overrideReset ? self->overrideReset : self->sys->fnReset;
    if (fn) {
        fn(self->userA, self->userB);
    }
    return 0;
}

// 0x141ca98c0 (82B) - sub_141CA98C0
extern "C" i32 sub_141CA98C0(u8* self, u32 val) {
    struct StreamState {
        u8 pad0[0x1E0];
        u32 pos;
        u32 limit;
        u8 pad1E8[0x10];
        u64 zero1F8;
        u8 pad200[0x1C];
        u32 zero21C;
        u32 invalid220;
        u8 pad224[0x8];
        u32 mode;
    };
    i32 err = sub_141C9F880(self);
    if (!err) {
        auto* s = reinterpret_cast<StreamState*>(self);
        s->invalid220 = 0xFFFFFFFFU;
        s->zero21C = 0;
        s->zero1F8 = 0;
        s->pos = 0;
        s->mode = 2;
        s->limit = val;
    }
    return err;
}

// 0x141ca3e00 (82B) - sub_141CA3E00
extern "C" i32 sub_141CA3E00(i32 enable) {
    struct Mgr { u8 pad0[0x10]; i32 enabled; u8 pad14[0x2C]; void* obj; };
    auto* mgr = *reinterpret_cast<Mgr**>(&g_va_142BCD7B0);
    if (enable) {
        sub_141CA04F0(mgr->obj);
        mgr->enabled = 1;
    } else {
        mgr->enabled = 0;
        sub_141CA0570(mgr->obj);
    }
    return 0;
}

// 0x141ca0790 (82B) - sub_141CA0790
extern "C" i32 sub_141CA0790(const char* name, void** outMod) {
    if (!name || !outMod) {
        return 0x25;
    }
    using LoadFn = void* (*)(const char*);
    using ErrFn = u32 (*)();
    void* mod = (*reinterpret_cast<const LoadFn*>(&g_va_1425D0668))(name);
    *outMod = mod;
    if (!mod) {
        u32 e = (*reinterpret_cast<const ErrFn*>(&g_va_1425D0420))();
        return (e == 0x7E) ? 0x43 : 0x17;
    }
    return 0;
}

// 0x141d4d0a0 (81B) - sub_141D4D0A0
extern "C" i32 sub_141D4D0A0(u32** self) {
    struct State {
        u8 pad0[0x78];
        void* handle;
        u8 pad80[0x150];
        void* buf;
        u8 pad1D8[0xE30];
        u32 count;
    };
    auto* st = reinterpret_cast<State*>(self[1]);
    st->buf = nullptr;
    st->count = 0;
    if (sub_141D66BF0(st->handle) == 0) {
        *self[0] = 8;
        return 0;
    }
    *self[0] = 2;
    return 1;
}

// 0x141d482a0 (81B) - sub_141D482A0
extern "C" i32 sub_141D482A0(void* unused, i32 idx, char* outBuf, i32 cap) {
    (void)unused;
    if (outBuf && cap >= 1) {
        struct Caps { u8 pad0[8]; char name[0x28]; } info{};
        using GetCapsFn = void (*)(i64, void*, u32);
        (*reinterpret_cast<const GetCapsFn*>(&g_va_1425D12E0))(idx, &info, 0x30);
        sub_141CA01D0(outBuf, info.name, static_cast<u32>(cap - 1));
        outBuf[cap - 1] = '\0';
    }
    return 0;
}

// 0x141cde310 (81B) - sub_141CDE310
extern "C" i32 sub_141CDE310(const SoundDspMix* self, void* mem) {
    if (self->data) {
        sub_141CA0AC0(mem, 0, 0x20, self->cols * self->rows);
        sub_141CA0AC0(mem, 0, 0x20, self->rows << 4);
    }
    return 0;
}

// 0x141c73dd0 (81B) - sub_141C73DD0
extern "C" i32 sub_141C73DD0(void* mgr, u32 a, void* b, void* c, void* d) {
    void* sys = nullptr;
    i32 err = sub_141C8A350(mgr, &sys);
    if (err) {
        return err;
    }
    return sub_141C83650(sys, a, b, c, d);
}

// 0x141c73610 (81B) - sub_141C73610
extern "C" i32 sub_141C73610(void* mgr, u32 a, void* b, void* c, void* d) {
    void* sys = nullptr;
    i32 err = sub_141C8A350(mgr, &sys);
    if (err) {
        return err;
    }
    return sub_141C81D80(sys, a, b, c, d);
}

// 0x141d479b0 (80B) - sub_141D479B0
extern "C" i32 sub_141D479B0(void* unused, i32 idx, char* outBuf, i32 cap) {
    (void)unused;
    if (outBuf && cap >= 1) {
        struct Caps { u8 pad0[8]; char name[0x2C]; } info{};
        using GetCapsFn = void (*)(i64, void*, u32);
        (*reinterpret_cast<const GetCapsFn*>(&g_va_1425D1270))(idx, &info, 0x34);
        sub_141CA01D0(outBuf, info.name, static_cast<u32>(cap));
        outBuf[cap - 1] = '\0';
    }
    return 0;
}

// 0x141d05c90 (80B) - sub_141D05C90
extern "C" bool sub_141D05C90(SoundLineReader* self, u8 ch) {
    if (ch == '\n') {
        return true;
    }
    if (ch != '\r') {
        return false;
    }
    u8 next = 0;
    sub_141CA2840(self->stream, &next);
    sub_141CA3670(self->stream, -1, 1);
    return next == '\n';
}

// 0x141ce4450 (80B) - sub_141CE4450
extern "C" i32 sub_141CE4450(void** self, const Guid16* iid, void** outObj) {
    const auto* iidA = reinterpret_cast<const Guid16*>(&g_va_1426D2E30);
    const auto* iidB = reinterpret_cast<const Guid16*>(&g_va_14294BD70);
    if ((iid->lo == iidA->lo && iid->hi == iidA->hi) ||
        (iid->lo == iidB->lo && iid->hi == iidB->hi)) {
        *outObj = self;
        using AddRefFn = void (*)(void**);
        reinterpret_cast<AddRefFn>(static_cast<void**>(self[0])[1])(self);
        return 0;
    }
    return static_cast<i32>(0x80004002U);
}

// 0x14153ff10 (80B) - sub_14153FF10
extern "C" void sub_14153FF10() {
    u64 raw = *reinterpret_cast<const u64*>(&g_va_142BACE40);
    auto* cur = ((raw & 1) || !raw) ? nullptr : reinterpret_cast<SoundLinkNode*>(raw);
    while (cur && !(reinterpret_cast<u64>(cur) & 1)) {
        SoundLinkNode* next = cur->next;
        if (!cur->disabled) {
            sub_14153F190(cur);
        }
        cur = next;
    }
}

// 0x141ccf430 (79B) - sub_141CCF430
extern "C" i32 sub_141CCF430(char* outBuf, i32 cap) {
    if (outBuf && cap) {
        const char* src = *reinterpret_cast<const char**>(&g_va_14327BBB0);
        if (src) {
            sub_141CA01D0(outBuf, src, static_cast<u32>(cap));
            outBuf[cap - 1] = '\0';
        } else {
            outBuf[0] = '\0';
        }
    }
    return 0;
}

// 0x141cb6530 (79B) - sub_141CB6530
extern "C" i32 sub_141CB6530(const SoundFloatTable* self, u32 idx, float* outVal, char* outStr) {
    float v = 0.0f;
    if (idx == 0) {
        v = self->altVal;
    } else if (idx == 1) {
        v = self->val1;
    } else {
        return 0;
    }
    *outVal = v;
    sub_1402F73C0(outStr, "%.02f", static_cast<double>(v));
    return 0;
}

// 0x141cd1730 (78B) - sub_141CD1730
extern "C" u8* sub_141CD1730(u8* self) {
    struct DspObj {
        void* vtableMain;
        u8 pad8[0x240];
        void* vtableSub;
        u8 pad250[0x14C];
        u32 zero39C;
    };
    auto* obj = reinterpret_cast<DspObj*>(self);
    sub_141CCFC20(self);
    sub_141CA1180(&obj->vtableSub);
    obj->vtableMain = &g_va_14285C730;
    obj->vtableSub = &g_va_14285C830;
    obj->zero39C = 0;
    return self;
}

// 0x141ccfce0 (78B) - sub_141CCFCE0
extern "C" i32 sub_141CCFCE0(SoundDspHolder* self, void* unused, void* a, void* b, u8 c) {
    (void)unused;
    if (!a) {
        return 0x25;
    }
    if (!self->dsp) {
        return 0x0A;
    }
    return sub_141CCF7C0(self->dsp, a, -1, b, c);
}

// 0x141c75e90 (78B) - sub_141C75E90
extern "C" i32 sub_141C75E90(void* mgr, void* arg) {
    void* obj = nullptr;
    i32 err = sub_141C8F430(mgr, &obj);
    if (err) {
        return err;
    }
    auto* h = static_cast<SoundHandleObj*>(obj);
    if (static_cast<u32>(h->state) > 7 || !((0xA1U >> h->state) & 1U)) {
        return 0x36;
    }
    using Fn = i32 (*)(SoundHandleObj*, void*);
    return reinterpret_cast<Fn>(h->vtable[0x190 / 8])(h, arg);
}

// 0x141c752d0 (78B) - sub_141C752D0
extern "C" i32 sub_141C752D0(void* mgr, void* arg) {
    void* obj = nullptr;
    i32 err = sub_141C8F430(mgr, &obj);
    if (err) {
        return err;
    }
    auto* h = static_cast<SoundHandleObj*>(obj);
    if (static_cast<u32>(h->state) > 7 || !((0xA1U >> h->state) & 1U)) {
        return 0x36;
    }
    using Fn = i32 (*)(SoundHandleObj*, void*);
    return reinterpret_cast<Fn>(h->vtable[0x188 / 8])(h, arg);
}

// 0x141d1d040 (76B) - sub_141D1D040
extern "C" i32 sub_141D1D040(void* sock, void** outSock) {
    if (sock == reinterpret_cast<void*>(-1)) {
        return 0x33;
    }
    i64 res = sub_1404F587F(sock, 0, 0);
    if (res == -1) {
        return (sub_1404F58EB() == 0x2733) ? 0x35 : 0x33;
    }
    *outSock = reinterpret_cast<void*>(res);
    return 0;
}

// 0x141ccfa00 (76B) - sub_141CCFA00
extern "C" i32 sub_141CCFA00(const SoundDspNode* self, void* mem) {
    sub_141CA0AC0(mem, 0, 0x20, 0x28);
    if (self->data) {
        sub_141CA0AC0(mem, 0, 0x20, self->count << 3);
    }
    return 0;
}

// 0x141d4e810 (75B) - sub_141D4E810
extern "C" i32 sub_141D4E810(u32** self) {
    if (*self[0] != 9) {
        return 0;
    }
    struct State {
        u8 pad0[0x340];
        u8 buf[0x200];
        u8 pad540[0x8];
        u64 zero548;
    };
    auto* st = reinterpret_cast<State*>(self[1]);
    sub_1404FFA10(st->buf, 0, 0x200);
    st->zero548 = 0;
    return 1;
}

// 0x141d1cc30 (75B) - sub_141D1CC30
extern "C" void sub_141D1CC30(SoundPluginSlot* self) {
    if (!self) {
        return;
    }
    using DelFn = void (*)(void*);
    using CloseFn = void (*)(void*);
    (*reinterpret_cast<const DelFn*>(&g_va_1425D0538))(&self->lock);
    if (self->handle) {
        (*reinterpret_cast<const CloseFn*>(&g_va_1425D0418))(self->handle);
    }
    struct Mgr { u8 pad0[8]; void* alloc; };
    auto* mgr = *reinterpret_cast<Mgr**>(&g_va_142BCD7B0);
    sub_141C97A20(mgr->alloc, self, &g_va_14285F6B0, 0xAD);
}

// 0x141cdad50 (75B) - sub_141CDAD50
extern "C" i32 sub_141CDAD50(u8* dst, i32 cap, i32* pPos, const void* src, i32 len) {
    i32 pos = *pPos;
    if (pos + len > cap) {
        return 0x25;
    }
    sub_1404FF230(src ? const_cast<void*>(src) : nullptr, dst + pos, static_cast<u64>(len));
    *pPos = pos + len;
    return 0;
}

// 0x141c861e0 (75B) - sub_141C861E0
extern "C" void sub_141C861E0(u8* self) {
    using ResetFn = void (*)(void*);
    struct Chan {
        u8 pad0[0x38];
        u8 ctx[0xF0];
        ResetFn resetFn;
        u8 pad130[0x80];
        void* buf;
        u8 pad1B8[0xC];
        u32 bufLen;
        u32 offset;
    };
    auto* ch = reinterpret_cast<Chan*>(self);
    ch->offset = 0;
    if (ch->buf) {
        sub_1404FFA10(ch->buf, 0, ch->bufLen);
    }
    if (ch->resetFn) {
        ch->resetFn(ch->ctx);
    }
}

// 0x141d428a0 (74B) - sub_141D428A0
extern "C" i32 sub_141D428A0(u8* self, void* unused, void* a, u32 b) {
    (void)unused;
    void* obj = nullptr;
    i32 err = sub_141C90D00(self ? self - 0x38 : nullptr, &obj);
    if (err) {
        return err;
    }
    return sub_141CCFDF0(obj, a, b);
}

// 0x141cdb380 (74B) - sub_141CDB380
extern "C" i32 sub_141CDB380(u8* dst, i32 cap, i32* pPos, const void* src, i32 len) {
    i32 pos = *pPos;
    if (pos + len > cap) {
        return 0x25;
    }
    sub_1404FF230(dst + pos, src, static_cast<u64>(len));
    *pPos = pos + len;
    return 0;
}

// 0x141c76dd0 (74B) - sub_141C76DD0
extern "C" i32 sub_141C76DD0(void* mgr, u8 flag, float a, float b) {
    void* obj = nullptr;
    i32 err = sub_141C96AA0(mgr, &obj);
    if (err) {
        return err;
    }
    return sub_141C92920(obj, flag, a, b);
}

// 0x141d5c4a0 (73B) - sub_141D5C4A0
extern "C" i32 sub_141D5C4A0(SoundRangeCoder* self, u32 shift) {
    u32 range = self->range;
    u32 val = self->value;
    u32 mid = range >> shift;
    i32 bit = (val < mid) ? 1 : 0;
    if (bit) {
        self->range = mid;
    } else {
        self->value = val - mid;
        self->range = range - mid;
    }
    sub_141D5C630(self);
    return bit;
}

// 0x141d389c0 (73B) - sub_141D389C0
extern "C" u8* sub_141D389C0(u8* self) {
    struct DevObj {
        void* vtableMain;
        u8 pad8[0x70];
        void* vtableSub;
        u8 pad80[0x1D8];
        void* handle;
    };
    auto* obj = reinterpret_cast<DevObj*>(self);
    sub_141D1D6B0(self);
    obj->vtableMain = &g_va_14287FBE8;
    sub_141C9ABF0(&obj->vtableSub);
    obj->vtableSub = &g_va_142858F38;
    obj->handle = nullptr;
    return self;
}

// 0x141d57380 (72B) - sub_141D57380
extern "C" i32 sub_141D57380(void* a, void* b, void* c, void* d, u32 e, u32 f, u32 g, void* h) {
    return sub_141D573D0(a, b, c, d, e, f, g, h, 0, 0);
}

// 0x141d54180 (72B) - sub_141D54180
extern "C" void sub_141D54180(void* reader, u8* out, u32 count) {
    for (u32 i = 0; i < count; ++i) {
        out[i] = static_cast<u8>(sub_141D6E620(reader, 8));
    }
}

// 0x141d4cba0 (72B) - sub_141D4CBA0
extern "C" i32 sub_141D4CBA0(void** self) {
    i32 err = self[0] ? sub_141D4C680(self) : 0;
    struct Mgr { u8 pad0[8]; void* alloc; };
    auto* mgr = *reinterpret_cast<Mgr**>(&g_va_142BCD7B0);
    sub_141C97A20(mgr->alloc, self, &g_va_142880600, 0x43);
    return err;
}

// 0x141d0d2f0 (72B) - sub_141D0D2F0
extern "C" i32 sub_141D0D2F0(u8* self) {
    void** slot = reinterpret_cast<void**>(self ? self + 0x48 : reinterpret_cast<u8*>(0x80));
    if (*slot) {
        struct Mgr { u8 pad0[8]; void* alloc; };
        auto* mgr = *reinterpret_cast<Mgr**>(&g_va_142BCD7B0);
        sub_141C97A20(mgr->alloc, *slot, &g_va_14285EFD0, 0xAD);
        *slot = nullptr;
    }
    return 0;
}

// 0x141ce5ad0 (72B) - sub_141CE5AD0
extern "C" i32 sub_141CE5AD0(u8* self) {
    void** slot = reinterpret_cast<void**>(self ? self + 8 : reinterpret_cast<u8*>(0x40));
    if (*slot) {
        struct Mgr { u8 pad0[8]; void* alloc; };
        auto* mgr = *reinterpret_cast<Mgr**>(&g_va_142BCD7B0);
        sub_141C97A20(mgr->alloc, *slot, &g_va_14285DFC0, 0xB7);
        *slot = nullptr;
    }
    return 0;
}

// 0x141cd6490 (72B) - sub_141CD6490
extern "C" i32 sub_141CD6490(u8* self, i32 enable) {
    using SetFn = i32 (*)(u8*, i32);
    auto fn = reinterpret_cast<SetFn>((*reinterpret_cast<void***>(self))[1]);
    u8* flag = self + 0x5F8;
    if (enable) {
        if (*flag) {
            return 0;
        }
        i32 err = fn(self, enable);
        if (!err) {
            *flag = 1;
        }
        return err;
    }
    i32 err = fn(self, 0);
    if (!err) {
        *flag = 0;
    }
    return err;
}

// 0x141c7c150 (72B) - sub_141C7C150
extern "C" void sub_141C7C150(u8* self) {
    struct SysObj {
        void* vtableMain;
        u8 pad8[0x9698];
        SoundRefPtr refObj;
        u8 pad96B0[0x508];
        void* vtableSub;
        u8 pad9BC0[0x688];
        u8 tail[8];
    };
    auto* obj = reinterpret_cast<SysObj*>(self);
    obj->vtableMain = &g_va_142859120;
    sub_141CE0040(obj->tail);
    obj->vtableSub = &g_va_142858ED8;
    extern void sub_141C97C00(SoundRefPtr* self, const char* file, i32 line); // 0x141C97C00
    sub_141C97C00(&obj->refObj, &g_va_1425E1A15, 0);
}

// 0x141c75d80 (72B) - sub_141C75D80
extern "C" i32 sub_141C75D80(void* mgr, void* arg) {
    void* obj = nullptr;
    i32 err = sub_141C8F430(mgr, &obj);
    if (err) {
        return err;
    }
    auto* h = static_cast<SoundHandleObj*>(obj);
    if (h->state != 0 && h->state != 7) {
        return 0x36;
    }
    using Fn = i32 (*)(SoundHandleObj*, void*);
    return reinterpret_cast<Fn>(h->vtable[0xF8 / 8])(h, arg);
}

// 0x141c75380 (72B) - sub_141C75380
extern "C" i32 sub_141C75380(void* mgr, void* arg) {
    void* obj = nullptr;
    i32 err = sub_141C8F430(mgr, &obj);
    if (err) {
        return err;
    }
    auto* h = static_cast<SoundHandleObj*>(obj);
    if (h->state != 0 && h->state != 7) {
        return 0x36;
    }
    using Fn = i32 (*)(SoundHandleObj*, void*);
    return reinterpret_cast<Fn>(h->vtable[0xC8 / 8])(h, arg);
}

// 0x141519070 (72B) - sub_141519070
extern "C" void sub_141519070(void* unused, u8* self) {
    (void)unused;
    struct Group { u8 pad0[0x40]; void* arr; };
    void* ptr = reinterpret_cast<Group*>(self)->arr;
    if (ptr) {
        sub_14020B190(ptr, &g_va_142BE5258, -2, 0);
    }
    sub_140996490(self);
    sub_14020B190(self, &g_va_142C2C8E0, -2, 0);
}

// 0x141d46070 (71B) - sub_141D46070
extern "C" i32 sub_141D46070(u8* self, u32* outVal) {
    if (!outVal) {
        return 0x25;
    }
    struct Dev { u8 pad0[0x58]; u8 ready; u8 pad59[0x4DB]; u32 val; };
    auto* d = reinterpret_cast<Dev*>(self);
    if (!d->ready) {
        i32 err = sub_141D45590(self);
        if (err) {
            return err;
        }
    }
    *outVal = d->val;
    return 0;
}

// 0x141d41ce0 (71B) - sub_141D41CE0
extern "C" i32 sub_141D41CE0(u8* self, u32* outVal) {
    if (!outVal) {
        return 0x25;
    }
    struct Dev { u8 pad0[0x58]; u8 ready; u8 pad59[0x1F7]; u32 val; };
    auto* d = reinterpret_cast<Dev*>(self);
    if (!d->ready) {
        i32 err = sub_141D405B0(self);
        if (err) {
            return err;
        }
    }
    *outVal = d->val;
    return 0;
}

// 0x141d3ab30 (71B) - sub_141D3AB30
extern "C" i32 sub_141D3AB30(SoundOutHost* self) {
    i32 err = sub_141D1DC10(self);
    if (!err && self->sub) {
        self->sub->params->paramA = self->paramA;
        self->sub->params->paramB = self->paramB;
    }
    return err;
}

// 0x141d13560 (71B) - sub_141D13560
extern "C" i32 sub_141D13560(const SoundSampleRate* self, u32* outMs) {
    u32 freq = 0;
    sub_141CA09F0(&freq);
    *outMs = static_cast<u32>((static_cast<u64>(self->info->rate * freq) * 0x10624DD3ULL) >> 38);
    return 0;
}

// 0x141c9aba0 (71B) - sub_141C9ABA0
extern "C" i32 sub_141C9ABA0(SoundListHost* self) {
    for (auto* cur = self->head.next; cur != &self->head; cur = cur->next) {
        sub_141C88B20(self->owner, cur->item);
    }
    return 0;
}

// 0x141c97c00 (71B) - sub_141C97C00
extern "C" void sub_141C97C00(SoundRefPtr* self, const char* file, i32 line) {
    if (self->refCount != 0) {
        --self->refCount;
        if (self->refCount != 0) {
            return;
        }
    }
    if (self->ptr) {
        struct Mgr { u8 pad0[8]; void* alloc; };
        auto* mgr = *reinterpret_cast<Mgr**>(&g_va_142BCD7B0);
        sub_141C97A20(mgr->alloc, self->ptr, file, line);
        self->ptr = nullptr;
    }
}

// 0x141c74340 (71B) - sub_141C74340
extern "C" i32 sub_141C74340(void* mgr, u32 a, u32 b, void* c) {
    void* sys = nullptr;
    i32 err = sub_141C8A350(mgr, &sys);
    if (err) {
        return err;
    }
    return sub_141C83F80(sys, a, b, c);
}

// 0x141518010 (71B) - sub_141518010
extern "C" void sub_141518010(void* unused1, void* unused2, u32 val) {
    (void)unused1; (void)unused2;
    u64 raw = *reinterpret_cast<const u64*>(&g_va_142BAC8D0);
    void* target = (raw & 1) ? reinterpret_cast<void*>(raw & ~1ULL) : &g_va_142BAC8D0;
    if (!target) {
        return;
    }
    u32 valCopy = val;
    using CbFn = void (*)(void*, const u32*);
    reinterpret_cast<CbFn>((*static_cast<void***>(target))[1])(target, &valCopy);
}

// 0x141d11430 (70B) - sub_141D11430
extern "C" i32 sub_141D11430(void* a, void* b, void* c, void* d, void** out) {
    if (c == &g_va_142BD7420) {
        sub_141D53850(a, b, d, out);
    } else {
        *out = c;
    }
    return 0;
}

// 0x141c75b90 (70B) - sub_141C75B90
extern "C" i32 sub_141C75B90(void* mgr, u32 val) {
    void* obj = nullptr;
    i32 err = sub_141C8F430(mgr, &obj);
    if (err) {
        return err;
    }
    auto* h = static_cast<SoundHandleObj*>(obj);
    if (h->state != 0 && h->state != 7) {
        return 0x36;
    }
    using Fn = i32 (*)(SoundHandleObj*, u32);
    return reinterpret_cast<Fn>(h->vtable[0x148 / 8])(h, val);
}

// 0x141c75960 (70B) - sub_141C75960
extern "C" i32 sub_141C75960(void* mgr, u32 val) {
    void* obj = nullptr;
    i32 err = sub_141C8F430(mgr, &obj);
    if (err) {
        return err;
    }
    auto* h = static_cast<SoundHandleObj*>(obj);
    if (h->state != 0 && h->state != 7) {
        return 0x36;
    }
    using Fn = i32 (*)(SoundHandleObj*, u32);
    return reinterpret_cast<Fn>(h->vtable[0xF0 / 8])(h, val);
}

// 0x141d49510 (68B) - sub_141D49510
extern "C" i32 sub_141D49510(u8* self) {
    auto* st = reinterpret_cast<SoundAsioState*>(self ? self - 0x38 : nullptr);
    i32 err = sub_141CD1950(st);
    if (!err) {
        st->active = 0;
        using FreeFn = void (*)(void*);
        (*reinterpret_cast<const FreeFn*>(&g_va_1425D12B8))(st->handle);
    }
    return err;
}

// 0x141d3aae0 (68B) - sub_141D3AAE0
extern "C" i32 sub_141D3AAE0(SoundOutHost* self) {
    i32 err = sub_141D1DC00(self);
    if (!err && self->sub) {
        self->sub->params->paramC = self->paramC;
        ++self->sub->params->count;
    }
    return err;
}

// 0x141d14fc0 (68B) - sub_141D14FC0
extern "C" i32 sub_141D14FC0(u8* self) {
    auto* st = reinterpret_cast<SoundAsioClean*>(self ? self - 0x38 : nullptr);
    sub_141D15130(st);
    if (st->handle) {
        sub_14053992C(st->handle);
        st->handle = nullptr;
    }
    return 0;
}

// 0x141cd17c0 (68B) - sub_141CD17C0
extern "C" void sub_141CD17C0(u8* self, void* mem) {
    struct DspMem { u8 pad0[0x3A8]; void* buf; };
    if (reinterpret_cast<DspMem*>(self)->buf) {
        sub_141CA0AC0(mem, 0, 0x10, *reinterpret_cast<const u32*>(&g_va_142BCD874));
    }
    sub_141CCFD30(self, mem);
}

// 0x141c8d580 (68B) - sub_141C8D580
extern "C" bool sub_141C8D580(SoundDeviceFlags* self) {
    if (self->parent && !sub_141CA44E0(self->parent)) {
        return false;
    }
    using IsActiveFn = bool (*)(SoundDeviceFlags*);
    if (reinterpret_cast<IsActiveFn>(self->vtable[2])(self)) {
        return ((self->flags >> 3) & 1U) != 0;
    }
    return true;
}

// 0x141c81ea0 (68B) - sub_141C81EA0
extern "C" i32 sub_141C81EA0(void* unused, u32 a, void* b, u32 c, void* d, u32 e, void* f, u32 g) {
    (void)unused;
    return sub_141CD3E00(nullptr, a, b, c, d, e, f, g);
}

// 0x141532650 (67B) - sub_141532650
extern "C" void sub_141532650(SoundEntryReset* self) {
    if (!self) {
        return;
    }
    if (self->state == 1) {
        self->state = 2;
    }
    if (self->count > 1) {
        sub_1415324E0(self);
        sub_141524930(self);
    } else {
        sub_141532A30(self);
    }
}

// 0x141526290 (67B) - sub_141526290
extern "C" bool sub_141526290(const SoundKitWrap* self) {
    if (!self->item) {
        return false;
    }
    void* handle = nullptr;
    void* rec = sub_1408638B0(&g_va_142D18DF0, self->item->kitId, 0, &handle);
    return rec ? sub_14151BD50(rec) : false;
}

// 0x141532020 (64B) - sub_141532020
extern "C" bool sub_141532020(void* unused1, void* unused2, const char* str) {
    (void)unused1; (void)unused2;
    i32 base = (str && str[0] == '0' && (str[1] == 'x' || str[1] == 'X')) ? 16 : 10;
    u32 val = static_cast<u32>(sub_140527D28(str, nullptr, base));
    return (val - 1U) <= 0x3FU;
}

// 0x141ce7c50 (63B) - sub_141CE7C50
extern "C" bool sub_141CE7C50(void* unused, SoundLineReader* self) {
    (void)unused;
    u32 pos = 0;
    u32 len = 0;
    sub_141CA3A30(self->stream, &pos);
    using GetLenFn = void (*)(void*, u32*);
    reinterpret_cast<GetLenFn>((*static_cast<void***>(self->stream))[3])(self->stream, &len);
    return pos >= len;
}

// 0x141c9e2f0 (63B) - sub_141C9E2F0
extern "C" i32 sub_141C9E2F0(u8* self, i32 enable) {
    using SetFn = i32 (*)(u8*, i32);
    auto fn = reinterpret_cast<SetFn>((*reinterpret_cast<void***>(self))[1]);
    u8* flag = self + 0x50;
    if (enable) {
        if (*flag) {
            return 0;
        }
        i32 err = fn(self, enable);
        if (!err) {
            *flag = 1;
        }
        return err;
    }
    i32 err = fn(self, 0);
    if (!err) {
        *flag = 0;
    }
    return err;
}

// 0x141c7b620 (63B) - sub_141C7B620
extern "C" i32 sub_141C7B620(void* mgr, void* a, u8 b) {
    void* obj = nullptr;
    i32 err = sub_141C8F430(mgr, &obj);
    if (err) {
        return err;
    }
    using Fn = i32 (*)(void*, void*, u8);
    return reinterpret_cast<Fn>((*static_cast<void***>(obj))[0x88 / 8])(obj, a, b);
}

// 0x14153f310 (62B) - sub_14153F310
extern "C" void sub_14153F310(void* a, u32 b) {
    u64 raw = *reinterpret_cast<const u64*>(&g_va_142BACEA0);
    void* target = (raw & 1) ? reinterpret_cast<void*>(raw & ~1ULL) : &g_va_142BACEA0;
    void* aCopy = a;
    u32 bCopy = b;
    using CbFn = void (*)(void*, void**, const u32*);
    reinterpret_cast<CbFn>((*static_cast<void***>(target))[1])(target, &aCopy, &bCopy);
}

// 0x141d4c530 (61B) - sub_141D4C530
extern "C" void sub_141D4C530(u8* self) {
    if (*reinterpret_cast<void**>(self)) {
        sub_141D4C680(self);
    }
    sub_141D64CD0(self + 0x50);
    sub_141D64CD0(self + 0x38);
    sub_141D64CD0(self + 0x20);
    sub_141D64CD0(self + 0x8);
}

// 0x141c82880 (61B) - sub_141C82880
extern "C" i32 sub_141C82880(u8* self, i32 enable) {
    using SetFn = i32 (*)(u8*, i32);
    auto fn = reinterpret_cast<SetFn>((*reinterpret_cast<void***>(self))[0]);
    u8* flag = self + 0x20;
    if (enable) {
        if (*flag) {
            return 0;
        }
        i32 err = fn(self, enable);
        if (!err) {
            *flag = 1;
        }
        return err;
    }
    i32 err = fn(self, 0);
    if (!err) {
        *flag = 0;
    }
    return err;
}

// 0x141ca0750 (60B) - sub_141CA0750
extern "C" i32 sub_141CA0750(void* mod, const char* sym, void** outFn) {
    if (!mod || !outFn) {
        return 0x25;
    }
    using GetProcFn = void* (*)(void*, const char*);
    void* fn = (*reinterpret_cast<const GetProcFn*>(&g_va_1425D03B8))(mod, sym);
    *outFn = fn;
    return fn ? 0 : 0x13;
}

// 0x141c7aec0 (60B) - sub_141C7AEC0
extern "C" i32 sub_141C7AEC0(void* mgr, u8 a, u8 b) {
    void* obj = nullptr;
    i32 err = sub_141C8F430(mgr, &obj);
    if (err) {
        return err;
    }
    return sub_141C9D500(obj, a, b);
}

// 0x141d49730 (59B) - sub_141D49730
extern "C" i32 sub_141D49730(u8* self, void* arg) {
    struct StreamReset {
        u8 pad0[0x1E0];
        u64 zero1E0;
        u8 pad1E8[0x10];
        u64 zero1F8;
        u8 pad200[0x1C];
        u32 zero21C;
        u8 pad220[0xC];
        u32 mode;
    };
    i32 err = sub_141C9ACA0(self, arg, 0);
    if (!err) {
        auto* s = reinterpret_cast<StreamReset*>(self);
        s->mode = 2;
        s->zero21C = 0;
        s->zero1E0 = 0;
        s->zero1F8 = 0;
    }
    return err;
}

// 0x141c7b300 (59B) - sub_141C7B300
extern "C" i32 sub_141C7B300(void* mgr, u32 bit, u8* outVal) {
    void* obj = nullptr;
    i32 err = sub_141C8F430(mgr, &obj);
    if (err) {
        return err;
    }
    u16 flags = *reinterpret_cast<const u16*>(static_cast<const u8*>(obj) + 0x48);
    *outVal = static_cast<u8>((flags >> bit) & 1U);
    return 0;
}

// 0x141c764f0 (59B) - sub_141C764F0
extern "C" void sub_141C764F0(void* mgr, u32* outVal) {
    void* obj = nullptr;
    if (sub_141C96AA0(mgr, &obj)) {
        if (outVal) {
            *outVal = 0;
        }
        return;
    }
    sub_141C90FF0(obj, outVal);
}

// 0x141c7ae80 (58B) - sub_141C7AE80
extern "C" i32 sub_141C7AE80(void* mgr, void* a, void* b) {
    void* obj = nullptr;
    i32 err = sub_141C8F430(mgr, &obj);
    if (err) {
        return err;
    }
    using Fn = i32 (*)(void*, void*, void*);
    return reinterpret_cast<Fn>((*static_cast<void***>(obj))[0x50 / 8])(obj, a, b);
}

// 0x141c741b0 (58B) - sub_141C741B0
extern "C" i32 sub_141C741B0(void* mgr, u32* outVal) {
    void* sys = nullptr;
    i32 err = sub_141C8A350(mgr, &sys);
    if (err) {
        return err;
    }
    if (!outVal) {
        return 0x25;
    }
    *outVal = *reinterpret_cast<const u32*>(static_cast<const u8*>(sys) + 0x9768);
    return 0;
}

// 0x141d38ab0 (57B) - sub_141D38AB0
extern "C" i32 sub_141D38AB0(u8* self) {
    struct SlotObj { u8 pad0[0x258]; void* target; };
    i32 err = sub_1411DC7F0(self);
    if (!err) {
        auto* o = reinterpret_cast<SlotObj*>(self);
        if (o->target) {
            using RelFn = void (*)(void*, i32);
            reinterpret_cast<RelFn>((*static_cast<void***>(o->target))[8])(o->target, 0);
            o->target = nullptr;
        }
    }
    return err;
}

// 0x141ce7c90 (57B) - sub_141CE7C90
extern "C" i32 sub_141CE7C90(void* unused, u64* outLen, SoundLineReader* self) {
    (void)unused;
    u32 len = 0;
    using GetLenFn = i32 (*)(void*, u32*);
    if (reinterpret_cast<GetLenFn>((*static_cast<void***>(self->stream))[3])(self->stream, &len)) {
        return 1;
    }
    *outLen = len;
    return 0;
}

// 0x141ca2880 (57B) - sub_141CA2880
extern "C" void sub_141CA2880(void* stream, i16* outVal) {
    i8 ch = 0;
    u32 got = 0;
    sub_141CA30C0(stream, &ch, 1, 1, &got);
    if (outVal) {
        *outVal = ch;
    }
}

// 0x141c7b550 (57B) - sub_141C7B550
extern "C" i32 sub_141C7B550(void* mgr, u32 a, float val) {
    void* obj = nullptr;
    i32 err = sub_141C8F430(mgr, &obj);
    if (err) {
        return err;
    }
    using Fn = i32 (*)(void*, u32, float);
    return reinterpret_cast<Fn>((*static_cast<void***>(obj))[0x68 / 8])(obj, a, val);
}

// 0x141c732f0 (57B) - sub_141C732F0
extern "C" i32 sub_141C732F0(void* mgr, void* a, void* b) {
    void* sys = nullptr;
    i32 err = sub_141C8A350(mgr, &sys);
    if (err) {
        return err;
    }
    return sub_141C7CE10(sys, a, b);
}

// 0x141c732b0 (57B) - sub_141C732B0
extern "C" i32 sub_141C732B0(void* mgr, void* a, void* b) {
    void* sys = nullptr;
    i32 err = sub_141C8A350(mgr, &sys);
    if (err) {
        return err;
    }
    return sub_141C7CA70(sys, a, b);
}

// 0x141ca2940 (56B) - sub_141CA2940
extern "C" void sub_141CA2940(void* stream, u32* outVal) {
    u8 ch = 0;
    u32 got = 0;
    sub_141CA30C0(stream, &ch, 1, 1, &got);
    if (outVal) {
        *outVal = ch;
    }
}

// 0x141d4c900 (55B) - sub_141D4C900
extern "C" i32 sub_141D4C900(SoundFileReader* self, const char* path) {
    self->fp = sub_14053B508(path, "rb");
    self->err = 0;
    return self->fp ? 0 : 0x17;
}

// 0x141c74880 (55B) - sub_141C74880
extern "C" i32 sub_141C74880(void* mgr, u32 a, u32 b) {
    void* sys = nullptr;
    i32 err = sub_141C8A350(mgr, &sys);
    if (err) {
        return err;
    }
    return sub_141C86B70(sys, a, b);
}

// 0x141c74390 (55B) - sub_141C74390
extern "C" i32 sub_141C74390(void* mgr, u32 a, void* b) {
    void* sys = nullptr;
    i32 err = sub_141C8A350(mgr, &sys);
    if (err) {
        return err;
    }
    return sub_141C84F80(sys, a, b);
}
