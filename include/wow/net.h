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
    u64 slot1;
    void (*OnRecv)(void* self, PacketBuffer* buf);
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
    void (*OnConnect)(void* self, void* conn, u32 timestamp, const void* addr);
    void (*OnClose)(void* self, void* conn, u32 timestamp, const void* addr);
    void (*OnData)(void* self, void* conn, u32 timestamp, void* packetBuf);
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
    i32 direction;          // +0x18 (1 = incoming, 0 = outgoing)
    u32 pad1C;              // +0x1C
};
static_assert(sizeof(WowConnQueuedPacket) == 32, "WowConnQueuedPacket size mismatch");
static_assert(offsetof(WowConnQueuedPacket, timestamp) == 16, "WowConnQueuedPacket::timestamp");
static_assert(offsetof(WowConnQueuedPacket, payloadSize) == 20, "WowConnQueuedPacket::payloadSize");
static_assert(offsetof(WowConnQueuedPacket, direction) == 24, "WowConnQueuedPacket::direction");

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
    u32 pad098;                     // +0x098
    u32 maxRecvQueueBytes;          // +0x09C (156)
    u32 lastQueueCheckMs;           // +0x0A0 (160)
    u32 pad0A4;                     // +0x0A4
    WowConnListNode sendQueue;      // +0x0A8 (qword[21..22])
    i32 connectionParam;            // +0x0B8 (184)
    u32 pad0BC;                     // +0x0BC
    std::int64_t socketHandle;      // +0x0C0 (qword[24])
    u64 pad0C8;                     // +0x0C8
    u32 pad0D0;                     // +0x0D0
    u32 connState;                  // +0x0D4 (dword[53])
    WowConnHandler* handler;        // +0x0D8 (qword[27])
    PacketPipeRefObj* pipeRef;      // +0x0E0 (qword[28])
    u64 pad0E8[2];                  // +0x0E8..+0x0F7
    WowConnSockAddr localAddr;      // +0x0F8 (qword[31..33])
    u16 localPort;                  // +0x110 (272)
    u8 pad112[22];                  // +0x112..+0x127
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
    u8 pad210[40];                  // +0x210..+0x237
    u64 totalBytesReceived;         // +0x238 (568)
    u8 pad240[9];                   // +0x240..+0x248
    u8 pollCloseRequested;          // +0x249 (585)
    u8 pad24A[4];                   // +0x24A..+0x24D
    u8 closingFlag;                 // +0x24E (590)
    u8 pad24F;                      // +0x24F
};
static_assert(sizeof(WowConnection) == 592, "WowConnection size mismatch");
static_assert(offsetof(WowConnection, callbackSlotA) == 72, "WowConnection::callbackSlotA");
static_assert(offsetof(WowConnection, callbackSlotB) == 112, "WowConnection::callbackSlotB");
static_assert(offsetof(WowConnection, maxRecvQueueBytes) == 156, "WowConnection::maxRecvQueueBytes");
static_assert(offsetof(WowConnection, sendQueue) == 168, "WowConnection::sendQueue");
static_assert(offsetof(WowConnection, connectionParam) == 184, "WowConnection::connectionParam");
static_assert(offsetof(WowConnection, socketHandle) == 192, "WowConnection::socketHandle");
static_assert(offsetof(WowConnection, handler) == 216, "WowConnection::handler");
static_assert(offsetof(WowConnection, localAddr) == 248, "WowConnection::localAddr");
static_assert(offsetof(WowConnection, localPort) == 272, "WowConnection::localPort");
static_assert(offsetof(WowConnection, remoteAddr) == 296, "WowConnection::remoteAddr");
static_assert(offsetof(WowConnection, stateLock) == 408, "WowConnection::stateLock");
static_assert(offsetof(WowConnection, ioLock) == 488, "WowConnection::ioLock");
static_assert(offsetof(WowConnection, totalBytesReceived) == 568, "WowConnection::totalBytesReceived");
static_assert(offsetof(WowConnection, pollCloseRequested) == 585, "WowConnection::pollCloseRequested");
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

struct WebSocketHandlerVtable {
    void (*Destroy)(void* self, std::int64_t flags);
    u8 (*StartClientHandshake)(void* self, void* req, void* cb);
    u8 (*StartServerHandshake)(void* self, void* req, void* cb);
};
static_assert(offsetof(WebSocketHandlerVtable, StartClientHandshake) == 8, "StartClientHandshake");
static_assert(offsetof(WebSocketHandlerVtable, StartServerHandshake) == 16, "StartServerHandshake");

struct WebSocketHandler {
    const WebSocketHandlerVtable* vtable;
};

struct WebSocketInlineCallbackVtable {
    void (*Destroy)(void* self, u32 flags);
    u64 (*Invoke)(void* self, void* codePtr, const char** msgPtr);
};

struct WebSocketOwner {
    u64 pad00;                      // +0x00
    u64 mutex;                      // +0x08
    WowConnection* conn;            // +0x10
    u64 pad18;                      // +0x18
    WebSocketHandler* handler;      // +0x20 (32)
    u8 pad28[48];                   // +0x28..+0x57
    char* protocolPtr;              // +0x58 (88)
    u64 protocolLen;                // +0x60 (96)
    u64 protocolCapFlags;           // +0x68 (104)
    char protocolInline[16];        // +0x70..+0x7F
    u8 pad80[112];                  // +0x80..+0xEF
    u64 errorCallbackSlot[5];       // +0xF0 (240)
};
static_assert(offsetof(WebSocketOwner, mutex) == 8, "WebSocketOwner::mutex");
static_assert(offsetof(WebSocketOwner, conn) == 16, "WebSocketOwner::conn");
static_assert(offsetof(WebSocketOwner, handler) == 32, "WebSocketOwner::handler");
static_assert(offsetof(WebSocketOwner, protocolPtr) == 88, "WebSocketOwner::protocolPtr");
static_assert(offsetof(WebSocketOwner, errorCallbackSlot) == 240, "WebSocketOwner::errorCallbackSlot");

// WowConnection operations
std::int64_t WowConnectionDestroy(WowConnection* conn);
WowConnQueuedPacket* WowConnectionAllocQueuedPacket(u32 payloadSize);
std::int64_t WowConnectionCheckAccept(WowConnection* listener);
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
u64 WebSocketOnConnected(WebSocketOwner* owner, std::int64_t arg2, WowConnection* conn,
                         std::int64_t arg4, WebSocketHandler* remoteAddrObj);

// CurlThunks operations (WoW/Source/WowServices/CurlThunks.cpp)
void* CurlCallocThunk(u64 count, u64 elemSize);
void* CurlMallocThunk(u32 size);
void* CurlReallocThunk(void* ptr, u32 size);
u16* CurlWcsdupThunk(const u16* src);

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

struct NetClientHeldNode {
    NetClientHeldNode* next;                // +0x00
    NetClientHeldNode* prev;                // +0x08
    i32 channelArg;                         // +0x10 (16)
    u32 pad14;                              // +0x14
    const void* dsVtable;                   // +0x18 (24)
    u8* dsBuffer;                           // +0x20 (32)
    u32 dsBaseOffset;                       // +0x28 (40)
    u32 dsAllocSize;                        // +0x2C (44)
    u32 dsWriteSize;                        // +0x30 (48)
    i32 dsReadOffset;                       // +0x34 (52)
};
static_assert(sizeof(NetClientHeldNode) == 56, "NetClientHeldNode size mismatch");
static_assert(offsetof(NetClientHeldNode, dsVtable) == 24, "NetClientHeldNode::dsVtable");
static_assert(offsetof(NetClientHeldNode, dsReadOffset) == 52, "NetClientHeldNode::dsReadOffset");

struct NetClientHeldList {
    u64 linkOffset;                         // +0x00
    NetClientHeldNode* tail;                // +0x08
    NetClientHeldNode* head;                // +0x10
};
static_assert(sizeof(NetClientHeldList) == 24, "NetClientHeldList size mismatch");

struct NetClientChannelState {
    u8 flags;                               // +0x00
    u8 pad01[48];                           // +0x01..+0x30
};
static_assert(sizeof(NetClientChannelState) == 49, "NetClientChannelState size mismatch");

struct NetClient {
    u8 pad00[112];                          // +0x00..+0x6F
    u8 stateMutex[40];                      // +0x70 (112)
    i32 netState;                           // +0x98 (152)
    u32 pad9C;                              // +0x9C
    void* eventQueue;                       // +0xA0 (160)
    u8 padA8[184];                          // +0xA8..+0x15F
    u64 redirectKeys[2];                    // +0x160 (352)
    u32 bytesSentTotal;                     // +0x170 (368)
    u8 pad174[8];                           // +0x174..+0x17B
    i32 connectionParam;                    // +0x17C (380)
    u8 pad180[16];                          // +0x180..+0x18F
    WowConnection* connections[4];          // +0x190 (400)
    NetZlibStream* inflateStreams[4];       // +0x1B0 (432)
    NetClientHeldList heldLists[2];         // +0x1D0 (464) -> tail at +472 / +496
    u32 redirectTokens[2];                  // +0x200 (512)
    u8 channelFlags[2];                     // +0x208 (520)
    NetClientChannelState channelStates[4]; // +0x20A (522)
    u8 pad2CE[74];                          // +0x2CE..+0x317
    u8 rsaVerifyKey[64];                    // +0x318 (792)
};
static_assert(offsetof(NetClient, bytesSentTotal) == 368, "NetClient::bytesSentTotal");
static_assert(offsetof(NetClient, heldLists) == 464, "NetClient::heldLists");
static_assert(offsetof(NetClient, channelStates) == 522, "NetClient::channelStates");
static_assert(offsetof(NetClient, stateMutex) == 112, "NetClient::stateMutex");
static_assert(offsetof(NetClient, netState) == 152, "NetClient::netState");
static_assert(offsetof(NetClient, eventQueue) == 160, "NetClient::eventQueue");
static_assert(offsetof(NetClient, redirectKeys) == 352, "NetClient::redirectKeys");
static_assert(offsetof(NetClient, connectionParam) == 380, "NetClient::connectionParam");
static_assert(offsetof(NetClient, connections) == 400, "NetClient::connections");
static_assert(offsetof(NetClient, inflateStreams) == 432, "NetClient::inflateStreams");
static_assert(offsetof(NetClient, redirectTokens) == 512, "NetClient::redirectTokens");
static_assert(offsetof(NetClient, channelFlags) == 520, "NetClient::channelFlags");
static_assert(offsetof(NetClient, rsaVerifyKey) == 792, "NetClient::rsaVerifyKey");

struct NetRedirectRequest {
    u64 pad00;                              // +0x00
    NetClient* client;                      // +0x08
    WowConnection* sourceConn;              // +0x10 (16)
    u64 pad18;                              // +0x18
    u8 targetAddrBytes[16];                 // +0x20 (32)
    u32 targetAddrType;                     // +0x30 (48)
    u32 pad34;                              // +0x34
    u16 targetPort;                         // +0x38 (56)
    u8 signature[262];                      // +0x3A (58..319)
    u32 redirectToken;                      // +0x140 (320)
    u8 channelIndex;                        // +0x144 (324)
    u8 pad145[3];                           // +0x145..+0x147
    u64 redirectKey;                        // +0x148 (328)
};
static_assert(offsetof(NetRedirectRequest, client) == 8, "NetRedirectRequest::client");
static_assert(offsetof(NetRedirectRequest, targetAddrBytes) == 32, "NetRedirectRequest::targetAddrBytes");
static_assert(offsetof(NetRedirectRequest, targetAddrType) == 48, "NetRedirectRequest::targetAddrType");
static_assert(offsetof(NetRedirectRequest, targetPort) == 56, "NetRedirectRequest::targetPort");
static_assert(offsetof(NetRedirectRequest, signature) == 58, "NetRedirectRequest::signature");
static_assert(offsetof(NetRedirectRequest, redirectToken) == 320, "NetRedirectRequest::redirectToken");
static_assert(offsetof(NetRedirectRequest, channelIndex) == 324, "NetRedirectRequest::channelIndex");
static_assert(offsetof(NetRedirectRequest, redirectKey) == 328, "NetRedirectRequest::redirectKey");

void* NetClientZlibAlloc(void* opaque, u32 items, u32 size);
std::int64_t NetClientInitInflateStream(NetClient* client, i32 connIndex);
u32 NetClientInitialize(NetClient* client);
std::int64_t NetClientOnConnected(NetClient* client, const NetConnectEvent* ev, u16 port);
std::int64_t NetClientOnConnectedLocked(NetClient* client, const NetConnectEvent* ev);
std::int64_t NetClientDisconnect(NetClient* client, u32 reason);
std::int64_t NetClientConnectToRedirect(const NetRedirectRequest* req);
std::int64_t NetClientDecompressPacket(NetClient* client, WowConnection* conn,
                                       const u32* header, i32 packetLen);
struct CDataStore;

std::int64_t NetClientProcessIncomingPacket(NetClient* client, WowConnection* conn, i32 flags,
                                            u16* payload, u64 size);
std::int64_t NetClientSendDataStore(NetClient* client, CDataStore* ds, i32 channelMode);
std::int64_t NetClientSendSerializableMessage(NetClient* client, void* msgObj, WowConnection* conn);

// Additional WowConnection / PacketPipe / WebSocket / HTTP / SSL BIO blueprints
struct SslBioContext {
    u64 pad00;                              // +0x00
    WowConnection* conn;                    // +0x08
    i32 state;                              // +0x10 (16; 1 = connected)
    u32 pad14;                              // +0x14
};
static_assert(offsetof(SslBioContext, conn) == 8, "SslBioContext::conn");
static_assert(offsetof(SslBioContext, state) == 16, "SslBioContext::state");

struct WebSocketConnBox {
    u64 pad00;                              // +0x00
    u8 lock[8];                             // +0x08
    WowConnection* conn;                    // +0x10 (16)
};
static_assert(offsetof(WebSocketConnBox, conn) == 16, "WebSocketConnBox::conn");

struct WebSocketConnWrapper {
    u64 pad00;                              // +0x00
    WowConnection* conn;                    // +0x08
};
static_assert(offsetof(WebSocketConnWrapper, conn) == 8, "WebSocketConnWrapper::conn");

struct WebSocketLockedWrapper {
    u64 pad00;                              // +0x00
    WebSocketConnBox* box;                  // +0x08
};
static_assert(offsetof(WebSocketLockedWrapper, box) == 8, "WebSocketLockedWrapper::box");

struct WebSocketFramePayload {
    u64 pad00;                              // +0x00
    u8* data;                               // +0x08
    i32 length;                             // +0x10 (16)
    u32 pad14;                              // +0x14
};
static_assert(offsetof(WebSocketFramePayload, data) == 8, "WebSocketFramePayload::data");
static_assert(offsetof(WebSocketFramePayload, length) == 16, "WebSocketFramePayload::length");

struct HttpRequestVtable {
    u64 slot0;
    u64 slot1;
    void (*AppendRaw)(void* self, const char* text);
};

struct HttpRequestBuffer {
    const HttpRequestVtable* vtable;        // +0x00
    u8* headerData;                         // +0x08
    i32 headerLen;                          // +0x10 (16)
    u32 pad14;                              // +0x14
    u8 pad18[32];                           // +0x18..+0x37
    u8* bodyData;                           // +0x38 (56)
    i32 bodyLen;                            // +0x40 (64)
    u32 pad44;                              // +0x44
    u8 pad48[24];                           // +0x48..+0x5F
    const char* method;                     // +0x60 (96)
    const char* uri;                        // +0x68 (104)
    const char* host;                       // +0x70 (112)
    const char* headers[22];                // +0x78 (120)
};
static_assert(offsetof(HttpRequestBuffer, bodyData) == 56, "HttpRequestBuffer::bodyData");
static_assert(offsetof(HttpRequestBuffer, method) == 96, "HttpRequestBuffer::method");
static_assert(offsetof(HttpRequestBuffer, headers) == 120, "HttpRequestBuffer::headers");

std::int64_t WowConnectionProcessDelayedPackets(WowConnection* conn);
std::int64_t WowConnectionPollRead(WowConnection* conn);
std::int64_t PacketPipeSendPrefixedLength(PacketPipe* pipe, const PacketBuffer* bufs, i32 count);
std::int64_t SslBioWriteDirect(SslBioContext* bio, u8* data, u64 len, u64* outWritten);
std::int64_t SslBioWriteFromHandle(void* handle, u8* data, u64 len, u64* outWritten);
std::int64_t WebSocketSendPacketView(WebSocketConnWrapper* wrapper, u8* const* dataPtr, const i32* lenPtr);
std::int64_t WebSocketSendPacketViewLocked(WebSocketLockedWrapper* wrapper, u8* const* dataPtr, const i32* lenPtr);
std::int64_t WebSocketSendPongFrame(void* wsConn, const WebSocketFramePayload* payload);
u32 HttpRequestSerializeAndSend(HttpRequestBuffer* req, WowConnection* conn);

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

struct JamMirrorBlock4 {
    u32 idA;                // +0x00
    f32 floatA;             // +0x04
    u32 idB;                // +0x08
    u32 idC;                // +0x0C
};
static_assert(sizeof(JamMirrorBlock4) == 16, "JamMirrorBlock4 size mismatch");

#pragma pack(push, 1)
template <std::size_t N>
union JamStringSlot {
    u32 len;
    char text[N];
};
#pragma pack(pop)

struct JamChatReportPayload {
    u8 pad00[32];               // +0x00..+0x1F
    u64 accountGuidLo;          // +0x20 (32)
    u64 accountGuidHi;          // +0x28 (40)
    JamStringSlot<129> sender;  // +0x30 (48)
    JamStringSlot<1027> message;// +0xB1 (177)
    u32 reportVal0;             // +0x4B4 (1204)
    u32 reportVal1;             // +0x4B8 (1208)
    u32 reportVal2;             // +0x4BC (1212)
    u32 reportVal3;             // +0x4C0 (1216)
    u32 reportVal4;             // +0x4C4 (1220)
    u8 categoryByte;            // +0x4C8 (1224)
    u8 flagBit;                 // +0x4C9 (1225)
    u8 pad4CA[2];
};
static_assert(offsetof(JamChatReportPayload, sender) == 48, "JamChatReportPayload::sender");
static_assert(offsetof(JamChatReportPayload, message) == 177, "JamChatReportPayload::message");
static_assert(offsetof(JamChatReportPayload, reportVal0) == 1204, "JamChatReportPayload::reportVal0");
static_assert(offsetof(JamChatReportPayload, categoryByte) == 1224, "JamChatReportPayload::categoryByte");

struct JamGuildRosterEntry {
    u32 entryId;                // +0x00
    JamStringSlot<260> member;  // +0x04..+0x107
    u32 rosterVal0;             // +0x108 (264)
    u32 rosterVal1;             // +0x10C (268)
    u32 rosterVal2;             // +0x110 (272)
    u32 rosterVal3;             // +0x114 (276)
    u32 rosterVal4;             // +0x118 (280)
    u8 statusByte;              // +0x11C (284)
    u8 pad11D[3];
    u32 trailingValue;          // +0x120 (288)
};
static_assert(offsetof(JamGuildRosterEntry, member) == 4, "JamGuildRosterEntry::member");
static_assert(offsetof(JamGuildRosterEntry, rosterVal0) == 264, "JamGuildRosterEntry::rosterVal0");
static_assert(offsetof(JamGuildRosterEntry, statusByte) == 284, "JamGuildRosterEntry::statusByte");
static_assert(offsetof(JamGuildRosterEntry, trailingValue) == 288, "JamGuildRosterEntry::trailingValue");

struct JamTwoPackedStrings {
    JamStringSlot<128> first;   // +0x00
    JamStringSlot<128> second;  // +0x80 (128)
};
static_assert(offsetof(JamTwoPackedStrings, second) == 128, "JamTwoPackedStrings::second");

struct JamFivePackedStrings {
    JamStringSlot<257> title;   // +0x00..+0x100
    u8 highBitFlag;             // +0x101 (257)
    u8 pad102[6];               // +0x102..+0x107
    u8 guidBytes[16];           // +0x108 (264 = dword[66])
    JamStringSlot<52> author;   // +0x118 (280 = dword[70])
    u32 metaVal0;               // +0x14C (332)
    u32 metaVal1;               // +0x150
    u32 metaVal2;               // +0x154
    u32 metaVal3;               // +0x158
    u32 metaVal4;               // +0x15C
    u32 metaVal5;               // +0x160
    u32 metaVal6;               // +0x164
    u32 metaVal7;               // +0x168
    u32 metaVal8;               // +0x16C
    JamStringSlot<128> bodyA;   // +0x170 (368 = dword[92])
    JamStringSlot<128> bodyB;   // +0x1F0 (496 = dword[124])
    JamStringSlot<128> bodyC;   // +0x270 (624 = dword[156])
};
static_assert(offsetof(JamFivePackedStrings, highBitFlag) == 257, "JamFivePackedStrings::highBitFlag");
static_assert(offsetof(JamFivePackedStrings, guidBytes) == 264, "JamFivePackedStrings::guidBytes");
static_assert(offsetof(JamFivePackedStrings, author) == 280, "JamFivePackedStrings::author");
static_assert(offsetof(JamFivePackedStrings, metaVal0) == 332, "JamFivePackedStrings::metaVal0");
static_assert(offsetof(JamFivePackedStrings, bodyA) == 368, "JamFivePackedStrings::bodyA");
static_assert(offsetof(JamFivePackedStrings, bodyB) == 496, "JamFivePackedStrings::bodyB");
static_assert(offsetof(JamFivePackedStrings, bodyC) == 624, "JamFivePackedStrings::bodyC");

struct JamMirrorBlock23 {
    u32 idA;                // +0x00
    u32 idB;                // +0x04
    f32 floatsA[9];         // +0x08..+0x2B
    u32 flagsA;             // +0x2C
    f32 floatsB[9];         // +0x30..+0x53
    u32 flagsB;             // +0x54
    u32 flagsC;             // +0x58
};
static_assert(sizeof(JamMirrorBlock23) == 92, "JamMirrorBlock23 size mismatch");

struct JamStatString12 {
    u8 pad00[32];               // +0x00..+0x1F
    u32 headerId;               // +0x20 (dword[8])
    JamStringSlot<128> text;    // +0x24..+0xA3 (dword[9..40])
    u32 stats[11];              // +0xA4..+0xCF (dword[41..51])
};
static_assert(offsetof(JamStatString12, headerId) == 32, "JamStatString12::headerId");
static_assert(offsetof(JamStatString12, text) == 36, "JamStatString12::text");
static_assert(offsetof(JamStatString12, stats) == 164, "JamStatString12::stats");

struct JamStatString13 {
    u8 pad00[32];               // +0x00..+0x1F
    u32 stats[13];              // +0x20..+0x53 (dword[8..20])
    JamStringSlot<256> text;    // +0x54..+0x153 (dword[21])
};
static_assert(offsetof(JamStatString13, stats) == 32, "JamStatString13::stats");
static_assert(offsetof(JamStatString13, text) == 84, "JamStatString13::text");

struct JamStatString7 {
    u8 pad00[32];               // +0x00..+0x1F
    u32 valuesA[5];             // +0x20..+0x33 (32..48)
    u8 modeByte;                // +0x34 (52)
    u8 pad35[3];                // +0x35..+0x37
    u32 valuesB[2];             // +0x38..+0x3F (56..60)
    JamStringSlot<256> text;    // +0x40 (64)
};
static_assert(offsetof(JamStatString7, modeByte) == 52, "JamStatString7::modeByte");
static_assert(offsetof(JamStatString7, text) == 64, "JamStatString7::text");

struct JamProfileBlock {
    u32 id0;                    // +0x00
    u32 id1;                    // +0x04
    JamStringSlot<64> nameA;    // +0x08..+0x47
    u32 statsA[7];              // +0x48..+0x63 (72..96)
    u32 pad64;                  // +0x64
    u64 timestamp;              // +0x68 (104)
    JamStringSlot<64> nameB;    // +0x70..+0xAF (112)
    u32 statsB[3];              // +0xB0..+0xBB (176..184)
    JamStringSlot<64> nameC;    // +0xBC..+0xFB (188)
    u8 extraBytes[32];          // +0xFC..+0x11B (252)
};
static_assert(offsetof(JamProfileBlock, statsA) == 72, "JamProfileBlock::statsA");
static_assert(offsetof(JamProfileBlock, timestamp) == 104, "JamProfileBlock::timestamp");
static_assert(offsetof(JamProfileBlock, nameB) == 112, "JamProfileBlock::nameB");
static_assert(offsetof(JamProfileBlock, statsB) == 176, "JamProfileBlock::statsB");
static_assert(offsetof(JamProfileBlock, nameC) == 188, "JamProfileBlock::nameC");
static_assert(offsetof(JamProfileBlock, extraBytes) == 252, "JamProfileBlock::extraBytes");

struct JamMailEntry {
    u8 pad00[32];               // +0x00..+0x1F
    u8 senderGuid[16];          // +0x20 (32)
    u8 receiverGuid[16];        // +0x30 (48)
    JamStringSlot<312> subject; // +0x40..+0x177 (64..375)
    u8 subBlockA[72];           // +0x178..+0x1BF (376..447)
    u8 subBlockB[352];          // +0x1C0..+0x31F (448..799)
    u64 mailTimestamp;          // +0x320 (800)
    u8 flagA;                   // +0x328 (808)
    u8 flagB;                   // +0x329 (809)
    u8 mailType;                // +0x32A (810)
    u8 pad32B;                  // +0x32B
    u32 mailId;                 // +0x32C (812)
    u32 flags;                  // +0x330 (816)
};
static_assert(offsetof(JamMailEntry, subject) == 64, "JamMailEntry::subject");
static_assert(offsetof(JamMailEntry, subBlockA) == 376, "JamMailEntry::subBlockA");
static_assert(offsetof(JamMailEntry, subBlockB) == 448, "JamMailEntry::subBlockB");
static_assert(offsetof(JamMailEntry, mailTimestamp) == 800, "JamMailEntry::mailTimestamp");
static_assert(offsetof(JamMailEntry, mailId) == 812, "JamMailEntry::mailId");

bool JamReadPacketU8_12U32_Bit(JamStatsPacketPayload* out, CDataStore* ds);
void JamReadMirrorBlock4Fields(JamMirrorHolder* holder, CDataStore* ds, bool rawCopy);
void JamReadMirrorBlock8Fields(JamMirrorHolder* holder, CDataStore* ds, bool rawCopy);
void JamReadMirrorBlock12Fields(JamMirrorHolder* holder, CDataStore* ds, bool rawCopy);
void JamReadMirrorBlock17Fields(JamMirrorHolder* holder, CDataStore* ds, bool rawCopy);
void JamReadMirrorBlock23Fields(JamMirrorHolder* holder, CDataStore* ds, bool rawCopy);
CDataStore* JamReadChatReportPayload(JamChatReportPayload* out, CDataStore* ds);
CDataStore* JamReadGuildRosterEntry(JamGuildRosterEntry* out, CDataStore* ds);
CDataStore* JamReadTwoPackedStrings(JamTwoPackedStrings* out, CDataStore* ds);
CDataStore* JamReadFivePackedStrings(JamFivePackedStrings* out, CDataStore* ds);
CDataStore* JamReadStatString12(JamStatString12* out, CDataStore* ds);
CDataStore* JamReadStatString13(JamStatString13* out, CDataStore* ds);
CDataStore* JamReadStatString7(JamStatString7* out, CDataStore* ds);
CDataStore* JamReadProfileBlock(JamProfileBlock* out, CDataStore* ds);
CDataStore* JamReadMailEntry(JamMailEntry* out, CDataStore* ds, u8 modeFlag);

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
