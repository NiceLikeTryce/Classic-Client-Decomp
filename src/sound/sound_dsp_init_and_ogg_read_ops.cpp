#include "wow/sound.h"

#include <cstdint>
#include <cstring>

using wow::u8;
using wow::i32;

extern "C" {

extern void* g_142bcd7b0; // 0x142bcd7b0
extern uint8_t g_142bac880[]; // 0x142bac880
extern const char g_1428802b0[]; // 0x1428802b0
extern const char g_142880570[]; // 0x142880570
extern uint8_t g_141cd0300[]; // 0x141cd0300

extern void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags); // 0x14020b190
extern void* sub_14020B0A0(size_t size, uint32_t tag, const char* file,
                           uint32_t hash, uint32_t line, uint32_t flags); // 0x14020b0a0
extern void sub_1404FFA10(void* dst, int32_t val, size_t size); // 0x1404ffa10
extern int32_t* sub_140536B54(); // 0x140536b54
extern void sub_141C81830(void* sys, u8 a, void* b); // 0x141c81830
extern int32_t sub_141C838F0(void* sys, int32_t* outCount); // 0x141c838f0
extern int32_t sub_141C87130(void* sys, uint32_t driverIdx); // 0x141c87130
extern int32_t sub_141C955E0(void* ch, float vol, uint8_t flag); // 0x141c955e0
extern int32_t sub_141C964D0(void* ch); // 0x141c964d0
extern void sub_141C97A20(void* memPool, void* ptr, const char* file, i32 line); // 0x141c97a20
extern void sub_141CA04F0(void* lock); // 0x141ca04f0
extern void sub_141CA0570(void* lock); // 0x141ca0570
extern void sub_141CA0A90(void* matrix); // 0x141ca0a90
extern int32_t sub_141CA0F90(void* matrix, int32_t mode, uint32_t a3); // 0x141ca0f90
extern int32_t sub_141CA1280(void* obj); // 0x141ca1280
extern void sub_141CA4140(void* sound, uint32_t* posOut, uint32_t unit); // 0x141ca4140
extern int32_t sub_141CA45E0(void* ch, int32_t subIdx, uint32_t pos, uint32_t unit); // 0x141ca45e0
extern void sub_141CB9590(void* dsp); // 0x141cb9590
extern void sub_141CC0760(void* dsp); // 0x141cc0760
extern void sub_141CC1DA0(void* dsp); // 0x141cc1da0
extern void sub_141CC2EF0(void* dsp); // 0x141cc2ef0
extern void sub_141CC6190(void* dsp); // 0x141cc6190
extern void sub_141CC6380(void* dsp, float a, float b, float c); // 0x141cc6380
extern int32_t sub_141CCFA50(void* dev, uint32_t* outCount); // 0x141ccfa50
extern void sub_141CF5C40(void* mgr, uint32_t zero); // 0x141cf5c40
extern void sub_141CF7300(void* mgr, uint8_t flag); // 0x141cf7300
extern void sub_141D53970(void* mgr); // 0x141d53970
extern void* sub_141D71390(void* ctx, void* oy, uint32_t size); // 0x141d71390
extern int32_t sub_141D71710(void* oy, void* page); // 0x141d71710
extern void sub_141D71920(void* oy, int32_t bytes); // 0x141d71920

extern void (*g_1425d1290)(void*); // 0x1425d1290
extern void (*g_1425d12c0)(void*, void*, uint32_t); // 0x1425d12c0
extern void (*g_1425d12f8)(void*); // 0x1425d12f8
extern void (*g_1425d1480)(void*); // 0x1425d1480

namespace {

struct SoundMemPoolWrap {
    uint8_t pad0[8];
    void* memPool;
};

struct SoundLinkItem {
    SoundLinkItem* next;
    SoundLinkItem* prev;
    void* owner;
    void* targetObj;
    uint8_t pad20[0x10];
    uint32_t cmdType;
    uint32_t cmdParam;
};

struct SoundDspParam {
    uint8_t pad0[8];
    float defaultVal;
    uint8_t rest[0x2C];
};

struct SoundDspSys {
    uint8_t pad0[0x7C0];
    int32_t sampleRate;
};

struct SoundDspVtbl {
    uint8_t pad0[0x68];
    int32_t (*setParamFloat)(void* self, int32_t idx, float val);
};

struct SoundDspBase {
    SoundDspVtbl* vtbl;
    uint8_t pad08[0x20];
    SoundDspSys* sys;
    void* memCtx;
    uint8_t pad38[0xD0];
    int32_t paramCount;
    uint8_t pad10C[4];
    SoundDspParam* params;
    uint8_t pad118[0xC8];
    float curA;
    float targetA;
    float curB;
    float targetB;
    float val1F0;
    float val1F4;
    float val1F8;
    uint8_t pad1FC[0x124];
    uint64_t coeff320;
    uint32_t coeff328;
    float coeff32C;
    float coeff330;
    float coeff334;
    uint64_t coeff338;
    uint32_t coeff340;
    float coeff344;
    float coeff348;
    float coeff34C;
};

struct SoundDspZero16 {
    SoundDspVtbl* vtbl;
    uint8_t pad08[0x28];
    void* memCtx;
    uint8_t pad38[0xD0];
    int32_t paramCount;
    uint8_t pad10C[4];
    SoundDspParam* params;
    uint8_t pad118[0xC8];
    float curA;
    float targetA;
    float curB;
    float targetB;
    uint64_t history[16];
};

struct SoundDspEq {
    SoundDspVtbl* vtbl;
    uint8_t pad08[0x28];
    void* memCtx;
    uint8_t pad38[0xD0];
    int32_t paramCount;
    uint8_t pad10C[4];
    SoundDspParam* params;
    uint8_t pad118[0xC8];
    float curA;
    float curB;
    float curC;
    float targetA;
    float targetB;
    float targetC;
};

struct SoundOggReadVf {
    void* datasource;
    uint8_t pad08[8];
    int64_t offset;
    uint8_t pad18[8];
    uint8_t syncState[0x2F0];
    int32_t (*readFunc)(void* ptr, uint32_t size, uint32_t nmemb, void* datasource);
};

struct SoundMatrixVtbl {
    uint8_t pad0[8];
    int32_t (*getMatrixA)(void* self, void* dst);
    int32_t (*getMatrixB)(void* self, void* dst);
};

struct SoundMatrixObj {
    SoundMatrixVtbl* vtbl;
};

struct SoundVoiceBufNode {
    uint8_t pad0[0x38];
    uint8_t subCtx[0xF0];
    void (*resetCb)(void* subCtx);
    uint8_t pad130[0x80];
    void* buffer;
    uint8_t pad1B8[0x0C];
    uint32_t bufferSize;
    uint32_t writePos;
    uint8_t pad1CC[0x14];
    void* streamData;
};

struct SoundMixerTriple {
    uint8_t pad0[0x1B8];
    SoundVoiceBufNode* slotA;
    uint8_t pad1C0[8];
    SoundVoiceBufNode* slotB;
    uint8_t pad1D0[0x20];
    SoundVoiceBufNode* directA;
    uint8_t pad1F8[8];
    SoundVoiceBufNode* directB;
    uint8_t pad208[0x60];
    SoundVoiceBufNode* slotC;
    uint8_t pad270[0x30];
    SoundVoiceBufNode* directC;
};

struct SoundMuteVtbl {
    uint8_t pad0[0x80];
    int32_t (*setVolume)(void* self, float vol);
};

struct SoundMuteReal {
    SoundMuteVtbl* vtbl;
};

struct SoundMuteParent {
    uint8_t pad0[0x48];
    SoundMuteParent* parent;
    uint8_t pad50[0x50];
    uint8_t muted;
};

struct SoundMuteGroup {
    uint8_t pad0[0x88];
    int32_t numChannels;
    uint8_t pad8C[4];
    SoundMuteReal* channels[1];
    uint8_t pad98[0x7C];
    uint32_t flags;
    uint8_t pad118[0x20];
    SoundMuteParent* parent;
    uint8_t pad140[0x54];
    float savedVol;
};

struct SoundBankChildVtbl {
    uint8_t pad0[0x60];
    void (*refresh)(void* self);
};

struct SoundBankChild {
    SoundBankChildVtbl* vtbl;
};

struct SoundBankSlot {
    uint8_t pad0[0x38];
    SoundBankChild* child;
};

struct SoundBankMgr {
    uint8_t pad0[0x768];
    uint32_t currentCount;
    uint8_t pad76C[0x38C];
    uint8_t flagAF8;
    uint8_t flagAF9;
    uint8_t padAFA[0x12];
    uint32_t paramB0C;
    uint8_t padB10[0x0C];
    uint32_t paramB1C;
    uint8_t padB20[0x3828];
    SoundBankSlot* slots[0x32];
};

struct SoundDriverObj {
    uint8_t pad0[0x38];
    uint8_t drvCtx[8];
    void* activeCb;
    uint8_t pad48[8];
    void* altDev;
    uint8_t pad58[0x168];
    int32_t (*getDriverCaps)(void* drvCtx, uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t* out);
    uint8_t pad1C8[0x38];
    int32_t (*getRecordDriverInfo)(void* drvCtx, int32_t idx, void* name, int32_t nameLen,
                                   void* guid, int32_t* outRate, void* outMode);
    int32_t (*getDriverInfo)(void* drvCtx, int32_t idx, int32_t* outA, int32_t* outB, int32_t* outC);
};

struct SoundDriverSys {
    uint8_t pad0[0x21];
    uint8_t altMode;
    uint8_t pad22[0x78E];
    SoundDriverObj* driver;
    uint32_t driverIndex;
};

struct SoundAsyncSys {
    uint8_t pad0[0x20D0];
    void* lockObj;
    uint8_t pad20D8[0x7000];
    SoundLinkItem activeList;
    uint8_t pad9108[8];
    SoundLinkItem freeList;
};

struct SoundAsyncCmd {
    uint8_t pad0[0x28];
    SoundAsyncSys* sys;
    uint8_t pad30[8];
    void* selfSlot;
    uint8_t pad40[0xC0];
    int32_t (*directCb)(void* selfSlot);
};

struct SoundSharedPtrVtbl {
    void (*destroy)(void* self, uint32_t flags);
    uint8_t pad08[8];
    void (*getSizeInfo)(void* self, void* outInfo);
    uint8_t pad18[8];
    void (*cloneInto)(void* self, void* dst);
};

struct SoundSharedPtrObj {
    SoundSharedPtrVtbl* vtbl;
};

struct SoundSizeInfo {
    uint64_t width;
    uint64_t height;
    uint8_t valid;
    uint8_t pad11[7];
};

struct SoundPosCh {
    uint8_t pad0[0x38];
    uint32_t curPos;
    uint8_t pad3C[0x1C];
    SoundVoiceBufNode* voiceNode;
    uint8_t pad60[0x68];
    int32_t subIndex;
    uint8_t padCC[0x12C];
    void (*onPosCb)(void* ch, int32_t subIdx, uint32_t pos, uint32_t unit);
};

struct SoundWaveBufPair {
    void* handle;
    void* dataPtr;
};

struct SoundWavePool {
    uint8_t pad0[0x250];
    uint32_t countA;
    uint32_t pad254;
    SoundWaveBufPair itemsA[0x20];
    uint8_t pad458[0x32C];
    uint32_t countB;
    SoundWaveBufPair itemsB[0x20];
};

struct SoundWaveOutHdr {
    uint8_t hdr[0x30];
    void* userPtr;
};

struct SoundWaveOutObj {
    uint8_t pad0[0x410];
    void* hWaveOut;
    uint8_t eventObj[0x150];
    uint8_t stopped;
    uint8_t pad569[0x0F];
    SoundWaveOutHdr blocks[0x64];
    void* extraBuf;
};

static inline void reset_voice_buf(SoundVoiceBufNode* node) {
    if (node == nullptr) {
        return;
    }
    node->writePos = 0;
    if (node->buffer != nullptr) {
        sub_1404FFA10(node->buffer, 0, node->bufferSize);
    }
    if (node->resetCb != nullptr) {
        node->resetCb(node->subCtx);
    }
}

static inline int32_t copy_matrix_and_query(SoundMatrixObj* obj, int32_t mode, uint32_t a3,
                                            uint32_t* outVal, void* outMatrix, bool useSecond) {
    if (outVal != nullptr) {
        *outVal = 0;
    }
    uint8_t buf[0xC0] = {};
    sub_141CA0A90(buf);
    int32_t err = useSecond ? obj->vtbl->getMatrixB(obj, nullptr) : obj->vtbl->getMatrixA(obj, nullptr);
    if (err != 0) {
        return err;
    }
    err = useSecond ? obj->vtbl->getMatrixB(obj, buf) : obj->vtbl->getMatrixA(obj, buf);
    if (err != 0) {
        return err;
    }
    if (outMatrix != nullptr) {
        std::memcpy(outMatrix, buf, sizeof(buf));
    }
    if (outVal != nullptr) {
        *outVal = static_cast<uint32_t>(sub_141CA0F90(buf, mode, a3));
    }
    return 0;
}

} // namespace

// 0x141CBE6B0 (298B) - sub_141CBE6B0
int32_t sub_141CBE6B0(void* rawDsp) {
    auto* dsp = static_cast<SoundDspBase*>(rawDsp);
    g_142bcd7b0 = dsp->memCtx;
    dsp->coeff320 = 0x3F800000ULL;
    dsp->coeff328 = 0;
    dsp->coeff32C = 1.0f;
    dsp->coeff330 = 0.76536697f;
    dsp->coeff334 = 1.0f;
    dsp->val1F4 = 1.0f;
    dsp->coeff338 = 0x3F800000ULL;
    dsp->coeff340 = 0;
    dsp->coeff344 = 1.0f;
    dsp->coeff348 = 1.847759f;
    dsp->coeff34C = 1.0f;
    dsp->val1F8 = 1.0f;
    dsp->val1F0 = static_cast<float>(dsp->sys->sampleRate) * 0.5f - 10.0f;

    for (int32_t i = 0; i < dsp->paramCount; ++i) {
        int32_t err = dsp->vtbl->setParamFloat(dsp, i, dsp->params[i].defaultVal);
        if (err != 0) {
            return err;
        }
    }
    dsp->curA = dsp->targetA;
    dsp->curB = dsp->targetB;
    sub_141CC0760(dsp);
    return 0;
}

// 0x141D59030 (290B) - sub_141D59030
int64_t sub_141D59030(void* ctx, void* rawVf, void* page, int64_t limit) {
    auto* vf = static_cast<SoundOggReadVf*>(rawVf);
    int64_t endLimit = (limit > 0) ? (vf->offset + limit) : limit;
    while (endLimit <= 0 || vf->offset < endLimit) {
        int32_t ret = sub_141D71710(vf->syncState, page);
        if (ret < 0) {
            vf->offset -= ret;
            continue;
        }
        if (ret != 0) {
            int64_t pageOff = vf->offset;
            vf->offset = pageOff + ret;
            return pageOff;
        }
        if (endLimit == 0) {
            return -1;
        }
        *sub_140536B54() = 0;
        if (vf->readFunc == nullptr) {
            return -128;
        }
        if (vf->datasource == nullptr) {
            return -2;
        }
        void* buf = sub_141D71390(ctx, vf->syncState, 8500);
        if (buf == nullptr) {
            return -139;
        }
        int32_t got = vf->readFunc(buf, 1, 8500, vf->datasource);
        if (got > 0) {
            sub_141D71920(vf->syncState, got);
        } else if (got == 0) {
            return (*sub_140536B54() != 0) ? -128 : -2;
        } else if (got == -139) {
            return -139;
        } else if (got < 0) {
            return -128;
        }
    }
    return -1;
}

// 0x141CC0B80 (289B) - sub_141CC0B80
int32_t sub_141CC0B80(void* rawSub) {
    auto* dsp = (rawSub != nullptr)
        ? reinterpret_cast<SoundDspZero16*>(static_cast<uint8_t*>(rawSub) - 0x38)
        : nullptr;
    g_142bcd7b0 = dsp->memCtx;
    for (int32_t i = 0; i < dsp->paramCount; ++i) {
        int32_t err = dsp->vtbl->setParamFloat(dsp, i, dsp->params[i].defaultVal);
        if (err != 0) {
            return err;
        }
    }
    std::memset(dsp->history, 0, sizeof(dsp->history));
    dsp->curA = dsp->targetA;
    dsp->curB = dsp->targetB;
    sub_141CC1DA0(dsp);
    return 0;
}

// 0x141C8B710 (282B) - sub_141C8B710
int32_t sub_141C8B710(void* rawObj, int32_t mode, uint32_t a3, uint32_t* outVal, void* outMatrix) {
    return copy_matrix_and_query(static_cast<SoundMatrixObj*>(rawObj), mode, a3, outVal, outMatrix, false);
}

// 0x141C9E1D0 (282B) - sub_141C9E1D0
int32_t sub_141C9E1D0(void* rawObj, int32_t mode, uint32_t a3, uint32_t* outVal, void* outMatrix) {
    return copy_matrix_and_query(static_cast<SoundMatrixObj*>(rawObj), mode, a3, outVal, outMatrix, true);
}

// 0x141CB84D0 (273B) - sub_141CB84D0
int32_t sub_141CB84D0(void* rawSub) {
    auto* dsp = (rawSub != nullptr)
        ? reinterpret_cast<SoundDspZero16*>(static_cast<uint8_t*>(rawSub) - 0x38)
        : nullptr;
    g_142bcd7b0 = dsp->memCtx;
    for (int32_t i = 0; i < dsp->paramCount; ++i) {
        int32_t err = dsp->vtbl->setParamFloat(dsp, i, dsp->params[i].defaultVal);
        if (err != 0) {
            return err;
        }
    }
    std::memset(reinterpret_cast<uint8_t*>(dsp) + 0x1E8, 0, 0x80);
    dsp->curA = dsp->targetA;
    sub_141CB9590(dsp);
    return 0;
}

// 0x141CC0CB0 (273B) - sub_141CC0CB0
int32_t sub_141CC0CB0(void* rawDsp) {
    auto* dsp = static_cast<SoundDspZero16*>(rawDsp);
    g_142bcd7b0 = dsp->memCtx;
    for (int32_t i = 0; i < dsp->paramCount; ++i) {
        int32_t err = dsp->vtbl->setParamFloat(dsp, i, dsp->params[i].defaultVal);
        if (err != 0) {
            return err;
        }
    }
    std::memset(dsp->history, 0, sizeof(dsp->history));
    dsp->curA = dsp->targetA;
    dsp->curB = dsp->targetB;
    sub_141CC1DA0(dsp);
    return 0;
}

// 0x141CC1EB0 (273B) - sub_141CC1EB0
int32_t sub_141CC1EB0(void* rawSub) {
    auto* dsp = (rawSub != nullptr)
        ? reinterpret_cast<SoundDspZero16*>(static_cast<uint8_t*>(rawSub) - 0x38)
        : nullptr;
    g_142bcd7b0 = dsp->memCtx;
    for (int32_t i = 0; i < dsp->paramCount; ++i) {
        int32_t err = dsp->vtbl->setParamFloat(dsp, i, dsp->params[i].defaultVal);
        if (err != 0) {
            return err;
        }
    }
    std::memset(reinterpret_cast<uint8_t*>(dsp) + 0x1E8, 0, 0x80);
    dsp->curA = dsp->targetA;
    sub_141CC2EF0(dsp);
    return 0;
}

// 0x141CEC8A0 (269B) - sub_141CEC8A0
int32_t sub_141CEC8A0(void* rawSub) {
    auto* m = (rawSub != nullptr)
        ? static_cast<SoundMixerTriple*>(rawSub)
        : nullptr;
    reset_voice_buf(m ? m->slotA : *reinterpret_cast<SoundVoiceBufNode* const*>(0x1F0));
    reset_voice_buf(m ? m->slotB : *reinterpret_cast<SoundVoiceBufNode* const*>(0x200));
    reset_voice_buf(m ? m->slotC : *reinterpret_cast<SoundVoiceBufNode* const*>(0x2A0));
    return 0;
}

// 0x141C94610 (264B) - sub_141C94610
int32_t sub_141C94610(void* rawGrp, uint8_t mute) {
    auto* grp = static_cast<SoundMuteGroup*>(rawGrp);
    if (grp->channels[0] == nullptr) {
        return 0x24;
    }
    if (mute) {
        grp->flags |= 2U;
    } else {
        grp->flags &= ~2U;
    }
    bool parentMuted = false;
    for (SoundMuteParent* p = grp->parent; p != nullptr; p = p->parent) {
        if (p->muted != 0) {
            parentMuted = true;
            break;
        }
    }
    if (!parentMuted && !mute) {
        grp->flags &= ~8U;
        return sub_141C955E0(grp, grp->savedVol, 1);
    }
    grp->flags |= 8U;
    int32_t firstErr = 0;
    for (int32_t i = 0; i < grp->numChannels; ++i) {
        int32_t err = grp->channels[i]->vtbl->setVolume(grp->channels[i], 0.0f);
        if (firstErr == 0) {
            firstErr = err;
        }
    }
    return (firstErr != 0) ? firstErr : sub_141C964D0(grp);
}

// 0x141CF6F20 (257B) - sub_141CF6F20
int32_t sub_141CF6F20(void* rawMgr, uint32_t unused, uint32_t value, uint32_t propId) {
    (void)unused;
    auto* mgr = static_cast<SoundBankMgr*>(rawMgr);
    if (propId == 0x100U) {
        sub_141CF5C40(mgr, 0);
        mgr->paramB0C = value;
        mgr->paramB1C = value;
        for (int32_t i = 0; i < 0x32; ++i) {
            if (mgr->slots[i] != nullptr && mgr->slots[i]->child != nullptr) {
                mgr->slots[i]->child->vtbl->refresh(mgr->slots[i]->child);
            }
        }
        return 0;
    }
    if (propId == 2U) {
        uint8_t shrank = 0;
        if (value != mgr->currentCount) {
            if (value < mgr->currentCount) {
                sub_141CF5C40(mgr, 0);
                shrank = 1;
            }
            while (mgr->currentCount < value) {
                sub_141CF7300(mgr, 1);
            }
            if (shrank) {
                uint8_t f8 = mgr->flagAF8;
                uint8_t f9 = mgr->flagAF9;
                sub_141D53970(mgr);
                mgr->flagAF8 = f8;
                mgr->flagAF9 = f9;
            }
        }
        return 0;
    }
    return 0x19;
}

// 0x141C83650 (247B) - sub_141C83650
int32_t sub_141C83650(void* rawSys, int32_t idx, int32_t* outA, int32_t* outB, int32_t* outC) {
    auto* sys = static_cast<SoundDriverSys*>(rawSys);
    if (sys->driver == nullptr) {
        return 0x4F;
    }
    int32_t count = 0;
    int32_t err = sub_141C838F0(sys, &count);
    if (err != 0) {
        return err;
    }
    if (idx < 0 || idx >= count) {
        return 0x25;
    }
    int32_t a = 0;
    int32_t b = 0;
    int32_t c = 0;
    if (sys->driver->getDriverInfo != nullptr) {
        sys->driver->activeCb = g_141cd0300;
        err = sys->driver->getDriverInfo(sys->driver->drvCtx, idx, &a, &b, &c);
        if (err != 0) {
            return err;
        }
    }
    if (outA != nullptr) {
        *outA = a;
    }
    if (outB != nullptr) {
        *outB = b;
    }
    if (outC != nullptr) {
        *outC = c;
    }
    return 0;
}

// 0x141C9F880 (233B) - sub_141C9F880
int32_t sub_141C9F880(void* rawCmd, uint32_t param, uint8_t async) {
    auto* cmd = static_cast<SoundAsyncCmd*>(rawCmd);
    if (async) {
        SoundAsyncSys* sys = cmd->sys;
        sub_141CA04F0(sys->lockObj);
        if (sys->freeList.next == &sys->freeList && sys->freeList.prev == &sys->freeList) {
            sub_141C81830(sys, 1, nullptr);
        }
        SoundLinkItem* item = sys->freeList.next;
        item->prev->next = item->next;
        item->next->prev = item->prev;
        item->prev = item;
        item->next = item;
        item->owner = nullptr;
        item->targetObj = cmd;
        item->cmdParam = param;
        item->cmdType = 0x0B;

        SoundLinkItem* head = &sys->activeList;
        item->prev = head->prev;
        item->next = head;
        head->prev = item;
        item->prev->next = item;
        sub_141CA0570(sys->lockObj);
        return 0;
    }
    if (cmd->directCb != nullptr) {
        cmd->selfSlot = cmd;
        int32_t err = cmd->directCb(&cmd->selfSlot);
        if (err != 0) {
            return err;
        }
    }
    return 0;
}

// 0x1415179D0 (233B) - sub_1415179D0
void sub_1415179D0(void* rawSrc) {
    auto* dstSlot = reinterpret_cast<uintptr_t*>(g_142bac880);
    auto* srcSlot = static_cast<uintptr_t*>(rawSrc);
    if (srcSlot == dstSlot) {
        return;
    }

    uintptr_t oldVal = *dstSlot;
    auto* oldObj = (oldVal & 1ULL)
        ? reinterpret_cast<SoundSharedPtrObj*>(oldVal & ~1ULL)
        : reinterpret_cast<SoundSharedPtrObj*>(dstSlot);
    if (oldObj != nullptr) {
        oldObj->vtbl->destroy(oldObj, 0);
    }
    if (oldVal & 1ULL) {
        sub_14020B190(reinterpret_cast<void*>(oldVal & ~1ULL), nullptr, -6, 0);
    }
    *dstSlot = 1ULL;

    SoundSharedPtrObj* srcObj = (*srcSlot & 1ULL)
        ? reinterpret_cast<SoundSharedPtrObj*>(*srcSlot & ~1ULL)
        : reinterpret_cast<SoundSharedPtrObj*>(srcSlot);
    if (srcObj == nullptr) {
        return;
    }

    SoundSizeInfo info{};
    srcObj->vtbl->getSizeInfo(srcObj, &info);
    void* target = nullptr;
    if (info.valid != 0 && info.width <= 0x28U && info.height <= 8U) {
        target = dstSlot;
    } else {
        target = sub_14020B0A0(static_cast<int32_t>(info.width), 0x0B, nullptr, 0, -6, 0);
        if (target != dstSlot) {
            *dstSlot = reinterpret_cast<uintptr_t>(target) | 1ULL;
        }
    }
    srcObj->vtbl->cloneInto(srcObj, target);
}

// 0x141C8DD40 (228B) - sub_141C8DD40
int32_t sub_141C8DD40(void* rawCh, uint32_t pos) {
    auto* ch = static_cast<SoundPosCh*>(rawCh);
    reset_voice_buf(ch->voiceNode);
    if (ch->voiceNode->streamData == nullptr) {
        return 0x14;
    }
    int32_t subIdx = ch->subIndex;
    int32_t err = sub_141CA45E0(ch, subIdx, pos, 2);
    uint32_t actualPos = pos;
    sub_141CA4140(ch->voiceNode, &actualPos, 2);
    ch->curPos = actualPos;
    if (ch->onPosCb != nullptr) {
        ch->onPosCb(ch, subIdx, actualPos, 2);
    }
    return err;
}

// 0x141D40350 (226B) - sub_141D40350
int32_t sub_141D40350(void* rawPool) {
    auto* pool = static_cast<SoundWavePool*>(rawPool);
    auto* memHolder = static_cast<SoundMemPoolWrap*>(g_142bcd7b0);
    for (int32_t i = 0; i < 0x20; ++i) {
        if (pool->itemsA[i].dataPtr != nullptr) {
            sub_141C97A20(memHolder->memPool, pool->itemsA[i].dataPtr, g_1428802b0, 0x70D);
            pool->itemsA[i].dataPtr = nullptr;
        }
        g_1425d1480(pool->itemsA[i].handle);
        pool->itemsA[i].handle = nullptr;
    }
    for (int32_t i = 0; i < 0x20; ++i) {
        if (pool->itemsB[i].dataPtr != nullptr) {
            sub_141C97A20(memHolder->memPool, pool->itemsB[i].dataPtr, g_1428802b0, 0x713);
            pool->itemsB[i].dataPtr = nullptr;
        }
        g_1425d1480(pool->itemsB[i].handle);
        pool->itemsB[i].handle = nullptr;
    }
    pool->countA = 0;
    pool->countB = 0;
    return 0;
}

// 0x141CEC9B0 (224B) - sub_141CEC9B0
int32_t sub_141CEC9B0(void* rawMixer) {
    auto* m = static_cast<SoundMixerTriple*>(rawMixer);
    reset_voice_buf(m->directA);
    reset_voice_buf(m->directB);
    reset_voice_buf(m->directC);
    return 0;
}

// 0x141C82590 (218B) - sub_141C82590
int32_t sub_141C82590(void* rawSys, uint32_t* outCount) {
    auto* sys = static_cast<SoundDriverSys*>(rawSys);
    uint32_t count = 0;
    if (sys->altMode != 0) {
        if (sys->driver != nullptr && sys->driver->altDev != nullptr) {
            int32_t err = sub_141CCFA50(sys->driver->altDev, &count);
            if (err != 0) {
                return err;
            }
        }
    } else {
        int32_t err = sub_141C87130(sys, sys->driverIndex);
        if (err != 0) {
            return err;
        }
        if (sys->driver->getDriverCaps != nullptr) {
            sys->driver->activeCb = g_141cd0300;
            err = sys->driver->getDriverCaps(sys->driver->drvCtx, 0, 0, 0, 0, &count);
            if (err != 0) {
                return err;
            }
        }
    }
    if (outCount != nullptr) {
        *outCount = count;
    }
    return 0;
}

// 0x141CC4740 (213B) - sub_141CC4740
int32_t sub_141CC4740(void* rawSub) {
    auto* dsp = (rawSub != nullptr)
        ? reinterpret_cast<SoundDspEq*>(static_cast<uint8_t*>(rawSub) - 0x38)
        : nullptr;
    g_142bcd7b0 = dsp->memCtx;
    dsp->curB = 0.2f;
    dsp->curC = 1.0f;
    for (int32_t i = 0; i < dsp->paramCount; ++i) {
        int32_t err = dsp->vtbl->setParamFloat(dsp, i, dsp->params[i].defaultVal);
        if (err != 0) {
            return err;
        }
    }
    sub_141CC6190(dsp);
    dsp->curA = dsp->targetA;
    dsp->curB = dsp->targetB;
    dsp->curC = dsp->targetC;
    sub_141CC6380(dsp, dsp->curA, dsp->curB, dsp->curC);
    return 0;
}

// 0x141D48FD0 (212B) - sub_141D48FD0
int32_t sub_141D48FD0(void* rawWave) {
    auto* wave = static_cast<SoundWaveOutObj*>(rawWave);
    wave->stopped = 0;
    sub_141CA1280(wave->eventObj);
    g_1425d1290(wave->hWaveOut);
    g_1425d12f8(wave->hWaveOut);
    for (int32_t i = 0; i < 0x64; ++i) {
        g_1425d12c0(wave->hWaveOut, wave->blocks[i].hdr, 0x30);
        wave->blocks[i].userPtr = nullptr;
    }
    if (wave->extraBuf != nullptr) {
        auto* memHolder = static_cast<SoundMemPoolWrap*>(g_142bcd7b0);
        sub_141C97A20(memHolder->memPool, wave->extraBuf, g_142880570, 0x482);
        wave->extraBuf = nullptr;
    }
    return 0;
}

// 0x141C83810 (209B) - sub_141C83810
int32_t sub_141C83810(void* rawSys, int32_t idx, void* name, int32_t nameLen,
                      void* guid, int32_t* outRate, void* outMode) {
    auto* sys = static_cast<SoundDriverSys*>(rawSys);
    if (sys->driver == nullptr) {
        return 0x4F;
    }
    int32_t count = 0;
    int32_t err = sub_141C838F0(sys, &count);
    if (err != 0) {
        return err;
    }
    if (idx < 0 || idx >= count) {
        return 0x25;
    }
    if (sys->driver->getRecordDriverInfo == nullptr) {
        return 0;
    }
    sys->driver->activeCb = g_141cd0300;
    return sys->driver->getRecordDriverInfo(sys->driver->drvCtx, idx, name, nameLen, guid, outRate, outMode);
}

} // extern "C"
