#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <intrin.h>
#include <xmmintrin.h>

namespace wow {

namespace {

struct PhysBody448 {
    u8 pad00[344];
    i32 contactHead;        // +0x158 (344)
    u8 pad15C[4];
    i32 jointHead;          // +0x160 (352)
    u8 pad164[44];
    u32 visitStamp;         // +0x190 (400)
    i32 islandIdx;          // +0x194 (404)
    u16 generation;         // +0x198 (408)
    u8 pad19A[18];
    u8 bodyType;            // +0x1AC (428)
    u8 pad1AD;
    u8 awake;               // +0x1AE (430)
    u8 active;              // +0x1AF (431)
    u8 pad1B0[6];
    u8 excluded;            // +0x1B6 (438)
    u8 pad1B7[9];
};
static_assert(sizeof(PhysBody448) == 448, "PhysBody448 size");

struct PhysContact176 {
    u8 pad00[64];
    i32 edgeHead;           // +0x40 (64)
    u32 pad44;
    i32 bodyIdx;            // +0x48 (72)
    i32 nextOnBody;         // +0x4C (76)
    u8 pad50[64];
    u8 bounds[16];          // +0x90 (144)
    u16 tagA0;              // +0xA0 (160)
    u8 padA2[14];
};
static_assert(sizeof(PhysContact176) == 176, "PhysContact176 size");

struct PhysEdge88 {
    u32 islandBody0;        // +0x00
    u32 islandBody1;        // +0x04
    u32 visitStamp;         // +0x08 (8)
    u8 pad0C[16];
    i32 next[2];            // +0x1C (28)
    u8 pad24[8];
    i32 contactIdx[2];      // +0x2C (44) -- indexed as (v33 - 12*side + 32)
    u8 pad34[24];
    i32 activeIdx;          // +0x4C (76)
    u8 pad50;
    u8 enabled;             // +0x51 (81)
    u8 solid;               // +0x52 (82)
    u8 pad53[5];
};
static_assert(sizeof(PhysEdge88) == 88, "PhysEdge88 size");

struct PhysJoint208 {
    u8 pad00[144];
    u32 visitStamp;         // +0x90 (144) = [36]
    u8 pad94[16];
    i32 next[2];            // +0xA4 (164) = [41 + 3*s]
    i32 bodyIdx[2];         // +0xAC (172)
    u32 padB4;              // +0xB4
    u32 islandBody0;        // +0xB8 (184) = [46]
    u32 islandBody1;        // +0xBC (188) = [47]
    u8 padC0[16];
};
static_assert(sizeof(PhysJoint208) == 208, "PhysJoint208 size");

struct PhysIslandDesc {
    __m128 cfg[4];          // +0x00..+0x3F
    void* world;            // +0x40
    i32* bodyList;          // +0x48
    i32 bodyCount;          // +0x50
    u32 pad54;
    i32* edgeList;          // +0x58
    i32 edgeCount;          // +0x60
    u32 pad64;
    i32* jointList;         // +0x68
    i32 jointCount;         // +0x70
    u32 pad74;
};

struct PhysWorld {
    u8 pad00[136];
    u8 tempAllocAnchor;     // +0x88 (136)
    u8 pad89[187];
    float solveTime;        // +0x144 (324)
    u8 pad148[72];
    float accumTime;        // +0x190 (400)
    u8 pad194[216];
    i32 maxIslands;         // +0x26C (620)
    u8 pad270[624];
    void* jobMgr;           // +0x4E0 (1248)
    void (*onWakeCb)(u64);  // +0x4E8 (1256)
    void* bodyFlags;        // +0x4F0 (1264)
    i32 flag1272;           // +0x4F8 (1272)
    u32 visitStamp;         // +0x4FC (1276)
    u32 pad500;
    u16 worldGen;           // +0x504 (1284)
    u8 pad506[26];
    u8 postAnchor;          // +0x520 (1312)
    u8 pad521[215];
    PhysBody448* bodies;    // +0x5F8 (1528)
    i32 bodyCount;          // +0x600 (1536)
    i32 bodyCap;            // +0x604 (1540)
    i32 bodyHighWater;      // +0x608 (1544)
    i32 bodyFreeHead;       // +0x60C (1548)
    u8 pad610[24];
    PhysContact176* contacts; // +0x628 (1576)
    u8 pad630[136];
    PhysEdge88* edges;      // +0x6B8 (1720)
    u8 pad6C0[8];
    i32 edgeCount;          // +0x6C8 (1736)
    u8 pad6CC[52];
    PhysJoint208* joints;   // +0x700 (1792)
    u8 pad708[8];
    i32 jointCount;         // +0x710 (1808)
    u8 pad714[220];
    i32* awakeList;         // +0x7F0 (2032)
    i32 awakeCap;           // +0x7F8 (2040)
    i32 awakeCount;         // +0x7FC (2044)
    i32* activeEdgeList;    // +0x800 (2048)
    i32 activeEdgeCap;      // +0x808 (2056)
    i32 activeEdgeCount;    // +0x80C (2060)
};
static_assert(offsetof(PhysWorld, bodies) == 1528, "PhysWorld::bodies");
static_assert(offsetof(PhysWorld, bodyFreeHead) == 1548, "PhysWorld::bodyFreeHead");
static_assert(offsetof(PhysWorld, contacts) == 1576, "PhysWorld::contacts");
static_assert(offsetof(PhysWorld, edges) == 1720, "PhysWorld::edges");
static_assert(offsetof(PhysWorld, joints) == 1792, "PhysWorld::joints");
static_assert(offsetof(PhysWorld, awakeList) == 2032, "PhysWorld::awakeList");
static_assert(offsetof(PhysWorld, activeEdgeCount) == 2060, "PhysWorld::activeEdgeCount");

struct MidiSynth {
    u8 pad00[704];
    u8 channels[16000];     // +0x2C0 (704..16703)
    u8 pad4140[4];          // +0x4140 (16704..16707)
    u32 seqNum;             // +0x4144 (16708)
    u8 pad4148[36];         // +0x4148 (16712..16747)
    u8 smpte[5];            // +0x416C (16748..16752)
    u8 timeSig[4];          // +0x4171 (16753..16756)
    u8 keySig[2];           // +0x4175 (16757..16758)
    u8 pad4177[9];          // +0x4177 (16759..16767)
    u32 tempo;              // +0x4180 (16768)
    float targetMs;         // +0x4184 (16772)
    u32 pad4188;
    float curMs;            // +0x418C (16780)
};
static_assert(offsetof(MidiSynth, seqNum) == 16708, "MidiSynth::seqNum");
static_assert(offsetof(MidiSynth, tempo) == 16768, "MidiSynth::tempo");
static_assert(offsetof(MidiSynth, targetMs) == 16772, "MidiSynth::targetMs");
static_assert(offsetof(MidiSynth, curMs) == 16780, "MidiSynth::curMs");

struct MidiTrack {
    MidiSynth* synth;       // +0x00
    const u8* data;         // +0x08
    u32 pos;                // +0x10 (16)
    u32 length;             // +0x14 (20)
    u32 trackId;            // +0x18 (24)
    u8 waitingDelta;        // +0x1C (28)
    u8 pad1D[3];
    float nextTick;         // +0x20 (32)
    u8 eof;                 // +0x24 (36)
    u8 port;                // +0x25 (37)
    u8 runningStatus;       // +0x26 (38)
    u8 pad27;
};
static_assert(offsetof(MidiTrack, pos) == 16, "MidiTrack::pos");
static_assert(offsetof(MidiTrack, nextTick) == 32, "MidiTrack::nextTick");
static_assert(offsetof(MidiTrack, eof) == 36, "MidiTrack::eof");
static_assert(offsetof(MidiTrack, runningStatus) == 38, "MidiTrack::runningStatus");

struct HuffPair {
    u16 len;
    u16 sym;
};
static_assert(sizeof(HuffPair) == 4, "HuffPair size");

struct BvhQueryTree {
    u8 pad00[48];
    __m128* nodes;          // +0x30 (48)
    u8 pad38[12];
    i32 rootIdx;            // +0x44 (68)
};

} // namespace

extern "C" {
void* w51a_MemMove(void* dst, const void* src, u64 size);                            // 0x1404FFE30
void* w51a_MemSet(void* dst, i32 val, u64 size);                                     // 0x140500610
void* w51a_PhysAlloc(u64 size, u64 align, const char* tag);                          // 0x1423C6210
void w51a_PhysFree(void* ptr);                                                       // 0x1423C6280
void w51a_PhysResetStamps();                                                         // 0x1423C07C0
void* w51a_PhysTempAlloc(void* anchor, u32 size);                                    // 0x1423F3F20
void w51a_PhysTempFree(void* anchor, void* ptr);                                     // 0x1423F4140
void* w51a_PhysPoolAlloc(void* world, u64 size, u64 align);                          // 0x1423F3980
void w51a_PhysPoolFree(void* world, void* ptr, u64 size, u64 align, const char* tag);// 0x1423F3C30
void w51a_PhysIslandCtor(void* island, const void* desc);                            // 0x1423EB210
void w51a_PhysIslandSolveStep();                                                     // 0x1423EC630
void w51a_PhysTimerStart(void* timer);                                               // 0x1423F6730
float w51a_PhysTimerStop(void* timer);                                               // 0x1423F6770
void w51a_PhysIslandFinishA(void* island);                                           // 0x1423EB400
void w51a_PhysIslandFinishB(void* island);                                           // 0x1423EB5D0
void w51a_PhysIslandFinishC(void* island);                                           // 0x1423EB390
void w51a_PhysPostStep(void* anchor, void* world);                                   // 0x1423B9BB0
void w51a_PhysTempReset(void* anchor);                                               // 0x1423F40F0
void w51a_PhysBodyInit(void* body, void* world, const void* desc);                   // 0x1423D5E30
u8 w51a_PhysQueryTest(void* ctx, const void* bounds);                                // 0x1423D0C80
void w51a_PhysQueryPushHit(void* dst, const void* hit);                              // 0x1423C03F0

void w51a_MidiDispatch(void* ch, u8 status, u8 isRunning, i32 data1, u8 emitFlag);   // 0x141CFD270
void w51a_MidiMetaText(void* track, const char* label, u32 len, u8 emitFlag);        // 0x141CFAEA0
void w51a_MidiAddTag(void* synth, i32 id, const char* label, void* val, i32 sz,
                     i32 count, i32 unk);                                            // 0x141CA4DE0
void w51a_MidiTempoChanged(void* synth);                                             // 0x141CFB2B0

void w51a_HuffAssignLengths(HuffPair* pairs, u32 count);                             // 0x141D862B0
} // extern "C"

// 0x1423C0E00 (2231B)
void PhysicsSolveIslandsDispatch(void* rawWorld, const void* rawCfg) {
    auto* world = static_cast<PhysWorld*>(rawWorld);
    u32 baseStamp = world->visitStamp;
    if (baseStamp >= 0x7FFFFFFFu) {
        w51a_PhysResetStamps();
        world->visitStamp = 0;
        baseStamp = 0;
    }
    world->flag1272 = 0;

    u32 bodyArrBytes = static_cast<u32>(world->bodyHighWater) * 4u;
    auto* stack = static_cast<i32*>(w51a_PhysTempAlloc(&world->tempAllocAnchor, static_cast<u32>(world->bodyCount) * 4u));
    auto* bodyList = static_cast<i32*>(w51a_PhysTempAlloc(&world->tempAllocAnchor, bodyArrBytes));
    auto* edgeList = static_cast<i32*>(w51a_PhysTempAlloc(&world->tempAllocAnchor, static_cast<u32>(world->edgeCount) * 4u));
    auto* jointList = static_cast<i32*>(w51a_PhysTempAlloc(&world->tempAllocAnchor, static_cast<u32>(world->jointCount) * 4u));
    auto* islandMap = static_cast<i32*>(w51a_PhysTempAlloc(&world->tempAllocAnchor, bodyArrBytes));

    u8* headIsland = nullptr;
    i32 islandCount = 0;

    for (i32 ai = 0; ai < world->awakeCount; ++ai) {
        i32 seed = world->awakeList[ai];
        if (seed == -1) continue;
        PhysBody448& sb = world->bodies[seed];
        if (sb.visitStamp > baseStamp || !sb.active || sb.excluded) continue;

        i32 sp = 1;
        i32 bCount = 1;
        i32 eCount = 0;
        i32 jCount = 0;
        stack[0] = seed;
        bodyList[0] = seed;
        islandMap[seed] = 0;
        sb.visitStamp = ++world->visitStamp;

        while (sp > 0) {
            i32 bi = stack[--sp];
            PhysBody448& body = world->bodies[bi];
            if (body.islandIdx == -1 && world->onWakeCb) {
                u64 packed = static_cast<u32>(bi) |
                             (static_cast<u64>(body.generation) << 32) |
                             (static_cast<u64>(world->worldGen) << 48);
                world->onWakeCb(packed);
            }
            body.awake = 0;
            body.islandIdx = -1;

            for (i32 ci = body.contactHead; ci != -1; ci = world->contacts[ci].nextOnBody) {
                PhysContact176& c = world->contacts[ci];
                for (i32 ei = c.edgeHead; ei != -1;) {
                    i32 side = ei & 1;
                    i32 eIdx = ei >> 1;
                    PhysEdge88& edge = world->edges[eIdx];
                    ei = edge.next[side];
                    if (edge.visitStamp == world->visitStamp || !edge.enabled) continue;

                    if (edge.activeIdx == -1) {
                        edge.activeIdx = world->activeEdgeCount;
                        if (world->activeEdgeCount == world->activeEdgeCap) {
                            i32 grow = world->activeEdgeCap + (world->activeEdgeCap >> 1);
                            i32 newCap = (grow > 2) ? grow : 2;
                            world->activeEdgeCap = newCap;
                            auto* mem = static_cast<i32*>(w51a_PhysAlloc(static_cast<u64>(newCap) * 4u, 16u, ""));
                            w51a_MemMove(mem, world->activeEdgeList, static_cast<u64>(world->activeEdgeCount) * 4u);
                            w51a_PhysFree(world->activeEdgeList);
                            world->activeEdgeList = mem;
                        }
                        world->activeEdgeList[world->activeEdgeCount++] = eIdx;
                    }

                    if (!edge.solid) continue;
                    edgeList[eCount++] = eIdx;
                    edge.visitStamp = world->visitStamp;
                    i32 otherContact = (side == 0) ? edge.contactIdx[1] : edge.contactIdx[0];
                    i32 otherBody = world->contacts[otherContact].bodyIdx;
                    PhysBody448& ob = world->bodies[otherBody];
                    if (ob.visitStamp != world->visitStamp) {
                        if (ob.bodyType != 2) stack[sp++] = otherBody;
                        bodyList[bCount] = otherBody;
                        islandMap[otherBody] = bCount++;
                        ob.visitStamp = world->visitStamp;
                    }
                    if (side) {
                        edge.islandBody0 = static_cast<u32>(islandMap[otherBody]);
                        edge.islandBody1 = static_cast<u32>(islandMap[bi]);
                    } else {
                        edge.islandBody0 = static_cast<u32>(islandMap[bi]);
                        edge.islandBody1 = static_cast<u32>(islandMap[otherBody]);
                    }
                }
            }

            for (i32 ji = body.jointHead; ji != -1;) {
                i32 side = ji & 1;
                i32 jIdx = ji >> 1;
                PhysJoint208& joint = world->joints[jIdx];
                ji = joint.next[side];
                if (joint.visitStamp == world->visitStamp) continue;

                i32 otherBody = (side == 0) ? joint.bodyIdx[1] : joint.bodyIdx[0];
                PhysBody448& ob = world->bodies[otherBody];
                if (!ob.active || (body.bodyType == 1 && ob.bodyType == 1)) continue;

                jointList[jCount++] = jIdx;
                joint.visitStamp = world->visitStamp;
                if (ob.visitStamp != world->visitStamp) {
                    if (ob.bodyType != 2) stack[sp++] = otherBody;
                    bodyList[bCount] = otherBody;
                    islandMap[otherBody] = bCount++;
                    ob.visitStamp = world->visitStamp;
                }
                if (side) {
                    joint.islandBody0 = static_cast<u32>(islandMap[otherBody]);
                    joint.islandBody1 = static_cast<u32>(islandMap[bi]);
                } else {
                    joint.islandBody0 = static_cast<u32>(islandMap[bi]);
                    joint.islandBody1 = static_cast<u32>(islandMap[otherBody]);
                }
            }
        }

        PhysIslandDesc desc{};
        std::memcpy(desc.cfg, rawCfg, sizeof(desc.cfg));
        desc.world = world;
        desc.bodyList = bodyList;
        desc.bodyCount = bCount;
        desc.edgeList = edgeList;
        desc.edgeCount = eCount;
        desc.jointList = jointList;
        desc.jointCount = jCount;

        auto* island = static_cast<u8*>(w51a_PhysPoolAlloc(world, 224u, 0));
        w51a_PhysIslandCtor(island, &desc);
        std::memcpy(island + 208, &headIsland, 8);
        headIsland = island;
        using DispatchFn = void (*)(void*, void (*)(), void*);
        reinterpret_cast<DispatchFn>((*static_cast<void***>(world->jobMgr))[4])(
            world->jobMgr, w51a_PhysIslandSolveStep, island);
        ++islandCount;
    }

    using WaitFn = void (*)(void*);
    reinterpret_cast<WaitFn>((*static_cast<void***>(world->jobMgr))[6])(world->jobMgr);
    if (islandCount > world->maxIslands) world->maxIslands = islandCount;
    world->awakeCount = 0;
    if (world->awakeCap < 0) {
        world->awakeCap = 0;
        w51a_PhysFree(world->awakeList);
        world->awakeList = static_cast<i32*>(w51a_PhysAlloc(0, 16u, ""));
    }

    u8 timer[16]{};
    w51a_PhysTimerStart(timer);
    while (headIsland) {
        u8* next = nullptr;
        std::memcpy(&next, headIsland + 208, 8);
        w51a_PhysIslandFinishA(headIsland);
        w51a_PhysIslandFinishB(headIsland);
        w51a_PhysIslandFinishC(headIsland);
        w51a_PhysPoolFree(world, headIsland, 224u, 0, "");
        headIsland = next;
    }
    world->solveTime = w51a_PhysTimerStop(timer);

    w51a_PhysTempFree(&world->tempAllocAnchor, islandMap);
    w51a_PhysTempFree(&world->tempAllocAnchor, jointList);
    w51a_PhysTempFree(&world->tempAllocAnchor, edgeList);
    w51a_PhysTempFree(&world->tempAllocAnchor, bodyList);
    w51a_PhysTempFree(&world->tempAllocAnchor, stack);

    w51a_PhysTimerStart(timer);
    w51a_PhysPostStep(&world->postAnchor, world);
    float postMs = w51a_PhysTimerStop(timer);
    volatile long* acc = reinterpret_cast<volatile long*>(&world->accumTime);
    for (;;) {
        long cur = *acc;
        float sum = 0.0f;
        std::memcpy(&sum, &cur, 4);
        sum += postMs;
        long next = 0;
        std::memcpy(&next, &sum, 4);
        if (_InterlockedCompareExchange(acc, next, cur) == cur) break;
    }
    w51a_PhysTempReset(&world->tempAllocAnchor);
}

static bool w51a_MidiReadVarLen(MidiTrack* tr, u32* outVal) {
    u32 val = 0;
    for (i32 i = 0; i < 4; ++i) {
        if (tr->pos >= tr->length) { tr->eof = 1; return false; }
        u8 b = tr->data[tr->pos++];
        val = (val << 7) | (b & 0x7Fu);
        if ((b & 0x80u) == 0) { *outVal = val; return true; }
    }
    tr->eof = 1;
    return false;
}

// 0x141CFDE50 (2016B)
u32 MidiTrackAdvanceEvents(void* rawTrack, u8 emitFlag) {
    auto* tr = static_cast<MidiTrack*>(rawTrack);
    if (!tr->data || tr->eof || tr->nextTick > tr->synth->targetMs) return 0;

    while (!tr->eof) {
        if (!tr->waitingDelta) {
            u32 delta = 0;
            if (!w51a_MidiReadVarLen(tr, &delta)) return 22u;
            tr->nextTick += static_cast<float>(static_cast<i32>(delta));
            tr->waitingDelta = 0;
        }
        if (tr->nextTick > tr->synth->targetMs) {
            tr->waitingDelta = 1;
            return 0;
        }
        tr->waitingDelta = 0;
        if (tr->pos >= tr->length) { tr->eof = 1; return 22u; }

        u8 status = tr->data[tr->pos++];
        if (status < 0xF0u) {
            u8 eff = (status < 0x80u) ? tr->runningStatus : status;
            u32 chOff = 1000u * (eff & 0xFu);
            std::memcpy(tr->synth->channels + chOff + 24, &tr, 8);
            w51a_MidiDispatch(tr->synth->channels + chOff, eff, status < 0x80u,
                              status < 0x80u ? status : 0, emitFlag);
        } else if (status == 0xF0u) {
            u32 len = 0;
            if (!w51a_MidiReadVarLen(tr, &len)) tr->eof = 1;
            else tr->pos += len;
        } else if (status == 0xF7u) {
            u32 dummy = 0;
            if (!w51a_MidiReadVarLen(tr, &dummy)) tr->eof = 1;
        } else if (status == 0xFFu) {
            if (tr->pos >= tr->length) { tr->eof = 1; break; }
            u8 meta = tr->data[tr->pos++];
            u32 len = 0;
            if (!w51a_MidiReadVarLen(tr, &len)) { tr->eof = 1; break; }

            switch (meta) {
            case 0:
                if (len == 0) tr->synth->seqNum = tr->trackId;
                else if (tr->pos >= tr->length) tr->eof = 1;
                else {
                    u32 n = (tr->pos + len > tr->length) ? (tr->length - tr->pos) : len;
                    if (len <= 4) w51a_MemMove(&tr->synth->seqNum, tr->data + tr->pos, n);
                    tr->pos += n;
                }
                break;
            case 1: {
                i32 ms = static_cast<i32>(tr->synth->curMs);
                w51a_MidiMetaText(tr, "Text", len, emitFlag);
                if (emitFlag) w51a_MidiAddTag(tr->synth, 7, "Text (Time Ms)", &ms, 4, 1, 0);
                break;
            }
            case 2: w51a_MidiMetaText(tr, "Copyright", len, emitFlag); break;
            case 3: {
                char buf[128]{};
                std::snprintf(buf, sizeof(buf), "Track %d Name", tr->trackId);
                w51a_MidiMetaText(tr, buf, len, emitFlag);
                break;
            }
            case 4: w51a_MidiMetaText(tr, "Instrument", len, emitFlag); break;
            case 5: w51a_MidiMetaText(tr, "Lyric", len, emitFlag); break;
            case 6: w51a_MidiMetaText(tr, "Marker", len, emitFlag); break;
            case 7: w51a_MidiMetaText(tr, "Cue Point", len, emitFlag); break;
            case 8: w51a_MidiMetaText(tr, "Patch Name", len, emitFlag); break;
            case 9: w51a_MidiMetaText(tr, "Port Name", len, emitFlag); break;
            case 32:
                if (tr->pos >= tr->length) tr->eof = 1;
                else ++tr->pos;
                break;
            case 33:
                if (len != 0) {
                    if (tr->pos < tr->length) tr->port = tr->data[tr->pos++];
                    else tr->eof = 1;
                }
                break;
            case 47:
                tr->eof = 1;
                break;
            case 81: {
                u8 t[3]{};
                if (tr->pos >= tr->length) { tr->eof = 1; break; }
                u32 n = (tr->pos + len > tr->length) ? (tr->length - tr->pos) : len;
                w51a_MemMove(t, tr->data + tr->pos, n);
                tr->pos += n;
                tr->synth->tempo = (static_cast<u32>(t[0]) << 16) | (static_cast<u32>(t[1]) << 8) | t[2];
                w51a_MidiTempoChanged(tr->synth);
                break;
            }
            case 84:
                for (i32 k = 0; k < 5; ++k) {
                    if (tr->pos >= tr->length) { tr->eof = 1; break; }
                    tr->synth->smpte[k] = tr->data[tr->pos++];
                }
                break;
            case 88:
                for (i32 k = 0; k < 4; ++k) {
                    if (tr->pos >= tr->length) { tr->eof = 1; break; }
                    tr->synth->timeSig[k] = tr->data[tr->pos++];
                }
                break;
            case 89:
                for (i32 k = 0; k < 2; ++k) {
                    if (tr->pos >= tr->length) { tr->eof = 1; break; }
                    tr->synth->keySig[k] = tr->data[tr->pos++];
                }
                break;
            case 127:
                w51a_MidiMetaText(tr, "Proprietory Data", len, emitFlag);
                break;
            default:
                tr->pos += len;
                break;
            }
        }
        tr->runningStatus = status;
        if (tr->nextTick > tr->synth->targetMs) return 0;
    }
    return 0;
}

// 0x141D88700 (1269B)
void FmodBuildHuffmanCodes(u8* state, i32 treeIdx, i32 symCount, i32 maxBits, i32 useExisting) {
    i32 bitCounts[33]{};
    u8* lengths = state + static_cast<std::int64_t>(treeIdx) * 288 + 36682;
    auto* codes = reinterpret_cast<u16*>(state + static_cast<std::int64_t>(treeIdx) * 576 + 34954);

    if (useExisting) {
        for (i32 i = 0; i < symCount; ++i) ++bitCounts[lengths[i]];
    } else {
        auto* freqs = reinterpret_cast<const u16*>(state + static_cast<std::int64_t>(treeIdx) * 576 + 33226);
        HuffPair bufA[288]{};
        HuffPair bufB[288]{};
        i32 active = 0;
        for (i32 i = 0; i < symCount; ++i) {
            if (freqs[i]) {
                bufA[active].len = freqs[i];
                bufA[active].sym = static_cast<u16>(i);
                ++active;
            }
        }
        i32 hist[2][256]{};
        for (i32 i = 0; i < active; ++i) {
            ++hist[0][bufA[i].len & 0xFFu];
            ++hist[1][(bufA[i].len >> 8) & 0xFFu];
        }
        u32 passes = (hist[1][0] == active) ? 1u : 2u;
        HuffPair* src = bufA;
        HuffPair* dst = bufB;
        for (u32 p = 0; p < passes; ++p) {
            i32 offs[256]{};
            i32 sum = 0;
            for (i32 b = 0; b < 256; ++b) {
                offs[b] = sum;
                sum += hist[p][b];
            }
            for (i32 i = 0; i < active; ++i) {
                u32 bucket = (src[i].len >> (p * 8u)) & 0xFFu;
                dst[offs[bucket]++] = src[i];
            }
            HuffPair* tmp = src; src = dst; dst = tmp;
        }
        w51a_HuffAssignLengths(src, static_cast<u32>(active));
        for (i32 i = 0; i < active; ++i) ++bitCounts[src[i].len];

        if (active > 1) {
            for (i32 b = maxBits + 1; b <= 32; ++b) bitCounts[maxBits] += bitCounts[b];
            i32 total = 0;
            for (i32 b = 1; b <= maxBits; ++b) total += bitCounts[b] << (maxBits - b);
            i32 limit = 1 << maxBits;
            for (i32 over = total - limit; over > 0; --over) {
                --bitCounts[maxBits];
                for (i32 b = maxBits - 1; b > 0; --b) {
                    if (bitCounts[b]) {
                        bitCounts[b + 1] += 2;
                        --bitCounts[b];
                        break;
                    }
                }
            }
        }

        w51a_MemSet(lengths, 0, 288u);
        w51a_MemSet(codes, 0, 576u);
        i32 cursor = active;
        for (i32 bits = 1; bits <= maxBits; ++bits) {
            for (i32 n = bitCounts[bits]; n > 0; --n) {
                --cursor;
                lengths[src[cursor].sym] = static_cast<u8>(bits);
            }
        }
    }

    i32 nextCode[33]{};
    i32 code = 0;
    for (i32 b = 1; b < maxBits; ++b) {
        code = (code + bitCounts[b]) << 1;
        nextCode[b] = code;
    }
    for (i32 i = 0; i < symCount; ++i) {
        i32 len = lengths[i];
        if (!len) continue;
        u32 c = static_cast<u32>(nextCode[len - 1]++);
        u32 rev = 0;
        for (i32 b = 0; b < len; ++b) {
            rev = (rev << 1) | (c & 1u);
            c >>= 1;
        }
        codes[i] = static_cast<u16>(rev);
    }
}

// 0x1423B7B30 (708B)
void PhysicsBvhQueryBoxMask(const u8* rawTree, void** rawCtx, const void* rawBox, u8 mask) {
    auto* box = static_cast<const __m128*>(rawBox);
    auto* trees = reinterpret_cast<const BvhQueryTree*>(rawTree);
    for (i32 t = 0; t < 4; ++t, mask >>= 1) {
        if ((mask & 1u) == 0) continue;
        i32 root = trees[t].rootIdx;
        if (root == -1) continue;

        __m128 qMin = box[0];
        __m128 qMax = box[1];
        i32 inlineStack[256];
        i32* stack = inlineStack;
        i32 cap = 256;
        i32 sp = 1;
        stack[0] = root;

        while (sp > 0) {
            i32 idx = stack[--sp];
            const __m128* node = trees[t].nodes + static_cast<std::int64_t>(idx) * 4;
            if ((_mm_movemask_ps(_mm_or_ps(_mm_sub_ps(node[1], qMin), _mm_sub_ps(qMax, node[0]))) & 7) != 0) {
                continue;
            }
            if (node[3].m128_i32[1]) {
                if (sp + 2 > cap) {
                    i32 grow = cap + (cap >> 1);
                    i32 newCap = (grow > 2) ? grow : 2;
                    auto* mem = static_cast<i32*>(w51a_PhysAlloc(static_cast<u64>(newCap) * 4u, 16u, ""));
                    w51a_MemMove(mem, stack, static_cast<u64>(sp) * 4u);
                    if (stack != inlineStack) w51a_PhysFree(stack);
                    stack = mem;
                    cap = newCap;
                }
                stack[sp++] = node[2].m128_i32[3];
                stack[sp++] = node[3].m128_i32[0];
            } else {
                i32 cIdx = node[2].m128_i32[0];
                auto* world = static_cast<PhysWorld*>(rawCtx[0]);
                if (w51a_PhysQueryTest(rawCtx + 1, world->contacts[cIdx].bounds)) {
                    struct Hit { i32 idx; u16 tag; u16 worldGen; } hit{};
                    hit.idx = cIdx;
                    hit.tag = world->contacts[cIdx].tagA0;
                    hit.worldGen = world->worldGen;
                    w51a_PhysQueryPushHit(rawCtx[4], &hit);
                }
            }
        }
        if (stack != inlineStack) w51a_PhysFree(stack);
    }
}

// 0x1423BBCF0 (452B)
u32 PhysicsAllocBodySlot(void* rawWorld, const void* desc) {
    auto* world = static_cast<PhysWorld*>(rawWorld);
    i32 oldCap = world->bodyCap;
    if (world->bodyFreeHead == -1) {
        i32 grow = oldCap + oldCap / 2;
        i32 newCap = (grow > 2) ? grow : 2;
        auto* mem = static_cast<PhysBody448*>(w51a_PhysAlloc(static_cast<u64>(newCap) * 448u, 16u, ""));
        w51a_MemSet(mem, 0, static_cast<u64>(newCap) * 448u);
        w51a_MemMove(mem, world->bodies, static_cast<u64>(oldCap) * 448u);
        for (i32 i = oldCap; i < newCap - 1; ++i) {
            i32 next = i + 1;
            std::memcpy(&mem[i], &next, 4);
        }
        i32 endMark = -1;
        std::memcpy(&mem[newCap - 1], &endMark, 4);
        w51a_PhysFree(world->bodies);
        world->bodies = mem;
        world->bodyFreeHead = oldCap;
        world->bodyCap = newCap;
    }

    i32 slot = world->bodyFreeHead;
    std::memcpy(&world->bodyFreeHead, &world->bodies[slot], 4);
    std::memcpy(&world->bodies[slot], &slot, 4);
    ++world->bodyCount;
    if (slot + 1 > world->bodyHighWater) world->bodyHighWater = slot + 1;
    w51a_PhysBodyInit(&world->bodies[slot], world, desc);

    if (world->bodyCap > oldCap) {
        auto* newFlags = w51a_PhysAlloc(static_cast<u64>(world->bodyCap) * 4u, 16u, "");
        w51a_MemMove(newFlags, world->bodyFlags, static_cast<u64>(oldCap));
        w51a_PhysFree(world->bodyFlags);
        world->bodyFlags = newFlags;
    }
    return static_cast<u32>(slot);
}

} // namespace wow
