#pragma once

#include "wow/types.h"
#include <cstddef>

namespace wow {

static constexpr u32 kMaxPacketPayloadBytes = 0x80000;
static constexpr u16 kCmsgAuthSession = 0x3681;
static constexpr u16 kCmsgPlayerLogin = 0x36A1;
static constexpr u16 kSmsgUpdateObject = 0x2C54;
static constexpr u32 kNetClientFnv1aOffsetBasis = 0x811C9DC5; // Verified at 0x7FF7440CB6B0
static constexpr u32 kNetClientFnv1aPrime = 0x01000193; // Verified at 0x7FF7440CB6B0
static constexpr u32 kAuroraPbStringBytes = 0x28; // Verified at 0x7FF745C521B0
static constexpr u32 kAuroraPbSmallStringCap = 15; // Verified at 0x7FF745C521B0
static constexpr u32 kAuroraPbFieldPresenceBits = 4; // Verified at 0x7FF7453954A0
static constexpr u32 kAuroraPbTagField1Varint = 0x08; // Verified at 0x7FF745397A01
static constexpr u32 kAuroraPbTagField2Message = 0x12; // Verified at 0x7FF745397A01
static constexpr u32 kAuroraPbTagField3Message = 0x1A; // Verified at 0x7FF745397A01
static constexpr u32 kAuroraVoiceDescBytes = 0x38; // Verified at 0x7FF745C86FB0
static constexpr u32 kNetSessionObjectBytes = 0x598; // Verified at 0x7FF7459C2C40
static constexpr u32 kAuroraPbFieldEntryBytes = 0x10; // Verified at 0x7FF745C51BC0

u16 read_u16_le(const u8* buf);

// === Shared Department Blueprints (WoW/Source/WowConnection & WowServices) ===

struct PacketBuffer {
    u8* data;           // +0x00
    u8* ownedBuffer;    // +0x08
    i32 length;         // +0x10
    i32 headRoom;       // +0x14
    i32 tailRoom;       // +0x18
    u32 pad1C;          // +0x1C

    u8* ReservePrefix(i32 bytes);
    static u32 TotalLength(const PacketBuffer* buffers, i32 count);
};
static_assert(sizeof(PacketBuffer) == 32, "PacketBuffer size mismatch");
static_assert(offsetof(PacketBuffer, ownedBuffer) == 8, "PacketBuffer::ownedBuffer");
static_assert(offsetof(PacketBuffer, length) == 16, "PacketBuffer::length");
static_assert(offsetof(PacketBuffer, headRoom) == 20, "PacketBuffer::headRoom");
static_assert(offsetof(PacketBuffer, tailRoom) == 24, "PacketBuffer::tailRoom");

struct PacketPipeRefVtable {
    void (*Destroy)(void* self, u64 flags);
};

struct PacketPipeRefObj {
    const PacketPipeRefVtable* vtable;  // +0x00
    u64 pad08;                          // +0x08
    volatile long refCount;             // +0x10
    u32 pad14;                          // +0x14
};
static_assert(sizeof(PacketPipeRefObj) == 24, "PacketPipeRefObj size mismatch");
static_assert(offsetof(PacketPipeRefObj, refCount) == 16, "PacketPipeRefObj::refCount");

struct PacketPipe {
    const void* vtable;         // +0x00
    void* connection;           // +0x08
    u64 pad10;                  // +0x10
    PacketPipeRefObj* refObj;   // +0x18
    u64 pad20;                  // +0x20
};
static_assert(sizeof(PacketPipe) == 40, "PacketPipe size mismatch");
static_assert(offsetof(PacketPipe, connection) == 8, "PacketPipe::connection");
static_assert(offsetof(PacketPipe, refObj) == 24, "PacketPipe::refObj");

struct PacketPipe4ByteBE {
    PacketPipe base;            // +0x00..+0x27
    i32 parseState;             // +0x28
    u32 packetSize;             // +0x2C
    u32 maxPacketSize;          // +0x30
    u32 pad34;                  // +0x34
    u64 bytesCollected;         // +0x38
    u8* reassemblyBuf;          // +0x40
};
static_assert(sizeof(PacketPipe4ByteBE) == 72, "PacketPipe4ByteBE size mismatch");
static_assert(offsetof(PacketPipe4ByteBE, parseState) == 40, "PacketPipe4ByteBE::parseState");
static_assert(offsetof(PacketPipe4ByteBE, packetSize) == 44, "PacketPipe4ByteBE::packetSize");
static_assert(offsetof(PacketPipe4ByteBE, maxPacketSize) == 48, "PacketPipe4ByteBE::maxPacketSize");
static_assert(offsetof(PacketPipe4ByteBE, bytesCollected) == 56, "PacketPipe4ByteBE::bytesCollected");
static_assert(offsetof(PacketPipe4ByteBE, reassemblyBuf) == 64, "PacketPipe4ByteBE::reassemblyBuf");

struct PacketPipeFixedHeader {
    PacketPipe base;            // +0x00..+0x27
    i32 parseState;             // +0x28
    i32 packetSize;             // +0x2C
    std::int64_t bytesCollected;         // +0x30
    u8* reassemblyBuf;          // +0x38
};
static_assert(sizeof(PacketPipeFixedHeader) == 64, "PacketPipeFixedHeader size mismatch");
static_assert(offsetof(PacketPipeFixedHeader, parseState) == 40, "PacketPipeFixedHeader::parseState");
static_assert(offsetof(PacketPipeFixedHeader, packetSize) == 44, "PacketPipeFixedHeader::packetSize");
static_assert(offsetof(PacketPipeFixedHeader, bytesCollected) == 48, "PacketPipeFixedHeader::bytesCollected");
static_assert(offsetof(PacketPipeFixedHeader, reassemblyBuf) == 56, "PacketPipeFixedHeader::reassemblyBuf");

struct PacketPipeVarIntBE {
    PacketPipe base;            // +0x00..+0x27
    i32 parseState;             // +0x28
    u8 headerLength;            // +0x2C
    u8 pad2D[3];                // +0x2D..+0x2F
    i32 packetSize;             // +0x30
    u32 pad34;                  // +0x34
    std::int64_t bytesCollected;         // +0x38
    u8* reassemblyBuf;          // +0x40
};
static_assert(sizeof(PacketPipeVarIntBE) == 72, "PacketPipeVarIntBE size mismatch");
static_assert(offsetof(PacketPipeVarIntBE, headerLength) == 44, "PacketPipeVarIntBE::headerLength");
static_assert(offsetof(PacketPipeVarIntBE, packetSize) == 48, "PacketPipeVarIntBE::packetSize");
static_assert(offsetof(PacketPipeVarIntBE, reassemblyBuf) == 64, "PacketPipeVarIntBE::reassemblyBuf");

template <size_t KeyScheduleBytes>
struct PacketPipeCliSvr {
    PacketPipe base;                        // +0x00..+0x27
    u8 keySchedule[KeyScheduleBytes];       // +0x28
    i32 parseState;                         // +0x28 + KeyScheduleBytes
    u8 flags;                               // +0x2C + KeyScheduleBytes
    u8 authTag[12];                         // +0x2D + KeyScheduleBytes
    u8 padTag[3];                           // +0x39 + KeyScheduleBytes
    u32 packetSize;                         // +0x3C + KeyScheduleBytes
    u64 recvCounter;                        // +0x40 + KeyScheduleBytes
    u64 sendCounter;                        // +0x48 + KeyScheduleBytes
    u8* reassemblyBuf;                      // +0x50 + KeyScheduleBytes
    u64 bytesCollected;                     // +0x58 + KeyScheduleBytes
    void* cipherContext;                    // +0x60 + KeyScheduleBytes
};
static_assert(sizeof(PacketPipeCliSvr<8608>) == 8712, "PacketPipeCliSvr<8608> size mismatch");
static_assert(offsetof(PacketPipeCliSvr<8608>, parseState) == 8648, "PacketPipeCliSvr<8608>::parseState");
static_assert(offsetof(PacketPipeCliSvr<8608>, flags) == 8652, "PacketPipeCliSvr<8608>::flags");
static_assert(offsetof(PacketPipeCliSvr<8608>, reassemblyBuf) == 8688, "PacketPipeCliSvr<8608>::reassemblyBuf");
static_assert(offsetof(PacketPipeCliSvr<8608>, cipherContext) == 8704, "PacketPipeCliSvr<8608>::cipherContext");
static_assert(sizeof(PacketPipeCliSvr<480>) == 584, "PacketPipeCliSvr<480> size mismatch");
static_assert(offsetof(PacketPipeCliSvr<480>, parseState) == 520, "PacketPipeCliSvr<480>::parseState");
static_assert(offsetof(PacketPipeCliSvr<480>, flags) == 524, "PacketPipeCliSvr<480>::flags");
static_assert(offsetof(PacketPipeCliSvr<480>, reassemblyBuf) == 560, "PacketPipeCliSvr<480>::reassemblyBuf");
static_assert(offsetof(PacketPipeCliSvr<480>, cipherContext) == 576, "PacketPipeCliSvr<480>::cipherContext");

struct WDataStoreBufferPool {
    const void* vtable;         // +0x00
    u32 blockSize;              // +0x08
    u32 pad0C;                  // +0x0C
    volatile std::int64_t allocCount;    // +0x10
    volatile std::int64_t totalAllocs;   // +0x18
    const char* poolName;       // +0x20
    i32 heapHandle;             // +0x28
    u32 pad2C;                  // +0x2C
    void* poolLink;             // +0x30
};
static_assert(sizeof(WDataStoreBufferPool) == 56, "WDataStoreBufferPool size mismatch");
static_assert(offsetof(WDataStoreBufferPool, poolName) == 32, "WDataStoreBufferPool::poolName");
static_assert(offsetof(WDataStoreBufferPool, heapHandle) == 40, "WDataStoreBufferPool::heapHandle");

struct WDataStore {
    u8 pad00[32];               // +0x00..+0x1F
    u8* inlineBuffer;           // +0x20
    u32 inlineCapacity;         // +0x28
    u32 pad2C;                  // +0x2C
    u32 growthGranularity;      // +0x30
    u32 pad34;                  // +0x34
};
static_assert(sizeof(WDataStore) == 56, "WDataStore size mismatch");
static_assert(offsetof(WDataStore, inlineBuffer) == 32, "WDataStore::inlineBuffer");
static_assert(offsetof(WDataStore, inlineCapacity) == 40, "WDataStore::inlineCapacity");
static_assert(offsetof(WDataStore, growthGranularity) == 48, "WDataStore::growthGranularity");

// PacketPipe operations
u64 PacketPipeDestroyBase(PacketPipe* pipe);
PacketPipeFixedHeader* PacketPipeFixedHeaderScalarDtor(PacketPipeFixedHeader* pipe, u32 flags);
u8* PacketBufferReservePrefix(PacketBuffer* buf, i32 bytes);
u32 PacketBufferTotalLength(const PacketBuffer* bufs, i32 count);
std::int64_t PacketPipe4ByteBERecv(PacketPipe4ByteBE* pipe, const PacketBuffer* input);
std::int64_t PacketPipe2ByteLERecv(PacketPipeFixedHeader* pipe, const PacketBuffer* input);
void PacketPipeVarIntBERecv(PacketPipeVarIntBE* pipe, const PacketBuffer* input);
void PacketPipe3ByteBERecv(PacketPipeFixedHeader* pipe, const PacketBuffer* input);
std::int64_t PacketPipe4ByteBESend(PacketPipe* pipe, const PacketBuffer* bufs, i32 count);
std::int64_t PacketPipe8ByteLESend(PacketPipe* pipe, const PacketBuffer* bufs, i32 count);
std::int64_t PacketPipeVarIntBESend(PacketPipe* pipe, const PacketBuffer* bufs, i32 count);
std::int64_t PacketPipe3ByteBESend(PacketPipe* pipe, const PacketBuffer* bufs, i32 count);
std::int64_t PacketPipeForwardRecv(PacketPipe* pipe, PacketBuffer* buf);
std::int64_t PacketPipeForwardSend(PacketPipe* pipe, PacketBuffer* bufs, i32 count);

// PacketPipe_CliSvr (AES-128-GCM encrypted framing pipe)
u64 PacketPipeCliSvrSwDestroy(PacketPipeCliSvr<8608>* pipe);
u64 PacketPipeCliSvrHwDestroy(PacketPipeCliSvr<480>* pipe);
PacketPipeCliSvr<8608>* PacketPipeCliSvrSwScalarDtor(PacketPipeCliSvr<8608>* pipe, u32 flags);
PacketPipeCliSvr<480>* PacketPipeCliSvrHwScalarDtor(PacketPipeCliSvr<480>* pipe, u32 flags);
u8 PacketPipeCliSvrSwDecrypt(PacketPipeCliSvr<8608>* pipe, u8* payload, u64 length, const u8* tag);
u8 PacketPipeCliSvrHwDecrypt(PacketPipeCliSvr<480>* pipe, u8* payload, u64 length, const u8* tag);
void PacketPipeCliSvrSwRecv(PacketPipeCliSvr<8608>* pipe, const PacketBuffer* input);
void PacketPipeCliSvrHwRecv(PacketPipeCliSvr<480>* pipe, const PacketBuffer* input);
std::int64_t PacketPipeCliSvrSwSend(PacketPipeCliSvr<8608>* pipe, const PacketBuffer* bufs, i32 count);
std::int64_t PacketPipeCliSvrHwSend(PacketPipeCliSvr<480>* pipe, const PacketBuffer* bufs, i32 count);

// WDataStore buffer pool & growth operations
u8* WDataStoreAllocLargeBlock(WDataStoreBufferPool* pool);
u8* WDataStoreAllocSuperBlock(WDataStoreBufferPool* pool);
std::int64_t WDataStoreBufferPoolDestroy(WDataStoreBufferPool* pool);
std::int64_t WDataStoreInternalFetchWrite(WDataStore* store, i32 pos, i32 bytes, u8** bufPtr,
                                          i32 reserved, u32* capacityPtr, const char* file, i32 line);
const void* WDataStoreInitBufferPools();

// WowConnection & NetInternal shared blueprints
struct WowConnCallbackVtable {
    void (*Destroy)(void* self, u64 flags);
};

struct WowConnHandlerVtable {
    u64 slot0;
    void (*OnAccept)(void* self, void* listenerConn, void* acceptedConn, u32 timestamp, const void* remoteAddr);
};

struct WowConnHandler {
    const WowConnHandlerVtable* vtable;
};

struct WowConnSockAddr {
    u8* dynamicAddr;        // +0x00
    u64 pad08;              // +0x08
    u32 addressKind;        // +0x10 (3 = heap allocated)
    u32 pad14;              // +0x14
};
static_assert(sizeof(WowConnSockAddr) == 24, "WowConnSockAddr size mismatch");

struct WowConnListNode {
    WowConnListNode* next;  // +0x00
    WowConnListNode** prev; // +0x08
};
static_assert(sizeof(WowConnListNode) == 16, "WowConnListNode size mismatch");

struct WowConnQueuedPacket {
    WowConnListNode link;   // +0x00
    u32 timestamp;          // +0x10
    i32 payloadSize;        // +0x14
    u64 reserved18;         // +0x18
};
static_assert(sizeof(WowConnQueuedPacket) == 32, "WowConnQueuedPacket size mismatch");
static_assert(offsetof(WowConnQueuedPacket, timestamp) == 16, "WowConnQueuedPacket::timestamp");
static_assert(offsetof(WowConnQueuedPacket, payloadSize) == 20, "WowConnQueuedPacket::payloadSize");

struct WowConnDefaultPipe {
    const void* vtable;     // +0x00
    u64 pad08;              // +0x08
    u32 state10;            // +0x10
    u32 pad14;              // +0x14
    u64 pad18;              // +0x18
    u8 flag20;              // +0x20
    u8 pad21[7];            // +0x21..+0x27
};
static_assert(sizeof(WowConnDefaultPipe) == 40, "WowConnDefaultPipe size mismatch");

struct WowConnection {
    volatile long refCount;         // +0x000
    u32 pad004;                     // +0x004
    WowConnListNode activeLink;     // +0x008
    u64 reserved018[6];             // +0x018..+0x047
    u64 callbackSlotA[5];           // +0x048..+0x06F (qword[9..13])
    u64 callbackSlotB[5];           // +0x070..+0x097 (qword[14..18])
    u64 pad098[2];                  // +0x098..+0x0A7
    WowConnListNode sendQueue;      // +0x0A8 (qword[21..22])
    u64 pad0B8;                     // +0x0B8
    std::int64_t socketHandle;      // +0x0C0 (qword[24])
    u64 pad0C8;                     // +0x0C8
    u32 pad0D0;                     // +0x0D0
    u32 connState;                  // +0x0D4 (dword[53])
    WowConnHandler* handler;        // +0x0D8 (qword[27])
    PacketPipeRefObj* pipeRef;      // +0x0E0 (qword[28])
    u64 pad0E8[2];                  // +0x0E8..+0x0F7
    WowConnSockAddr localAddr;      // +0x0F8 (qword[31..33])
    u8 pad110[24];                  // +0x110..+0x127 (localPort at +0x110)
    WowConnSockAddr remoteAddr;     // +0x128 (qword[37..39])
    u64 pad140[2];                  // +0x140..+0x14F
    u8 peerAddrRaw[32];             // +0x150 (qword[42..45])
    u8 localAddrRaw[32];            // +0x170 (qword[46..49])
    u64 pad190;                     // +0x190
    u8 stateLock[40];               // +0x198 (wchar_t + 204)
    u32 activeCallbacks;            // +0x1C0 (dword[112])
    u32 lastAcceptTime;             // +0x1C4 (dword[113])
    WowConnHandler* pendingHandler; // +0x1C8 (qword[57])
    u64 intrusiveNext;              // +0x1D0 (qword[58])
    u64 intrusivePrev;              // +0x1D8 (qword[59])
    u64 pad1E0;                     // +0x1E0
    u8 ioLock[40];                  // +0x1E8 (wchar_t + 244 / qword[61])
    u8 pad210[62];                  // +0x210..+0x24D
    u8 closingFlag;                 // +0x24E (590)
    u8 pad24F;                      // +0x24F
};
static_assert(sizeof(WowConnection) == 592, "WowConnection size mismatch");
static_assert(offsetof(WowConnection, callbackSlotA) == 72, "WowConnection::callbackSlotA");
static_assert(offsetof(WowConnection, callbackSlotB) == 112, "WowConnection::callbackSlotB");
static_assert(offsetof(WowConnection, sendQueue) == 168, "WowConnection::sendQueue");
static_assert(offsetof(WowConnection, socketHandle) == 192, "WowConnection::socketHandle");
static_assert(offsetof(WowConnection, handler) == 216, "WowConnection::handler");
static_assert(offsetof(WowConnection, localAddr) == 248, "WowConnection::localAddr");
static_assert(offsetof(WowConnection, remoteAddr) == 296, "WowConnection::remoteAddr");
static_assert(offsetof(WowConnection, stateLock) == 408, "WowConnection::stateLock");
static_assert(offsetof(WowConnection, ioLock) == 488, "WowConnection::ioLock");
static_assert(offsetof(WowConnection, closingFlag) == 590, "WowConnection::closingFlag");

struct WowListener {
    u64 pad00;              // +0x00
    WowConnection* conn;    // +0x08
    u64 pad10[5];           // +0x10..+0x37
    u64 bindAddr;           // +0x38 (56)
    u64 pad40[2];           // +0x40..+0x4F
    u16 listenPort;         // +0x50 (80)
    u8 pad52[6];            // +0x52..+0x57
};
static_assert(offsetof(WowListener, conn) == 8, "WowListener::conn");
static_assert(offsetof(WowListener, bindAddr) == 56, "WowListener::bindAddr");
static_assert(offsetof(WowListener, listenPort) == 80, "WowListener::listenPort");

struct NetEventQueueNode {
    u64 nextLink;           // +0x00
    u64 prevLink;           // +0x08
    i32 eventType;          // +0x10 (16)
    u32 timestamp;          // +0x14 (20)
    u8* heapPayload;        // +0x18 (24)
    u8 inlinePayload[256];  // +0x20..+0x11F (32..287)
    u32 payloadSize;        // +0x120 (288)
    u32 pad124;             // +0x124
    u64 pad128;             // +0x128 (304 total with pool tag)
};
static_assert(sizeof(NetEventQueueNode) == 304, "NetEventQueueNode size mismatch");
static_assert(offsetof(NetEventQueueNode, heapPayload) == 24, "NetEventQueueNode::heapPayload");
static_assert(offsetof(NetEventQueueNode, inlinePayload) == 32, "NetEventQueueNode::inlinePayload");
static_assert(offsetof(NetEventQueueNode, payloadSize) == 288, "NetEventQueueNode::payloadSize");

struct NetEventQueue {
    u64 pad00;              // +0x00
    u8 queueLock[48];       // +0x08
    u64 headSentinel;       // +0x38 (56)
};
static_assert(offsetof(NetEventQueue, queueLock) == 8, "NetEventQueue::queueLock");
static_assert(offsetof(NetEventQueue, headSentinel) == 56, "NetEventQueue::headSentinel");

struct NetEventSourceRef {
    u8 pad00[168];
    volatile long pendingEvents; // +0xA8 (168)
};
static_assert(offsetof(NetEventSourceRef, pendingEvents) == 168, "NetEventSourceRef::pendingEvents");

struct WebSocketSharedControlBlock {
    const void* vtable;     // +0x00
    i32 strongRefs;         // +0x08
    i32 weakRefs;           // +0x0C
    void* managedPtr;       // +0x10
    u64 pad18;              // +0x18
};
static_assert(sizeof(WebSocketSharedControlBlock) == 32, "WebSocketSharedControlBlock size mismatch");

struct WebSocketSharedBuffer {
    void* ptr;                          // +0x00
    WebSocketSharedControlBlock* ctrl;  // +0x08
};
static_assert(sizeof(WebSocketSharedBuffer) == 16, "WebSocketSharedBuffer size mismatch");

struct WebSocketOwner {
    u64 pad00;              // +0x00
    u64 mutex;              // +0x08
    WowConnection* conn;    // +0x10
};
static_assert(offsetof(WebSocketOwner, mutex) == 8, "WebSocketOwner::mutex");
static_assert(offsetof(WebSocketOwner, conn) == 16, "WebSocketOwner::conn");

// WowConnection operations
std::int64_t WowConnectionDestroy(WowConnection* conn);
WowConnQueuedPacket* WowConnectionAllocQueuedPacket(u32 payloadSize);
WowConnection* WowConnectionCreate(void* handler, void* pipe, u64 flags, std::int64_t extra);
void WowConnectionInitSubsystem(u8 (*verifyFn)(const void*), std::int64_t param2,
                                u32 threadCount, u8 flag4, std::int64_t param5);
std::int64_t WowConnectionListen(WowListener* listener, u16 port, u8 backlogFlag, std::int64_t bindAddr);

// NetInternal operations
std::int64_t NetEventQueuePush(NetEventQueue* queue, i32 eventType, std::int64_t arg3,
                               NetEventSourceRef* source, const void* payload, i32 payloadSize);
void* NetEventQueueNodeSetPayload(NetEventQueueNode* node, const void* payload, u32 payloadSize);
void* NetEventQueueDrainAll(void* listHead);
std::int64_t NetEventQueueReleaseNode(WDataStoreBufferPool* pool, NetEventQueueNode* node);

// WebSocketConnection operations
WowConnection** WebSocketCreateConnection(WebSocketOwner* owner, WowConnection** outConn);
WebSocketSharedBuffer* WebSocketAllocSharedBuffer(WebSocketSharedBuffer* outBuf, u32 byteSize);

// NetClient shared blueprints (WoW/Source/Net/NetClient/NetClient.cpp)
struct NetZlibStream {
    const u8* nextIn;                       // +0x00
    u32 availIn;                            // +0x08
    u32 totalIn;                            // +0x0C
    u8* nextOut;                            // +0x10
    u32 availOut;                           // +0x18
    u32 totalOut;                           // +0x1C
    const char* msg;                        // +0x20
    void* internalState;                    // +0x28
    void* (*zalloc)(void*, u32, u32);       // +0x30 (48)
    void (*zfree)(void*, void*);            // +0x38 (56)
    void* opaque;                           // +0x40 (64)
    i32 dataType;                           // +0x48 (72)
    u32 adler;                              // +0x4C (76)
    u64 reserved;                           // +0x50 (80)
};
static_assert(sizeof(NetZlibStream) == 88, "NetZlibStream size mismatch");
static_assert(offsetof(NetZlibStream, zalloc) == 48, "NetZlibStream::zalloc");
static_assert(offsetof(NetZlibStream, zfree) == 56, "NetZlibStream::zfree");
static_assert(offsetof(NetZlibStream, opaque) == 64, "NetZlibStream::opaque");

struct NetConnectEvent {
    u64 pad00[2];                           // +0x00..+0x0F
    i32 protocolType;                       // +0x10 (16)
    u32 pad14;                              // +0x14
};
static_assert(offsetof(NetConnectEvent, protocolType) == 16, "NetConnectEvent::protocolType");

struct NetClient {
    u8 pad00[152];                          // +0x00..+0x97
    i32 netState;                           // +0x98 (152)
    u32 pad9C;                              // +0x9C
    void* eventQueue;                       // +0xA0 (160)
    u8 padA8[212];                          // +0xA8..+0x17B
    i32 connectionParam;                    // +0x17C (380)
    u8 pad180[16];                          // +0x180..+0x18F
    WowConnection* connections[4];          // +0x190 (400)
    NetZlibStream* inflateStreams[5];       // +0x1B0 (432)
};
static_assert(offsetof(NetClient, netState) == 152, "NetClient::netState");
static_assert(offsetof(NetClient, eventQueue) == 160, "NetClient::eventQueue");
static_assert(offsetof(NetClient, connectionParam) == 380, "NetClient::connectionParam");
static_assert(offsetof(NetClient, connections) == 400, "NetClient::connections");
static_assert(offsetof(NetClient, inflateStreams) == 432, "NetClient::inflateStreams");

void* NetClientZlibAlloc(void* opaque, u32 items, u32 size);
std::int64_t NetClientInitInflateStream(NetClient* client, i32 connIndex);
u32 NetClientInitialize(NetClient* client);
std::int64_t NetClientOnConnected(NetClient* client, const NetConnectEvent* ev, u16 port);
std::int64_t NetClientDecompressPacket(NetClient* client, WowConnection* conn,
                                       const u32* header, i32 packetLen);

// CDataStore header layout (shared across JAM packet readers/writers)
struct CDataStore {
    const void* vtable;     // +0x00
    u8* buffer;             // +0x08
    u32 baseOffset;         // +0x10
    u32 allocSize;          // +0x14
    u32 writeSize;          // +0x18 (24)
    u32 readOffset;         // +0x1C (28)
};
static_assert(sizeof(CDataStore) == 32, "CDataStore size mismatch");
static_assert(offsetof(CDataStore, writeSize) == 24, "CDataStore::writeSize");
static_assert(offsetof(CDataStore, readOffset) == 28, "CDataStore::readOffset");

struct JamMirrorHolder {
    u64 pad00[4];           // +0x00..+0x1F
    void* dataPtr;          // +0x20 (32)
};
static_assert(offsetof(JamMirrorHolder, dataPtr) == 32, "JamMirrorHolder::dataPtr");

struct JamStatsPacketPayload {
    u8 modeByte;            // +0x00
    u8 pad01[3];            // +0x01..+0x03
    u32 primaryValues[10];  // +0x04..+0x2B
    u8 highBitFlag;         // +0x2C (44)
    u8 pad2D[3];            // +0x2D..+0x2F
    u32 trailingValues[2];  // +0x30..+0x37
};
static_assert(sizeof(JamStatsPacketPayload) == 56, "JamStatsPacketPayload size mismatch");
static_assert(offsetof(JamStatsPacketPayload, highBitFlag) == 44, "JamStatsPacketPayload::highBitFlag");
static_assert(offsetof(JamStatsPacketPayload, trailingValues) == 48, "JamStatsPacketPayload::trailingValues");

struct JamMirrorBlock8 {
    u32 idA;                // +0x00
    u32 idB;                // +0x04
    f32 floats[4];          // +0x08..+0x17
    u32 flagsA;             // +0x18
    u32 flagsB;             // +0x1C
};
static_assert(sizeof(JamMirrorBlock8) == 32, "JamMirrorBlock8 size mismatch");

struct JamMirrorBlock12 {
    u32 idA;                // +0x00
    u32 idB;                // +0x04
    f32 floatsA[7];         // +0x08..+0x23
    u32 flagsA;             // +0x24
    f32 floatB;             // +0x28
    u32 flagsB;             // +0x2C
};
static_assert(sizeof(JamMirrorBlock12) == 48, "JamMirrorBlock12 size mismatch");

struct JamMirrorBlock17 {
    u32 idA;                // +0x00
    u32 idB;                // +0x04
    f32 floatsA[9];         // +0x08..+0x2B
    u32 flagsA;             // +0x2C
    f32 floatsB[3];         // +0x30..+0x3B
    u32 flagsB;             // +0x3C
    u32 flagsC;             // +0x40
};
static_assert(sizeof(JamMirrorBlock17) == 68, "JamMirrorBlock17 size mismatch");

bool JamReadPacketU8_12U32_Bit(JamStatsPacketPayload* out, CDataStore* ds);
void* JamReadMirrorBlock8Fields(JamMirrorHolder* holder, CDataStore* ds, u8 rawCopy);
void* JamReadMirrorBlock12Fields(JamMirrorHolder* holder, CDataStore* ds, u8 rawCopy);
void* JamReadMirrorBlock17Fields(JamMirrorHolder* holder, CDataStore* ds, u8 rawCopy);

// === BEGIN AUTO-VERIFIED IDA OUTLINE ===
// Tier 1 | 44 classes, 10 source files, 12 vtables (canonical 0x140000000).
// Zero pseudocode, zero invented method/field names: offsets verified directly from .pdata functions.

// Verified .rdata vtable addresses:
//   - 0x1425e9778 (3 slots, 0 named) (WoW/Source/WowConnection/PacketPipe.cpp)
//   - 0x1425e9d40 (3 slots, 0 named) (WoW/Source/WowConnection/PacketPipe.cpp)
//   - 0x142850a88 (3 slots, 0 named) (WoW/Source/WowServices/PacketPipe_CliSvr.cpp)
//   - 0x142850aa8 (3 slots, 0 named) (WoW/Source/WowServices/PacketPipe_CliSvr.cpp)
//   - 0x1425fa298 (3 slots, 3 named)
//   - 0x1425fa3a8 (3 slots, 2 named)
//   - 0x1425fa438 (3 slots, 2 named)
//   - 0x14288ed78 (4 slots, 1 named)

// Source: WoW/Source/WowConnection/PacketPipe.h (26 funcs, sampled 26)
struct PacketPipeLayout {
    static constexpr u64 kFirstFuncVa = 0x14025062fULL;
    u32 off_0x0_u32; // +0x0 (7 refs, first 0x140255720)
    u32 off_0x4_u32; // +0x4 (6 refs, first 0x140255720)
    void* off_0x8_voidptr; // +0x8 (18 refs, first 0x1402552d0)
    u32 off_0x10_u32; // +0x10 (2 refs, first 0x141c42a60)
    u8 pad_00[0x14]; // +0x14..+0x27
    u32 off_0x28_u32; // +0x28 (10 refs, first 0x1402552d0)
    u32 off_0x2C_u32; // +0x2C (12 refs, first 0x1402552d0)
    u32 off_0x30_u32; // +0x30 (11 refs, first 0x1402552d0)
    u8 pad_01[0x4]; // +0x34..+0x37
    void* off_0x38_voidptr; // +0x38 (10 refs, first 0x1402552d0)
    void* off_0x40_voidptr; // +0x40 (7 refs, first 0x1402552d0)
    u8 pad_02[0x1C0]; // +0x48..+0x207
    u32 off_0x208_u32; // +0x208 (8 refs, first 0x141c4f7b0)
    u8 off_0x20C_u8; // +0x20C (4 refs, first 0x141c4f7b0)
    u8 pad_03[0xF]; // +0x20D..+0x21B
    u32 off_0x21C_u32; // +0x21C (8 refs, first 0x141c4f7b0)
    u8 pad_04[0x8]; // +0x220..+0x227
    void* off_0x228_voidptr; // +0x228 (2 refs, first 0x141c500a0)
    void* off_0x230_voidptr; // +0x230 (8 refs, first 0x141c4f7b0)
    void* off_0x238_voidptr; // +0x238 (8 refs, first 0x141c4f7b0)
    void* off_0x240_voidptr; // +0x240 (4 refs, first 0x141c500a0)
};
static_assert(offsetof(PacketPipeLayout, off_0x0_u32) == 0x0, "PacketPipeLayout::off_0x0_u32 offset mismatch");
static_assert(offsetof(PacketPipeLayout, off_0x4_u32) == 0x4, "PacketPipeLayout::off_0x4_u32 offset mismatch");
static_assert(offsetof(PacketPipeLayout, off_0x8_voidptr) == 0x8, "PacketPipeLayout::off_0x8_voidptr offset mismatch");
static_assert(offsetof(PacketPipeLayout, off_0x10_u32) == 0x10, "PacketPipeLayout::off_0x10_u32 offset mismatch");
static_assert(offsetof(PacketPipeLayout, off_0x28_u32) == 0x28, "PacketPipeLayout::off_0x28_u32 offset mismatch");
static_assert(offsetof(PacketPipeLayout, off_0x2C_u32) == 0x2C, "PacketPipeLayout::off_0x2C_u32 offset mismatch");
static_assert(offsetof(PacketPipeLayout, off_0x30_u32) == 0x30, "PacketPipeLayout::off_0x30_u32 offset mismatch");
static_assert(offsetof(PacketPipeLayout, off_0x38_voidptr) == 0x38, "PacketPipeLayout::off_0x38_voidptr offset mismatch");
static_assert(offsetof(PacketPipeLayout, off_0x40_voidptr) == 0x40, "PacketPipeLayout::off_0x40_voidptr offset mismatch");
static_assert(offsetof(PacketPipeLayout, off_0x208_u32) == 0x208, "PacketPipeLayout::off_0x208_u32 offset mismatch");

// Source: WoW/Source/Net/NetClient/NetClient.cpp (8 funcs, sampled 8)
struct NetClientLayout {
    static constexpr u64 kFirstFuncVa = 0x1411c394cULL;
    u8 pad_00[0x98]; // +0x0..+0x97
    u32 off_0x98_u32; // +0x98 (2 refs, first 0x1411c4570)
    u8 pad_01[0xF4]; // +0x9C..+0x18F
    void* off_0x190_voidptr; // +0x190 (5 refs, first 0x1411c4570)
};
static_assert(offsetof(NetClientLayout, off_0x98_u32) == 0x98, "NetClientLayout::off_0x98_u32 offset mismatch");
static_assert(offsetof(NetClientLayout, off_0x190_voidptr) == 0x190, "NetClientLayout::off_0x190_voidptr offset mismatch");

// Source: WoW/Source/WowConnection/PacketPipe.cpp (7 funcs, sampled 7)
struct Net_PacketPipeLayout {
    static constexpr u64 kFirstFuncVa = 0x140254b70ULL;
    void* off_0x0_voidptr; // +0x0 (11 refs, first 0x140254b70)
    void* off_0x8_voidptr; // +0x8 (6 refs, first 0x140254c70)
    u32 off_0x10_u32; // +0x10 (6 refs, first 0x140254c70)
    u32 off_0x14_u32; // +0x14 (5 refs, first 0x140254c70)
    void* off_0x18_voidptr; // +0x18 (6 refs, first 0x140254b70)
    u8 pad_00[0x8]; // +0x20..+0x27
    u32 off_0x28_u32; // +0x28 (10 refs, first 0x1402552d0)
    u32 off_0x2C_u32; // +0x2C (12 refs, first 0x1402552d0)
    u32 off_0x30_u32; // +0x30 (11 refs, first 0x1402552d0)
    u8 pad_01[0x4]; // +0x34..+0x37
    void* off_0x38_voidptr; // +0x38 (9 refs, first 0x1402552d0)
    void* off_0x40_voidptr; // +0x40 (5 refs, first 0x1402552d0)
};
static_assert(offsetof(Net_PacketPipeLayout, off_0x0_voidptr) == 0x0, "Net_PacketPipeLayout::off_0x0_voidptr offset mismatch");
static_assert(offsetof(Net_PacketPipeLayout, off_0x8_voidptr) == 0x8, "Net_PacketPipeLayout::off_0x8_voidptr offset mismatch");
static_assert(offsetof(Net_PacketPipeLayout, off_0x10_u32) == 0x10, "Net_PacketPipeLayout::off_0x10_u32 offset mismatch");
static_assert(offsetof(Net_PacketPipeLayout, off_0x14_u32) == 0x14, "Net_PacketPipeLayout::off_0x14_u32 offset mismatch");
static_assert(offsetof(Net_PacketPipeLayout, off_0x18_voidptr) == 0x18, "Net_PacketPipeLayout::off_0x18_voidptr offset mismatch");
static_assert(offsetof(Net_PacketPipeLayout, off_0x28_u32) == 0x28, "Net_PacketPipeLayout::off_0x28_u32 offset mismatch");
static_assert(offsetof(Net_PacketPipeLayout, off_0x2C_u32) == 0x2C, "Net_PacketPipeLayout::off_0x2C_u32 offset mismatch");
static_assert(offsetof(Net_PacketPipeLayout, off_0x30_u32) == 0x30, "Net_PacketPipeLayout::off_0x30_u32 offset mismatch");
static_assert(offsetof(Net_PacketPipeLayout, off_0x38_voidptr) == 0x38, "Net_PacketPipeLayout::off_0x38_voidptr offset mismatch");
static_assert(offsetof(Net_PacketPipeLayout, off_0x40_voidptr) == 0x40, "Net_PacketPipeLayout::off_0x40_voidptr offset mismatch");

// Source: WoW/Source/WowConnection/WowConnection.cpp (7 funcs, sampled 7)
struct WowConnectionLayout {
    static constexpr u64 kFirstFuncVa = 0x14024e760ULL;
    u8 pad_00[0x48]; // +0x0..+0x47
    void* off_0x48_voidptr; // +0x48 (5 refs, first 0x14024e760)
    u8 pad_01[0x20]; // +0x50..+0x6F
    void* off_0x70_voidptr; // +0x70 (5 refs, first 0x14024e760)
    u8 pad_02[0x48]; // +0x78..+0xBF
    void* off_0xC0_voidptr; // +0xC0 (3 refs, first 0x14024e760)
    u8 pad_03[0x10]; // +0xC8..+0xD7
    void* off_0xD8_voidptr; // +0xD8 (2 refs, first 0x14024f350)
    u8 pad_04[0x18]; // +0xE0..+0xF7
    f64 off_0xF8_f64; // +0xF8 (2 refs, first 0x14024e760)
    u8 pad_05[0x8]; // +0x100..+0x107
    u32 off_0x108_u32; // +0x108 (2 refs, first 0x14024e760)
    u8 pad_06[0x4]; // +0x10C..+0x10F
    u16 off_0x110_u16; // +0x110 (2 refs, first 0x14024f350)
    u8 pad_07[0x16]; // +0x112..+0x127
    f64 off_0x128_f64; // +0x128 (2 refs, first 0x14024e760)
    u8 pad_08[0x8]; // +0x130..+0x137
    u32 off_0x138_u32; // +0x138 (2 refs, first 0x14024e760)
};
static_assert(offsetof(WowConnectionLayout, off_0x48_voidptr) == 0x48, "WowConnectionLayout::off_0x48_voidptr offset mismatch");
static_assert(offsetof(WowConnectionLayout, off_0x70_voidptr) == 0x70, "WowConnectionLayout::off_0x70_voidptr offset mismatch");
static_assert(offsetof(WowConnectionLayout, off_0xC0_voidptr) == 0xC0, "WowConnectionLayout::off_0xC0_voidptr offset mismatch");
static_assert(offsetof(WowConnectionLayout, off_0xD8_voidptr) == 0xD8, "WowConnectionLayout::off_0xD8_voidptr offset mismatch");
static_assert(offsetof(WowConnectionLayout, off_0xF8_f64) == 0xF8, "WowConnectionLayout::off_0xF8_f64 offset mismatch");
static_assert(offsetof(WowConnectionLayout, off_0x108_u32) == 0x108, "WowConnectionLayout::off_0x108_u32 offset mismatch");
static_assert(offsetof(WowConnectionLayout, off_0x110_u16) == 0x110, "WowConnectionLayout::off_0x110_u16 offset mismatch");
static_assert(offsetof(WowConnectionLayout, off_0x128_f64) == 0x128, "WowConnectionLayout::off_0x128_f64 offset mismatch");
static_assert(offsetof(WowConnectionLayout, off_0x138_u32) == 0x138, "WowConnectionLayout::off_0x138_u32 offset mismatch");

// Source: WoW/Source/WowServices/PacketPipe_CliSvr.cpp (6 funcs, sampled 6)
struct PacketPipe_CliSvrLayout {
    static constexpr u64 kFirstFuncVa = 0x141c4eea0ULL;
    void* off_0x0_voidptr; // +0x0 (4 refs, first 0x141c4eea0)
    u8 pad_00[0x200]; // +0x8..+0x207
    u32 off_0x208_u32; // +0x208 (8 refs, first 0x141c4f7b0)
    u8 pad_01[0x10]; // +0x20C..+0x21B
    u32 off_0x21C_u32; // +0x21C (8 refs, first 0x141c4f7b0)
    u8 pad_02[0x10]; // +0x220..+0x22F
    void* off_0x230_voidptr; // +0x230 (8 refs, first 0x141c4f7b0)
    void* off_0x238_voidptr; // +0x238 (8 refs, first 0x141c4f7b0)
};
static_assert(offsetof(PacketPipe_CliSvrLayout, off_0x0_voidptr) == 0x0, "PacketPipe_CliSvrLayout::off_0x0_voidptr offset mismatch");
static_assert(offsetof(PacketPipe_CliSvrLayout, off_0x208_u32) == 0x208, "PacketPipe_CliSvrLayout::off_0x208_u32 offset mismatch");
static_assert(offsetof(PacketPipe_CliSvrLayout, off_0x21C_u32) == 0x21C, "PacketPipe_CliSvrLayout::off_0x21C_u32 offset mismatch");
static_assert(offsetof(PacketPipe_CliSvrLayout, off_0x230_voidptr) == 0x230, "PacketPipe_CliSvrLayout::off_0x230_voidptr offset mismatch");
static_assert(offsetof(PacketPipe_CliSvrLayout, off_0x238_voidptr) == 0x238, "PacketPipe_CliSvrLayout::off_0x238_voidptr offset mismatch");

// === END AUTO-VERIFIED IDA OUTLINE ===

} // namespace wow
