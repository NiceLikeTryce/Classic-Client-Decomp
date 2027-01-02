#include "wow/sound.h"
#include <cstdint>
#include <cstring>
#include <cmath>
#include <cstdio>

namespace {
template <typename T>
inline T& w98l_at(uint8_t* base, size_t off) {
    return *reinterpret_cast<T*>(base + off);
}
} // namespace

extern "C" {
extern void** off_142BCD7B0;
extern uint8_t off_142858F38[];
extern uint8_t off_14285CCF0[];
extern uint8_t off_142858EE8[];
extern uint8_t vftable_sound_fmod_pluginfactory_CDD0[];
extern uint8_t vftable_sound_fmod_codec_fsb_9780[];
extern uint8_t off_14285A620[];
extern uint8_t vftable_sound_fmod_pluginfactory_CEB0[];
extern uint8_t vftable_sound_fmod_pluginfactory_CF90[];
extern uint8_t vftable_sound_fmod_pluginfactory_D070[];
extern uint8_t vftable_sound_fmod_pluginfactory_D150[];
extern uint8_t off_14285D310[];
extern uint8_t vftable_sound_fmod_pluginfactory_D3D8[];
extern uint8_t vftable_sound_fmod_pluginfactory_D230[];
extern uint8_t xmmword_14285B730[];
extern uint32_t dword_142BD1108;
extern int32_t dword_14327BC00;
extern uint8_t* qword_14327BC08;
extern void* qword_14327BBE8;
extern int32_t (*qword_14327BBF0)(void*);
extern void* xmmword_14327BC10[];

void* sw_w_141c984c0(void* pool, int32_t size, const char* file, int32_t line, int32_t flags);
void sub_141C97A20(void* pool, void* ptr, const char* file, int64_t line);
void sub_141C9ABF0(void* obj);
void* sub_141CA8B20(void* obj);
void sub_141CA1E60(void* obj);
void sub_141CABB10();
void sub_141CABB30();
void sub_141CABB40();

uint32_t sub_141D36F90(void* rev);
uint32_t sub_141D36DF0(void* rev, uint32_t blockSize);
void sub_141D34FD0(void* rev);
void sub_141CBC5B0(void* dsp, void* props);
void sub_141CBC710(void* dsp, void* props);
void sub_141CBBF00(void* dsp, void* props);
void sub_141CBC400(void* dsp, void* props);
void sub_141CBC520(void* dsp, void* props);
void sub_141CBC2A0(void* dsp, void* props);
void sub_141CBC1C0(void* dsp, void* props);
void sub_141CBC7C0(void* dsp, void* props);

uint32_t sub_141C838F0(void* sys, int32_t* outNum);
uint32_t sub_141CD0970(void* out, uint32_t id, void** outRec);
void sub_141CD1080(void* out);
void sub_141CD0300();
void sub_141CA04F0(void* crit);
void sub_141CA0570(void* crit);
int64_t sub_141CD1000(int32_t, int32_t, int32_t, int32_t, int32_t, int32_t);
void sub_141CA97E0(void* dsp, uint8_t a2, int64_t a3);

void sub_141CA1280(void* thread);

int32_t sub_141D59500(void* ctx, void* vf);
int32_t sub_141D59030(void* ctx, void* vf, void* og, int64_t boundary);
uint32_t ogg_page_serialno(void* og);
uint32_t sub_141D70980(void* og);
void sub_141D71B80(void* ctx, void* vd);
void sub_141D71A40(void* ctx, void* vb);
void sub_141D53C20(void* ctx, void* vi);
void sub_141D53B50(void* ctx, void* vc);
void ogg_stream_reset_serialno(void* os, uint32_t serial);
int32_t sub_141D58C80(void* ctx, void* vf, void* vi, void* vc, void* serials, int64_t n, void* og);
void sub_141D70EC0(void* ctx, void* os, void* og);
int32_t ogg_stream_packetout(void* os, void* op);
int32_t sub_141D733B0(void* ctx, void* vb, void* op);
int32_t vorbis_synthesis_pcmout(void* vd, void* pcm);
void sub_141D71DD0(void* vd, void* vb);

uint32_t sub_141D62050();
uint32_t sub_141C9D830(void* dsp, void* target, void* conn);
uint32_t sub_141C7C290(void* sys, uint32_t fmt, void** outDsp);
uint32_t sub_141D3BF80(void* ch, void* dsp);
uint32_t sub_141C9B140(void* dst, void* src, int32_t a3, int32_t a4, void* outConn);
uint32_t sub_141D39000(void* ch);
void sub_141D4AA90(void* dsp, uint8_t a2, int64_t a3);

int32_t sub_141CD3A80(void* srb, uint8_t a2, uint8_t a3, uint8_t a4, uint8_t a5);
int64_t sub_141CD32F0();
int32_t sub_141CD3310(uint8_t a1, uint8_t a2, uint8_t a3, uint8_t a4);
char* cfg28_141ca0c10(const char* s);
void sub_141CA0140(char* dst, const void* src, int64_t len);
void sub_141C9FF30(char* dst, const char* src);

uint32_t sub_141C7D530(void* sys, uint32_t mode, void* waveFmt, void** outSound);
void cfg7_141c86de0(void* codec, int64_t a2, int64_t a3);
uint32_t sub_141CA45E0(void* codec, uint32_t subsound, uint32_t pos, uint32_t posType);
uint32_t cfg7_141c8c680(void* sound, uint32_t offset, uint32_t len, uint32_t flags);
}

// 0x141CD6D07 (766B) - FmodPluginFactoryCreateDsp
int64_t FmodPluginFactoryCreateDsp(void* factoryVoid, void* descVoid, void** outDsp) {
    static const char kSrc[] = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\SoundEngine\\fmod\\fmod4\\src\\fmod_pluginfactory.cpp";
    auto* factory = reinterpret_cast<uint8_t*>(factoryVoid);
    auto* desc = reinterpret_cast<uint8_t*>(descVoid);
    if (!desc || !outDsp)
        return 37;

    auto* dsp = reinterpret_cast<uint8_t*>(*outDsp);
    uint32_t size = w98l_at<uint32_t>(desc, 168);

    auto initCodecSub = [&](uint8_t* obj, void* vt, size_t baseOff) {
        sub_141CA8B20(obj);
        w98l_at<void*>(obj, 0) = off_14285CCF0;
        sub_141CA1E60(obj + 664);
        w98l_at<int32_t>(obj, 728) = 1;
        w98l_at<void*>(obj, 664) = off_142858EE8;
        w98l_at<void*>(obj, 0) = vt;

        w98l_at<int32_t>(obj, baseOff + 32) = -1;
        w98l_at<void*>(obj, baseOff + 8) = obj + baseOff + 8;
        w98l_at<void*>(obj, baseOff + 16) = obj + baseOff + 8;
        w98l_at<void*>(obj, baseOff + 24) = nullptr;
        w98l_at<void*>(obj, baseOff + 0) = vftable_sound_fmod_codec_fsb_9780;
        w98l_at<void*>(obj, baseOff + 48) = off_142BCD7B0;
        w98l_at<int32_t>(obj, baseOff + 256) = -1;
        w98l_at<void*>(obj, baseOff + 232) = obj + baseOff + 232;
        w98l_at<void*>(obj, baseOff + 240) = obj + baseOff + 232;
        w98l_at<void*>(obj, baseOff + 248) = nullptr;
        w98l_at<void*>(obj, baseOff + 96) = reinterpret_cast<void*>(&sub_141CABB10);
        w98l_at<void*>(obj, baseOff + 104) = reinterpret_cast<void*>(&sub_141CABB30);
        w98l_at<void*>(obj, baseOff + 112) = reinterpret_cast<void*>(&sub_141CABB40);
        w98l_at<void*>(obj, baseOff + 0) = off_14285A620;
        w98l_at<int32_t>(obj, baseOff + 136) = 0;
        w98l_at<void*>(obj, baseOff + 472) = nullptr;
    };

    if (!dsp) {
        int32_t kind = w98l_at<int32_t>(desc, 172);
        switch (kind) {
            case 0:
                if (size < 480u) size = 480u;
                w98l_at<uint32_t>(desc, 168) = size;
                dsp = reinterpret_cast<uint8_t*>(sw_w_141c984c0(off_142BCD7B0[1], static_cast<int32_t>(size), kSrc, 1765, 0));
                if (!dsp) return 43;
                sub_141C9ABF0(dsp);
                w98l_at<void*>(dsp, 0) = off_142858F38;
                break;
            case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: {
                int32_t flags = (static_cast<uint32_t>(kind - 3) <= 1u) ? 0x300000 : 0x200000;
                if (size < 1528u) size = 1528u;
                dsp = reinterpret_cast<uint8_t*>(sw_w_141c984c0(off_142BCD7B0[1], static_cast<int32_t>(size), kSrc, 1905, flags));
                if (!dsp) return 43;
                if (kind == 1) initCodecSub(dsp, vftable_sound_fmod_pluginfactory_CDD0, 10896);
                else if (kind == 2) initCodecSub(dsp, vftable_sound_fmod_pluginfactory_CEB0, 2192);
                else if (kind == 5) initCodecSub(dsp, vftable_sound_fmod_pluginfactory_CF90, 5776);
                else if (kind == 6) initCodecSub(dsp, vftable_sound_fmod_pluginfactory_D070, 9872);
                else if (kind == 8) initCodecSub(dsp, vftable_sound_fmod_pluginfactory_D150, 18960);
                else return 25;
                break;
            }
            case 9:
                if (size < 480u) size = 480u;
                w98l_at<uint32_t>(desc, 168) = size;
                dsp = reinterpret_cast<uint8_t*>(sw_w_141c984c0(off_142BCD7B0[1], static_cast<int32_t>(size), kSrc, 1688, 0));
                sub_141C9ABF0(dsp);
                w98l_at<void*>(dsp, 0) = off_14285D310;
                if (!dsp) {
                    *outDsp = nullptr;
                    return 43;
                }
                break;
            case 10:
                if (size < 544u) size = 544u;
                dsp = reinterpret_cast<uint8_t*>(sw_w_141c984c0(off_142BCD7B0[1], static_cast<int32_t>(size), kSrc, 2038, 0));
                if (!dsp) return 43;
                sub_141C9ABF0(dsp);
                w98l_at<void*>(dsp, 0) = vftable_sound_fmod_pluginfactory_D3D8;
                break;
            case 11:
                if (size < 648u) size = 648u;
                dsp = reinterpret_cast<uint8_t*>(sw_w_141c984c0(off_142BCD7B0[1], static_cast<int32_t>(size), kSrc, 1995, 0));
                if (!dsp) return 43;
                sub_141CA8B20(dsp);
                w98l_at<void*>(dsp, 0) = vftable_sound_fmod_pluginfactory_D230;
                break;
            default:
                return 37;
        }
    }

    w98l_at<void*>(dsp, 40) = w98l_at<void*>(factory, 1056);
    auto* vt = *reinterpret_cast<uintptr_t**>(dsp);
    using AllocFn = uint32_t (*)(void*, void*);
    uint32_t err = reinterpret_cast<AllocFn>(vt[5])(dsp, desc);
    if (err) {
        sub_141C97A20(off_142BCD7B0[1], dsp, kSrc, 2087);
        return err;
    }

    using CreateCb = uint32_t (*)(void*);
    auto createCb = w98l_at<CreateCb>(desc, 40);
    if (createCb) {
        w98l_at<void*>(dsp, 56) = dsp;
        err = createCb(dsp + 56);
        if (err) {
            sub_141C97A20(off_142BCD7B0[1], dsp, kSrc, 2138);
            return err;
        }
    }

    *outDsp = dsp;
    return 0;
}

// 0x141CBD640 (718B) - FmodDspSfxReverbInit
int64_t FmodDspSfxReverbInit(void* dspVoid) {
    auto* dsp = reinterpret_cast<uint8_t*>(dspVoid);
    off_142BCD7B0 = w98l_at<void**>(dsp, 48);
    w98l_at<int16_t>(dsp, 2204) = -1;
    w98l_at<uint32_t>(dsp, 2168) = w98l_at<uint32_t>(w98l_at<uint8_t*>(dsp, 40), 1984);
    w98l_at<float>(dsp, 2160) = -10000.0f;
    w98l_at<void*>(dsp, 2024) = dsp + 2056;
    w98l_at<void*>(dsp, 2032) = dsp + 2100;
    w98l_at<int32_t>(dsp, 2164) = 0;
    w98l_at<void*>(dsp, 2040) = dsp + 2144;
    w98l_at<void*>(dsp, 2048) = dsp + 2152;

    w98l_at<int32_t>(dsp, 2056) = -10000;
    w98l_at<int32_t>(dsp, 2060) = -10000;
    w98l_at<float>(dsp, 2064) = 1.0f;
    w98l_at<float>(dsp, 2068) = 1.0f;
    w98l_at<int32_t>(dsp, 2072) = -2602;
    w98l_at<float>(dsp, 2076) = 0.007f;
    w98l_at<int32_t>(dsp, 2080) = 200;
    w98l_at<float>(dsp, 2084) = 0.011f;
    w98l_at<float>(dsp, 2088) = 0.0f;
    w98l_at<float>(dsp, 2092) = 0.0f;
    w98l_at<float>(dsp, 2096) = 5000.0f;

    auto* defP = w98l_at<uint8_t*>(dsp, 2032);
    std::memcpy(defP, dsp + 2056, 32);
    std::memcpy(defP + 32, xmmword_14285B730 + 4, 8);
    w98l_at<float>(defP, 40) = 5000.0f;

    auto* p48 = w98l_at<float*>(dsp, 2048);
    auto* p40 = w98l_at<float*>(dsp, 2040);
    p48[0] = 0.0f; p40[0] = 0.0f;
    p48[1] = 250.0f; p40[1] = 250.0f;

    for (int i = 0; i < 8; ++i)
        w98l_at<float>(dsp, 2172 + 4 * i) = 1.0f;

    if (sub_141D36F90(dsp + 480))
        return 43;
    auto* sys = w98l_at<uint8_t*>(dsp, 40);
    w98l_at<void*>(dsp, 504) = sys;
    if (sub_141D36DF0(dsp + 480, w98l_at<uint32_t>(sys, 2028)))
        return 43;

    w98l_at<int32_t>(dsp, 1228) = 8;
    w98l_at<int32_t>(dsp, 2016) = 3;
    sub_141D34FD0(dsp + 480);

    int32_t numParams = w98l_at<int32_t>(dsp, 264);
    for (int32_t i = 0; i < numParams; ++i) {
        auto* vt = *reinterpret_cast<uintptr_t**>(dsp);
        using SetParamFn = uint32_t (*)(void*, uint32_t);
        uint32_t res = reinterpret_cast<SetParamFn>(vt[13])(dsp, static_cast<uint32_t>(i));
        if (res)
            return res;
    }

    auto* cur = w98l_at<uint8_t*>(dsp, 2024);
    std::memcpy(cur, w98l_at<void*>(dsp, 2032), 44);
    p40[0] = p48[0];
    p40[1] = p48[1];

    auto* ci = reinterpret_cast<int32_t*>(cur);
    if (ci[0] < -10000) ci[0] = -10000; else if (ci[0] > 0) ci[0] = 0;
    if (ci[4] < -10000) ci[4] = -10000; else if (ci[4] > 1000) ci[4] = 1000;
    w98l_at<float>(dsp, 1164) = static_cast<float>(std::pow(10.0, static_cast<float>(ci[0] + ci[4]) * 0.00050000002f)) * 0.35355338f;
    sub_141CBC5B0(dsp, cur);
    sub_141CBC710(dsp, cur);
    sub_141CBBF00(dsp, cur);

    float& decayRatio = w98l_at<float>(cur, 12);
    if (decayRatio < 0.1f) decayRatio = 0.1f; else if (decayRatio > 2.0f) decayRatio = 2.0f;
    sub_141CBBF00(dsp, cur);

    if (ci[4] < -10000) ci[4] = -10000; else if (ci[4] > 1000) ci[4] = 1000;
    w98l_at<float>(dsp, 1164) = static_cast<float>(std::pow(10.0, static_cast<float>(ci[0] + ci[4]) * 0.00050000002f)) * 0.35355338f;
    sub_141CBC400(dsp, cur);
    sub_141CBC5B0(dsp, cur);
    sub_141CBC520(dsp, cur);
    sub_141CBC2A0(dsp, cur);
    sub_141CBC1C0(dsp, cur);

    float& hfRef = w98l_at<float>(cur, 40);
    if (hfRef < 20.0f) hfRef = 20.0f; else if (hfRef > 20000.0f) hfRef = 20000.0f;
    sub_141CBC710(dsp, cur);
    sub_141CBBF00(dsp, cur);
    sub_141CBC7C0(dsp, p40);

    if (p40[1] < 20.0f) p40[1] = 20.0f; else if (p40[1] > 1000.0f) p40[1] = 1000.0f;
    sub_141CBC7C0(dsp, p40);
    return 0;
}

// 0x141C86810 (717B) - FmodSystemRecordStart
int64_t FmodSystemRecordStart(void* sysVoid, int32_t driverIdx, void* soundVoid, uint8_t loop) {
    static const char kSrc[] = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\SoundEngine\\fmod\\fmod4\\src\\fmod_systemi.cpp";
    auto* sys = reinterpret_cast<uint8_t*>(sysVoid);
    auto* snd = reinterpret_cast<uint8_t*>(soundVoid);
    if (!w98l_at<uint8_t>(sys, 33))
        return 79;
    if (!snd || w98l_at<int8_t>(snd, 44) < 0)
        return 37;

    int32_t numRec = 0;
    uint32_t res = sub_141C838F0(sys, &numRec);
    if (res)
        return res;
    if (driverIdx < 0 || driverIdx >= numRec)
        return 37;

    int32_t checkNum = 0;
    void* existing = nullptr;
    if (w98l_at<uint8_t>(sys, 33) && !sub_141C838F0(sys, &checkNum) && driverIdx < checkNum &&
        !sub_141CD0970(w98l_at<void*>(sys, 1968), static_cast<uint32_t>(driverIdx), &existing) && existing) {
        sub_141CD1080(w98l_at<void*>(sys, 1968));
    }

    auto* rec = reinterpret_cast<uint8_t*>(sw_w_141c984c0(off_142BCD7B0[1], 120, kSrc, 11072, 0));
    w98l_at<void*>(rec, 0) = rec;
    w98l_at<void*>(rec, 8) = rec;
    w98l_at<void*>(rec, 16) = nullptr;
    w98l_at<int32_t>(rec, 24) = driverIdx;
    w98l_at<int32_t>(rec, 28) = -1;
    w98l_at<uint8_t>(rec, 56) = loop;
    w98l_at<void*>(rec, 72) = snd;
    w98l_at<int32_t>(rec, 80) = static_cast<int32_t>(w98l_at<float>(snd, 104));

    auto* out = w98l_at<uint8_t*>(sys, 1968);
    if (!out)
        return 79;
    res = sub_141C838F0(sys, &checkNum);
    if (res)
        return res;
    if (driverIdx >= checkNum)
        return 37;

    if (w98l_at<void*>(out, 504)) {
        w98l_at<void*>(out, 64) = reinterpret_cast<void*>(&sub_141CD0300);
        using InfoFn = uint32_t (*)(void*, uint32_t, void*, int32_t, void*);
        res = w98l_at<InfoFn>(out, 504)(out + 56, static_cast<uint32_t>(driverIdx), nullptr, 0, rec + 32);
        if (res)
            return res;
    }

    out = w98l_at<uint8_t*>(sys, 1968);
    if (w98l_at<void*>(out, 528)) {
        w98l_at<void*>(out, 64) = reinterpret_cast<void*>(&sub_141CD0300);
        using StartFn = uint32_t (*)(void*, void*, void*, uint32_t);
        res = w98l_at<StartFn>(out, 528)(out + 56, rec, snd, loop);
        if (res)
            return res;
    }

    int32_t ch = w98l_at<int32_t>(snd, 96);
    w98l_at<int32_t>(rec, 104) = 2048;
    void* buf = sw_w_141c984c0(off_142BCD7B0[1], ch << 13, kSrc, 11111, 0);
    w98l_at<void*>(rec, 96) = buf;
    if (!buf)
        return 43;

    float recRate = static_cast<float>(w98l_at<int32_t>(rec, 80));
    if (recRate != w98l_at<float>(snd, 104)) {
        uint8_t dspDesc[232]{};
        w98l_at<int32_t>(dspDesc, 36) = ch;
        w98l_at<void*>(dspDesc, 64) = reinterpret_cast<void*>(&sub_141CD1000);
        w98l_at<void*>(dspDesc, 128) = w98l_at<void*>(sys, 1968);
        w98l_at<int32_t>(dspDesc, 160) = 5;
        w98l_at<uint32_t>(dspDesc, 192) = static_cast<uint32_t>(static_cast<int32_t>(recRate * 0.0099999998f)) & 0xFFFFFFF0u;
        void* raw = sw_w_141c984c0(off_142BCD7B0[1], 648, kSrc, 11142, 0);
        auto* resamp = reinterpret_cast<uint8_t*>(sub_141CA8B20(raw));
        w98l_at<void*>(rec, 88) = resamp;
        if (!resamp)
            return 43;
        w98l_at<void*>(resamp, 40) = sys;
        w98l_at<void*>(resamp, 432) = buf;
        auto* vt = *reinterpret_cast<uintptr_t**>(resamp);
        using AllocFn = void (*)(void*, void*);
        using ResetFn = void (*)(void*);
        reinterpret_cast<AllocFn>(vt[5])(resamp, dspDesc);
        w98l_at<int32_t>(resamp, 500) = static_cast<int32_t>(w98l_at<float>(snd, 104));
        reinterpret_cast<ResetFn>(vt[25])(resamp);
        sub_141CA97E0(resamp, 0, 0);
    }

    out = w98l_at<uint8_t*>(sys, 1968);
    sub_141CA04F0(w98l_at<void*>(out, 136));
    auto* head = out + 144;
    auto* first = w98l_at<uint8_t*>(head, 0);
    w98l_at<uint8_t*>(rec, 0) = first;
    w98l_at<uint8_t*>(rec, 8) = head;
    w98l_at<uint8_t*>(first, 8) = rec;
    w98l_at<uint8_t*>(head, 0) = rec;
    ++w98l_at<int32_t>(out, 132);
    sub_141CA0570(w98l_at<void*>(out, 136));
    return 0;
}

// 0x141D49D60 (716B) - FmodOutputWinmmRecordStop
int64_t FmodOutputWinmmRecordStop(void* stateVoid) {
    static const char kSrc[] = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\SoundEngine\\fmod\\fmod4\\win\\src\\fmod_output_winmm.cpp";
    auto* state = reinterpret_cast<uint8_t*>(stateVoid);
    w98l_at<uint8_t>(state, 1328) = 0;
    sub_141CA1280(state + 992);

    for (int i = 0; i < 100; ++i)
        w98l_at<void*>(state, 1392 + 56 * i) = nullptr;

    void* recBuf = w98l_at<void*>(state, 6944);
    if (recBuf) {
        sub_141C97A20(off_142BCD7B0[1], recBuf, kSrc, 1154);
        w98l_at<void*>(state, 6944) = nullptr;
    }
    return 0;
}

// 0x141D59650 (712B) - OggVorbisFetchAndProcessPacketEx
int64_t OggVorbisFetchAndProcessPacketEx(void* ctx, void* vfVoid, void* packetBuf, int32_t readP, int32_t spanP) {
    auto* vf = reinterpret_cast<uint8_t*>(vfVoid);
    auto* pkt = reinterpret_cast<uint8_t*>(packetBuf);

    while (true) {
        if (w98l_at<int32_t>(vf, 128) == 3) {
            int32_t res = sub_141D59500(ctx, vf);
            if (res < 0)
                return res;
        }

        if (w98l_at<int32_t>(vf, 128) == 4) {
            while (true) {
                uint8_t localOp[48]{};
                uint8_t* op = pkt ? pkt : localOp;
                pkt = nullptr;
                int32_t ret = ogg_stream_packetout(vf + 152, op);
                if (ret == -1) return -3;
                if (ret == -139) return -139;
                if (ret <= 0) break;

                int64_t granule = 0;
                std::memcpy(&granule, op + 24, 8);
                int32_t sres = sub_141D733B0(ctx, vf + 648, op);
                if (sres == -139) return -139;
                if (!sres) {
                    if (vorbis_synthesis_pcmout(vf + 528, nullptr))
                        return -129;
                    sub_141D71DD0(vf + 528, vf + 648);
                    int32_t pcmNow = vorbis_synthesis_pcmout(vf + 528, nullptr);
                    int32_t opBytes = 0, opEos = 0;
                    std::memcpy(&opBytes, op + 8, 4);
                    std::memcpy(&opEos, op + 16, 4);
                    w98l_at<float>(vf, 144) += static_cast<float>(pcmNow);
                    w98l_at<float>(vf, 140) += static_cast<float>(8 * opBytes);
                    if (granule != -1 && !opEos) {
                        int32_t link = w98l_at<int32_t>(vf, 8) ? w98l_at<int32_t>(vf, 136) : 0;
                        auto* offsets = w98l_at<int64_t*>(vf, 96);
                        if (link > 0)
                            granule -= offsets[2 * link];
                        int64_t base = (granule >= 0 ? granule : 0) - vorbis_synthesis_pcmout(vf + 528, nullptr);
                        for (int32_t k = 0; k < link; ++k)
                            base += offsets[2 * k + 1];
                        w98l_at<int64_t>(vf, 120) = base;
                    }
                    return 1;
                }
            }
        }

        uint8_t og[32]{};
        if (w98l_at<int32_t>(vf, 128) >= 2) {
            while (true) {
                if (!readP)
                    return 0;
                if (sub_141D59030(ctx, vf, og, -1) < 0)
                    return -2;
                int32_t hdrLen = 0;
                std::memcpy(&hdrLen, og + 8, 4);
                w98l_at<float>(vf, 140) += static_cast<float>(8 * hdrLen);
                if (w98l_at<int32_t>(vf, 128) != 4 || w98l_at<uint32_t>(vf, 132) == ogg_page_serialno(og))
                    break;
                if (sub_141D70980(og)) {
                    if (!spanP)
                        return -2;
                    sub_141D71B80(ctx, vf + 528);
                    sub_141D71A40(ctx, vf + 648);
                    w98l_at<int32_t>(vf, 128) = 2;
                    if (!w98l_at<int32_t>(vf, 8)) {
                        sub_141D53C20(ctx, w98l_at<void*>(vf, 104));
                        sub_141D53B50(ctx, w98l_at<void*>(vf, 112));
                    }
                    break;
                }
            }
        }

        if (w98l_at<int32_t>(vf, 128) < 3) {
            if (w98l_at<int32_t>(vf, 8)) {
                uint32_t serial = ogg_page_serialno(og);
                int32_t links = w98l_at<int32_t>(vf, 64);
                auto* serials = w98l_at<uint32_t*>(vf, 88);
                int32_t idx = 0;
                while (idx < links && serials[idx] != serial)
                    ++idx;
                if (idx < links) {
                    w98l_at<uint32_t>(vf, 132) = serial;
                    w98l_at<int32_t>(vf, 136) = idx;
                    ogg_stream_reset_serialno(vf + 152, serial);
                    w98l_at<int32_t>(vf, 128) = 3;
                    sub_141D70EC0(ctx, vf + 152, og);
                }
            } else {
                int32_t res = sub_141D58C80(ctx, vf, w98l_at<void*>(vf, 104), w98l_at<void*>(vf, 112), nullptr, 0, og);
                if (res)
                    return res;
                ++w98l_at<int32_t>(vf, 136);
                w98l_at<uint32_t>(vf, 132) = w98l_at<uint32_t>(vf, 504);
                sub_141D70EC0(ctx, vf + 152, og);
            }
        } else {
            sub_141D70EC0(ctx, vf + 152, og);
        }
    }
}

// 0x141D3A410 (705B) - FmodChannelSwInitDspChain
int64_t FmodChannelSwInitDspChain(void* chVoid) {
    auto* ch = reinterpret_cast<uint8_t*>(chVoid);
    uint32_t res = sub_141D62050();
    if (res)
        return res;

    auto connectChain = [&](void* tailDsp) -> uint32_t {
        auto* parent = w98l_at<uint8_t*>(ch, 40);
        auto* cg = w98l_at<uint8_t*>(parent, 312);
        void* cgHead = w98l_at<void*>(cg, 64);
        void* head = w98l_at<void*>(ch, 136);
        void* d1 = w98l_at<void*>(ch, 1184);
        void* d2 = w98l_at<void*>(ch, 1192);

        uint32_t r = sub_141C9B140(cgHead, head, 0, 0, ch + 1216);
        if (r) return r;
        if (d1) {
            r = sub_141C9B140(head, d1, 0, 0, nullptr);
            if (r) return r;
            if (d2) {
                r = sub_141C9B140(d1, d2, 0, 0, nullptr);
                if (r) return r;
                return sub_141C9B140(d2, tailDsp, 0, 0, nullptr);
            }
            return sub_141C9B140(d1, tailDsp, 0, 0, nullptr);
        }
        return sub_141C9B140(head, tailDsp, 0, 0, nullptr);
    };

    if ((w98l_at<uint32_t>(ch, 72) & 0x200u) != 0) {
        if ((res = sub_141C9D830(w98l_at<void*>(ch, 136), nullptr, nullptr))) return res;
        if (w98l_at<void*>(ch, 1184) && (res = sub_141C9D830(w98l_at<void*>(ch, 1184), nullptr, nullptr))) return res;
        if (w98l_at<void*>(ch, 1192) && (res = sub_141C9D830(w98l_at<void*>(ch, 1192), nullptr, nullptr))) return res;
        if (w98l_at<void*>(ch, 624) && (res = sub_141C9D830(w98l_at<void*>(ch, 624), nullptr, nullptr))) return res;

        void* codecDsp = nullptr;
        auto* snd = w98l_at<uint8_t*>(ch, 56);
        if ((res = sub_141C7C290(w98l_at<void*>(ch, 16), w98l_at<uint32_t>(snd, 40), &codecDsp))) return res;
        if ((res = sub_141D3BF80(ch, codecDsp))) return res;

        w98l_at<uint32_t>(w98l_at<uint8_t*>(ch, 136), 448) &= ~2u;
        sub_141CA97E0(codecDsp, 0, 0);
        w98l_at<uint32_t>(reinterpret_cast<uint8_t*>(codecDsp), 448) &= ~2u;

        if ((res = connectChain(codecDsp))) return res;
        if ((w98l_at<uint32_t>(ch, 76) & 0x800u) != 0) return 0;
        w98l_at<void*>(ch, 1200) = codecDsp;
        return sub_141D39000(ch);
    }

    auto* resamp = w98l_at<uint8_t*>(ch, 624);
    if (!resamp)
        return 33;
    w98l_at<void*>(ch, 1208) = nullptr;
    if ((res = sub_141C9D830(w98l_at<void*>(ch, 136), nullptr, nullptr))) return res;
    if (w98l_at<void*>(ch, 1184) && (res = sub_141C9D830(w98l_at<void*>(ch, 1184), nullptr, nullptr))) return res;
    if (w98l_at<void*>(ch, 1192) && (res = sub_141C9D830(w98l_at<void*>(ch, 1192), nullptr, nullptr))) return res;
    if ((res = sub_141C9D830(resamp, nullptr, nullptr))) return res;

    if ((res = connectChain(resamp))) return res;
    if ((w98l_at<uint32_t>(ch, 76) & 0x800u) == 0) {
        w98l_at<void*>(ch, 1200) = resamp;
        if ((res = sub_141D39000(ch))) return res;
    }

    auto* snd = w98l_at<uint8_t*>(ch, 56);
    auto* vt = *reinterpret_cast<uintptr_t**>(ch);
    using SetLoopFn = uint32_t (*)(void*, uint32_t, uint32_t);
    if ((res = reinterpret_cast<SetLoopFn>(vt[26])(ch, w98l_at<uint32_t>(snd, 68), w98l_at<uint32_t>(snd, 72))))
        return res;

    w98l_at<float>(ch, 112) = -w98l_at<float>(ch, 108);
    w98l_at<uint64_t>(resamp, 472) = 0;
    w98l_at<uint64_t>(resamp, 456) = 0;
    w98l_at<uint64_t>(resamp, 504) = 0;
    w98l_at<uint64_t>(resamp, 512) = 0;
    w98l_at<uint64_t>(resamp, 520) = 0;
    w98l_at<void*>(resamp, 488) = ch;
    w98l_at<void*>(resamp, 496) = snd;
    w98l_at<uint32_t>(resamp, 480) = 0;

    w98l_at<uint32_t>(w98l_at<uint8_t*>(ch, 136), 448) &= ~2u;
    if (w98l_at<void*>(ch, 1184)) w98l_at<uint32_t>(w98l_at<uint8_t*>(ch, 1184), 448) &= ~2u;
    if (w98l_at<void*>(ch, 1192)) w98l_at<uint32_t>(w98l_at<uint8_t*>(ch, 1192), 448) &= ~2u;
    sub_141D4AA90(resamp, 0, 0);
    w98l_at<uint32_t>(resamp, 448) &= ~2u;
    return 0;
}

// 0x141CD3640 (703B) - FmodOsCddaProbeDevice
int8_t FmodOsCddaProbeDevice(uint8_t adapter, uint8_t target, uint8_t lun, uint8_t bus) {
    static const char kSrc[] = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\SoundEngine\\fmod\\fmod4\\win\\src\\fmod_os_cdda.cpp";
    uint8_t srb[96]{};
    uint8_t inquiry[36]{};
    srb[0] = 2;
    srb[2] = adapter;
    srb[3] = 72;
    srb[8] = lun;
    srb[9] = bus;
    uint32_t inqLen = 36;
    std::memcpy(srb + 12, &inqLen, 4);
    void* inqPtr = inquiry;
    std::memcpy(srb + 16, &inqPtr, 8);
    srb[56] = 18;
    srb[57] = static_cast<uint8_t>(32u * bus);
    uint32_t cdbTail = 2359296u;
    std::memcpy(srb + 58, &cdbTail, 4);

    int32_t rc = qword_14327BBF0 ? qword_14327BBF0(srb) : sub_141CD3A80(srb, adapter, target, lun, bus);
    (void)rc;
    if (srb[1] != 1)
        return 0;

    if (qword_14327BBE8 == reinterpret_cast<void*>(&sub_141CD32F0)) {
        bool found = false;
        for (int32_t idx = 2; idx < 26; ++idx) {
            uint8_t* ent = qword_14327BC08 + 56 * idx;
            if (ent[5] && ent[0] == adapter && ent[1] == target && ent[2] == lun && ent[3] == bus) {
                found = true;
                break;
            }
        }
        if (!found)
            return 0;
    }

    if (dword_14327BC00 >= 8)
        return 0;

    auto* dev = reinterpret_cast<uint8_t*>(sw_w_141c984c0(off_142BCD7B0[1], 2320, kSrc, 2024, 0));
    xmmword_14327BC10[dword_14327BC00] = dev;
    if (!dev)
        return 0;

    int32_t letter = (qword_14327BBE8 == reinterpret_cast<void*>(&sub_141CD32F0))
                         ? sub_141CD3310(adapter, target, lun, bus)
                         : 0;
    w98l_at<int32_t>(dev, 24) = letter;
    w98l_at<int32_t>(dev, 28) = adapter;
    w98l_at<int32_t>(dev, 32) = target;
    w98l_at<int32_t>(dev, 36) = lun;
    w98l_at<int32_t>(dev, 40) = bus;
    w98l_at<int32_t>(dev, 44) = 0;
    w98l_at<int32_t>(dev, 48) = 32;
    w98l_at<void*>(dev, 2304) = nullptr;
    w98l_at<uint16_t>(dev, 52) = 0;
    w98l_at<uint8_t>(dev, 54) = 0;
    std::memset(dev + 56, 0, 1004);
    std::memset(dev + 1060, 0, 1204);
    std::memcpy(dev + 2264, inquiry, 36);

    char tmp[256]{};
    if (letter) {
        std::snprintf(tmp, sizeof(tmp), "%c:", letter);
        char* dup = cfg28_141ca0c10(tmp);
        w98l_at<char*>(dev, 0) = dup;
        if (!dup) return 0;
    }

    std::snprintf(tmp, sizeof(tmp), "%02x:%02x:%02x:%02x", adapter, target, lun, bus);
    char* busStr = cfg28_141ca0c10(tmp);
    w98l_at<char*>(dev, 8) = busStr;
    if (!busStr) return 0;

    tmp[0] = '\0';
    sub_141CA0140(tmp, dev + 2272, 8);
    sub_141C9FF30(tmp, " ");
    sub_141CA0140(tmp, dev + 2280, 16);
    sub_141C9FF30(tmp, " ");
    sub_141CA0140(tmp, dev + 2296, 4);
    char* model = cfg28_141ca0c10(tmp);
    w98l_at<char*>(dev, 16) = model;
    if (!model) return 0;

    ++dword_14327BC00;
    w98l_at<void*>(dev, 2312) = reinterpret_cast<void*>(qword_14327BBF0);
    return 1;
}

// 0x141C8D1D2 (682B) - FmodSoundLoadSubsound
int64_t FmodSoundLoadSubsound(void* soundVoid, int32_t subsoundIdx, uint32_t mode) {
    auto* snd = reinterpret_cast<uint8_t*>(soundVoid);
    int32_t numSub = w98l_at<int32_t>(snd, 184);
    if (!numSub)
        return 36;
    if (subsoundIdx < 0 || subsoundIdx >= numSub)
        return 37;

    auto* codec = w98l_at<uint8_t*>(snd, 88);
    uint32_t waveFmt[76]{};
    using GetWfFn = uint32_t (*)(void*, int32_t, uint32_t*);
    uint32_t res = w98l_at<GetWfFn>(codec, 224)(codec ? (codec + 56) : nullptr, subsoundIdx, waveFmt);
    if (res)
        return res;

    void* subSound = nullptr;
    res = sub_141C7D530(w98l_at<void*>(snd, 392), mode, waveFmt, &subSound);
    if (res)
        return res;

    auto* sub = reinterpret_cast<uint8_t*>(subSound);
    w98l_at<uint32_t>(sub, 36) = w98l_at<uint32_t>(snd, 36);
    w98l_at<void*>(sub, 88) = codec;

    using MetaFn = uint32_t (*)(void*, uint32_t, void*);
    auto metaFn = w98l_at<MetaFn>(codec, 216);
    if (metaFn) {
        res = metaFn(codec ? (codec + 56) : nullptr, static_cast<uint32_t>(subsoundIdx), sub);
        if (res)
            return res;
    }

    cfg7_141c86de0(codec, 0, 0);
    res = sub_141CA45E0(codec, static_cast<uint32_t>(subsoundIdx), 0, 2);
    if (res)
        return res;

    using PosCb = void (*)(void*, uint32_t, uint32_t, uint32_t);
    auto posCb = w98l_at<PosCb>(snd, 504);
    if (posCb)
        posCb(snd, static_cast<uint32_t>(subsoundIdx), 0, 2);

    if ((mode & 0x2000u) == 0) {
        res = cfg7_141c8c680(sub, 0, w98l_at<uint32_t>(sub, 60), 0);
        if (res && res != 22u)
            return res;
    }

    auto* vt = *reinterpret_cast<uintptr_t**>(snd);
    using SetSubFn = uint32_t (*)(void*, uint32_t, void*);
    res = reinterpret_cast<SetSubFn>(vt[19])(snd, static_cast<uint32_t>(subsoundIdx), sub);
    if (res)
        return res;

    w98l_at<uint32_t>(sub, 56) = 0;
    return 0;
}
