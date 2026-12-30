#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

__forceinline u32 w50b_fnv1a(const char* s) {
    u32 h = 0x811C9DC5u;
    for (const char* p = s;;) {
        u32 c = static_cast<unsigned char>(*p++);
        if (!c) return h;
        h = (c ^ h) * 16777619u;
    }
}

struct BlzStr40 {
    char* data;
    u64 size;
    std::int64_t cap;
    char inlineBuf[16];
};
static_assert(sizeof(BlzStr40) == 40, "BlzStr40 size");

struct PolyVec3 {
    float x, y, z;
};
static_assert(sizeof(PolyVec3) == 12, "PolyVec3 size");

struct StrSlice {
    const char* data;
    i32 len;
    u32 pad;
};

struct GlueDiscErr {
    i32 code;
    u32 pad04;
    BlzStr40 a;
    BlzStr40 b;
    u8 valid;
    u8 pad59[7];
};

struct ConfigKeyList {
    u32 count;
    u32 pad04;
    const char** keys;
};

struct PbFieldDesc {
    const StrSlice* name;
    u32 pad08;
    u32 pad0C;
    u32 number;
    u32 pad14;
    u64 pad18;
    u64 mapPtr;
};

struct DspLowPass {
    u8 pad00[72];
    u16 channelMask;        // +0x48 (72)
    u8 pad4A[406];
    float curFreq;          // +0x1E0 (480)
    float tgtFreq;          // +0x1E4 (484)
    float curGain;          // +0x1E8 (488)
    float tgtGain;          // +0x1EC (492)
    float bypassGain;       // +0x1F0 (496)
    u8 pad1F4[16];
    u64 statePair[32];      // +0x204 (516)
};
static_assert(offsetof(DspLowPass, channelMask) == 72, "DspLowPass::channelMask");
static_assert(offsetof(DspLowPass, curFreq) == 480, "DspLowPass::curFreq");
static_assert(offsetof(DspLowPass, bypassGain) == 496, "DspLowPass::bypassGain");

struct ShadowRtDeque {
    void** blocks;
    u64 blockCount;
    u64 head;
    u64 size;
};
static_assert(sizeof(ShadowRtDeque) == 32, "ShadowRtDeque size");

__forceinline void w50b_CopyPathSuffix(char* dst, u64 cap, const char* src, const char* suffix) {
    std::strncpy(dst, src, static_cast<std::size_t>(cap - 1));
    dst[cap - 1] = '\0';
    u64 len = std::strlen(dst);
    u64 sLen = std::strlen(suffix);
    if (len + sLen < cap) std::memcpy(dst + len, suffix, sLen + 1);
}

} // namespace

extern "C" {
void* w50b_BlzAlloc(u64 size, u32 tag, const char* file, u32 hash, i32 line, u32 f); // 0x14020BCA0
void w50b_BlzFree(void* ptr, const char* tag, u32 line);                             // 0x14020BD90
void* w50b_MemMove(void* dst, const void* src, u64 size);                            // 0x1404FFE30
void* w50b_MemSet(void* dst, i32 val, u64 size);                                     // 0x140500610
void w50b_StrReserve(void* str, u64 len);                                            // 0x1401FF710
void w50b_StrInitPtrLen(void* dst, const char* ptr, u64 len);                        // 0x140200E10
void w50b_StrCopy(void* dst, const void* src);                                       // 0x14027DD60
void* w50b_StrAppend(void* str, const char* s, u64 len);                             // 0x140200E90

void w50b_GlueLog(const char* msg);                                                  // 0x1402BB7C0
u8 w50b_TelShouldSend(void* tel, u64 a2, u64 a3);                                    // 0x141C5B710
void w50b_TelOpen(void* out, void* tel, u64 a3, u64 a4, const char* file, i32 line, u64 a7); // 0x141C49230
void w50b_StreamWrite(void* stream, const char* s, u64 len);                         // 0x1402B0D60
void w50b_TelEmitProp(void* msg, const void* pair);                                  // 0x140A04490
void w50b_TelClose(void* msg);                                                       // 0x141C5B2F0
u8 w50b_BnetHasPending();                                                            // 0x141BB5330
void w50b_BnetClearA();                                                              // 0x141BB3780
void w50b_BnetClearB();                                                              // 0x141BB31E0
u32 w50b_BnetGetDiscReason();                                                        // 0x141BB41E0
void* w50b_GetClientConn();                                                          // 0x1402BB7B0
void w50b_GlueSetDiscErr(const void* err, void* state);                              // 0x140A07250
void w50b_GlueClearDiscErr(void* state, u64 a2);                                     // 0x140A040E0
void w50b_GlueCleanupA();                                                            // 0x140A05CA0
void w50b_GlueCleanupB();                                                            // 0x141BBF660
void w50b_RealmReset();                                                              // 0x141043040
void w50b_NetCloseAll(u64 a1);                                                       // 0x1402B9780
void w50b_NetResetFlags(u64 a1, u8 a2, u64 a3);                                      // 0x14022C530

std::int64_t w50b_FileOpen(const char* path, u32 access, u32 share, u32 disp, u32 flags);     // 0x1411CA960
void* w50b_LuaGetGlobalState();                                                      // 0x14095E700
void w50b_LuaSetHook(void* state, void* hook);                                       // 0x140593900
void w50b_LuaRestoreHook(void* state);                                               // 0x14058F010
void w50b_BufWriteKey(void* buf, const char* key);                                   // 0x140963320
void w50b_BufWriteRaw(void* buf, const char* data, u64 len);                         // 0x1409624A0
void w50b_BufFlush(void* buf);                                                       // 0x140960DE0
void w50b_FileClose(std::int64_t handle);                                                     // 0x1411CA740
u8 w50b_FileExists(const char* path);                                                // 0x1411CB150
void w50b_FileRename(const char* src, const char* dst, u8 replace);                  // 0x1411CBD90
void w50b_FileEnsureDir(const char* path, u64 a2, u64 a3, u8 flag);                  // 0x1405AB630
void w50b_FileSetAttr(const char* path, u32 attr);                                   // 0x1411CABB0
void w50b_FileDelete(const char* path);                                              // 0x1405AFF20

char* w50b_FastInt32ToBuf(i32 val, char* buf);                                       // 0x14225AD20
void w50b_PbPrintFmt(void* out, const char* fmt, const StrSlice* a0, const StrSlice* a1,
                     const StrSlice* a2, const StrSlice* a3, const StrSlice* a4,
                     const StrSlice* a5, const StrSlice* a6, const StrSlice* a7,
                     const StrSlice* a8, const StrSlice* a9);                        // 0x14225C800
u8 w50b_PbLookupFieldOpt(u32 idx, u64 mapPtr, BlzStr40* outStr);                     // 0x1421FFD10

void w50b_DspUpdateCoeffs(void* dsp);                                                // 0x141CC1360
void w50b_DspProcessBlock(void* dsp, float* inBuf, float* outBuf, u32 frames, i32 ch); // 0x141CBF5D0

extern u8 w50b_glueTelAnchor;       // 0x142D28DE8
extern u8 w50b_prevConnected;       // 0x142D28DE1
extern u8 w50b_hasDiscFlag;         // 0x142D28DE2
extern u64 w50b_discTimeA;          // 0x142D28E00
extern u16 w50b_discTimeB;          // 0x142D28E08
extern u64 w50b_discTimeC;          // 0x142D28E0C
extern u16 w50b_discTimeD;          // 0x142D28E14
extern u32 w50b_glueDiscState;      // 0x142D28E20
extern u8 w50b_glueShowErrFlag;     // 0x142BA4648

extern void* w50b_savedLuaHook;     // 0x142CBDB40
extern i32 w50b_saveDepth;          // 0x142CBDB48
extern i32 w50b_saveSuppress;       // 0x142CBDB4C
extern void* w50b_savedLuaHook2;    // 0x142CBDB68
extern i32 w50b_saveNeedRestore;    // 0x142CBDB70
} // extern "C"

// 0x141B852A0 (1757B)
void TerrainClipPolygonAgainstPlane(
    const void* rawVerts, const void* rawUvs, const float* rawAttrs, u32 count,
    void* rawOutVerts, void* rawOutUvs, float* outAttrs, u32* outCount,
    const float* plane, float eps, i32 keepOnPlane) {
    auto* verts = static_cast<const PolyVec3*>(rawVerts);
    auto* uvs = static_cast<const PolyVec3*>(rawUvs);
    auto* outVerts = static_cast<PolyVec3*>(rawOutVerts);
    auto* outUvs = static_cast<PolyVec3*>(rawOutUvs);

    float dists[33]{};
    u32 sides[33]{};
    u32 posCount = 0;
    u32 negCount = 0;
    for (u32 i = 0; i < count; ++i) {
        float d = plane[0] * verts[i].x + plane[1] * verts[i].y + plane[2] * verts[i].z + plane[3];
        dists[i] = d;
        if (d > eps) { sides[i] = 1; ++posCount; }
        else if (d < -eps) { sides[i] = 2; ++negCount; }
        else { sides[i] = 0; }
    }
    dists[count] = dists[0];
    sides[count] = sides[0];

    if (negCount == 0 && (posCount != 0 || keepOnPlane)) {
        w50b_MemMove(outVerts, verts, static_cast<u64>(count) * 12u);
        w50b_MemMove(outUvs, uvs, static_cast<u64>(count) * 12u);
        w50b_MemMove(outAttrs, rawAttrs, static_cast<u64>(count) * 4u);
        *outCount = count;
        return;
    }

    *outCount = 0;
    if (posCount == 0) return;

    for (u32 i = 0; i < count; ++i) {
        u32 s0 = sides[i];
        u32 s1 = sides[i + 1u];
        if (s0 == 0 || s0 == 1) {
            outVerts[*outCount] = verts[i];
            outUvs[*outCount] = uvs[i];
            outAttrs[*outCount] = rawAttrs[i];
            ++(*outCount);
        }
        if (s0 != 0 && s1 != 0 && s0 != s1) {
            u32 next = (i + 1u) % count;
            float t = dists[i] / (dists[i] - dists[i + 1u]);
            outVerts[*outCount].x = (verts[next].x - verts[i].x) * t + verts[i].x;
            outVerts[*outCount].y = (verts[next].y - verts[i].y) * t + verts[i].y;
            outVerts[*outCount].z = (verts[next].z - verts[i].z) * t + verts[i].z;
            outUvs[*outCount].x = (uvs[next].x - uvs[i].x) * t + uvs[i].x;
            outUvs[*outCount].y = (uvs[next].y - uvs[i].y) * t + uvs[i].y;
            outUvs[*outCount].z = (uvs[next].z - uvs[i].z) * t + uvs[i].z;
            outAttrs[*outCount] = (rawAttrs[next] - rawAttrs[i]) * t + rawAttrs[i];
            ++(*outCount);
        }
    }
}

static void w50b_SetGlueErrCode(i32 code) {
    constexpr char kDTag[] = ".D";
    GlueDiscErr err{};
    err.code = code;
    err.a.data = err.a.inlineBuf;
    err.a.cap = static_cast<std::int64_t>(0x800000000000000FuLL);
    err.b.data = err.b.inlineBuf;
    err.b.cap = static_cast<std::int64_t>(0x800000000000000FuLL);
    err.valid = 1;
    w50b_GlueSetDiscErr(&err, &w50b_glueDiscState);
    if (err.b.cap >= 0) w50b_BlzFree(err.b.data, kDTag, 0xFFFFFFFAu);
    if (err.a.cap >= 0) w50b_BlzFree(err.a.data, kDTag, 0xFFFFFFFAu);
}

// 0x140A04F20 (1419B)
void GlueLoginDisconnect() {
    constexpr char kSrcFile[] = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Glue\\GlueLogin.cpp";
    w50b_GlueLog("Glue WoW Disconnect");
    if (w50b_TelShouldSend(&w50b_glueTelAnchor, 0, 0)) {
        u8 telBuf[416]{};
        w50b_TelOpen(telBuf, &w50b_glueTelAnchor, 0, 0, kSrcFile, 223, 0);
        w50b_StreamWrite(telBuf + 168, "Disconnected from WoW", 21u);
        const void* prop[2] = {"previouslyConnected", &w50b_prevConnected};
        i32 modeFlag = 0;
        std::memcpy(&modeFlag, telBuf + 316, 4);
        w50b_TelEmitProp(modeFlag ? (telBuf + 168) : (telBuf + 24), prop);
        w50b_TelClose(telBuf);
    }

    if (w50b_BnetHasPending()) {
        w50b_BnetClearA();
        w50b_BnetClearB();
    }
    w50b_discTimeA = 0;
    w50b_discTimeB = 0;
    w50b_discTimeC = 0;
    w50b_discTimeD = 0;

    if (w50b_prevConnected || w50b_hasDiscFlag) {
        u32 reason = w50b_BnetGetDiscReason();
        if (reason != 0) {
            i32 errCode = static_cast<i32>(reason);
            if (reason == 50u) {
                auto* conn = static_cast<const u8*>(w50b_GetClientConn());
                if (!conn) {
                    errCode = -2147483322;
                } else {
                    u32 connState = 0;
                    std::memcpy(&connState, conn + 884, 4);
                    errCode = (connState - 1u <= 1u) ? -2147483321 : -2147483322;
                }
            }
            w50b_SetGlueErrCode(errCode);
            w50b_glueShowErrFlag = 1;
        } else {
            w50b_SetGlueErrCode(-2147483329);
        }
    } else {
        w50b_GlueClearDiscErr(&w50b_glueDiscState, 0);
    }

    w50b_GlueCleanupA();
    w50b_GlueCleanupB();
    w50b_prevConnected = 0;
    w50b_RealmReset();
    w50b_NetCloseAll(0);
    w50b_NetResetFlags(0, 1, 0);
    w50b_hasDiscFlag = 0;
}

// 0x141B40280 (1131B)
void TerrainBuildChunkIndices(const u8* chunkHdr, const u16* holeMask, void* unused, u16* outIdx) {
    (void)unused;
    u8 edgeSkip[8]{};
    u16 cur = 0;
    std::int16_t rowBase = 0;

    for (u32 y = 0; y < 16; y += 2) {
        std::int16_t v = static_cast<std::int16_t>(rowBase + 20);
        u32 hy = y >> 1;
        for (u32 x = 0; x < 16; x += 4) {
            bool hole0 = holeMask &&
                         (((holeMask[y] >> x) & 3u) == 3u) &&
                         (((holeMask[y + 1u] >> x) & 3u) == 3u);
            if (hole0) {
                edgeSkip[hy] |= static_cast<u8>(1u << (x >> 1));
            } else {
                u16* p = outIdx + cur;
                cur += 12;
                p[0] = v - 2; p[1] = v - 18; p[2] = v - 20;
                p[3] = v - 2; p[4] = v + 16; p[5] = v - 18;
                p[6] = v - 2; p[7] = v + 14; p[8] = v + 16;
                p[9] = v - 2; p[10] = v - 20; p[11] = v + 14;
            }
            bool hole1 = holeMask &&
                         (((holeMask[y] >> (x + 2u)) & 3u) == 3u) &&
                         (((holeMask[y + 1u] >> (x + 2u)) & 3u) == 3u);
            if (hole1) {
                edgeSkip[hy] |= static_cast<u8>(1u << ((x + 2u) >> 1));
            } else {
                u16* p = outIdx + cur;
                cur += 12;
                p[0] = v; p[1] = v - 16; p[2] = v - 18;
                p[3] = v; p[4] = v + 18; p[5] = v - 16;
                p[6] = v; p[7] = v + 16; p[8] = v + 18;
                p[9] = v; p[10] = v - 18; p[11] = v + 16;
            }
            v += 4;
        }
        rowBase += 34;
    }

    u32 hasSkirt = 0;
    std::memcpy(&hasSkirt, chunkHdr + 612, 4);
    if (!hasSkirt) return;

    u16 baseV = 0;
    u16 sV = 547;
    for (u32 i = 0; i < 8; ++i) {
        if (!holeMask || (edgeSkip[0] & (1u << i)) == 0) {
            u16* p = outIdx + cur;
            cur += 6;
            p[0] = sV - 2; p[1] = baseV; p[2] = sV;
            p[3] = sV; p[4] = baseV; p[5] = sV - 545;
        }
        sV += 2; baseV += 2;
    }
    sV = 563;
    for (u32 i = 0; i < 8; ++i) {
        if (!holeMask || (edgeSkip[i] & 0x80u) == 0) {
            u16* p = outIdx + cur;
            cur += 6;
            p[0] = sV - 2; p[1] = baseV; p[2] = sV;
            p[3] = sV; p[4] = baseV; p[5] = baseV + 34;
        }
        sV += 2; baseV += 34;
    }
    sV = 579;
    for (u32 i = 0; i < 8; ++i) {
        if (!holeMask || (edgeSkip[7] & (1u << (7 - i))) == 0) {
            u16* p = outIdx + cur;
            cur += 6;
            p[0] = sV - 2; p[1] = baseV; p[2] = sV;
            p[3] = sV; p[4] = baseV; p[5] = baseV - 2;
        }
        sV += 2; baseV -= 2;
    }
    sV = 593;
    for (u32 i = 0; i < 8; ++i) {
        if (!holeMask || (edgeSkip[7 - i] & 1u) == 0) {
            u16* p = outIdx + cur;
            cur += 6;
            u16 nextS = static_cast<u16>(((sV - 31) & 0x3Fu) + 545u);
            p[0] = sV; p[1] = baseV; p[2] = nextS;
            p[3] = nextS; p[4] = baseV; p[5] = baseV - 34;
        }
        sV += 2; baseV -= 34;
    }
}

// 0x141954800 (902B)
void ConfigSaveKeyListAtomic(const char* path, const void* rawList) {
    auto* list = static_cast<const ConfigKeyList*>(rawList);
    if (!list->count) {
        if (w50b_FileExists(path)) {
            w50b_FileSetAttr(path, 0);
            w50b_FileDelete(path);
        }
        return;
    }

    char tmpPath[272]{};
    w50b_CopyPathSuffix(tmpPath, 260u, path, ".tmp");
    std::int64_t handle = w50b_FileOpen(tmpPath, 0x40000000u, 0, 2u, 128u);
    if (handle == -1) return;

    void* luaState = w50b_LuaGetGlobalState();
    void* prevHook = w50b_savedLuaHook;
    if (++w50b_saveDepth != 0 && !w50b_saveSuppress) {
        w50b_LuaSetHook(luaState, nullptr);
        w50b_savedLuaHook = nullptr;
    }

    struct WriteBuf { std::int64_t h; u8 pad[4096]; i32 pos; } buf{};
    buf.h = handle;
    constexpr u64 kAlphaMask = 0x87FFFFFE03FFuLL;
    for (u32 i = 0; i < list->count; ++i) {
        const char* key = list->keys[i];
        if (!key || !*key) continue;
        bool valid = true;
        for (const char* p = key; *p; ++p) {
            i32 ch = *p;
            bool ok = (ch < 0) ||
                      (static_cast<u8>(ch - '0') <= 0x2Fu && ((kAlphaMask >> (ch - '0')) & 1uLL)) ||
                      (static_cast<u8>(ch - 'a') <= 0x19u);
            if (!ok) { valid = false; break; }
        }
        if (valid) w50b_BufWriteKey(&buf, key);
    }
    w50b_BufWriteRaw(&buf, "\r\n", 2u);
    w50b_BufFlush(&buf);
    w50b_FileClose(handle);

    if (w50b_FileExists(path)) {
        char bakPath[272]{};
        w50b_CopyPathSuffix(bakPath, 260u, path, ".bak");
        w50b_FileRename(path, bakPath, 1);
    } else {
        w50b_FileEnsureDir(path, 0, 0, 1);
    }
    w50b_FileRename(tmpPath, path, 1);

    if (w50b_saveDepth && !w50b_saveSuppress) {
        w50b_LuaSetHook(luaState, prevHook);
        w50b_savedLuaHook = prevHook;
        if (prevHook && !w50b_savedLuaHook2) {
            w50b_savedLuaHook2 = prevHook;
            if (w50b_saveNeedRestore) w50b_LuaRestoreHook(luaState);
        }
    }
    if (--w50b_saveDepth <= 0) {
        w50b_saveDepth = 0;
        w50b_savedLuaHook2 = nullptr;
    }
}

// 0x1421FB1A0 (847B)
void PbFormatProtoFieldLine(const void* rawField, u32 fieldIdx, void* rawOut) {
    constexpr char kDTag[] = ".D";
    auto* field = static_cast<const PbFieldDesc*>(rawField);
    i32 indentLen = static_cast<i32>(fieldIdx * 2u);

    BlzStr40 indent{};
    indent.data = indent.inlineBuf;
    indent.cap = static_cast<std::int64_t>(0x800000000000000FuLL);
    w50b_StrReserve(&indent, static_cast<u64>(indentLen));
    if (indentLen > 0) w50b_MemSet(indent.data, ' ', static_cast<u64>(indentLen));
    indent.data[indentLen] = '\0';
    indent.size = static_cast<u64>(indentLen);

    char numBuf[32]{};
    char* numStr = w50b_FastInt32ToBuf(static_cast<i32>(field->number), numBuf);
    StrSlice a0{indent.data, static_cast<i32>(indent.size), 0};
    StrSlice a1{field->name->data, field->name->len, 0};
    StrSlice a2{numStr, static_cast<i32>(std::strlen(numStr)), 0};
    StrSlice empty{nullptr, -1, 0};
    w50b_PbPrintFmt(rawOut, "$0$1 = $2", &a0, &a1, &a2, &empty, &empty, &empty, &empty, &empty, &empty, &empty);

    BlzStr40 optStr{};
    optStr.data = optStr.inlineBuf;
    optStr.cap = static_cast<std::int64_t>(0x800000000000000FuLL);
    if (w50b_PbLookupFieldOpt(fieldIdx, field->mapPtr, &optStr)) {
        StrSlice o0{optStr.data, static_cast<i32>(optStr.size), 0};
        w50b_PbPrintFmt(rawOut, " [$0]", &o0, &empty, &empty, &empty, &empty, &empty, &empty, &empty, &empty, &empty);
    }
    w50b_StrAppend(rawOut, ";\n", 2u);

    if (optStr.cap >= 0) w50b_BlzFree(optStr.data, kDTag, 0xFFFFFFFAu);
    if (indent.cap >= 0) w50b_BlzFree(indent.data, kDTag, 0xFFFFFFFAu);
}

// 0x14228B7D0 (610B)
void* CmdLineQuoteIfSpaces(void* unused, void* rawOut, const void* rawSlice) {
    (void)unused;
    constexpr char kDTag[] = ".D";
    auto* slice = static_cast<const StrSlice*>(rawSlice);
    u64 len = static_cast<u64>(slice->len);
    bool hasSpace = false;
    for (u64 i = 0; i < len; ++i) {
        if (slice->data[i] == ' ') { hasSpace = true; break; }
    }
    if (!hasSpace) {
        w50b_StrInitPtrLen(rawOut, slice->data, len);
        return rawOut;
    }

    BlzStr40 tmp{};
    tmp.data = tmp.inlineBuf;
    tmp.cap = static_cast<std::int64_t>(0x800000000000000FuLL);
    w50b_StrReserve(&tmp, len + 2u);
    tmp.data[0] = '"';
    tmp.data[1] = '\0';
    tmp.size = 1;
    w50b_StrAppend(&tmp, slice->data, len);
    w50b_StrAppend(&tmp, "\"", 1u);

    auto* out = static_cast<BlzStr40*>(rawOut);
    w50b_StrInitPtrLen(out, tmp.data, tmp.size);
    if (tmp.cap >= 0) w50b_BlzFree(tmp.data, kDTag, 0xFFFFFFFAu);
    return out;
}

// 0x141CC0E60 (524B)
void DspLowPassProcessRamp(void* rawDsp, float* inBuf, float* outBuf, u32 frames, i32 channels) {
    auto* dsp = static_cast<DspLowPass*>(rawDsp);
    if (!inBuf) return;

    while (dsp->curFreq != dsp->tgtFreq || dsp->curGain != dsp->tgtGain) {
        float stepGain = dsp->curGain * 0.0099999998f + 10.0f;
        if (dsp->curFreq < dsp->tgtFreq) {
            dsp->curFreq += 1.0f;
            if (dsp->curFreq >= dsp->tgtFreq) dsp->curFreq = dsp->tgtFreq;
        } else if (dsp->curFreq > dsp->tgtFreq) {
            dsp->curFreq -= 1.0f;
            if (dsp->curFreq <= dsp->tgtFreq) dsp->curFreq = dsp->tgtFreq;
        }

        if (dsp->curGain < dsp->tgtGain) {
            dsp->curGain += stepGain;
            if (dsp->curGain >= dsp->tgtGain) dsp->curGain = dsp->tgtGain;
        } else if (dsp->curGain > dsp->tgtGain) {
            dsp->curGain -= stepGain;
            if (dsp->curGain <= dsp->tgtGain) dsp->curGain = dsp->tgtGain;
        }

        w50b_DspUpdateCoeffs(dsp);
        w50b_DspProcessBlock(dsp, inBuf, outBuf, 1u, channels);
        inBuf += channels;
        outBuf += channels;
        if (--frames == 0) return;
    }

    u32 mask = (1u << channels) - 1u;
    if ((mask & dsp->channelMask) == 0 || dsp->curGain >= dsp->bypassGain) {
        w50b_MemMove(outBuf, inBuf, static_cast<u64>(4 * channels) * frames);
        return;
    }
    if (dsp->curGain >= 10.0f) {
        w50b_DspProcessBlock(dsp, inBuf, outBuf, frames, channels);
        return;
    }
    w50b_MemSet(outBuf, 0, static_cast<u64>(4 * channels) * frames);
    for (i32 i = 0; i < channels; ++i) {
        dsp->statePair[i * 2] = 0;
        dsp->statePair[i * 2 + 1] = 0;
    }
}

// 0x1411767B0 (516B)
void* M2ShadowRtAllocModelUpdate(void* rawDeque) {
    constexpr char kPtrTag[] = ".PEAUModelUpdate@CM2ShadowRt1_1@@";
    constexpr char kObjTag[] = ".?AUModelUpdate@CM2ShadowRt1_1@@";
    auto* dq = static_cast<ShadowRtDeque*>(rawDeque);

    if (((dq->size + dq->head) & 7u) == 0) {
        u64 curCap = dq->blockCount;
        if (curCap <= ((dq->size + 8u) >> 3)) {
            u64 newCap = curCap ? curCap : 8u;
            if (curCap) {
                while (newCap < curCap + 1u) newCap *= 2u;
            }
            auto** newBlocks = static_cast<void**>(
                w50b_BlzAlloc(newCap * 8u, 11u, kPtrTag, w50b_fnv1a(kPtrTag), -6, 0));
            u64 first = (curCap - 1u) & (dq->head >> 3);
            u64 tail = curCap - first;
            w50b_MemMove(newBlocks, dq->blocks + first, tail * 8u);
            w50b_MemMove(newBlocks + tail, dq->blocks, first * 8u);
            w50b_MemSet(newBlocks + curCap, 0, (newCap - curCap) * 8u);
            w50b_BlzFree(dq->blocks, kPtrTag, 0xFFFFFFFAu);
            dq->head &= 7u;
            dq->blocks = newBlocks;
            dq->blockCount = newCap;
        }
    }

    u64 idx = dq->size + dq->head;
    ++dq->size;
    u64 bIdx = (idx >> 3) & (dq->blockCount - 1u);
    if (!dq->blocks[bIdx]) {
        dq->blocks[bIdx] = w50b_BlzAlloc(320u, 11u, kObjTag, w50b_fnv1a(kObjTag), -6, 0);
    }
    return static_cast<u8*>(dq->blocks[bIdx]) + (idx & 7u) * 40u;
}

} // namespace wow
