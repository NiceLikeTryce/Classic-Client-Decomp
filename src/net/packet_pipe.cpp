#include "wow/net.h"

#include <cstring>
#include <intrin.h>
#include <malloc.h>

namespace wow {

using i8 = std::int8_t;
using i64 = std::int64_t;

extern "C" {
extern const void* g_packetPipeBaseVtable;      // 0x1425E9778
extern const void* g_packetPipeFixedVtable;     // 0x1425E9D40
extern const void* g_packetPipeCliSvrSwVtable;  // 0x142850A88
extern const void* g_packetPipeCliSvrHwVtable;  // 0x142850AA8

void* net_smem_alloc(u64 size, i32 flags, u32 fileLow, i32 fileHash, i32 line, i32 zero); // 0x14020BCA0
i64 net_smem_free(void* ptr, const char* file, i32 line, i32 flags);                       // 0x14020BD90
void net_operator_delete(void* ptr, u64 size);                                             // 0x14020AE60
void* net_memmove(void* dst, const void* src, u64 len);                                    // 0x1404FFE30
const void* net_memchr(const void* buf, i32 ch, u64 len);                                  // 0x1405009C0
u64 net_packet_pipe_destroy_base(PacketPipe* pipe);                                        // 0x140255720
i64 net_wowconn_on_recv(void* connection, PacketBuffer* buf);                              // 0x140252BA0
i64 net_wowconn_send_raw(void* connection, PacketBuffer* bufs, u32 count);                 // 0x140252F90
i64 net_wowconn_send_packet(void* connection, PacketBuffer* bufs, u32 count);              // 0x1402532E0
SslBioContext* net_ssl_lookup_bio(void* handle);                                           // 0x1425454E0
i64 net_wowconn_abort(void* connection);                                                   // 0x140250EE0
u8 net_aes_gcm_start_sw(void* ctx, void* state, const void* iv, u64 ivLen);                // 0x142106810
void net_aes_gcm_encrypt_sw(void* ctx, void* state, u8* data, u32 len);                    // 0x142104780
u8 net_aes_gcm_finish_sw(void* ctx, void* state, void* outTag);                            // 0x1421054B0
u8 net_aes_gcm_decrypt_sw(void* ctx, i32 aad0, i32 aad1, u8* data, u64 len,
                          const void* iv, u64 ivLen, const u8* tag, u64 tagLen);           // 0x142104260
u8 net_aes_gcm_decrypt_hw(void* ctx, i32 aad0, i32 aad1, u8* data, u64 len,
                          const void* iv, u64 ivLen, const u8* tag, u64 tagLen);           // 0x142103750
}

namespace {

constexpr char kPacketPipeHeaderPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowConnection\\PacketPipe.h";
constexpr char kPacketPipeCppPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowConnection\\PacketPipe.cpp";
constexpr char kPacketPipeCliSvrPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowServices\\PacketPipe_CliSvr.cpp";

__forceinline i32 Fnv1aPathHash(const char* path) {
    u32 hash = 2166136261u;
    for (const char* p = path;;) {
        u32 c = static_cast<u8>(*p++);
        if (!c) return static_cast<i32>(hash);
        hash = (c ^ hash) * 16777619u;
    }
}

inline void* AllocPacketPipeBuf(u64 size, const char* file, i32 line) {
    return net_smem_alloc(size, 3, static_cast<u32>(reinterpret_cast<uintptr_t>(file)),
                          Fnv1aPathHash(file), line, 0);
}

inline void FreePacketBufferSlice(PacketBuffer* bufs, i32 count) {
    for (i32 i = 0; i < count; ++i) {
        net_smem_free(bufs[i].ownedBuffer, kPacketPipeHeaderPath, 34, 0);
    }
}

inline void CopyShallowBuffers(PacketBuffer* dst, const PacketBuffer* src, i32 count) {
    for (i32 i = 0; i < count; ++i) {
        dst[i].data = src[i].data;
        dst[i].ownedBuffer = nullptr;
        dst[i].length = src[i].length;
        dst[i].headRoom = src[i].headRoom;
        dst[i].tailRoom = src[i].tailRoom;
    }
}

} // namespace

// 0x140255720 (67B)
u64 PacketPipeDestroyBase(PacketPipe* pipe) {
    pipe->vtable = &g_packetPipeBaseVtable;
    PacketPipeRefObj* ref = pipe->refObj;
    u64 res = reinterpret_cast<u64>(&g_packetPipeBaseVtable);
    if (ref != nullptr) {
        res = static_cast<u32>(_InterlockedExchangeAdd(&ref->refCount, -1));
        if (static_cast<i32>(res) == 1) {
            ref->vtable->Destroy(ref, 1);
        }
        pipe->refObj = nullptr;
    }
    return res;
}

// 0x1402557E0 (135B)
PacketPipeFixedHeader* PacketPipeFixedHeaderScalarDtor(PacketPipeFixedHeader* pipe, u32 flags) {
    pipe->base.vtable = &g_packetPipeFixedVtable;
    net_smem_free(pipe->reassemblyBuf, kPacketPipeCppPath, 376, 0);
    PacketPipeDestroyBase(&pipe->base);
    if ((flags & 1u) != 0) {
        net_operator_delete(pipe, sizeof(PacketPipeFixedHeader));
    }
    return pipe;
}

// 0x140255870 (301B)
u8* PacketBufferReservePrefix(PacketBuffer* buf, i32 bytes) {
    i32 headRoom = buf->headRoom;
    i32 length = buf->length;
    if (headRoom >= bytes) {
        buf->data -= bytes;
        buf->length = length + bytes;
        buf->headRoom = headRoom - bytes;
        return buf->data;
    }
    if (headRoom + buf->tailRoom >= bytes) {
        net_memmove(buf->data + (bytes - headRoom), buf->data, static_cast<u64>(length));
        buf->data -= buf->headRoom;
        buf->length += bytes;
        buf->headRoom = 0;
        return buf->data;
    }
    i32 grow = (bytes < 128) ? bytes : 128;
    i32 totalSize = length + grow;
    u8* mem = static_cast<u8*>(AllocPacketPipeBuf(static_cast<u64>(totalSize), kPacketPipeCppPath, 20));
    net_memmove(mem + bytes, buf->data, static_cast<u64>(buf->length));
    net_smem_free(buf->ownedBuffer, kPacketPipeCppPath, 22, 0);
    buf->length += bytes;
    buf->tailRoom = totalSize - buf->length;
    buf->data = mem;
    buf->ownedBuffer = mem;
    buf->headRoom = 0;
    return mem;
}

u8* PacketBuffer::ReservePrefix(i32 bytes) {
    return PacketBufferReservePrefix(this, bytes);
}

// 0x1402569B0 (117B)
u32 PacketBufferTotalLength(const PacketBuffer* bufs, i32 count) {
    u32 total = static_cast<u32>(bufs[0].length);
    for (i32 i = 1; i < count; ++i) {
        total += static_cast<u32>(bufs[i].length);
    }
    return total;
}

u32 PacketBuffer::TotalLength(const PacketBuffer* buffers, i32 count) {
    return PacketBufferTotalLength(buffers, count);
}

// 0x140256310 (16B)
i64 PacketPipeForwardRecv(PacketPipe* pipe, PacketBuffer* buf) {
    return net_wowconn_on_recv(pipe->connection, buf);
}

// 0x140256920 (16B)
i64 PacketPipeForwardSend(PacketPipe* pipe, PacketBuffer* bufs, i32 count) {
    return net_wowconn_send_raw(pipe->connection, bufs, static_cast<u32>(count));
}

// 0x1402559A0 (628B)
i64 PacketPipe4ByteBERecv(PacketPipe4ByteBE* pipe, const PacketBuffer* input) {
    u8* cur = input->data;
    u8* end = input->data + static_cast<u32>(input->length);
    i64 result = pipe->parseState;

    switch (pipe->parseState) {
        case 0: goto state_0;
        case 1: goto state_1;
        case 2: goto state_2;
        case 3: goto state_3;
        case 4: goto state_4;
        case 5: goto state_5;
        default: return result;
    }

    for (;;) {
    state_5: {
        u64 have = pipe->bytesCollected;
        u64 take = static_cast<u64>(end - cur);
        if (pipe->packetSize - have < take) {
            take = pipe->packetSize - have;
        }
        result = reinterpret_cast<i64>(net_memmove(pipe->reassemblyBuf + have, cur, take));
        pipe->bytesCollected += take;
        cur += take;
        if (static_cast<u32>(pipe->bytesCollected) != pipe->packetSize) {
            return result;
        }
        PacketBuffer pkt{};
        pkt.data = pipe->reassemblyBuf;
        pkt.ownedBuffer = nullptr;
        pkt.length = static_cast<i32>(pipe->packetSize);
        net_wowconn_on_recv(pipe->base.connection, &pkt);
        net_smem_free(pipe->reassemblyBuf, kPacketPipeCppPath, 238, 0);
        pipe->reassemblyBuf = nullptr;
        result = net_smem_free(pkt.ownedBuffer, kPacketPipeHeaderPath, 34, 0);
    }
    state_0:
        for (;;) {
            if (cur == end) {
                pipe->parseState = 0;
                return result;
            }
            if (end - cur < 4) {
                result = static_cast<i64>(*cur) << 24;
                pipe->packetSize = static_cast<u32>(result);
                ++cur;
            state_1:
                if (cur == end) {
                    pipe->parseState = 1;
                    return result;
                }
                result = static_cast<i64>(*cur) << 16;
                pipe->packetSize |= static_cast<u32>(result);
                ++cur;
            state_2:
                if (cur == end) {
                    pipe->parseState = 2;
                    return result;
                }
                result = static_cast<i64>(*cur) << 8;
                pipe->packetSize |= static_cast<u32>(result);
                ++cur;
            state_3:
                if (cur == end) {
                    pipe->parseState = 3;
                    return result;
                }
                pipe->packetSize |= *cur++;
            } else {
                pipe->packetSize = (static_cast<u32>(cur[0]) << 24) |
                                   (static_cast<u32>(cur[1]) << 16) |
                                   (static_cast<u32>(cur[2]) << 8) |
                                   static_cast<u32>(cur[3]);
                cur += 4;
            }
        state_4:
            if (pipe->maxPacketSize != 0 && pipe->packetSize >= pipe->maxPacketSize) {
                return net_wowconn_abort(pipe->base.connection);
            }
            if (static_cast<u32>(end - cur) < pipe->packetSize) {
                break;
            }
            PacketBuffer pkt{};
            pkt.data = cur;
            pkt.ownedBuffer = nullptr;
            pkt.length = static_cast<i32>(pipe->packetSize);
            net_wowconn_on_recv(pipe->base.connection, &pkt);
            cur += pipe->packetSize;
            result = net_smem_free(pkt.ownedBuffer, kPacketPipeHeaderPath, 34, 0);
        }
        pipe->bytesCollected = 0;
        pipe->reassemblyBuf = static_cast<u8*>(AllocPacketPipeBuf(pipe->packetSize, kPacketPipeCppPath, 225));
        pipe->parseState = 5;
    }
}

// 0x140255C20 (680B)
i64 PacketPipe2ByteLERecv(PacketPipeFixedHeader* pipe, const PacketBuffer* input) {
    u8* cur = input->data;
    u8* end = input->data + static_cast<u32>(input->length);
    i64 result = pipe->parseState;

    switch (pipe->parseState) {
        case 0:
            if (cur == end) {
                pipe->parseState = 0;
                return result;
            }
            result = static_cast<i64>(*cur++) << 8;
            pipe->packetSize = static_cast<i32>(result);
            [[fallthrough]];
        case 1:
            if (cur == end) {
                pipe->parseState = 1;
                return result;
            }
            result = *cur++;
            pipe->packetSize |= static_cast<i32>(result);
            [[fallthrough]];
        case 2:
            if (cur == end) {
                pipe->parseState = 2;
                return result;
            }
            if (end - cur >= pipe->packetSize) {
                cur += pipe->packetSize;
                pipe->parseState = 4;
                goto state_4;
            }
            pipe->bytesCollected = 0;
            pipe->parseState = 3;
            [[fallthrough]];
        case 3: {
            i64 have = pipe->bytesCollected;
            i64 take = end - cur;
            if (pipe->packetSize - have < take) {
                take = pipe->packetSize - have;
            }
            cur += take;
            result = have + take;
            pipe->bytesCollected = result;
            if (result == pipe->packetSize) {
                pipe->parseState = 4;
                goto state_4;
            }
            return result;
        }
        case 4: goto state_4;
        case 5: goto state_5;
        case 6: goto state_6;
        case 7: goto state_7;
        default: return result;
    }

    for (;;) {
    state_7: {
        i64 have = pipe->bytesCollected;
        i64 take = end - cur;
        if (pipe->packetSize - have < take) {
            take = pipe->packetSize - have;
        }
        result = reinterpret_cast<i64>(net_memmove(pipe->reassemblyBuf + have, cur, static_cast<u64>(take)));
        cur += take;
        pipe->bytesCollected += take;
        if (pipe->bytesCollected != pipe->packetSize) {
            return result;
        }
        PacketBuffer pkt{};
        pkt.data = pipe->reassemblyBuf;
        pkt.ownedBuffer = nullptr;
        pkt.length = pipe->packetSize;
        net_wowconn_on_recv(pipe->base.connection, &pkt);
        net_smem_free(pipe->reassemblyBuf, kPacketPipeCppPath, 501, 0);
        pipe->reassemblyBuf = nullptr;
        result = net_smem_free(pkt.ownedBuffer, kPacketPipeHeaderPath, 34, 0);
    }
    state_4:
        for (;;) {
            if (cur == end) {
                pipe->parseState = 4;
                return result;
            }
            result = *cur++;
            pipe->packetSize = static_cast<i32>(result);
        state_5:
            if (cur == end) {
                pipe->parseState = 5;
                return result;
            }
            pipe->packetSize = (pipe->packetSize | (static_cast<i32>(*cur++) << 8)) - 2;
        state_6:
            if (end - cur < pipe->packetSize) {
                break;
            }
            PacketBuffer pkt{};
            pkt.data = cur;
            pkt.ownedBuffer = nullptr;
            pkt.length = pipe->packetSize;
            net_wowconn_on_recv(pipe->base.connection, &pkt);
            cur += pipe->packetSize;
            result = net_smem_free(pkt.ownedBuffer, kPacketPipeHeaderPath, 34, 0);
        }
        pipe->bytesCollected = 0;
        pipe->reassemblyBuf = static_cast<u8*>(AllocPacketPipeBuf(static_cast<u64>(pipe->packetSize), kPacketPipeCppPath, 488));
        pipe->parseState = 7;
    }
}

// 0x140255ED0 (543B)
void PacketPipeVarIntBERecv(PacketPipeVarIntBE* pipe, const PacketBuffer* input) {
    u8* cur = input->data;
    u8* end = input->data + static_cast<u32>(input->length);

    switch (pipe->parseState) {
        case 0: goto state_0;
        case 1: goto state_1;
        case 2: goto state_2;
        case 3: goto state_3;
        case 4: goto state_4;
        default: return;
    }

    for (;;) {
    state_4: {
        i64 have = pipe->bytesCollected;
        i64 take = end - cur;
        if (pipe->packetSize - have < take) {
            take = pipe->packetSize - have;
        }
        net_memmove(pipe->reassemblyBuf + have, cur, static_cast<u64>(take));
        cur += take;
        pipe->bytesCollected += take;
        if (pipe->bytesCollected != pipe->packetSize) {
            return;
        }
        PacketBuffer pkt{};
        pkt.data = pipe->reassemblyBuf;
        pkt.ownedBuffer = nullptr;
        pkt.length = pipe->packetSize;
        net_wowconn_on_recv(pipe->base.connection, &pkt);
        net_smem_free(pipe->reassemblyBuf, kPacketPipeCppPath, 355, 0);
        pipe->reassemblyBuf = nullptr;
        net_smem_free(pkt.ownedBuffer, kPacketPipeHeaderPath, 34, 0);
    }
    state_0:
        for (;;) {
            if (cur == end) {
                pipe->parseState = 0;
                return;
            }
            const i8 first = static_cast<i8>(*cur);
            if (first >= 0) {
                pipe->headerLength = 2;
                pipe->packetSize = (first & 0x7F) << 8;
            } else {
                pipe->headerLength = 3;
                pipe->packetSize = (first & 0x7F) << 16;
            }
            ++cur;
        state_1:
            if (cur == end) {
                pipe->parseState = 1;
                return;
            }
            if (pipe->headerLength == 3) {
                pipe->packetSize |= static_cast<i32>(*cur) << 8;
                ++cur;
            state_2:
                if (cur == end) {
                    pipe->parseState = 2;
                    return;
                }
                if (pipe->headerLength == 3) {
                    pipe->packetSize |= static_cast<i32>(*cur);
                }
                ++cur;
            } else {
                pipe->packetSize |= static_cast<i32>(*cur);
                ++cur;
            }
        state_3:
            if (end - cur < pipe->packetSize) {
                pipe->bytesCollected = 0;
                pipe->reassemblyBuf = static_cast<u8*>(
                    AllocPacketPipeBuf(static_cast<u64>(pipe->packetSize), kPacketPipeCppPath, 342));
                pipe->parseState = 4;
                goto state_4;
            }
            PacketBuffer pkt{};
            pkt.data = cur;
            pkt.ownedBuffer = nullptr;
            pkt.length = pipe->packetSize;
            net_wowconn_on_recv(pipe->base.connection, &pkt);
            cur += pipe->packetSize;
            net_smem_free(pkt.ownedBuffer, kPacketPipeHeaderPath, 34, 0);
        }
    }
}

// 0x1402560F0 (543B)
void PacketPipe3ByteBERecv(PacketPipeFixedHeader* pipe, const PacketBuffer* input) {
    u8* cur = input->data;
    u8* end = input->data + static_cast<u32>(input->length);

    switch (pipe->parseState) {
        case 0: goto state_0;
        case 1: goto state_1;
        case 2: goto state_2;
        case 3: goto state_3;
        case 4: goto state_4;
        default: return;
    }

    for (;;) {
    state_4: {
        i64 have = pipe->bytesCollected;
        i64 take = end - cur;
        if (pipe->packetSize - have < take) {
            take = pipe->packetSize - have;
        }
        net_memmove(pipe->reassemblyBuf + have, cur, static_cast<u64>(take));
        cur += take;
        pipe->bytesCollected += take;
        if (pipe->bytesCollected != pipe->packetSize) {
            return;
        }
        PacketBuffer pkt{};
        pkt.data = pipe->reassemblyBuf;
        pkt.ownedBuffer = nullptr;
        pkt.length = pipe->packetSize;
        net_wowconn_on_recv(pipe->base.connection, &pkt);
        net_smem_free(pipe->reassemblyBuf, kPacketPipeCppPath, 146, 0);
        pipe->reassemblyBuf = nullptr;
        net_smem_free(pkt.ownedBuffer, kPacketPipeHeaderPath, 34, 0);
    }
    state_0:
        for (;;) {
            if (cur == end) {
                pipe->parseState = 0;
                return;
            }
            if (end - cur < 3) {
                pipe->packetSize = static_cast<i32>(*cur++) << 16;
            state_1:
                if (cur == end) {
                    pipe->parseState = 1;
                    return;
                }
                pipe->packetSize |= static_cast<i32>(*cur++) << 8;
            state_2:
                if (cur == end) {
                    pipe->parseState = 2;
                    return;
                }
                pipe->packetSize |= static_cast<i32>(*cur++);
            } else {
                pipe->packetSize = (static_cast<i32>(cur[0]) << 16) |
                                   (static_cast<i32>(cur[1]) << 8) |
                                   static_cast<i32>(cur[2]);
                cur += 3;
            }
        state_3:
            if (end - cur < pipe->packetSize) {
                break;
            }
            PacketBuffer pkt{};
            pkt.data = cur;
            pkt.ownedBuffer = nullptr;
            pkt.length = pipe->packetSize;
            net_wowconn_on_recv(pipe->base.connection, &pkt);
            cur += pipe->packetSize;
            net_smem_free(pkt.ownedBuffer, kPacketPipeHeaderPath, 34, 0);
        }
        pipe->bytesCollected = 0;
        pipe->reassemblyBuf = static_cast<u8*>(
            AllocPacketPipeBuf(static_cast<u64>(pipe->packetSize), kPacketPipeCppPath, 133));
        pipe->parseState = 4;
    }
}

// 0x140256320 (377B)
i64 PacketPipe4ByteBESend(PacketPipe* pipe, const PacketBuffer* bufs, i32 count) {
    PacketBuffer* local = static_cast<PacketBuffer*>(_alloca(sizeof(PacketBuffer) * static_cast<size_t>(count)));
    CopyShallowBuffers(local, bufs, count);
    u32 total = PacketBufferTotalLength(bufs, count);
    u8* hdr = PacketBufferReservePrefix(&local[0], 4);
    hdr[0] = static_cast<u8>(total >> 24);
    hdr[1] = static_cast<u8>(total >> 16);
    hdr[2] = static_cast<u8>(total >> 8);
    hdr[3] = static_cast<u8>(total);
    i64 res = net_wowconn_send_raw(pipe->connection, local, static_cast<u32>(count));
    FreePacketBufferSlice(local, count);
    return res;
}

// 0x1402564A0 (377B)
i64 PacketPipe8ByteLESend(PacketPipe* pipe, const PacketBuffer* bufs, i32 count) {
    PacketBuffer* local = static_cast<PacketBuffer*>(_alloca(sizeof(PacketBuffer) * static_cast<size_t>(count)));
    CopyShallowBuffers(local, bufs, count);
    u32 total = PacketBufferTotalLength(bufs, count) + 8u;
    u8* hdr = PacketBufferReservePrefix(&local[0], 8);
    hdr[0] = static_cast<u8>(total);
    hdr[1] = static_cast<u8>(total >> 8);
    hdr[2] = static_cast<u8>(total >> 16);
    hdr[3] = static_cast<u8>(total >> 24);
    hdr[4] = 0;
    hdr[5] = 0;
    hdr[6] = 0;
    hdr[7] = 0;
    i64 res = net_wowconn_send_raw(pipe->connection, local, static_cast<u32>(count));
    FreePacketBufferSlice(local, count);
    return res;
}

// 0x140256620 (393B)
i64 PacketPipeVarIntBESend(PacketPipe* pipe, const PacketBuffer* bufs, i32 count) {
    PacketBuffer* local = static_cast<PacketBuffer*>(_alloca(sizeof(PacketBuffer) * static_cast<size_t>(count)));
    CopyShallowBuffers(local, bufs, count);
    u32 total = PacketBufferTotalLength(bufs, count);
    i32 hdrBytes = (total > 0x7FFFu) ? 3 : 2;
    u8* hdr = PacketBufferReservePrefix(&local[0], hdrBytes);
    if (total > 0x7FFFu) {
        hdr[0] = static_cast<u8>((total >> 16) | 0x80u);
        hdr[1] = static_cast<u8>(total >> 8);
        hdr[2] = static_cast<u8>(total);
    } else {
        hdr[0] = static_cast<u8>(total >> 8);
        hdr[1] = static_cast<u8>(total);
    }
    i64 res = net_wowconn_send_raw(pipe->connection, local, static_cast<u32>(count));
    FreePacketBufferSlice(local, count);
    return res;
}

// 0x1402567B0 (361B)
i64 PacketPipe3ByteBESend(PacketPipe* pipe, const PacketBuffer* bufs, i32 count) {
    PacketBuffer* local = static_cast<PacketBuffer*>(_alloca(sizeof(PacketBuffer) * static_cast<size_t>(count)));
    CopyShallowBuffers(local, bufs, count);
    u32 total = PacketBufferTotalLength(bufs, count);
    u8* hdr = PacketBufferReservePrefix(&local[0], 3);
    hdr[0] = static_cast<u8>(total >> 16);
    hdr[1] = static_cast<u8>(total >> 8);
    hdr[2] = static_cast<u8>(total);
    i64 res = net_wowconn_send_raw(pipe->connection, local, static_cast<u32>(count));
    FreePacketBufferSlice(local, count);
    return res;
}

namespace {

template <size_t KeyScheduleBytes>
__forceinline u64 CliSvrDestroyImpl(PacketPipeCliSvr<KeyScheduleBytes>* pipe, const void* vtable) {
    pipe->base.vtable = vtable;
    volatile u8* wipe = pipe->keySchedule;
    size_t remaining = KeyScheduleBytes;
    do {
        *wipe++ = 0;
        --remaining;
    } while (remaining != 0);
    net_smem_free(pipe->reassemblyBuf, kPacketPipeCliSvrPath, 60, 0);
    return net_packet_pipe_destroy_base(&pipe->base);
}

template <size_t KeyScheduleBytes>
__forceinline PacketPipeCliSvr<KeyScheduleBytes>* CliSvrScalarDtorImpl(PacketPipeCliSvr<KeyScheduleBytes>* pipe,
                                                         const void* vtable, u32 flags) {
    CliSvrDestroyImpl(pipe, vtable);
    if ((flags & 1u) != 0) {
        net_operator_delete(pipe, sizeof(PacketPipeCliSvr<KeyScheduleBytes>));
    }
    return pipe;
}

template <size_t KeyScheduleBytes, bool UseHwCipher>
__forceinline u8 CliSvrDecryptImpl(PacketPipeCliSvr<KeyScheduleBytes>* pipe, u8* payload, u64 length, const u8* tag) {
    u8 flags = pipe->flags;
    if ((flags & 8u) != 0) {
        struct Nonce12 {
            u64 counter;
            u32 directionTag;
        } nonce;
        nonce.counter = pipe->recvCounter;
        u32 dirTag = 0x544E4C43u; // "CLNT"
        if ((flags & 1u) == 0) {
            dirTag = 0x52565253u; // "SRVR"
        }
        nonce.directionTag = dirTag;
        u8 ok = UseHwCipher
                    ? net_aes_gcm_decrypt_hw(pipe->cipherContext, 0, 0, payload, length, &nonce, 12, tag, 12)
                    : net_aes_gcm_decrypt_sw(pipe->cipherContext, 0, 0, payload, length, &nonce, 12, tag, 12);
        if (ok != 0) {
            goto verified;
        }
    } else if ((*reinterpret_cast<const u64*>(tag) | *reinterpret_cast<const u32*>(tag + 8)) == 0) {
    verified:
        ++pipe->recvCounter;
        return 1;
    }
    return 0;
}

template <size_t KeyScheduleBytes, bool UseHwCipher>
__forceinline void CliSvrRecvImpl(PacketPipeCliSvr<KeyScheduleBytes>* pipe, const PacketBuffer* input) {
    u8* cur = input->data;
    u8* end = input->data + static_cast<u32>(input->length);
    const u8* tagPtr = pipe->authTag;

    switch (pipe->parseState) {
        case 0: {
            u64 avail = static_cast<u64>(end - cur);
            if (avail == 0) {
                return;
            }
            if (avail > 0x7Fu) {
                net_wowconn_abort(pipe->base.connection);
                return;
            }
            const u8* nl = static_cast<const u8*>(net_memchr(cur, '\n', avail));
            if (nl != nullptr) {
                PacketBuffer pkt{};
                pkt.data = cur;
                pkt.length = static_cast<i32>(nl - cur);
                PacketPipeForwardRecv(&pipe->base, &pkt);
                pipe->parseState = 2;
                cur = const_cast<u8*>(nl + 1);
                net_smem_free(pkt.ownedBuffer, kPacketPipeHeaderPath, 34, 0);
                goto state_2;
            }
            u8* buf = static_cast<u8*>(AllocPacketPipeBuf(128, kPacketPipeCliSvrPath, 243));
            pipe->reassemblyBuf = buf;
            pipe->bytesCollected = avail;
            net_memmove(buf, cur, avail);
            pipe->parseState = 1;
            return;
        }
        case 1: {
            if (cur == end) {
                return;
            }
            u64 avail = static_cast<u64>(end - cur);
            const u8* nl = static_cast<const u8*>(net_memchr(cur, '\n', avail));
            u64 prev = pipe->bytesCollected;
            if (nl != nullptr) {
                u64 part = static_cast<u64>(nl - cur);
                u64 total = prev + part;
                if (total < part || total > 0x7Fu) {
                    net_wowconn_abort(pipe->base.connection);
                    return;
                }
                net_memmove(pipe->reassemblyBuf + prev, cur, part);
                pipe->bytesCollected = total;
                PacketBuffer pkt{};
                pkt.data = pipe->reassemblyBuf;
                pkt.length = static_cast<i32>(total);
                PacketPipeForwardRecv(&pipe->base, &pkt);
                net_smem_free(pipe->reassemblyBuf, kPacketPipeCliSvrPath, 279, 0);
                pipe->reassemblyBuf = nullptr;
                pipe->bytesCollected = 0;
                pipe->parseState = 2;
                cur = const_cast<u8*>(nl + 1);
                net_smem_free(pkt.ownedBuffer, kPacketPipeHeaderPath, 34, 0);
                goto state_2;
            }
            if (prev + avail < avail || prev + avail > 0x7Fu) {
                net_wowconn_abort(pipe->base.connection);
                return;
            }
            net_memmove(pipe->reassemblyBuf + prev, cur, avail);
            pipe->bytesCollected += avail;
            return;
        }
        case 2: goto state_2;
        case 3: goto state_3;
        case 4: goto state_4;
        case 5: goto state_5;
        case 6: goto state_6;
        case 7:
        case 8:
        case 9:
        case 10:
        case 11:
        case 12:
        case 13:
        case 14:
        case 15:
        case 16:
        case 17: goto collect_tag_loop;
        case 19: goto state_19;
        default:
            net_wowconn_abort(pipe->base.connection);
            return;
    }

    for (;;) {
    state_19: {
        u64 have = pipe->bytesCollected;
        u64 take = pipe->packetSize - have;
        if (static_cast<u64>(end - cur) < take) {
            take = static_cast<u64>(end - cur);
        }
        net_memmove(pipe->reassemblyBuf + have, cur, take);
        cur += take;
        pipe->bytesCollected += take;
        if (pipe->bytesCollected != pipe->packetSize) {
            return;
        }
        if (CliSvrDecryptImpl<KeyScheduleBytes, UseHwCipher>(
                pipe, pipe->reassemblyBuf, pipe->packetSize, pipe->authTag) == 0) {
            net_wowconn_abort(pipe->base.connection);
            return;
        }
        PacketBuffer pkt{};
        pkt.data = pipe->reassemblyBuf;
        pkt.length = static_cast<i32>(pipe->packetSize);
        PacketPipeForwardRecv(&pipe->base, &pkt);
        net_smem_free(pipe->reassemblyBuf, kPacketPipeCliSvrPath, 449, 0);
        pipe->reassemblyBuf = nullptr;
        net_smem_free(pkt.ownedBuffer, kPacketPipeHeaderPath, 34, 0);
    }
    state_2:
        for (;;) {
            if (static_cast<u64>(end - cur) < 4) {
                if (cur == end) {
                    pipe->parseState = 2;
                    return;
                }
                pipe->packetSize = *cur++;
            state_3:
                if (cur == end) {
                    pipe->parseState = 3;
                    return;
                }
                pipe->packetSize |= static_cast<u32>(*cur++) << 8;
            state_4:
                if (cur == end) {
                    pipe->parseState = 4;
                    return;
                }
                pipe->packetSize |= static_cast<u32>(*cur++) << 16;
            state_5:
                if (cur == end) {
                    pipe->parseState = 5;
                    return;
                }
                pipe->packetSize |= static_cast<u32>(*cur++) << 24;
            } else {
                std::memcpy(&pipe->packetSize, cur, 4);
                cur += 4;
            }
        state_6:
            if (end - cur < 12) {
                pipe->parseState = 6;
            collect_tag_loop:
                while (cur != end) {
                    pipe->authTag[pipe->parseState - 6] = *cur++;
                    ++pipe->parseState;
                    if (pipe->parseState >= 18) {
                        tagPtr = pipe->authTag;
                        goto have_tag;
                    }
                }
                return;
            }
            tagPtr = cur;
            cur += 12;
        have_tag:
            if ((pipe->flags & 1u) != 0 && pipe->packetSize >= 0x100000u) {
                net_wowconn_abort(pipe->base.connection);
                return;
            }
            if (static_cast<u64>(end - cur) < pipe->packetSize) {
                pipe->reassemblyBuf = static_cast<u8*>(
                    AllocPacketPipeBuf(pipe->packetSize, kPacketPipeCliSvrPath, 418));
                pipe->bytesCollected = 0;
                pipe->parseState = 19;
                if (tagPtr != pipe->authTag) {
                    std::memcpy(pipe->authTag, tagPtr, 12);
                }
                goto state_19;
            }
            if (CliSvrDecryptImpl<KeyScheduleBytes, UseHwCipher>(
                    pipe, cur, pipe->packetSize, tagPtr) == 0) {
                net_wowconn_abort(pipe->base.connection);
                return;
            }
            PacketBuffer pkt{};
            pkt.data = cur;
            pkt.length = static_cast<i32>(pipe->packetSize);
            pkt.headRoom = static_cast<i32>(cur - input->data) + input->headRoom;
            PacketPipeForwardRecv(&pipe->base, &pkt);
            net_smem_free(pkt.ownedBuffer, kPacketPipeHeaderPath, 34, 0);
            cur += pipe->packetSize;
        }
    }
}

template <size_t KeyScheduleBytes>
__forceinline i64 CliSvrSendImpl(PacketPipeCliSvr<KeyScheduleBytes>* pipe, const PacketBuffer* bufs, i32 count) {
    if ((pipe->flags & 4u) != 0) {
        PacketBuffer* local = static_cast<PacketBuffer*>(_alloca(sizeof(PacketBuffer) * static_cast<size_t>(count)));
        CopyShallowBuffers(local, bufs, count);
        u32 total = PacketBufferTotalLength(local, count);
        u8* hdr = PacketBufferReservePrefix(&local[0], 16);
        std::memcpy(hdr, &total, 4);

        if ((pipe->flags & 0x10u) == 0) {
            std::memset(hdr + 4, 0, 12);
        } else {
            struct Nonce12 {
                u64 counter;
                u32 directionTag;
            } nonce;
            nonce.counter = pipe->sendCounter;
            nonce.directionTag = ((pipe->flags & 1u) != 0) ? 0x52565253u : 0x544E4C43u; // "SRVR" vs "CLNT"
            u8 gcmState[208];
            u8 outTag[12];
            if (net_aes_gcm_start_sw(pipe->cipherContext, gcmState, &nonce, 12) == 0) {
                i64 res = net_wowconn_abort(pipe->base.connection);
                FreePacketBufferSlice(local, count);
                return res;
            }
            net_aes_gcm_encrypt_sw(pipe->cipherContext, gcmState, local[0].data + 16,
                                   static_cast<u32>(local[0].length - 16));
            for (i32 i = 1; i < count; ++i) {
                net_aes_gcm_encrypt_sw(pipe->cipherContext, gcmState, local[i].data,
                                       static_cast<u32>(local[i].length));
            }
            if (net_aes_gcm_finish_sw(pipe->cipherContext, gcmState, outTag) == 0) {
                i64 res = net_wowconn_abort(pipe->base.connection);
                FreePacketBufferSlice(local, count);
                return res;
            }
            std::memcpy(hdr + 4, outTag, 12);
        }

        i64 res = PacketPipeForwardSend(&pipe->base, local, count);
        ++pipe->sendCounter;
        FreePacketBufferSlice(local, count);
        return res;
    }

    i32 totalCount = count + 1;
    PacketBuffer* local = static_cast<PacketBuffer*>(_alloca(sizeof(PacketBuffer) * static_cast<size_t>(totalCount)));
    CopyShallowBuffers(local, bufs, count);
    local[count].data = const_cast<u8*>(reinterpret_cast<const u8*>("\n"));
    local[count].ownedBuffer = nullptr;
    local[count].length = 1;
    local[count].headRoom = 0;
    local[count].tailRoom = 0;
    i64 res = PacketPipeForwardSend(&pipe->base, local, totalCount);
    pipe->flags |= 4u;
    FreePacketBufferSlice(local, totalCount);
    return res;
}

} // namespace

// 0x141C4FAA0 (84B)
u64 PacketPipeCliSvrSwDestroy(PacketPipeCliSvr<8608>* pipe) {
    return CliSvrDestroyImpl(pipe, &g_packetPipeCliSvrSwVtable);
}

// 0x141C4FB00 (84B)
u64 PacketPipeCliSvrHwDestroy(PacketPipeCliSvr<480>* pipe) {
    return CliSvrDestroyImpl(pipe, &g_packetPipeCliSvrHwVtable);
}

// 0x141C4FB60 (115B)
PacketPipeCliSvr<8608>* PacketPipeCliSvrSwScalarDtor(PacketPipeCliSvr<8608>* pipe, u32 flags) {
    return CliSvrScalarDtorImpl(pipe, &g_packetPipeCliSvrSwVtable, flags);
}

// 0x141C4FBE0 (115B)
PacketPipeCliSvr<480>* PacketPipeCliSvrHwScalarDtor(PacketPipeCliSvr<480>* pipe, u32 flags) {
    return CliSvrScalarDtorImpl(pipe, &g_packetPipeCliSvrHwVtable, flags);
}

// 0x141C4FC60 (142B)
u8 PacketPipeCliSvrSwDecrypt(PacketPipeCliSvr<8608>* pipe, u8* payload, u64 length, const u8* tag) {
    return CliSvrDecryptImpl<8608, false>(pipe, payload, length, tag);
}

// 0x141C4FCF0 (142B)
u8 PacketPipeCliSvrHwDecrypt(PacketPipeCliSvr<480>* pipe, u8* payload, u64 length, const u8* tag) {
    return CliSvrDecryptImpl<480, true>(pipe, payload, length, tag);
}

// 0x141C4FE20 (1420B)
void PacketPipeCliSvrSwRecv(PacketPipeCliSvr<8608>* pipe, const PacketBuffer* input) {
    CliSvrRecvImpl<8608, false>(pipe, input);
}

// 0x141C503B0 (1420B)
void PacketPipeCliSvrHwRecv(PacketPipeCliSvr<480>* pipe, const PacketBuffer* input) {
    CliSvrRecvImpl<480, true>(pipe, input);
}

// 0x141C50940 (857B)
i64 PacketPipeCliSvrSwSend(PacketPipeCliSvr<8608>* pipe, const PacketBuffer* bufs, i32 count) {
    return CliSvrSendImpl(pipe, bufs, count);
}

// 0x141C50CA0 (857B)
i64 PacketPipeCliSvrHwSend(PacketPipeCliSvr<480>* pipe, const PacketBuffer* bufs, i32 count) {
    return CliSvrSendImpl(pipe, bufs, count);
}

// 0x1402564A0 (377B)
i64 PacketPipeSendPrefixedLength(PacketPipe* pipe, const PacketBuffer* bufs, i32 count) {
    PacketBuffer* local = static_cast<PacketBuffer*>(_alloca(sizeof(PacketBuffer) * static_cast<size_t>(count)));
    CopyShallowBuffers(local, bufs, count);
    const u32 totalLen = PacketBufferTotalLength(bufs, count) + 8u;
    u8* hdr = PacketBufferReservePrefix(local, 8);
    hdr[0] = static_cast<u8>(totalLen);
    hdr[1] = static_cast<u8>(totalLen >> 8);
    hdr[2] = static_cast<u8>(totalLen >> 16);
    hdr[3] = static_cast<u8>(totalLen >> 24);
    hdr[4] = 0;
    hdr[5] = 0;
    hdr[6] = 0;
    hdr[7] = 0;
    i64 res = net_wowconn_send_raw(pipe->connection, local, static_cast<u32>(count));
    FreePacketBufferSlice(local, count);
    return res;
}

// 0x142545EF0 (117B)
i64 SslBioWriteDirect(SslBioContext* bio, u8* data, u64 len, u64* outWritten) {
    if (bio->state != 1) {
        return 1;
    }
    PacketBuffer pkt{};
    pkt.data = data;
    pkt.ownedBuffer = nullptr;
    pkt.length = static_cast<i32>(len);
    net_wowconn_send_packet(bio->conn, &pkt, 1);
    net_smem_free(pkt.ownedBuffer, kPacketPipeHeaderPath, 34, 0);
    *outWritten = len;
    return 0;
}

// 0x142545F70 (154B)
i64 SslBioWriteFromHandle(void* handle, u8* data, u64 len, u64* outWritten) {
    SslBioContext* bio = net_ssl_lookup_bio(handle);
    if (bio == nullptr) {
        return 1012;
    }
    if (bio->state != 1) {
        return 1;
    }
    PacketBuffer pkt{};
    pkt.data = data;
    pkt.ownedBuffer = nullptr;
    pkt.length = static_cast<i32>(len);
    net_wowconn_send_packet(bio->conn, &pkt, 1);
    net_smem_free(pkt.ownedBuffer, kPacketPipeHeaderPath, 34, 0);
    *outWritten = len;
    return 0;
}

} // namespace wow
