#include "wow/ui.h"

#include <cstdint>
#include <cstring>

extern "C" {
int32_t __fastcall fn_1411CEFD0();
void __fastcall fn_1401FF710(void* str, size_t len);
void __fastcall fn_1404FFE30(void* dst, const void* src, size_t len);
void __fastcall fn_14020BD90(void* ptr, const char* tag, uint64_t line);
uint8_t* __fastcall WowClientDB2_GetRecord(void* db2, uint32_t id, void* unused, uint8_t* outFound);
uint8_t* __fastcall fn_1407A75B0();
void __fastcall fn_140214550(void* vec);
void __fastcall fn_14027DD60(void* dst, const void* src);
uint8_t __fastcall fn_1407006F0(void* field);
uint16_t __fastcall fn_1415D14E0(void* field);
void __fastcall fn_1416DF480(void* vec, const void* str);
void __fastcall fn_1416D7CE0(void* outOpt, uint64_t key);
void __fastcall fn_1415D9A00(uint32_t eventId, const char* arg);

extern int32_t g_uiRealmTimestamp;
extern uint8_t g_uiInstanceLoaded;
extern uint8_t g_uiInstFlag;
extern uint32_t g_uiInstMapId;
extern uint8_t g_uiInstInit;
extern uint32_t g_uiInstDiffId;
extern uint8_t g_uiInstDiffType;
extern const uint32_t g_uiInstFieldOffs[];
extern void* g_instDiffDb2;
extern void* g_instTextDb2;
extern void* g_instModeDb2;
extern uint64_t g_uiInstPendingCount;
extern uint8_t* g_uiInstPendingBuf;
}

struct InstStr {
    char* data;
    uint64_t len;
    int64_t cap;
    char inlineBuf[16];
};

extern "C" {
extern InstStr g_uiInstStr1;
extern InstStr g_uiInstStr2;
extern InstStr g_uiInstStr3;
extern InstStr* g_uiInstNames;
extern uint64_t g_uiInstNamesCount;
extern uint64_t g_uiInstNamesCap;
}

static void AssignCStr(InstStr* dst, const char* src) {
    size_t n = (src && src[0]) ? std::strlen(src) : 0;
    fn_1401FF710(dst, n);
    if (n) {
        fn_1404FFE30(dst->data, src, n);
    }
    dst->data[n] = '\0';
    dst->len = n;
}

static void InitTempStr(InstStr* s, const char* src) {
    s->data = s->inlineBuf;
    s->len = 0;
    s->cap = static_cast<int64_t>(0x800000000000000FULL);
    s->inlineBuf[0] = '\0';
    AssignCStr(s, src);
}

// 0x1416D52A0 (1831B) - UiRaidDifficultySync
void __fastcall UiRaidDifficultySync(const uint8_t* pkt) {
    g_uiRealmTimestamp = fn_1411CEFD0();
    g_uiInstanceLoaded = 1;
    g_uiInstFlag = pkt[36];

    AssignCStr(&g_uiInstStr1, reinterpret_cast<const char*>(pkt + 37));
    AssignCStr(&g_uiInstStr2, reinterpret_cast<const char*>(pkt + 294));
    AssignCStr(&g_uiInstStr3, reinterpret_cast<const char*>(pkt + 807));

    g_uiInstMapId = *reinterpret_cast<const uint32_t*>(pkt + 32);
    g_uiInstInit = 1;
    g_uiInstDiffId = *reinterpret_cast<const uint32_t*>(pkt + 16812);
    g_uiInstDiffType = 0;

    for (uint64_t i = 0; i < g_uiInstNamesCount; ++i) {
        if (g_uiInstNames[i].cap >= 0) {
            fn_14020BD90(g_uiInstNames[i].data, ".D", 0xFFFFFFFAULL);
        }
    }
    g_uiInstNamesCount = 0;

    uint8_t found = 0;
    uint32_t groupId = *reinterpret_cast<const uint32_t*>(pkt + 16808);
    if (groupId) {
        g_uiInstDiffType = 1;
        uint8_t* rec = WowClientDB2_GetRecord(&g_instDiffDb2, groupId, nullptr, &found);
        if (rec) {
            for (uint32_t i = 0; i < 16; ++i) {
                uint8_t* meta = fn_1407A75B0();
                uint8_t* sec = *reinterpret_cast<uint8_t**>(meta + 320);
                uint16_t modeId = 0;
                if (sec &&
                    (reinterpret_cast<uintptr_t>(rec) - *reinterpret_cast<uintptr_t*>(sec + 8)) <
                        static_cast<uint64_t>(*reinterpret_cast<const uint32_t*>(sec + 48) *
                                              *reinterpret_cast<const uint32_t*>(sec + 64))) {
                    uint8_t* col = *reinterpret_cast<uint8_t**>(meta + 16);
                    if (*reinterpret_cast<const uint32_t*>(col + 392) == 4) {
                        uint32_t bitOff = *reinterpret_cast<const uint32_t*>(col + 396);
                        uint8_t bits = col[400];
                        uint64_t raw = *reinterpret_cast<const uint64_t*>(rec + 16 + (bitOff >> 3));
                        uint32_t pIdx = static_cast<uint32_t>((raw << (64 - bits - (bitOff & 7u))) >> (64 - bits));
                        uint8_t* pal = *reinterpret_cast<uint8_t**>(*reinterpret_cast<uint8_t**>(meta + 64) + 128);
                        modeId = *reinterpret_cast<const uint16_t*>(pal + 4ULL * (i + 16ULL * pIdx));
                    }
                } else {
                    modeId = *reinterpret_cast<const uint16_t*>(rec + g_uiInstFieldOffs[16] + 2ULL * i);
                }

                uint8_t* mrec = WowClientDB2_GetRecord(&g_instTextDb2, modeId, nullptr, &found);
                if (!mrec) {
                    break;
                }
                int32_t nameOff = *reinterpret_cast<const int32_t*>(mrec + 4);
                const char* txt = nameOff ? reinterpret_cast<const char*>(mrec + 4 + nameOff) : "";
                InstStr tmp;
                InitTempStr(&tmp, txt);

                uint64_t cap = g_uiInstNamesCap & 0x7FFFFFFFFFFFFFFFULL;
                if (g_uiInstNamesCount == cap) {
                    fn_140214550(&g_uiInstNames);
                }
                fn_14027DD60(&g_uiInstNames[g_uiInstNamesCount++], &tmp);
                if (tmp.cap >= 0) {
                    fn_14020BD90(tmp.data, ".D", 0xFFFFFFFAULL);
                }
                if (fn_1407006F0(mrec + 24) == 4) {
                    g_uiInstDiffType = 2;
                }
            }
        }
    } else if (g_uiInstDiffId) {
        g_uiInstDiffType = 3;
        uint8_t* rec = WowClientDB2_GetRecord(&g_instModeDb2, g_uiInstDiffId, nullptr, &found);
        if (rec) {
            uint16_t modeId = fn_1415D14E0(rec + 8);
            uint8_t* mrec = WowClientDB2_GetRecord(&g_instTextDb2, modeId, nullptr, &found);
            if (mrec) {
                int32_t nameOff = *reinterpret_cast<const int32_t*>(mrec + 4);
                const char* txt = nameOff ? reinterpret_cast<const char*>(mrec + 4 + nameOff) : "";
                InstStr tmp;
                InitTempStr(&tmp, txt);
                fn_1416DF480(&g_uiInstNames, &tmp);
                if (tmp.cap >= 0) {
                    fn_14020BD90(tmp.data, ".D", 0xFFFFFFFAULL);
                }
            }
        }
    }

    for (uint64_t i = 0; i < g_uiInstPendingCount; ++i) {
        const uint8_t* ent = g_uiInstPendingBuf + 16ULL * i;
        uint64_t key = *reinterpret_cast<const uint64_t*>(ent);
        uint32_t ev = *reinterpret_cast<const uint32_t*>(ent + 8);
        struct OptStr {
            InstStr s;
            uint8_t valid;
        } opt = {};
        fn_1416D7CE0(&opt, key);
        if (opt.valid) {
            fn_1415D9A00(ev, opt.s.data);
            if (opt.s.cap >= 0) {
                fn_14020BD90(opt.s.data, ".D", 0xFFFFFFFAULL);
            }
        }
    }
    g_uiInstPendingCount = 0;
}
