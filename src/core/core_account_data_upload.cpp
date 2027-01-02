// Clean Tier 1 core reconstruction: AccountData compressed upload and CAnimatableObject list link.

#include "wow/core.h"

#include <cstdint>
#include <malloc.h>

using namespace wow;

struct AcctUploadVtbl {
    u8 pad00[0x38];
    void (*commit)(void* self);
};

struct AcctUploadPacket {
    const AcctUploadVtbl* vtable;
    u8 body[0x40];
};

extern const u8 g_accountDataEnabledTable[];  // 0x142B7ACD9
extern u64 g_accountDataClientToken;          // 0x142CAAAC0
extern const char g_accountDataSourceFile[];  // 0x1425F4780

extern "C" void AcctPacketInitHeader(void* pkt);                                                      // 0x140A5BC60
struct W97iGuid;
extern "C" std::uint8_t w97i_acct_guid_14022c600(W97iGuid*); // 0x14022D200
extern "C" u32 compressBound_1403d3fd0(u32 srcLen);                                                   // 0x1403D3FD0
extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags);  // 0x14020BCA0
extern "C" void w57a_SMemFree(void* ptr, const char* file, i32 line);                                 // 0x14020BD90
extern "C" void AcctCompressBuffer(void* dst, u32* dstLen, const void* src, u32 srcLen, i32 level);   // 0x1415825F0
extern "C" void HelperDsWriteBytes(void*, const void*, u64); // 0x1405BA730
extern "C" void w97y_ev_post_1402bcd10(void* pkt);                                                        // 0x1402BD910
extern "C" void w95n_fr_out_dtor_1402bda90(void* pktBody);                                                     // 0x1402BDA90

static inline u32 HashAcctFile(const char* s) {
    u32 h = 0x811C9DC5u;
    h = (h ^ 0x44u) * 0x01000193u;
    while (*s != '\0') {
        h = (h ^ static_cast<u8>(*s)) * 0x01000193u;
        ++s;
    }
    return h;
}

// 0x1402BF050 (386B)
void UploadAccountDataCompressed(i32 slotIndex, const void* rawData, u32 rawSize) {
    std::size_t entryOff = static_cast<std::size_t>(slotIndex) * 0x60u;
    if (g_accountDataEnabledTable[entryOff] == 0) {
        return;
    }

    u8 pktBuf[0x88]{};
    AcctPacketInitHeader(pktBuf);
    w97i_acct_guid_14022c600(reinterpret_cast<W97iGuid*>(pktBuf + 0x20));
    *reinterpret_cast<u64*>(pktBuf + 0x30) = g_accountDataClientToken;
    *reinterpret_cast<u32*>(pktBuf + 0x38) = rawSize;
    pktBuf[0x3C] = static_cast<u8>(slotIndex);

    auto* body = reinterpret_cast<AcctUploadPacket*>(pktBuf + 0x40);
    if (rawSize != 0) {
        u32 bound = compressBound_1403d3fd0(rawSize);
        void* heapBuf = nullptr;
        void* compBuf = nullptr;
        if (bound > 0x1000u) {
            heapBuf = w57a_AllocTagged(
                bound, 3, g_accountDataSourceFile, HashAcctFile(g_accountDataSourceFile + 1), 0x1B0, 0);
            compBuf = heapBuf;
        } else {
            compBuf = _alloca((static_cast<std::size_t>(bound) + 15u) & ~static_cast<std::size_t>(15u));
        }

        AcctCompressBuffer(compBuf, &bound, rawData, rawSize, 1);
        HelperDsWriteBytes(body, compBuf, bound);
        w57a_SMemFree(heapBuf, g_accountDataSourceFile, 0x1BB);
    }

    body->vtable->commit(body);
    w97y_ev_post_1402bcd10(pktBuf);
    w95n_fr_out_dtor_1402bda90(body);
}
