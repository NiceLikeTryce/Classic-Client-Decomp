#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void sub_1401FF710(void* vec, uint64_t cap); // 0x1401FF710
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern uint32_t sub_140213FD0(); // 0x140213FD0
extern void sub_14023CCF0(void*, const char*, const char*, const char*); // 0x14023CCF0
extern uint8_t sub_1403E4170(); // 0x1403E4170
extern void* w98e_memcpy_1404ff230(void* dst, const void* src, uint64_t n); // 0x1404FFE30
extern int32_t sub_1408A5AC0(); // 0x1408A5AC0
extern void sub_1418E3110(void*, void*, void*, void*, uint8_t); // 0x1418E3110
extern void* sub_141F71270(void*, uint32_t); // 0x141F71270
extern uint8_t g_data_14276BF30[]; // 0x14276BF30
extern uint8_t g_data_142BE55A0[]; // 0x142BE55A0
extern uint8_t g_data_1431C18D8[]; // 0x1431C18D8
}

namespace wow {

struct SmallStr_w311 {
    char*    ptr;
    uint64_t len;
    uint64_t cap;
    char     buf[0x40];
};

struct StrView_w311 {
    uint8_t     pad00[0x28];
    const char* ptr; // +0x28
    uint64_t    len; // +0x30
};
static_assert(offsetof(StrView_w311, ptr) == 0x28, "ptr");
static_assert(offsetof(StrView_w311, len) == 0x30, "len");

struct SmallStr16_w311 {
    char*    ptr;
    uint64_t len;
    uint64_t cap;
    char     buf[0x10];
};

// 0x1417EE620 (540B) - Client_SendPlatformInfo
void Client_SendPlatformInfo_w311(const StrView_w311* msg) {
    using ReserveFn  = void(__fastcall*)(void*, uint64_t);
    using MemmoveFn  = void(__fastcall*)(void*, const void*, size_t);
    using GetFlagFn  = uint8_t(__fastcall*)();
    using GetArchFn  = int32_t(__fastcall*)();
    using GetVerFn   = uint32_t(__fastcall*)();
    using BuildVerFn = SmallStr16_w311*(__fastcall*)(SmallStr16_w311*, uint32_t);
    using FormatFn   = void(__fastcall*)(SmallStr16_w311*, const char*, const char*, const char*);
    using SendFn     = void(__fastcall*)(void*, SmallStr_w311*, SmallStr16_w311*, SmallStr16_w311*, uint8_t);
    using SMemFreeFn = void(__fastcall*)(void*, const char*, int, int);

    constexpr uint64_t kHeapFlag = 0x8000000000000000ULL;
    const auto reserve  = reinterpret_cast<ReserveFn>(&sub_1401FF710);
    const auto smemFree = reinterpret_cast<SMemFreeFn>(&w98d_free_14020b190);
    const char* tag     = reinterpret_cast<const char*>(g_data_142BE55A0);

    SmallStr_w311 sMsg{};
    sMsg.ptr = sMsg.buf;
    sMsg.len = 0;
    sMsg.cap = kHeapFlag | 0x3FULL;
    sMsg.buf[0] = '\0';
    reserve(&sMsg, msg->len);
    if (msg->len != 0) {
        reinterpret_cast<MemmoveFn>(&w98e_memcpy_1404ff230)(sMsg.ptr, msg->ptr, msg->len);
        sMsg.ptr[msg->len] = '\0';
        sMsg.len = msg->len;
    }

    void* mgr = *reinterpret_cast<void**>(g_data_1431C18D8);
    uint8_t flag = reinterpret_cast<GetFlagFn>(&sub_1403E4170)();

    SmallStr16_w311 sArch{};
    sArch.ptr = sArch.buf;
    sArch.len = 0;
    sArch.cap = kHeapFlag | 0x0FULL;
    sArch.buf[0] = '\0';
    int32_t archIdx = reinterpret_cast<GetArchFn>(&sub_1408A5AC0)();
    const char* archStr = reinterpret_cast<const char* const*>(g_data_14276BF30)[archIdx];
    uint64_t newLen = sArch.len + 2;
    uint64_t srcOff = static_cast<uint64_t>(archStr - sArch.ptr);
    reserve(&sArch, newLen);
    if (srcOff < sArch.len) {
        *reinterpret_cast<uint16_t*>(sArch.ptr + sArch.len) =
            *reinterpret_cast<const uint16_t*>(sArch.ptr + srcOff);
    } else {
        *reinterpret_cast<uint16_t*>(sArch.ptr + sArch.len) =
            *reinterpret_cast<const uint16_t*>(archStr);
    }
    sArch.ptr[newLen] = '\0';
    sArch.len = newLen;

    SmallStr16_w311 sVer{};
    sVer.ptr = sVer.buf;
    sVer.len = 0;
    sVer.cap = kHeapFlag | 0x0FULL;
    sVer.buf[0] = '\0';
    uint32_t buildNum = reinterpret_cast<GetVerFn>(&sub_140213FD0)();
    SmallStr16_w311 sBuild{};
    SmallStr16_w311* buildPtr = reinterpret_cast<BuildVerFn>(&sub_141F71270)(&sBuild, buildNum);
    reinterpret_cast<FormatFn>(&sub_14023CCF0)(&sVer, "%s-%s", buildPtr->ptr, "WIN");
    if ((sBuild.cap & kHeapFlag) == 0) smemFree(sBuild.ptr, tag, -6, 0);

    reinterpret_cast<SendFn>(&sub_1418E3110)(mgr, &sMsg, &sVer, &sArch, flag);

    if ((sVer.cap & kHeapFlag) == 0)  smemFree(sVer.ptr, tag, -6, 0);
    if ((sArch.cap & kHeapFlag) == 0) smemFree(sArch.ptr, tag, -6, 0);
    if ((sMsg.cap & kHeapFlag) == 0)  smemFree(sMsg.ptr, tag, -6, 0);
}

} // namespace wow
