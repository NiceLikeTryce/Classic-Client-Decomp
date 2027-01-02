#include "wow/sound.h"

#include <cmath>
#include <cstdint>
#include <cstring>

using wow::i32;
using wow::u32;

extern "C" {

extern void* g_142bcd7b0; // 0x142bcd7b0
extern void* g_143254da8; // 0x143254da8
extern const int32_t g_1428817cc; // 0x1428817cc
extern const int32_t g_1428817f4; // 0x1428817f4
extern const char g_142859ae0[]; // 0x142859ae0

extern float sub_140537FE0(float w); // 0x140537fe0
extern void sub_1404FF230(void* dst, const void* src, size_t size); // 0x1404ff230
extern int32_t sub_141C81D00(void* sys, int32_t* outCount); // 0x141c81d00
extern int32_t sub_141C81D50(void* sys, float* outDoppler, float* outDistFactor, float* outRolloff); // 0x141c81d50
extern int32_t sub_141C826D0(void* sys, int32_t index, void** outListener); // 0x141c826d0
extern int32_t sub_141C8F1D0(void* group, int32_t index, uint8_t flag); // 0x141c8f1d0
extern int32_t sub_141C8F9A0(void* ch, void* sound, uint8_t play); // 0x141c8f9a0
extern int32_t sub_141C92690(void* ch, void* list, void* outNode); // 0x141c92690
extern int32_t sub_141C93590(void* ch); // 0x141c93590
extern int32_t sub_141C94610(void* ch, uint8_t flag); // 0x141c94610
extern int32_t sub_141C947F0(void* ch, uint8_t paused); // 0x141c947f0
extern int32_t sub_141C94900(void* ch, uint32_t mode, int32_t value); // 0x141c94900
extern int32_t sub_141C95950(void* ch); // 0x141c95950
extern void sub_141C959E0(void* ch); // 0x141c959e0
extern void sub_141C959F0(void* ch, uint32_t reason); // 0x141c959f0
extern void* sub_141C978C0(void* memPool, int32_t size, const char* file, int32_t line, uint32_t flags); // 0x141c978c0
extern void sub_141C97A20(void* memPool, void* ptr, const char* file, i32 line); // 0x141c97a20
extern int32_t sub_141CA00F0(const char* str); // 0x141ca00f0
extern void sub_141CA01D0(char* dst, const char* src, u32 maxLen); // 0x141ca01d0
extern void sub_141CA04F0(void* lock); // 0x141ca04f0
extern void sub_141CA0570(void* lock); // 0x141ca0570
extern void sub_141CA15C0(void* pool, uint8_t flag); // 0x141ca15c0
extern void sub_141CA5480(void* sound); // 0x141ca5480
extern int32_t sub_141CA56E0(void* sound, uint32_t a, uint32_t b); // 0x141ca56e0
extern void sub_141CDCE40(char* dst, const char* src, int32_t maxLen); // 0x141cdce40
extern void sub_141CDCFF0(char* dst); // 0x141cdcff0
extern void sub_141D05670(void* ctx, void* ptr); // 0x141d05670
extern void* sub_141D05690(void* ctx, int32_t size); // 0x141d05690
extern void* sub_141D056F0(void* ctx, void* ptr, int32_t size); // 0x141d056f0
extern int32_t sub_141D51690(void* decoder, void* stream, uint32_t order, int32_t qlpPrec,
                             void* residual, void* output, int32_t mode); // 0x141d51690
extern int32_t sub_141D58C80(void* ctx, void* vf, void* outInfo, void* outComment,
                             void** outSerials, int32_t* outCount, void* outOpt); // 0x141d58c80
extern int64_t sub_141D59030(void* ctx, void* vf, void* page, int64_t bytes); // 0x141d59030
extern void* sub_141D59160(void* ctx, void* vf, const int32_t* serials, int32_t count,
                           int32_t* curSerial, int64_t* outGranule); // 0x141d59160
extern int64_t sub_141D59330(void* ctx, void* vf, void* info); // 0x141d59330
extern int32_t sub_141D595E0(void* vf, int64_t offset); // 0x141d595e0
extern int32_t sub_141D670B0(void* br, void* state, uint32_t* outVal, uint32_t bits); // 0x141d670b0
extern int32_t sub_141D67100(void* br, void* state, uint32_t* outVal, int32_t bits); // 0x141d67100
extern void sub_141D68BA0(void* dst, int32_t count, uint32_t order, const void* warmup); // 0x141d68ba0
extern int64_t sub_141D70A80(const void* page); // 0x141d70a80
extern int32_t sub_141D70B50(const void* page); // 0x141d70b50
extern void sub_141D71900(void* syncState); // 0x141d71900

namespace {

struct FmodLinkNode {
    FmodLinkNode* next;
    FmodLinkNode* prev;
    void* owner;
};

struct FmodMemHolder {
    uint8_t pad0[8];
    void* memPool;
};

struct FmodListenerState {
    float posX;
    float posY;
    float posZ;
    float pad0C[3];
    float velX;
    float velY;
    float velZ;
    uint8_t pad24[0x48];
    uint8_t enabled;
};

struct FmodVec3 {
    float x;
    float y;
    float z;
};

struct FmodRolloffPoint {
    float dist;
    float vol;
    float slope;
};

struct FmodChannelSettings {
    uint8_t pad0[0x110];
    uint32_t modeId;
};

struct FmodChannelReal {
    uint8_t pad0[0x28];
    FmodChannelSettings* settings;
    uint8_t pad30[0x18];
    uint32_t flags;
};

struct FmodSystem3D {
    uint8_t pad0[0x30];
    uint8_t sysFlags;
    uint8_t pad31[0x9387];
    float (*customRolloffCb)(uint32_t modeId, float dist);
};

struct FmodChannelGroup3D {
    uint8_t pad0[0x80];
    FmodSystem3D* system;
    int32_t numChannels;
    uint8_t pad8C[4];
    FmodChannelReal* channels[1];
    uint8_t pad98[0x7C];
    uint32_t groupFlags;
    uint8_t pad118[0xF4];
    float outGain;
    float outDoppler;
    float posX;
    float posY;
    float posZ;
    float velX;
    float velY;
    float velZ;
    float lastDist;
    float minDist;
    float maxDist;
    float outConeGain;
    float insideConeAngle;
    float outsideConeAngle;
    float outsideConeVolume;
    float coneDirX;
    float coneDirY;
    float coneDirZ;
    uint8_t pad254[0x24];
    FmodRolloffPoint* rolloffPoints;
    int32_t numRolloffPoints;
    uint8_t pad284[0x08];
    float dopplerScale;
};

struct FmodSystemPlay {
    uint8_t pad0[0x9178];
    uint8_t dspListPad[0x438];
    uint8_t* globalConfig;
    uint8_t pad95B8[0xB0];
    FmodLinkNode activeList;
};

struct FmodSoundVirt {
    uint8_t pad0[0x140];
    void (*getMode)(void* self, uint32_t* outMode);
};

struct FmodSoundPlay {
    FmodSoundVirt* vtbl;
    uint8_t pad08[0x18C];
    uint32_t subsoundCount;
    void** subsoundTable;
    uint8_t pad1A0[0x20];
    FmodLinkNode* syncNode;
    uint8_t pad1C8[0x18];
    int32_t activeChannelCount;
};

struct FmodPlayChannel {
    uint8_t pad0[0x80];
    FmodSystemPlay* system;
    uint8_t pad88[8];
    void* realChannel;
    uint8_t pad98[0x7C];
    uint32_t flags;
    uint8_t pad118[0x10];
    void* subsound;
    uint32_t subsoundIndex;
    uint8_t pad134[0x24];
    float savedVolA;
    float savedVolB;
};

struct FmodVorbisInfo {
    uint8_t data[0x40];
};

struct FmodVorbisComment {
    uint8_t data[0x20];
};

struct FmodOggPage {
    void* header;
    int32_t headerLen;
    uint8_t pad0C[4];
    void* body;
    int32_t bodyLen;
};

struct FmodVorbisFile {
    void* datasource;
    uint8_t pad08[8];
    int64_t offset;
    uint8_t pad18[8];
    uint8_t syncState[0x20];
    int32_t links;
    uint8_t pad44[4];
    int64_t* offsets;
    int64_t* pcmlengths;
    int32_t* serialnos;
    int64_t* dataoffsets;
    FmodVorbisInfo* vi;
    FmodVorbisComment* vc;
    uint8_t pad78[0x180];
    int32_t currentSerialNo;
    uint8_t pad1FC[0x11C];
    int32_t (*seekFunc)(void* datasource, int64_t offset, int32_t whence);
};

struct FmodFlacErrorTarget {
    int32_t errorCode;
};

struct FmodFlacSubframeLpc {
    uint8_t pad0[0x580];
    int32_t entropyType;
    uint8_t pad584[4];
    uint32_t codingMethod;
    uint8_t pad58C[4];
    int32_t riceOrder;
    void* residualPtr;
    uint32_t qlpPrec;
    int32_t qlpCoeff[12];
};

struct FmodFlacPrivate {
    uint8_t pad0[0x68];
    void* errorCbUserData;
    uint8_t pad70[8];
    void* bitReader;
    void* residualBuffers[8];
    void* outputBuffers[8];
    uint8_t entropyParams[0x458];
    uint32_t blockSize;
    uint8_t pad55C[0xAB4];
    uint32_t crcMode;
    uint8_t pad1014[0xABC];
    uint32_t errorCount;
    void (*errorCb)(void* decoder, int32_t status, void* userData);
};

struct FmodFlacDecoder {
    FmodFlacErrorTarget* pub;
    FmodFlacPrivate* priv;
};

struct FmodLevelRangeEntry {
    uint16_t minLevel;
    uint16_t maxLevel;
    uint8_t pad04[6];
    uint16_t word0A;
    int32_t hasOverride;
    uint16_t overrideA;
    int16_t overrideB;
    int32_t overrideC;
    uint8_t pad18[0x20];
    int32_t targetIndex;
    uint32_t count3C;
    void* ptr40;
};

struct FmodLevelBankEntry {
    uint8_t pad0[0x100];
    uint32_t rangeCount;
    int32_t matchKey;
    int32_t matchSubKey;
    uint8_t pad10C[4];
    FmodLevelRangeEntry* ranges;
    uint32_t fallbackCount;
    uint8_t pad11C[4];
    void* fallbackPtr;
};

struct FmodLevelTableEntry {
    uint8_t pad0[0x108];
    uint16_t val108;
    int16_t val10A;
    int32_t val10C;
    uint8_t pad110[0x18];
};

struct FmodLevelMgrVtbl {
    uint8_t pad0[0xA0];
    int32_t (*resolveItem)(void* mgr, int32_t idx, void** outPtr);
};

struct FmodLevelMgr {
    FmodLevelMgrVtbl* vtbl;
};

struct FmodLevelData {
    uint8_t pad0[0x1F0];
    int32_t bankCount;
    uint8_t pad1F4[4];
    FmodLevelBankEntry* banks;
    int32_t tableCount;
    uint8_t pad204[4];
    FmodLevelTableEntry* table;
};

struct FmodLevelRoot {
    uint8_t pad0[0x41A0];
    FmodLevelMgr* mgr;
    FmodLevelData* data;
    uint8_t* loadedFlags;
};

struct FmodLevelOwner {
    uint8_t pad0[0x18];
    FmodLevelRoot** rootPtr;
    uint8_t pad20[0x398];
    int32_t matchKey;
    uint8_t matchSubKey;
};

struct FmodCodecVtbl {
    uint8_t pad0[0x20];
    int32_t (*openCb)(void* codec, void* nameOrData, uint32_t* outFlags);
};

struct FmodCodecGlobal {
    uint8_t pad0[0x96F0];
    void (*postOpenCb)(void* nameOrData, uint8_t flag, uint32_t* flagsPtr,
                       uint32_t* outSampleRate, uint32_t* outChannels);
};

struct FmodCodecObj {
    FmodCodecVtbl* vtbl;
    uint8_t pad08[0x1C];
    uint32_t defaultMode;
    uint32_t savedMode;
    uint32_t activeFlags;
    uint32_t sampleRate;
    uint8_t pad34[4];
    uint32_t channels;
    uint8_t pad3C[8];
    char nameBuf[0x100];
    char tagBuf[0x20];
    int32_t tagLen;
    uint8_t pad168[4];
    int32_t refSize;
    int32_t curOffset;
    int32_t maxOffset;
    int32_t allocSize;
    int32_t state17C;
    void* ptr180;
    void* ptr188;
    uint8_t pad190[4];
    int32_t state194;
    uint8_t pad198[0x10];
    uint32_t codecFlags;
    uint8_t pad1AC[4];
    FmodCodecGlobal* globalCb;
    uint8_t pad1B8[0x30];
    int32_t state1E8;
    uint8_t pad1EC[4];
    void* bufferBase;
    void* bufferOwned;
};

struct FmodGroupSlotVtbl {
    uint8_t pad0[0x10];
    uint8_t (*isActive)(void* self);
};

struct FmodGroupSlotSys {
    uint8_t pad0[0x808];
    struct FmodGroupHost* host;
    FmodLinkNode node;
    void* currentSlot;
};

struct FmodGroupHost {
    uint8_t pad0[0x18];
    uint8_t poolObj[0x158];
    FmodLinkNode activeList;
    uint8_t pad188[0x00];
};

struct FmodGroupHostFull {
    uint8_t pad0[0x18];
    uint8_t poolObj[0x158];
    FmodLinkNode activeList;
    void* lockObj;
};

struct FmodGroupSlotMeta {
    uint8_t pad0[0xC8];
    int32_t groupIndex;
    uint8_t padCC[0x178];
    uint32_t windowLen;
};

struct FmodGroupSlotBase {
    uint8_t pad0[0x3C];
    uint32_t startPos;
};

struct FmodGroupSlotMode {
    uint8_t pad0[0x194];
    int32_t targetId;
};

struct FmodGroupSlot {
    FmodGroupSlotVtbl* vtbl;
    uint8_t pad08[0x30];
    uint32_t curPos;
    uint32_t wrapPos;
    uint8_t pad40[0x10];
    uint32_t flags;
    uint8_t pad54[4];
    FmodGroupSlotMode* modeObj;
    uint8_t pad60[0x50];
    void* handleB0;
    uint8_t padB8[8];
    FmodGroupSlotMeta* meta;
    int32_t curId;
    uint8_t padCC[0xE4];
    FmodGroupSlotSys* ownerSys;
    int32_t state;
    uint8_t pad1BC[0x74];
    FmodGroupSlotBase* baseObj;
};

struct FmodGroupMgr {
    uint8_t pad0[0x2C];
    uint32_t mgrFlags;
    uint8_t pad30[0x78];
    FmodGroupSlot** slots;
    uint8_t padB0[8];
    int32_t slotCount;
    uint8_t padBC[0xFC];
    int32_t state;
};

struct FmodVoiceVtbl {
    uint8_t pad0[8];
    int32_t (*acquireHandle)(void* mgr, uint32_t flags, void* outDesc,
                             uint32_t count, uint32_t one, void* nullPtr, uint8_t zero);
};

struct FmodVoiceMgr {
    FmodVoiceVtbl* vtbl;
};

struct FmodVoiceDesc {
    uint8_t pad0[0x4C];
    uint8_t flags;
};

struct FmodVoiceNode {
    uint8_t pad0[8];
    FmodLinkNode link;
    uint8_t pad20[0x48];
    int32_t index;
    uint8_t pad6C[0x1C];
    int32_t inUse;
    uint8_t pad8C[4];
    FmodVoiceDesc* desc;
};

struct FmodVoicePool {
    uint8_t pad0[0x248];
    uint8_t* voiceArray;
    uint8_t pad250[8];
    FmodLinkNode activeList;
    uint8_t pad270[0x288];
    FmodLinkNode freeList;
    uint8_t pad508[0x288];
    FmodLinkNode stolenList;
    uint8_t pad7A0[0x38];
    FmodVoiceMgr* fallbackMgr;
    FmodVoiceMgr* primaryMgr;
};

static inline FmodVoiceNode* voice_at(FmodVoicePool* pool, int32_t idx) {
    return reinterpret_cast<FmodVoiceNode*>(pool->voiceArray + static_cast<int64_t>(idx) * 0x2A0);
}

static inline void link_unlink(FmodLinkNode* node) {
    node->prev->next = node->next;
    node->next->prev = node->prev;
    node->prev = node;
    node->next = node;
    node->owner = nullptr;
}

static inline void link_push_front(FmodLinkNode* head, FmodLinkNode* node) {
    FmodLinkNode* first = head->next;
    node->next = first;
    node->prev = head;
    first->prev = node;
    node->prev->next = node;
}

static inline void link_push_back(FmodLinkNode* head, FmodLinkNode* node) {
    FmodLinkNode* last = head->prev;
    node->prev = last;
    node->next = head;
    head->prev = node;
    node->prev->next = node;
}

} // namespace

// 0x141C8FD90 (1697B) - sub_141C8FD90
int32_t sub_141C8FD90(void* rawGroup) {
    auto* grp = static_cast<FmodChannelGroup3D*>(rawGroup);
    float gain = 1.0f;
    float doppler = 1.0f;
    float coneGain = 1.0f;

    for (int32_t i = 0; i < grp->numChannels; ++i) {
        FmodChannelReal* ch = grp->channels[i];
        if (ch->flags & 0x8) {
            continue;
        }
        int32_t numListeners = 0;
        int32_t err = sub_141C81D00(grp->system, &numListeners);
        if (err != 0) {
            return err;
        }

        float bestDist = 3.4028234663852886e+38f;
        for (int32_t l = 0; l < numListeners; ++l) {
            void* rawListener = nullptr;
            err = sub_141C826D0(grp->system, l, &rawListener);
            if (err != 0) {
                return err;
            }
            auto* listener = static_cast<FmodListenerState*>(rawListener);
            if (!(grp->groupFlags & 0x10) && !listener->enabled) {
                return 0;
            }

            float dopplerScale = 0.0f;
            float distFactor = 0.0f;
            float rolloffScale = 0.0f;
            err = sub_141C81D50(grp->system, &dopplerScale, &distFactor, &rolloffScale);
            if (err != 0) {
                return err;
            }
            dopplerScale *= grp->dopplerScale;

            float dx = 0.0f;
            float dy = 0.0f;
            float dz = 0.0f;
            if (grp->channels[i]->flags & 0x40000) {
                dx = grp->posX;
                dy = grp->posY;
                dz = grp->posZ;
            } else {
                dx = grp->posX - listener->posX;
                dy = grp->posY - listener->posY;
                dz = grp->posZ - listener->posZ;
            }

            FmodSystem3D* sys = grp->system;
            if (sys->sysFlags & 0x2) {
                dz = -dz;
            }

            float dist = std::sqrtf(dx * dx + dy * dy + dz * dz);
            if (dist < bestDist) {
                bestDist = dist;
                grp->lastDist = dist;

                if (sys->customRolloffCb != nullptr) {
                    gain = sys->customRolloffCb(grp->channels[i]->settings->modeId, dist);
                } else {
                    uint32_t cflags = grp->channels[i]->flags;
                    if (cflags & 0x04000000U) {
                        FmodRolloffPoint* pts = grp->rolloffPoints;
                        int32_t npts = grp->numRolloffPoints;
                        if (pts != nullptr && npts != 0) {
                            if (dist >= pts[npts - 1].dist) {
                                gain = pts[npts - 1].vol;
                            } else {
                                for (int32_t p = 1; p < npts; ++p) {
                                    float d0 = pts[p - 1].dist;
                                    float d1 = pts[p].dist;
                                    if (dist >= d0 && dist < d1) {
                                        float t = (dist - d0) / (d1 - d0);
                                        gain = (1.0f - t) * pts[p - 1].vol + t * pts[p].vol;
                                        break;
                                    }
                                }
                            }
                        } else {
                            gain = 1.0f;
                        }
                    } else {
                        float minDist = grp->minDist;
                        uint32_t mode = cflags & 0x04700000U;
                        if (dist > minDist) {
                            float clampedDist = grp->maxDist;
                            if (dist < clampedDist) {
                                clampedDist = dist;
                            }
                            if (mode == 0x00200000U || mode == 0x00400000U) {
                                if (minDist < grp->maxDist) {
                                    gain = (grp->maxDist - clampedDist) / (grp->maxDist - minDist);
                                } else {
                                    gain = 1.0f;
                                }
                                if (mode != 0x00200000U) {
                                    gain *= gain;
                                }
                            } else if (mode == 0x04000000U) {
                                gain = 1.0f;
                            } else if (clampedDist > 0.0f) {
                                float sysRolloff = 0.0f;
                                sub_141C81D50(sys, nullptr, nullptr, &sysRolloff);
                                float denom = clampedDist;
                                if (denom > grp->minDist && sysRolloff != 1.0f) {
                                    denom = grp->minDist + (denom - grp->minDist) * sysRolloff;
                                }
                                gain = grp->minDist / denom;
                            } else {
                                gain = 1.0f;
                            }
                        } else {
                            gain = 1.0f;
                        }
                    }
                }

                if (gain < 0.0f) {
                    gain = 0.0f;
                }
                if (gain > 1.0f) {
                    gain = 1.0f;
                }

                float outsideAngle = grp->outsideConeAngle;
                if (outsideAngle < 360.0f || grp->insideConeAngle < 360.0f) {
                    float angleDeg = 0.0f;
                    if (grp->lastDist > 0.0f) {
                        float dirZ = grp->coneDirZ;
                        if (grp->system->sysFlags & 0x2) {
                            dirZ = -dirZ;
                        }
                        float invDist = 1.0f / grp->lastDist;
                        float dot = -(dx * invDist * grp->coneDirX +
                                      dy * invDist * grp->coneDirY +
                                      dz * invDist * dirZ);
                        if (dot < -1.0f) {
                            dot = -1.0f;
                        } else if (dot > 1.0f) {
                            dot = 1.0f;
                        }
                        angleDeg = sub_140537FE0(dot) * 57.2957795f * 2.0f;
                    }
                    if (angleDeg < grp->insideConeAngle) {
                        coneGain = 1.0f;
                    } else if (angleDeg >= outsideAngle) {
                        coneGain = grp->outsideConeVolume;
                    } else {
                        float t = (angleDeg - grp->insideConeAngle) /
                                  (outsideAngle - grp->insideConeAngle);
                        coneGain = (1.0f - t) + t * grp->outsideConeVolume;
                    }
                }
            }

            if (dopplerScale > 0.0f && numListeners == 1) {
                float rvx = 0.0f;
                float rvy = 0.0f;
                float rvz = 0.0f;
                float px = 0.0f;
                float py = 0.0f;
                float pz = 0.0f;
                if (grp->channels[i]->flags & 0x40000) {
                    rvx = grp->velX;
                    rvy = grp->velY;
                    rvz = grp->velZ;
                    px = grp->posX;
                    py = grp->posY;
                    pz = grp->posZ;
                } else {
                    rvx = grp->velX - listener->velX;
                    rvy = grp->velY - listener->velY;
                    rvz = grp->velZ - listener->velZ;
                    px = grp->posX - listener->posX;
                    py = grp->posY - listener->posY;
                    pz = grp->posZ - listener->posZ;
                }
                float pLen = std::sqrtf(px * px + py * py + pz * pz);
                float relSpeed = 0.0f;
                if (pLen > 0.0f) {
                    relSpeed = (px * rvx + py * rvy + pz * rvz) / pLen;
                }
                float soundSpeed = distFactor * 340.0f;
                doppler = (soundSpeed - relSpeed * dopplerScale) / soundSpeed;
            }
            if (doppler < 1.0e-6f) {
                doppler = 1.0e-6f;
            }
        }
    }

    grp->outGain = gain;
    grp->outConeGain = coneGain;
    grp->outDoppler = doppler;
    return 0;
}

// 0x141D581E0 (1623B) - sub_141D581E0
int32_t sub_141D581E0(void* ctx, void* rawVf, int64_t endOffset, int64_t beginOffset,
                      int64_t endGranule, int32_t endSerial, int32_t* serialList,
                      int32_t serialCount, int32_t linkIndex) {
    auto* vf = static_cast<FmodVorbisFile*>(rawVf);
    int64_t lastGranule = -1;
    int64_t origEnd = endOffset;
    int64_t searchHi = endOffset;
    int64_t searchLo = beginOffset;
    int64_t savedOffset = 0;

    if (serialList != nullptr && serialCount != 0) {
        int32_t found = 0;
        for (int32_t i = 0; i < serialCount; ++i) {
            if (serialList[i] == endSerial) {
                found = 1;
                break;
            }
        }
        if (found) {
            if (endSerial != vf->currentSerialNo) {
                do {
                    endSerial = vf->currentSerialNo;
                    vf->offset = reinterpret_cast<int64_t>(
                        sub_141D59160(ctx, vf, serialList, serialCount, &endSerial, &endGranule));
                } while (endSerial != vf->currentSerialNo);
            }
            int32_t totalLinks = linkIndex + 1;
            vf->links = totalLinks;
            if (vf->offsets != nullptr) {
                sub_141D05670(ctx, vf->offsets);
                vf->offsets = nullptr;
            }
            if (vf->serialnos != nullptr) {
                sub_141D05670(ctx, vf->serialnos);
                vf->serialnos = nullptr;
            }
            if (vf->dataoffsets != nullptr) {
                sub_141D05670(ctx, vf->dataoffsets);
                vf->dataoffsets = nullptr;
            }
            vf->offsets = static_cast<int64_t*>(sub_141D05690(ctx, totalLinks * 8 + 8));
            if (vf->offsets == nullptr) {
                return -139;
            }
            vf->vi = static_cast<FmodVorbisInfo*>(sub_141D056F0(ctx, vf->vi, totalLinks * 40));
            if (vf->vi == nullptr) {
                return -139;
            }
            vf->vc = static_cast<FmodVorbisComment*>(sub_141D056F0(ctx, vf->vc, totalLinks * 32));
            if (vf->vc == nullptr) {
                return -139;
            }
            vf->serialnos = static_cast<int32_t*>(sub_141D05690(ctx, totalLinks * 4));
            if (vf->serialnos == nullptr) {
                return -139;
            }
            vf->dataoffsets = static_cast<int64_t*>(sub_141D05690(ctx, totalLinks * 8));
            if (vf->dataoffsets == nullptr) {
                return -139;
            }
            vf->pcmlengths = static_cast<int64_t*>(sub_141D05690(ctx, totalLinks * 16));
            if (vf->pcmlengths == nullptr) {
                return -139;
            }
            vf->offsets[linkIndex + 1] = origEnd;
            vf->offsets[linkIndex] = beginOffset;
            vf->pcmlengths[linkIndex * 2 + 1] = endGranule;
            return 0;
        }
    }

    int32_t* newSerialList = nullptr;
    int32_t newSerialCount = 0;

    while (searchLo < searchHi) {
        int64_t mid = (searchHi - searchLo < 8500) ? searchLo : (searchLo + searchHi) / 2;
        if (vf->datasource == nullptr) {
            return -129;
        }
        if (vf->seekFunc == nullptr || vf->seekFunc(vf->datasource, mid, 0) == -1) {
            return -128;
        }
        vf->offset = mid;
        sub_141D71900(vf->syncState);

        FmodOggPage page{};
        int64_t pageOff = sub_141D59030(ctx, vf, &page, -1);
        if (pageOff == -128) {
            return -128;
        }
        if (pageOff < 0) {
            searchHi = mid;
        } else {
            int32_t pageSerial = sub_141D70B50(&page);
            int32_t hit = 0;
            if (serialList != nullptr && serialCount != 0) {
                for (int32_t i = 0; i < serialCount; ++i) {
                    if (serialList[i] == pageSerial) {
                        hit = 1;
                        break;
                    }
                }
            }
            if (hit) {
                searchLo = pageOff + page.headerLen + page.bodyLen;
            } else {
                searchHi = mid;
                savedOffset = pageOff;
            }
        }
    }

    vf->offset = savedOffset;
    int32_t targetSerial = vf->currentSerialNo;
    if (targetSerial + 1 != targetSerial) {
        int64_t scanEnd = savedOffset;
        int64_t nextBegin = -1;
        int64_t prevGranule = -1;
        int64_t foundPageOff = -1;
        int32_t foundSerial = -1;

        for (;;) {
            int64_t seekPos = (scanEnd - 8500 >= 0) ? (scanEnd - 8500) : 0;
            if (vf->datasource == nullptr) {
                savedOffset = -129;
                vf->offset = savedOffset;
                break;
            }
            if (vf->seekFunc == nullptr || vf->seekFunc(vf->datasource, seekPos, 0) == -1) {
                savedOffset = -128;
                vf->offset = savedOffset;
                break;
            }
            vf->offset = seekPos;
            sub_141D71900(vf->syncState);

            int64_t lastPageInChunk = -1;
            FmodOggPage page{};
            while (vf->offset < scanEnd) {
                int64_t pOff = sub_141D59030(ctx, vf, &page, scanEnd - vf->offset);
                if (pOff == -128) {
                    savedOffset = -128;
                    vf->offset = savedOffset;
                    goto done_backscan;
                }
                if (pOff == -139) {
                    savedOffset = -139;
                    vf->offset = savedOffset;
                    goto done_backscan;
                }
                if (pOff < 0) {
                    break;
                }
                foundPageOff = pOff;
                lastPageInChunk = pOff;
                foundSerial = sub_141D70B50(&page);
                prevGranule = sub_141D70A80(&page);
                if (foundSerial == vf->currentSerialNo) {
                    nextBegin = pOff;
                    lastGranule = prevGranule;
                }
                int32_t hit = 0;
                if (serialList != nullptr && serialCount != 0) {
                    for (int32_t i = 0; i < serialCount; ++i) {
                        if (serialList[i] == foundSerial) {
                            hit = 1;
                            break;
                        }
                    }
                }
                if (!hit) {
                    nextBegin = -1;
                }
            }
            if (lastPageInChunk == -1) {
                continue;
            }
            if (nextBegin >= 0) {
                savedOffset = nextBegin;
                vf->offset = nextBegin;
                break;
            }
            vf->offset = foundPageOff;
            scanEnd = foundPageOff;
            lastGranule = prevGranule;
            if (foundSerial == vf->currentSerialNo) {
                break;
            }
        }
    }

done_backscan:
    if (savedOffset != origEnd) {
        int32_t err = sub_141D595E0(vf, origEnd);
        if (err != 0) {
            return err;
        }
    }

    FmodVorbisInfo curVi{};
    FmodVorbisComment curVc{};
    int32_t err = sub_141D58C80(ctx, vf, &curVi, &curVc,
                                reinterpret_cast<void**>(&newSerialList),
                                &newSerialCount, nullptr);
    if (err != 0) {
        return err;
    }

    int32_t curSerial = vf->currentSerialNo;
    int64_t dataStart = vf->offset;
    int64_t pcmStart = sub_141D59330(ctx, vf, &curVi);

    err = sub_141D581E0(ctx, vf, origEnd, dataStart, endGranule, endSerial,
                        newSerialList, newSerialCount, linkIndex + 1);
    if (err != 0) {
        return err;
    }
    if (newSerialList != nullptr) {
        sub_141D05670(ctx, newSerialList);
    }

    int32_t slot = linkIndex + 1;
    vf->offsets[slot] = origEnd;
    vf->serialnos[slot] = curSerial;
    vf->dataoffsets[slot] = dataStart;
    std::memcpy(&vf->vi[slot], &curVi, sizeof(curVi));
    std::memcpy(&vf->vc[slot], &curVc, sizeof(curVc));
    vf->pcmlengths[linkIndex * 2 + 1] = lastGranule;
    vf->pcmlengths[linkIndex * 2 + 2] = pcmStart;
    vf->pcmlengths[linkIndex * 2 + 3] -= pcmStart;
    return 0;
}

// 0x141D51D10 (605B) - sub_141D51D10
int32_t sub_141D51D10(void* br, void* rawDec, uint32_t channel, int32_t bps,
                      uint32_t order, int32_t doDecode) {
    auto* dec = static_cast<FmodFlacDecoder*>(rawDec);
    FmodFlacPrivate* priv = dec->priv;
    auto* sf = reinterpret_cast<FmodFlacSubframeLpc*>(
        reinterpret_cast<uint8_t*>(priv) + static_cast<size_t>(channel) * 0x140);

    sf->entropyType = 2;
    sf->residualPtr = priv->outputBuffers[channel];
    sf->qlpPrec = order;

    for (uint32_t i = 0; i < order; ++i) {
        uint32_t val = 0;
        if (!sub_141D670B0(br, priv->bitReader, &val, static_cast<uint32_t>(bps))) {
            return 0;
        }
        sf->qlpCoeff[i] = static_cast<int32_t>(val);
    }

    uint32_t coding = 0;
    if (!sub_141D67100(br, priv->bitReader, &coding, g_1428817f4)) {
        return 0;
    }
    sf->codingMethod = coding;
    if (coding != 0 && coding != 1) {
        if (priv->crcMode == 0) {
            priv->errorCb(dec, 3, priv->errorCbUserData);
        } else {
            ++priv->errorCount;
        }
        dec->pub->errorCode = 2;
        return 1;
    }

    uint32_t riceOrder = 0;
    if (!sub_141D67100(br, priv->bitReader, &riceOrder, g_1428817cc)) {
        return 0;
    }
    sf->riceOrder = static_cast<int32_t>(riceOrder);

    uint8_t* entropy = priv->entropyParams + static_cast<size_t>(channel) * 0x18;
    void* resBuf = priv->outputBuffers[channel];
    int32_t ok = sub_141D51690(br, dec, order, sf->riceOrder,
                               entropy, resBuf, (sf->codingMethod == 1) ? 1 : 0);
    if (!ok) {
        return 0;
    }

    if (doDecode != 0) {
        uint8_t* dst = static_cast<uint8_t*>(priv->residualBuffers[channel]);
        size_t warmupBytes = static_cast<size_t>(order) * 4;
        sub_1404FF230(dst, sf->qlpCoeff, warmupBytes);
        sub_141D68BA0(priv->outputBuffers[channel],
                      static_cast<int32_t>(priv->blockSize - order),
                      order,
                      dst + warmupBytes);
    }
    return 1;
}

// 0x141CFB350 (583B) - sub_141CFB350
int32_t sub_141CFB350(void* rawOwner, int32_t level, void** outPtr, void** outBank,
                      int32_t* outA, int32_t* outB, int32_t* outC,
                      int32_t* outD, uint32_t* outCount, void** outData) {
    auto* owner = static_cast<FmodLevelOwner*>(rawOwner);
    FmodLevelRoot* root = *owner->rootPtr;
    FmodLevelData* data = root->data;

    FmodLevelBankEntry* bank = nullptr;
    for (int32_t i = 0; i < data->bankCount; ++i) {
        FmodLevelBankEntry* cur = &data->banks[i];
        if (cur->matchKey == owner->matchKey &&
            cur->matchSubKey == static_cast<int32_t>(owner->matchSubKey)) {
            bank = cur;
            break;
        }
    }
    if (bank == nullptr) {
        return 0;
    }

    *outBank = bank;
    FmodLevelRangeEntry* matched = nullptr;
    for (uint32_t i = 0; i < bank->rangeCount; ++i) {
        FmodLevelRangeEntry* entry = &bank->ranges[i];
        if (level >= static_cast<int32_t>(entry->minLevel) &&
            level <= static_cast<int32_t>(entry->maxLevel)) {
            matched = entry;
            break;
        }
    }
    if (matched == nullptr) {
        return 0x13;
    }

    int32_t targetIdx = matched->targetIndex;
    int32_t valC = 0;
    if (matched->hasOverride != 0) {
        *outA = matched->overrideA;
        *outB = matched->overrideB;
        valC = matched->overrideC;
    } else if (targetIdx >= 0 && targetIdx < data->tableCount) {
        FmodLevelTableEntry* tbl = &data->table[targetIdx];
        *outA = tbl->val108;
        *outB = tbl->val10A;
        valC = tbl->val10C;
    } else {
        *outA = 60;
        *outB = 0;
    }

    *outC = valC;
    *outD = matched->word0A;
    *outCount = matched->count3C;
    *outData = matched->ptr40;

    if (targetIdx == -1) {
        return 0x13;
    }

    int32_t err = root->mgr->vtbl->resolveItem(root->mgr, targetIdx, outPtr);
    if (err != 0) {
        return err;
    }
    if (root->loadedFlags != nullptr && *outPtr == nullptr) {
        root->loadedFlags[targetIdx] = 1;
    }
    if (bank->fallbackCount != 0 && bank->fallbackPtr != nullptr) {
        *outCount = bank->fallbackCount;
        *outData = bank->fallbackPtr;
    }
    return 0;
}

// 0x141CA2E80 (565B) - sub_141CA2E80
int32_t sub_141CA2E80(void* rawCodec, const char* nameOrData, uint32_t flags,
                      uint8_t isWide, const char* tag) {
    auto* codec = static_cast<FmodCodecObj*>(rawCodec);
    codec->codecFlags &= ~0x8U;
    codec->ptr188 = nullptr;
    codec->codecFlags &= ~0x20U;
    codec->ptr180 = nullptr;
    codec->state17C = 0;
    codec->refSize = 0;
    codec->maxOffset = 0;
    codec->state1E8 = 0;
    codec->state194 = 0;
    codec->tagLen = 0;
    codec->defaultMode = flags;
    codec->activeFlags = flags;
    if (isWide) {
        codec->codecFlags |= 0x4U;
    } else {
        codec->codecFlags &= ~0x4U;
    }

    if (tag != nullptr) {
        int32_t len = sub_141CA00F0(tag);
        if (len > 0x20) {
            len = 0x20;
        }
        codec->tagLen = len;
        std::memset(codec->tagBuf, 0, sizeof(codec->tagBuf));
        sub_141CA01D0(codec->tagBuf, tag, len);
    }

    codec->curOffset = codec->allocSize;
    if (codec->allocSize != 0 && codec->bufferBase == nullptr) {
        auto* memHolder = static_cast<FmodMemHolder*>(g_142bcd7b0);
        void* buf = sub_141C978C0(memHolder->memPool, codec->allocSize + 1, g_142859ae0, 0x23A, 0);
        codec->bufferOwned = buf;
        if (buf == nullptr) {
            return 0x2B;
        }
        codec->bufferBase = buf;
    }

    int32_t err = codec->vtbl->openCb(codec, const_cast<char*>(nameOrData), &codec->activeFlags);
    if (err != 0) {
        if (codec->bufferOwned != nullptr) {
            auto* memHolder = static_cast<FmodMemHolder*>(g_142bcd7b0);
            sub_141C97A20(memHolder->memPool, codec->bufferOwned, g_142859ae0, 0x24C);
            codec->bufferOwned = nullptr;
            codec->bufferBase = nullptr;
        }
        return err;
    }

    if (nameOrData != nullptr && (codec->codecFlags & 0x2U)) {
        if (codec->codecFlags & 0x4U) {
            sub_141CDCE40(codec->nameBuf, nameOrData, 0x80);
            sub_141CDCFF0(codec->nameBuf);
        } else {
            sub_141CA01D0(codec->nameBuf, nameOrData, 0x100);
        }
        codec->nameBuf[0xFF] = 0;
    }

    if (codec->globalCb != nullptr && codec->globalCb->postOpenCb != nullptr) {
        codec->globalCb->postOpenCb(const_cast<char*>(nameOrData), isWide,
                                    &codec->activeFlags, &codec->channels, &codec->sampleRate);
    }

    uint32_t mode = codec->defaultMode;
    if (mode == 0) {
        mode = codec->activeFlags;
        codec->defaultMode = mode;
    }
    codec->savedMode = mode;
    return 0;
}

// 0x141C8BEB0 (555B) - sub_141C8BEB0
int32_t sub_141C8BEB0(void* rawMgr, int32_t index, void** outSlot) {
    auto* mgr = static_cast<FmodGroupMgr*>(rawMgr);
    if (outSlot == nullptr) {
        return 0x25;
    }
    *outSlot = nullptr;
    if (index < 0 || index >= mgr->slotCount) {
        return 0x25;
    }

    FmodGroupSlot* slot = mgr->slots[index];
    *outSlot = slot;
    if (slot != nullptr && (mgr->mgrFlags & 0x10000U) && slot->vtbl->isActive(slot) && slot->state == 5) {
        return 0x36;
    }

    slot = mgr->slots[index];
    if (slot != nullptr && slot->handleB0 != nullptr) {
        sub_141C8F1D0(mgr, index, 0);
    }

    slot = mgr->slots[index];
    if (slot == nullptr || !slot->vtbl->isActive(slot)) {
        return 0;
    }

    slot = static_cast<FmodGroupSlot*>(*outSlot);
    if (slot == nullptr) {
        return 0x25;
    }

    if (mgr->mgrFlags & 0x10000U) {
        FmodGroupSlotMeta* meta = slot->meta;
        if (index == meta->groupIndex) {
            uint32_t start = slot->baseObj->startPos;
            uint32_t win = meta->windowLen;
            uint32_t cur = slot->curPos;
            if (cur == start + win || (slot->wrapPos < start && cur == slot->wrapPos + win)) {
                if (!(slot->flags & 0x10U)) {
                    return 0;
                }
            }
        }
        slot->state = 5;
        mgr->state = 5;
        auto* host = reinterpret_cast<FmodGroupHostFull*>(slot->ownerSys->host);
        sub_141CA04F0(host->lockObj);
        slot->ownerSys->currentSlot = slot;
        link_push_back(&host->activeList, &slot->ownerSys->node);
        sub_141CA0570(host->lockObj);
        sub_141CA15C0(host->poolObj, 0);
        return 0;
    }

    if (slot->curId != slot->modeObj->targetId) {
        if (sub_141CA56E0(slot, 0, 2) == 0) {
            sub_141CA5480(slot);
        }
    }
    return 0;
}

// 0x141C922D0 (550B) - sub_141C922D0
int32_t sub_141C922D0(void* rawCh, void* rawSound, uint8_t startPaused,
                      uint8_t isParent, uint8_t zeroVol) {
    auto* ch = static_cast<FmodPlayChannel*>(rawCh);
    auto* sound = static_cast<FmodSoundPlay*>(rawSound);
    if (sound == nullptr) {
        return 0x25;
    }
    if (ch->realChannel == nullptr) {
        return 0x24;
    }

    int32_t err = sub_141C8F9A0(ch, sound, isParent);
    if (err != 0) {
        return err;
    }
    ch->flags |= 0x100U;

    err = sub_141C947F0(ch, 1);
    if (err != 0) {
        return err;
    }

    if (isParent) {
        float vol = zeroVol ? 0.0f : 1.0f;
        ch->savedVolA = vol;
        ch->savedVolB = vol;
        err = sub_141C93590(ch);
        if (err != 0) {
            return err;
        }
        err = sub_141C94900(ch, 0, 2);
        if (err != 0) {
            return err;
        }
    }

    err = sub_141C95950(ch);
    if (err != 0) {
        return err;
    }

    ++sound->activeChannelCount;
    if (sound->syncNode != nullptr && ch->system != nullptr) {
        sub_141CA04F0(g_143254da8);
        link_unlink(sound->syncNode);
        link_push_front(&ch->system->activeList, sound->syncNode);
        sub_141CA0570(g_143254da8);
    }

    if (isParent) {
        uint32_t mode = 0;
        sound->vtbl->getMode(sound, &mode);
        if (mode & 0x10U) {
            uint8_t dummyState[12] = {};
            err = sub_141C92690(ch, ch->system->dspListPad, dummyState);
            if (err != 0) {
                return err;
            }
        }
        if (ch->system != nullptr && ch->system->globalConfig[0xA0] != 0) {
            err = sub_141C94610(ch, static_cast<uint8_t>((ch->flags >> 1) & 1U));
            if (err != 0) {
                return err;
            }
        }
    }

    if (sound->subsoundTable != nullptr && sound->subsoundCount != 0) {
        ch->subsound = sound->subsoundTable[0];
        ch->subsoundIndex = 0;
    }
    if (!startPaused) {
        err = sub_141C947F0(ch, 0);
        if (err != 0) {
            return err;
        }
    }
    return 0;
}

// 0x141C811C0 (535B) - sub_141C811C0
int32_t sub_141C811C0(void* rawPool, int32_t index, uint32_t unusedFlag, void** outVoice) {
    (void)unusedFlag;
    auto* pool = static_cast<FmodVoicePool*>(rawPool);
    FmodVoiceDesc desc[2] = {};
    if (outVoice == nullptr) {
        return 0x25;
    }

    FmodVoiceNode* voice = nullptr;
    if (index == -2) {
        voice = static_cast<FmodVoiceNode*>(*outVoice);
        if (voice != nullptr) {
            if (voice->desc->flags & 0x80U) {
                index = voice->index;
                if (index == -2) {
                    goto acquire_desc;
                }
                goto explicit_index;
            }
            sub_141C959F0(voice, 0x10);
            goto acquire_desc;
        }
    } else {
    explicit_index:
        *outVoice = nullptr;
        if (index != -1) {
            voice = voice_at(pool, index);
            sub_141C959E0(voice);
            goto relink_voice;
        }
    }

    *outVoice = nullptr;
    if (pool->freeList.next != &pool->freeList || pool->freeList.prev != &pool->freeList) {
        FmodLinkNode* n = pool->freeList.next;
        voice = (n != nullptr)
            ? reinterpret_cast<FmodVoiceNode*>(reinterpret_cast<uint8_t*>(n) - 8)
            : nullptr;
    } else if (pool->stolenList.next != &pool->stolenList || pool->stolenList.prev != &pool->stolenList) {
        voice = static_cast<FmodVoiceNode*>(pool->stolenList.prev->owner);
        sub_141C959F0(voice, 0x15);
    } else {
        return 0x0A;
    }

relink_voice:
    link_unlink(&voice->link);
    link_push_back(&pool->activeList, &voice->link);

acquire_desc:
    if (pool->primaryMgr == nullptr) {
        return 0x31;
    }
    int32_t err = pool->primaryMgr->vtbl->acquireHandle(
        pool->primaryMgr, 0x40, desc, 1, 1, nullptr, 0);
    if (err != 0) {
        err = pool->fallbackMgr->vtbl->acquireHandle(
            pool->fallbackMgr, 0x40, desc, 1, 1, nullptr, 0);
        if (err != 0) {
            return err;
        }
    }
    voice->desc = *reinterpret_cast<FmodVoiceDesc**>(desc);
    voice->inUse = 1;
    *outVoice = voice;
    return 0;
}

} // extern "C"
