#include "wow/data.h"

#include <cstdint>
#include <cstring>

extern "C" {

// 0x1404E0D10
void GfxLock_Acquire_1404E0D10(void* lock);
// 0x1404E0D40
void GfxLock_Release_1404E0D40(void* lock);
// 0x141F983C0
void* TelemVec_Realloc_141F983C0(void* alloc, void* oldPtr, std::size_t oldBytes, std::size_t newBytes);
// 0x14226E450
void TelemObj_Finalize_14226E450(void* obj, void* outHandle);

// 0x14059E830
void* LuaTbl_Get_14059E830(void* tbl, const void* key);
// 0x14059FD00
void* LuaTm_GetFast_14059FD00(void* mt, std::int32_t event, void* g);
// 0x14059FD40
void* LuaTm_GetByObj_14059FD40(void* L, const void* obj, std::int32_t event);
// 0x1405939C0
void LuaErr_TypeError_1405939C0(void* L, const void* obj, const char* op);
// 0x140593780
void LuaErr_RunError_140593780(void* L, const char* msg);
// 0x140596850
void LuaVm_CallTMRes_140596850(void* L, void* outVal, const void* fn, const void* p1, const void* p2);
// 0x140592D00
void CoreLua_PushLightUserData_140592D00(void* luaState, void* ptr);
// 0x14058E410
void CoreLua_NotifyHook_14058E410(void* luaState);

// 0x1420A9210
std::int32_t Jpeg_DivRoundUp_1420A9210(std::int32_t num, std::int32_t den);

} // extern "C"

// Extern globals anchored to original VAs
// 0x142CBCF60
extern void (*g_luaGlobalGetHook)(void* L, std::int32_t kind, const char* key, void* val);
// 0x142CBCF4C
extern std::int32_t g_coreLuaGuardFlag;
// 0x142CBCF48
extern std::int32_t g_coreLuaGuardDepth;
// 0x142CBCF40
extern void* g_coreLuaGuardPtr;
// 0x142CBCF68
extern void* g_coreLuaHookPtr;
// 0x142CBCF70
extern std::int32_t g_coreLuaHookActive;

namespace {

struct TelemReasonValue {
    std::uint32_t keyLen;      // 0x00
    std::uint32_t pad04;       // 0x04
    std::uint64_t keyTagged;   // 0x08
    std::uint64_t valPayload;  // 0x10
    std::uint32_t pad18;       // 0x18
    std::uint16_t pad1C;       // 0x1C
    std::uint16_t valType;     // 0x1E
};
static_assert(sizeof(TelemReasonValue) == 0x20, "TelemReasonValue size");

struct TelemReasonVec {
    std::uint32_t count;      // 0x00
    std::uint32_t capacity;   // 0x04
    std::uint64_t ptrTagged;  // 0x08
};

struct TelemReasonClient {
    std::uint8_t pad00[0x7B0];
    std::uint8_t rootObj[0x20]; // 0x7B0
    void* allocator;            // 0x7D0
    TelemReasonVec* members;    // 0x7D8
    std::uint8_t pad7E0[0x08];
    std::uint8_t lock[0x28];    // 0x7E8
};

struct LuaTValue {
    std::uintptr_t value; // 0x00
    std::int32_t tt;      // 0x08
    std::uint32_t pad0C;
    void* tag;            // 0x10
    std::uint64_t pad18;
};

struct LuaMetatable {
    std::uint8_t pad00[0x12];
    std::uint8_t flags; // 0x12
};

struct LuaTable {
    std::uint8_t pad00[0x18];
    LuaMetatable* metatable; // 0x18
};

struct LuaGlobalState {
    std::uint8_t pad00[0x150];
    void* tmNames; // 0x150
};

struct LuaCallInfo {
    std::uint8_t pad00[0x10];
    std::uint8_t* top; // 0x10
};

struct LuaState {
    std::uint8_t pad00[0x28];
    std::uint8_t* top;       // 0x28
    std::uint8_t pad30[0x08];
    LuaGlobalState* lG;      // 0x38
    LuaCallInfo* ci;         // 0x40
    std::uint8_t pad48[0x10];
    std::uint8_t* stack;     // 0x58
    std::uint8_t pad60[0x30];
    void* globalsTable;      // 0x90
};

struct JpegErrMgr {
    void (*errorExit)(void* cinfo); // 0x00
    std::uint8_t pad08[0x20];
    std::int32_t msgCode;           // 0x28
    std::int32_t param0;            // 0x2C
    std::int32_t param1;            // 0x30
};

struct JpegCompInfo {
    std::uint8_t pad00[0x08];
    std::int32_t hSampFactor;    // 0x08
    std::int32_t vSampFactor;    // 0x0C
    std::uint8_t pad10[0x0C];
    std::int32_t widthInBlocks;  // 0x1C
    std::int32_t heightInBlocks; // 0x20
    std::uint8_t pad24[0x10];
    std::int32_t mcuWidth;       // 0x34
    std::int32_t mcuHeight;      // 0x38
    std::int32_t mcuBlocks;      // 0x3C
    std::int32_t dctHSize;       // 0x40
    std::int32_t lastColWidth;   // 0x44
    std::int32_t lastRowHeight;  // 0x48
};
static_assert(offsetof(JpegCompInfo, mcuBlocks) == 0x3C, "mcuBlocks offset");
static_assert(offsetof(JpegCompInfo, lastRowHeight) == 0x48, "lastRowHeight offset");

struct JpegDecompressInfo {
    JpegErrMgr* err;              // 0x00
    std::uint8_t pad08[0x28];
    std::int32_t outputWidth;     // 0x30
    std::int32_t outputHeight;    // 0x34
    std::uint8_t pad38[0xD4];
    std::int32_t restartInterval; // 0x10C (actually clamped output)
    std::int32_t baseRestart;     // 0x110
    std::uint8_t pad114[0x14];
    std::int32_t maxHSamp;        // 0x128
    std::int32_t maxVSamp;        // 0x12C
    std::uint32_t pad130;
    std::int32_t compsInScan;     // 0x134
    JpegCompInfo* curCompInfo[4]; // 0x138
    std::int32_t mcusPerRow;      // 0x158
    std::int32_t mcuRowsInScan;   // 0x15C
    std::int32_t blocksInMcu;     // 0x160
    std::int32_t mcuMembership[10]; // 0x164
};
static_assert(offsetof(JpegDecompressInfo, compsInScan) == 0x134, "compsInScan offset");
static_assert(offsetof(JpegDecompressInfo, blocksInMcu) == 0x160, "blocksInMcu offset");
static_assert(offsetof(JpegDecompressInfo, mcuMembership) == 0x164, "mcuMembership offset");

inline void PushTelemReasonVal(TelemReasonClient* client, TelemReasonVec* vec, const TelemReasonValue& val) {
    constexpr std::uint64_t kPtrMask = 0x0000FFFFFFFFFFFFULL;
    constexpr std::uint64_t kTagMask = 0xFFFF000000000000ULL;

    if (vec->count >= vec->capacity) {
        std::uint32_t newCap = (vec->capacity == 0u) ? 16u : (vec->capacity + ((vec->capacity + 1u) >> 1u));
        if (vec->capacity == 0u || newCap > vec->capacity) {
            void* oldPtr = reinterpret_cast<void*>(vec->ptrTagged & kPtrMask);
            void* newPtr = TelemVec_Realloc_141F983C0(
                client->allocator,
                oldPtr,
                static_cast<std::size_t>(vec->capacity) * sizeof(TelemReasonValue),
                static_cast<std::size_t>(newCap) * sizeof(TelemReasonValue));
            vec->ptrTagged = (vec->ptrTagged & kTagMask) | (reinterpret_cast<std::uint64_t>(newPtr) & kPtrMask);
            vec->capacity = newCap;
        }
    }
    auto* dst = reinterpret_cast<TelemReasonValue*>(vec->ptrTagged & kPtrMask);
    dst[vec->count] = val;
    ++vec->count;
}

} // namespace

// 0x141FB9A00 (566B)
void* TelemHttp_BuildReasonObject(void* clientPtr, void* outHandle, std::uint32_t reason) {
    auto* client = reinterpret_cast<TelemReasonClient*>(clientPtr);
    GfxLock_Acquire_1404E0D10(client->lock);

    constexpr std::uint64_t kPtrMask = 0x0000FFFFFFFFFFFFULL;
    TelemReasonValue typeVal{};
    typeVal.keyLen = 4u;
    typeVal.keyTagged = reinterpret_cast<std::uint64_t>("type") & kPtrMask;
    typeVal.valPayload = 0x1Cu;
    typeVal.valType = 0x01F6u;
    PushTelemReasonVal(client, client->members, typeVal);

    TelemReasonValue reasonVal{};
    reasonVal.keyLen = 6u;
    reasonVal.keyTagged = reinterpret_cast<std::uint64_t>("reason") & kPtrMask;
    reasonVal.valPayload = reason;
    std::uint16_t flags = static_cast<std::uint16_t>((~(reason >> 26)) & 0x20u);
    reasonVal.valType = static_cast<std::uint16_t>(flags | 0x01D6u);
    PushTelemReasonVal(client, client->members, reasonVal);

    TelemObj_Finalize_14226E450(client->rootObj, outHandle);
    GfxLock_Release_1404E0D40(client->lock);
    return outHandle;
}

// 0x14059B010 (519B)
void LuaVm_GetTable(void* luaPtr, const void* tablePtr, const void* keyPtr, void* outPtr) {
    auto* L = reinterpret_cast<LuaState*>(luaPtr);
    const auto* t = reinterpret_cast<const LuaTValue*>(tablePtr);
    const auto* key = reinterpret_cast<const LuaTValue*>(keyPtr);
    auto* out = reinterpret_cast<LuaTValue*>(outPtr);

    for (std::int32_t loop = 0; loop < 100; ++loop) {
        const LuaTValue* tm = nullptr;
        if (t->tt == 5) {
            auto* tbl = reinterpret_cast<LuaTable*>(t->value);
            auto* res = reinterpret_cast<const LuaTValue*>(LuaTbl_Get_14059E830(tbl, key));
            bool found = (res->tt != 0);
            if (!found && tbl->metatable && (tbl->metatable->flags & 1u) == 0u) {
                tm = reinterpret_cast<const LuaTValue*>(LuaTm_GetFast_14059FD00(tbl->metatable, 0, L->lG->tmNames));
            }
            if (found || !tm) {
                if (g_luaGlobalGetHook &&
                    t->value == reinterpret_cast<std::uintptr_t>(L->globalsTable) &&
                    key->tt == 4 &&
                    res->tag != nullptr &&
                    g_coreLuaGuardFlag == 0) {
                    std::ptrdiff_t topOff = L->top - L->stack;
                    std::ptrdiff_t ciOff = L->ci->top - L->stack;
                    g_luaGlobalGetHook(L, 2, reinterpret_cast<const char*>(key->value) + 0x20, res->tag);
                    L->ci->top = L->stack + ciOff;
                    L->top = L->stack + topOff;
                }
                std::memcpy(out, res, 0x18);
                if (!res->tag) {
                    out->tag = g_coreLuaGuardPtr;
                } else if (g_coreLuaGuardDepth != 0 && g_coreLuaGuardFlag == 0) {
                    CoreLua_PushLightUserData_140592D00(L, g_coreLuaGuardPtr);
                    g_coreLuaGuardPtr = res->tag;
                    if (res->tag != nullptr && g_coreLuaHookPtr == nullptr && g_coreLuaHookActive != 0) {
                        g_coreLuaHookPtr = res->tag;
                        CoreLua_NotifyHook_14058E410(L);
                    }
                }
                return;
            }
        } else {
            tm = reinterpret_cast<const LuaTValue*>(LuaTm_GetByObj_14059FD40(L, t, 0));
            if (tm->tt == 0) {
                LuaErr_TypeError_1405939C0(L, t, "index");
            }
        }

        if (tm->tt == 6) {
            LuaVm_CallTMRes_140596850(L, out, tm, t, key);
            return;
        }
        t = tm;
    }

    LuaErr_RunError_140593780(L, "loop in gettable");
}

// 0x1420A9630 (502B)
void JpegScan_PerScanSetup(void* cinfoPtr) {
    auto* cinfo = reinterpret_cast<JpegDecompressInfo*>(cinfoPtr);

    if (cinfo->compsInScan == 1) {
        JpegCompInfo* comp = cinfo->curCompInfo[0];
        cinfo->mcusPerRow = comp->widthInBlocks;
        cinfo->mcuRowsInScan = comp->heightInBlocks;
        comp->mcuWidth = 1;
        comp->mcuHeight = 1;
        comp->mcuBlocks = 1;
        comp->dctHSize = 8;
        comp->lastColWidth = 1;
        std::int32_t tmp = comp->heightInBlocks % comp->vSampFactor;
        comp->lastRowHeight = (tmp == 0) ? comp->vSampFactor : tmp;
        cinfo->blocksInMcu = 1;
        cinfo->mcuMembership[0] = 0;
    } else {
        if (cinfo->compsInScan <= 0 || cinfo->compsInScan > 4) {
            cinfo->err->msgCode = 0x1A;
            cinfo->err->param0 = cinfo->compsInScan;
            cinfo->err->param1 = 4;
            cinfo->err->errorExit(cinfo);
            return;
        }
        cinfo->mcusPerRow = Jpeg_DivRoundUp_1420A9210(cinfo->outputWidth, cinfo->maxHSamp * 8);
        cinfo->mcuRowsInScan = Jpeg_DivRoundUp_1420A9210(cinfo->outputHeight, cinfo->maxVSamp * 8);
        cinfo->blocksInMcu = 0;
        for (std::int32_t ci = 0; ci < cinfo->compsInScan; ++ci) {
            JpegCompInfo* comp = cinfo->curCompInfo[ci];
            std::int32_t h = comp->hSampFactor;
            std::int32_t v = comp->vSampFactor;
            std::int32_t blocks = h * v;
            comp->mcuWidth = h;
            comp->mcuHeight = v;
            comp->mcuBlocks = blocks;
            comp->dctHSize = h * 8;
            std::int32_t remW = comp->widthInBlocks % h;
            comp->lastColWidth = (remW == 0) ? h : remW;
            std::int32_t remH = comp->heightInBlocks % v;
            comp->lastRowHeight = (remH == 0) ? v : remH;
            if (cinfo->blocksInMcu + blocks > 10) {
                cinfo->err->msgCode = 0x0D;
                cinfo->err->errorExit(cinfo);
                return;
            }
            for (std::int32_t b = 0; b < blocks; ++b) {
                cinfo->mcuMembership[cinfo->blocksInMcu++] = ci;
            }
        }
    }

    if (cinfo->baseRestart > 0) {
        std::int32_t ri = cinfo->baseRestart * cinfo->mcusPerRow;
        cinfo->restartInterval = (ri < 0xFFFF) ? ri : 0xFFFF;
    }
}
