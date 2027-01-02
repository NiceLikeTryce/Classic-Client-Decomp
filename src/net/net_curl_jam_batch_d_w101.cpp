#include "wow/net.h"

#include <cstdint>
#include <cstring>

namespace wow {

namespace {

template <typename T>
inline T& w101nd_at(std::uintptr_t base, std::ptrdiff_t offset) {
    return *reinterpret_cast<T*>(base + offset);
}

struct W101SecBuffer {
    std::uint32_t cbBuffer;
    std::uint32_t bufferType;
    void* pvBuffer;
};

struct W101SecBufferDesc {
    std::uint32_t ulVersion;
    std::uint32_t cBuffers;
    W101SecBuffer* pBuffers;
};

} // namespace

// 0x1402FBB40 (1960B) - CurlSchannelConnectStep2
std::int64_t CurlSchannelConnectStep2(std::uintptr_t easy, std::uintptr_t conn, std::uint32_t sockIndex) {
    auto curlMalloc = *reinterpret_cast<void* (**)(std::size_t)>(0x142B7B1A0ULL);
    auto curlFree = *reinterpret_cast<void (**)(void*)>(0x142B7B1A8ULL);
    auto curlRealloc = *reinterpret_cast<void* (**)(void*, std::size_t)>(0x142B7B1B0ULL);
    auto curlFailf = reinterpret_cast<void (*)(std::uintptr_t, const char*, ...)>(0x1402E3E00ULL);
    auto readPlain = reinterpret_cast<std::int32_t (*)(std::uintptr_t, std::uintptr_t, std::uint64_t, std::int64_t*)>(0x1402E4150ULL);
    auto truncSize = reinterpret_cast<std::uint32_t (*)(std::uint64_t)>(0x1402E6BF0ULL);
    auto copyMem = reinterpret_cast<void (*)(void*, const void*, std::uint64_t)>(0x1404FFE30ULL);
    auto zeroMem = reinterpret_cast<void (*)(void*, std::int32_t, std::uint64_t)>(0x140500610ULL);
    auto utf8ToWchar = reinterpret_cast<void* (*)(std::uintptr_t)>(0x1402F8030ULL);
    auto crtFree = reinterpret_cast<void (*)(void*)>(0x14051E378ULL);
    auto writePlain = reinterpret_cast<std::uint32_t (*)(std::uintptr_t, std::uintptr_t, void*, std::uint32_t, std::size_t*)>(0x1402E4550ULL);
    auto sspiStrError = reinterpret_cast<const char* (*)(std::uint32_t, char*, std::size_t)>(0x1403030E0ULL);
    auto verifyCert = reinterpret_cast<std::int64_t (*)(std::uintptr_t, std::uintptr_t, std::uint32_t)>(0x140309670ULL);
    auto parseX509 = reinterpret_cast<std::uint32_t (*)(void*, std::uintptr_t, std::uintptr_t)>(0x14030C0A0ULL);
    auto pinPeerPubkey = reinterpret_cast<std::uint32_t (*)(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uint64_t)>(0x1402DCAE0ULL);

    std::uintptr_t sslSlot = conn + 24LL * static_cast<std::int32_t>(sockIndex);
    std::uintptr_t hostName = w101nd_at<std::uintptr_t>(conn, 168);
    if (w101nd_at<std::int32_t>(conn, 324) == 2) {
        std::ptrdiff_t pOff = (w101nd_at<std::int64_t>(conn, 504) != -1) ? 704 : 680;
        if (w101nd_at<std::int32_t>(conn, pOff) != 2) {
            hostName = w101nd_at<std::uintptr_t>(conn, 304);
        }
    }

    std::uintptr_t backend = w101nd_at<std::uintptr_t>(sslSlot, 640);
    if (!w101nd_at<std::uintptr_t>(backend, 0) || !w101nd_at<std::uintptr_t>(backend, 8)) {
        return 35;
    }

    bool needRead = (w101nd_at<std::int32_t>(sslSlot, 636) != 3);
    if (!w101nd_at<std::uintptr_t>(backend, 80)) {
        w101nd_at<std::uint64_t>(backend, 64) = 0;
        w101nd_at<std::uint64_t>(backend, 48) = 4096;
        w101nd_at<void*>(backend, 80) = curlMalloc(4096);
        if (!w101nd_at<void*>(backend, 80)) {
            curlFailf(easy, "schannel: unable to allocate memory");
            return 27;
        }
    }
    if (!w101nd_at<std::uintptr_t>(backend, 72)) {
        w101nd_at<std::uint8_t>(backend, 88) = 0;
        w101nd_at<std::uint64_t>(backend, 56) = 0;
        w101nd_at<std::uint64_t>(backend, 40) = 4096;
        w101nd_at<void*>(backend, 72) = curlMalloc(4096);
        if (!w101nd_at<void*>(backend, 72)) {
            curlFailf(easy, "schannel: unable to allocate memory");
            return 27;
        }
    }

    std::uint64_t encLen = w101nd_at<std::uint64_t>(backend, 56);
    if (w101nd_at<std::uint64_t>(backend, 40) - encLen < 0x400ULL) {
        std::uint64_t newCap = encLen + 1024;
        void* grown = curlRealloc(w101nd_at<void*>(backend, 72), newCap);
        if (!grown) {
            curlFailf(easy, "schannel: unable to re-allocate memory");
            return 27;
        }
        w101nd_at<void*>(backend, 72) = grown;
        w101nd_at<std::uint64_t>(backend, 40) = newCap;
    }

    std::uintptr_t sspiTbl = *reinterpret_cast<std::uintptr_t*>(0x142CADB80ULL);
    auto initSecCtx = reinterpret_cast<std::uint32_t (*)(std::uintptr_t, std::uintptr_t, void*, std::uint32_t, std::uint32_t, std::uint32_t, W101SecBufferDesc*, std::uint32_t, std::uintptr_t, W101SecBufferDesc*, std::uintptr_t, std::uintptr_t)>(
        w101nd_at<std::uintptr_t>(sspiTbl, 48));
    auto freeCtxBuf = reinterpret_cast<void (*)(void*)>(w101nd_at<std::uintptr_t>(sspiTbl, 128));
    auto queryCtxAttr = reinterpret_cast<std::uint32_t (*)(std::uintptr_t, std::uint32_t, std::uintptr_t*)>(
        w101nd_at<std::uintptr_t>(sspiTbl, 88));

    char errBuf[256]{};
    while (true) {
        backend = w101nd_at<std::uintptr_t>(sslSlot, 640);
        if (needRead) {
            std::int64_t nRead = -1;
            std::int32_t rErr = readPlain(
                w101nd_at<std::uintptr_t>(conn, 496 + 8LL * static_cast<std::int32_t>(sockIndex)),
                w101nd_at<std::uintptr_t>(backend, 72) + w101nd_at<std::uint64_t>(backend, 56),
                w101nd_at<std::uint64_t>(backend, 40) - w101nd_at<std::uint64_t>(backend, 56),
                &nRead);
            if (rErr == 81) {
                if (w101nd_at<std::int32_t>(sslSlot, 636) != 3) {
                    w101nd_at<std::int32_t>(sslSlot, 636) = 2;
                }
                return 0;
            }
            if (rErr != 0 || nRead == 0) {
                curlFailf(easy, "schannel: failed to receive handshake, SSL/TLS connection failed");
                return 35;
            }
            w101nd_at<std::uint64_t>(backend, 56) += static_cast<std::uint64_t>(nRead);
            w101nd_at<std::uint8_t>(backend, 88) = 0;
        }

        std::uint64_t inBytes = w101nd_at<std::uint64_t>(backend, 56);
        std::uint32_t inLen32 = truncSize(inBytes);
        void* copyBuf = curlMalloc(inBytes);
        if (!copyBuf) {
            curlFailf(easy, "schannel: unable to allocate memory");
            return 27;
        }
        copyMem(copyBuf, w101nd_at<void*>(backend, 72), inBytes);

        W101SecBuffer inBufs[2] = {
            {inLen32, 2, copyBuf},
            {0, 0, nullptr},
        };
        W101SecBufferDesc inDesc{0, 2, inBufs};

        W101SecBuffer outBufs[3] = {
            {0, 2, nullptr},
            {0, 17, nullptr},
            {0, 0, nullptr},
        };
        W101SecBufferDesc outDesc{0, 3, outBufs};

        void* wHost = utf8ToWchar(hostName);
        if (!wHost) {
            curlFree(copyBuf);
            return 27;
        }

        std::uint32_t sspiRes = initSecCtx(
            w101nd_at<std::uintptr_t>(backend, 0),
            w101nd_at<std::uintptr_t>(backend, 8),
            wHost,
            w101nd_at<std::uint32_t>(backend, 92),
            0,
            0,
            &inDesc,
            0,
            0,
            &outDesc,
            backend + 96,
            w101nd_at<std::uintptr_t>(backend, 8) + 16);
        crtFree(wHost);
        curlFree(copyBuf);

        if (sspiRes == 0x80090318U) {
            w101nd_at<std::uint8_t>(w101nd_at<std::uintptr_t>(sslSlot, 640), 88) = 1;
            w101nd_at<std::int32_t>(sslSlot, 636) = 2;
            return 0;
        }
        if (sspiRes == 0x00090320U) {
            std::uintptr_t b = w101nd_at<std::uintptr_t>(sslSlot, 640);
            if ((w101nd_at<std::uint32_t>(b, 92) & 0x80U) == 0) {
                w101nd_at<std::uint32_t>(b, 92) |= 0x80U;
                w101nd_at<std::int32_t>(sslSlot, 636) = 3;
                return 0;
            }
            curlFailf(easy, "schannel: next InitializeSecurityContext failed: %s", sspiStrError(sspiRes, errBuf, 256));
            return 35;
        }
        if (sspiRes == 0x80090300U) {
            curlFailf(easy, "schannel: next InitializeSecurityContext failed: %s", sspiStrError(0x80090300U, errBuf, 256));
            return 27;
        }
        if (sspiRes == 0x80090322U) {
            curlFailf(easy, "schannel: SNI or certificate check failed: %s", sspiStrError(0x80090322U, errBuf, 256));
            return 60;
        }
        if (sspiRes == 0x80090325U) {
            curlFailf(easy, "schannel: %s", sspiStrError(0x80090325U, errBuf, 256));
            return 60;
        }
        if (sspiRes != 0 && sspiRes != 0x00090312U) {
            curlFailf(easy, "schannel: next InitializeSecurityContext failed: %s", sspiStrError(sspiRes, errBuf, 256));
            return 35;
        }

        for (int i = 0; i < 3; ++i) {
            if (outBufs[i].bufferType == 2 && outBufs[i].cbBuffer != 0) {
                std::size_t nWritten = static_cast<std::size_t>(-1);
                std::uint32_t wErr = writePlain(
                    easy,
                    w101nd_at<std::uintptr_t>(conn, 496 + 8LL * static_cast<std::int32_t>(sockIndex)),
                    outBufs[i].pvBuffer,
                    outBufs[i].cbBuffer,
                    &nWritten);
                if (wErr != 0 || nWritten != outBufs[i].cbBuffer) {
                    curlFailf(easy, "schannel: failed to send next handshake data: sent %zd of %lu bytes", nWritten, outBufs[i].cbBuffer);
                    return 35;
                }
            }
            if (outBufs[i].pvBuffer) {
                freeCtxBuf(outBufs[i].pvBuffer);
            }
        }

        backend = w101nd_at<std::uintptr_t>(sslSlot, 640);
        if (inBufs[1].bufferType == 5 && inBufs[1].cbBuffer != 0) {
            std::uint64_t curLen = w101nd_at<std::uint64_t>(backend, 56);
            if (curLen > inBufs[1].cbBuffer) {
                std::uintptr_t baseBuf = w101nd_at<std::uintptr_t>(backend, 72);
                copyMem(reinterpret_cast<void*>(baseBuf), reinterpret_cast<const void*>(baseBuf + curLen - inBufs[1].cbBuffer), inBufs[1].cbBuffer);
                w101nd_at<std::uint64_t>(backend, 56) = inBufs[1].cbBuffer;
                if (sspiRes == 0x00090312U) {
                    needRead = false;
                    continue;
                }
            } else {
                if (sspiRes == 0x00090312U) {
                    w101nd_at<std::int32_t>(sslSlot, 636) = 2;
                    return 0;
                }
            }
        } else {
            w101nd_at<std::uint64_t>(backend, 56) = 0;
            if (sspiRes == 0x00090312U) {
                w101nd_at<std::int32_t>(sslSlot, 636) = 2;
                return 0;
            }
        }

        w101nd_at<std::int32_t>(sslSlot, 636) = 4;
        std::uintptr_t pinnedKey = w101nd_at<std::uintptr_t>(easy, 2128);
        if (w101nd_at<std::int32_t>(conn, 324) == 2) {
            std::ptrdiff_t pOff = (w101nd_at<std::int64_t>(conn, 504) != -1) ? 704 : 680;
            if (w101nd_at<std::int32_t>(conn, pOff) != 2) {
                pinnedKey = w101nd_at<std::uintptr_t>(easy, 2136);
            }
        }

        if (pinnedKey != 0) {
            std::uint32_t pinErr = 90;
            std::uintptr_t certCtx = 0;
            std::uint32_t qRes = queryCtxAttr(w101nd_at<std::uintptr_t>(backend, 8), 83, &certCtx);
            if (qRes != 0 || certCtx == 0) {
                curlFailf(easy, "schannel: Failed to read remote certificate context: %s", sspiStrError(qRes, errBuf, 256));
            } else if ((w101nd_at<std::uint8_t>(certCtx, 0) & 1U) != 0 && w101nd_at<std::uint32_t>(certCtx, 16) != 0) {
                std::uintptr_t certData = w101nd_at<std::uintptr_t>(certCtx, 8);
                std::uint32_t certLen = w101nd_at<std::uint32_t>(certCtx, 16);
                std::uint8_t x509[480];
                zeroMem(x509, 0, sizeof(x509));
                if (parseX509(x509, certData, certData + certLen) == 0) {
                    std::uintptr_t pkStart = *reinterpret_cast<std::uintptr_t*>(x509 + 288);
                    std::uintptr_t pkEnd = *reinterpret_cast<std::uintptr_t*>(x509 + 304);
                    if (pkStart && pkEnd > pkStart) {
                        pinErr = pinPeerPubkey(easy, pinnedKey, pkStart, pkEnd - pkStart);
                        if (pinErr != 0) {
                            curlFailf(easy, "SSL: public key does not match pinned public key!");
                        }
                    } else {
                        curlFailf(easy, "SSL: failed retrieving public key from server certificate");
                    }
                }
            }
            if (pinErr != 0) {
                curlFailf(easy, "SSL: public key does not match pinned public key!");
                return pinErr;
            }
        }

        if (w101nd_at<std::uint8_t>(conn, 824) != 0 &&
            w101nd_at<std::uint8_t>(w101nd_at<std::uintptr_t>(sslSlot, 640), 107) != 0) {
            return verifyCert(easy, conn, sockIndex);
        }
        return 0;
    }
}

// 0x140BC5B40 (1950B) - JamReadClubTicketFullPacket
std::uint8_t JamReadClubTicketFullPacket(std::uintptr_t pkt, std::uintptr_t ds, std::uint8_t versionFlag) {
    auto readU8 = reinterpret_cast<void (*)(std::uintptr_t, void*)>(0x1405B9080ULL);
    auto readU64 = reinterpret_cast<void (*)(std::uintptr_t, void*)>(0x1405B91C0ULL);
    auto readGuid = reinterpret_cast<void (*)(std::uintptr_t, std::uintptr_t)>(0x1402AB370ULL);
    auto readU32 = reinterpret_cast<void (*)(std::uintptr_t, void*)>(0x1405B9120ULL);
    auto readBytes = reinterpret_cast<void (*)(std::uintptr_t, std::uintptr_t, std::uint64_t)>(0x1405B97B0ULL);
    auto resizeRankVec = reinterpret_cast<void (*)(std::uintptr_t, std::uint32_t)>(0x140BD09A0ULL);
    auto resizePairVec = reinterpret_cast<void (*)(std::uintptr_t, std::uint32_t)>(0x140BD11B0ULL);
    auto resizeItemAVec = reinterpret_cast<void (*)(std::uintptr_t, std::uint32_t)>(0x140BCDAC0ULL);
    auto resizeItemBVec = reinterpret_cast<void (*)(std::uintptr_t, std::uint32_t)>(0x140BCD7F0ULL);
    auto readSubHeader = reinterpret_cast<std::uint8_t (*)(std::uintptr_t, std::uintptr_t, std::uint8_t)>(0x140BC6B80ULL);
    auto validateOpt = reinterpret_cast<std::uint8_t (*)(std::uintptr_t)>(0x140BB8E50ULL);
    auto readSubBlock = reinterpret_cast<std::uint8_t (*)(std::uintptr_t, std::uintptr_t, std::uint8_t)>(0x140BC8DA0ULL);
    auto readItemA = reinterpret_cast<std::uint8_t (*)(std::uintptr_t, std::uintptr_t, std::uint8_t)>(0x140BBD830ULL);
    auto readItemB = reinterpret_cast<std::uint8_t (*)(std::uintptr_t, std::uintptr_t)>(0x140BBD620ULL);
    auto validatePkt = reinterpret_cast<std::uint8_t (*)(std::uintptr_t)>(0x140BB6CA0ULL);

    auto dsOk = [&]() -> bool {
        return w101nd_at<std::uint32_t>(ds, 28) <= w101nd_at<std::uint32_t>(ds, 24);
    };
    auto dsRem = [&]() -> std::uint32_t {
        return w101nd_at<std::uint32_t>(ds, 24) - w101nd_at<std::uint32_t>(ds, 28);
    };

    std::uint8_t b0 = 0, b1 = 0, b2 = 0;
    readU8(ds, &b0);
    w101nd_at<std::uint8_t>(pkt, 0) = (b0 >= 0x80U) ? 1 : 0;
    std::uint8_t hiName = static_cast<std::uint8_t>(b0 << 1);

    readU8(ds, &b1);
    w101nd_at<std::uint32_t>(pkt, 36) =
        (4U * static_cast<std::uint32_t>(hiName | (b1 >> 7))) |
        (static_cast<std::uint8_t>(b1 << 1) >> 6);

    std::uint8_t f0 = static_cast<std::uint8_t>(b1 << 3);
    std::uint8_t f1 = static_cast<std::uint8_t>(f0 << 1);
    std::uint8_t f2 = static_cast<std::uint8_t>(f1 << 1);
    w101nd_at<std::uint8_t>(pkt, 1344) = (f0 >= 0x80U) ? 1 : 0;
    w101nd_at<std::uint8_t>(pkt, 2152) = (f1 >= 0x80U) ? 1 : 0;
    w101nd_at<std::uint8_t>(pkt, 2232) = static_cast<std::uint8_t>(f2 >> 7);

    if (w101nd_at<std::uint8_t>(pkt, 1344) && !readSubHeader(pkt + 1152, ds, versionFlag)) {
        return 0;
    }

    std::uint64_t tmp64 = 0;
    readU64(ds, &tmp64);
    w101nd_at<std::uint64_t>(pkt, 8) = tmp64;
    readGuid(ds, pkt + 16);
    if (static_cast<std::uint8_t>(w101nd_at<std::uint64_t>(pkt, 24) >> 58) >= 0x35U) {
        return 0;
    }

    std::uint32_t tmp32 = 0;
    readU32(ds, &tmp32);
    w101nd_at<std::uint32_t>(pkt, 32) = tmp32;
    for (int i = 0; i < 10; ++i) {
        readU32(ds, &tmp32);
        w101nd_at<std::uint32_t>(pkt, 1060 + 4LL * i) = tmp32;
    }

    readU32(ds, &tmp32);
    if (dsRem() < ((6ULL * tmp32 + 7ULL) >> 3) + 4ULL * tmp32) return 0;
    resizeRankVec(pkt + 1104, tmp32);

    readU32(ds, &tmp32);
    if (dsRem() < ((20ULL * tmp32 + 7ULL) >> 3)) return 0;
    resizePairVec(pkt + 1128, tmp32);

    readU32(ds, &tmp32);
    if (dsRem() < ((14ULL * tmp32 + 7ULL) >> 3) + 8ULL * tmp32) return 0;
    resizeItemAVec(pkt + 2240, tmp32);

    readU32(ds, &tmp32);
    if (dsRem() < 34ULL * tmp32 + ((18ULL * tmp32 + 7ULL) >> 3)) return 0;
    resizeItemBVec(pkt + 2264, tmp32);

    std::uint32_t titleLen = w101nd_at<std::uint32_t>(pkt, 36);
    readBytes(ds, pkt + 36, titleLen);
    w101nd_at<std::uint8_t>(pkt, 36 + titleLen) = 0;

    if (w101nd_at<std::uint8_t>(pkt, 2232)) {
        readU32(ds, &tmp32);
        w101nd_at<std::uint32_t>(pkt, 2160) = tmp32;
        readGuid(ds, pkt + 2168);
        if (static_cast<std::uint8_t>(w101nd_at<std::uint64_t>(pkt, 2176) >> 58) >= 0x35U) return 0;
        readGuid(ds, pkt + 2184);
        std::uint64_t gType = w101nd_at<std::uint64_t>(pkt, 2192) >> 58;
        if (gType != 28 && gType != 0) return 0;
        for (int i = 0; i < 7; ++i) {
            readU32(ds, &tmp32);
            w101nd_at<std::uint32_t>(pkt, 2200 + 4LL * i) = tmp32;
        }
        if (!dsOk() || !validateOpt(pkt + 2160)) return 0;
    }

    if (w101nd_at<std::uint8_t>(pkt, 2152) && !readSubBlock(pkt + 1352, ds, versionFlag)) {
        return 0;
    }

    std::int32_t nRanks = w101nd_at<std::int32_t>(pkt, 1112);
    for (std::int32_t i = 0; i < nRanks; ++i) {
        std::uintptr_t elem = w101nd_at<std::uintptr_t>(pkt, 1104) + 68LL * i;
        readU32(ds, &tmp32);
        w101nd_at<std::uint32_t>(elem, 0) = tmp32;
        readU8(ds, &b0);
        std::uint32_t sLen = static_cast<std::uint32_t>(b0) >> 2;
        w101nd_at<std::uint32_t>(elem, 4) = sLen;
        readBytes(ds, elem + 4, sLen);
        w101nd_at<std::uint8_t>(elem, 4 + sLen) = 0;
        if (!dsOk()) return 0;
        bool hasNul = false;
        for (std::uint32_t c = 0; c < 64; ++c) {
            if (w101nd_at<std::uint8_t>(elem, 4 + c) == 0) {
                hasNul = true;
                break;
            }
        }
        if (!hasNul) return 0;
    }

    std::int32_t nPairs = w101nd_at<std::int32_t>(pkt, 1136);
    for (std::int32_t i = 0; i < nPairs; ++i) {
        std::uintptr_t elem = w101nd_at<std::uintptr_t>(pkt, 1128) + 2048LL * i;
        readU8(ds, &b0);
        readU8(ds, &b1);
        readU8(ds, &b2);
        std::uint32_t lenA = (4U * static_cast<std::uint32_t>(b0)) | (static_cast<std::uint32_t>(b1) >> 6);
        std::uint8_t mid = static_cast<std::uint8_t>(b1 << 2);
        std::uint32_t lenB = (4U * static_cast<std::uint32_t>(mid | (b2 >> 6))) |
                             (static_cast<std::uint8_t>(b2 << 2) >> 6);
        w101nd_at<std::uint32_t>(elem, 0) = lenA;
        w101nd_at<std::uint32_t>(elem, 1024) = lenB;
        readBytes(ds, elem, lenA);
        w101nd_at<std::uint8_t>(elem, lenA) = 0;
        readBytes(ds, elem + 1024, lenB);
        w101nd_at<std::uint8_t>(elem, 1024 + lenB) = 0;
        if (!dsOk()) return 0;
        bool nulA = false, nulB = false;
        for (std::uint32_t c = 0; c < 1024; ++c) {
            if (w101nd_at<std::uint8_t>(elem, c) == 0) {
                nulA = true;
                break;
            }
        }
        if (!nulA) return 0;
        for (std::uint32_t c = 0; c < 1024; ++c) {
            if (w101nd_at<std::uint8_t>(elem, 1024 + c) == 0) {
                nulB = true;
                break;
            }
        }
        if (!nulB) return 0;
    }

    std::int32_t nA = w101nd_at<std::int32_t>(pkt, 2248);
    for (std::int32_t i = 0; i < nA; ++i) {
        if (!readItemA(w101nd_at<std::uintptr_t>(pkt, 2240) + 264LL * i, ds, versionFlag)) {
            return 0;
        }
    }
    std::int32_t nB = w101nd_at<std::int32_t>(pkt, 2272);
    for (std::int32_t i = 0; i < nB; ++i) {
        if (!readItemB(w101nd_at<std::uintptr_t>(pkt, 2264) + 448LL * i, ds)) {
            return 0;
        }
    }

    return (dsOk() && validatePkt(pkt)) ? 1 : 0;
}

// 0x140BA0100 (1946B) - JamReadCalendarFullPacket
std::int64_t JamReadCalendarFullPacket(std::uintptr_t pkt, std::uintptr_t ds, std::uint8_t versionFlag) {
    auto readU32 = reinterpret_cast<void (*)(std::uintptr_t, void*)>(0x1405B9120ULL);
    auto readU16 = reinterpret_cast<void (*)(std::uintptr_t, void*)>(0x1405B90D0ULL);
    auto readU64 = reinterpret_cast<void (*)(std::uintptr_t, void*)>(0x1405B91C0ULL);
    auto readU8 = reinterpret_cast<void (*)(std::uintptr_t, void*)>(0x1405B9080ULL);
    auto readGuid = reinterpret_cast<void (*)(std::uintptr_t, std::uintptr_t)>(0x1402AB370ULL);
    auto readBytes = reinterpret_cast<std::int64_t (*)(std::uintptr_t, std::uintptr_t, std::uint64_t)>(0x1405B97B0ULL);
    auto resizeVec0 = reinterpret_cast<void (*)(std::uintptr_t)>(0x140BD15D0ULL);
    auto resizeVec1 = reinterpret_cast<void (*)(std::uintptr_t)>(0x140BCCCC0ULL);
    auto resizeVec2 = reinterpret_cast<void (*)(std::uintptr_t)>(0x140BD13A0ULL);
    auto resizeVec3 = reinterpret_cast<void (*)(std::uintptr_t)>(0x140BCC380ULL);
    auto resizeVec4 = reinterpret_cast<void (*)(std::uintptr_t)>(0x140BCC5C0ULL);
    auto resizeVec5 = reinterpret_cast<void (*)(std::uintptr_t)>(0x140BD18E0ULL);
    auto readSub0 = reinterpret_cast<void (*)(std::uintptr_t, std::uintptr_t, std::uint8_t)>(0x140B9FE50ULL);
    auto readSub3 = reinterpret_cast<std::int64_t (*)(std::uintptr_t, std::uintptr_t, std::uint8_t)>(0x140B947D0ULL);

    std::uint32_t tmp32 = 0;
    std::uint16_t tmp16 = 0;
    std::uint64_t tmp64 = 0;
    std::uint8_t b0 = 0, b1 = 0, b2 = 0;

    for (int i = 0; i < 4; ++i) {
        readU32(ds, &tmp32);
        w101nd_at<std::uint32_t>(pkt, 4LL * i) = tmp32;
    }
    for (int i = 0; i < 3; ++i) {
        readU32(ds, &tmp32);
        w101nd_at<std::uint32_t>(pkt, 768 + 4LL * i) = tmp32;
    }
    for (int i = 0; i < 5; ++i) {
        readU32(ds, &tmp32);
        w101nd_at<std::uint32_t>(pkt, 780 + 4LL * i) = tmp32;
    }

    readU32(ds, &tmp32);
    resizeVec0(pkt + 16);
    readU32(ds, &tmp32); w101nd_at<std::uint32_t>(pkt, 40) = tmp32;
    readU32(ds, &tmp32); w101nd_at<std::uint32_t>(pkt, 44) = tmp32;
    readU32(ds, &tmp32); w101nd_at<std::uint32_t>(pkt, 48) = tmp32;
    readU32(ds, &tmp32);
    resizeVec1(pkt + 56);
    readU32(ds, &tmp32); w101nd_at<std::uint32_t>(pkt, 344) = tmp32;
    readU32(ds, &tmp32); w101nd_at<std::uint32_t>(pkt, 412) = tmp32;
    readU32(ds, &tmp32);
    resizeVec2(pkt + 672);
    readU32(ds, &tmp32);
    resizeVec3(pkt + 696);
    readU32(ds, &tmp32);
    resizeVec4(pkt + 720);
    readU32(ds, &tmp32);
    resizeVec5(pkt + 744);

    std::int32_t n5 = w101nd_at<std::int32_t>(pkt, 752);
    for (std::int32_t i = 0; i < n5; ++i) {
        std::uintptr_t elem = w101nd_at<std::uintptr_t>(pkt, 744) + 64LL * i;
        readGuid(ds, elem);
        readGuid(ds, elem + 16);
        readU64(ds, &tmp64); w101nd_at<std::uint64_t>(elem, 32) = tmp64;
        readU64(ds, &tmp64); w101nd_at<std::uint64_t>(elem, 40) = tmp64;
        readU64(ds, &tmp64); w101nd_at<std::uint64_t>(elem, 48) = tmp64;
        readU32(ds, &tmp32); w101nd_at<std::uint32_t>(elem, 56) = tmp32;
    }

    readU32(ds, &tmp32); w101nd_at<std::uint32_t>(pkt, 80) = tmp32;
    readU8(ds, &b0);
    std::uint32_t sLen0 = static_cast<std::uint32_t>(b0) >> 1;
    w101nd_at<std::uint32_t>(pkt, 84) = sLen0;
    readBytes(ds, pkt + 84, sLen0);
    w101nd_at<std::uint8_t>(pkt, 84 + sLen0) = 0;

    readU8(ds, &b0);
    readU8(ds, &b1);
    w101nd_at<std::uint32_t>(pkt, 348) = static_cast<std::uint32_t>(b0) >> 2;
    w101nd_at<std::uint32_t>(pkt, 416) = static_cast<std::uint8_t>(b0 << 6) | (static_cast<std::uint32_t>(b1) >> 2);

    readU32(ds, &tmp32); w101nd_at<std::uint32_t>(pkt, 212) = tmp32;
    readU8(ds, &b0);
    std::uint32_t sLen1 = static_cast<std::uint32_t>(b0) >> 1;
    w101nd_at<std::uint32_t>(pkt, 216) = sLen1;
    readBytes(ds, pkt + 216, sLen1);
    w101nd_at<std::uint8_t>(pkt, 216 + sLen1) = 0;

    std::uint32_t sLen2 = w101nd_at<std::uint32_t>(pkt, 348);
    readBytes(ds, pkt + 348, sLen2);
    w101nd_at<std::uint8_t>(pkt, 348 + sLen2) = 0;

    std::uint32_t sLen3 = w101nd_at<std::uint32_t>(pkt, 416);
    readBytes(ds, pkt + 416, sLen3);
    w101nd_at<std::uint8_t>(pkt, 416 + sLen3) = 0;

    std::int32_t n0 = w101nd_at<std::int32_t>(pkt, 24);
    for (std::int32_t i = 0; i < n0; ++i) {
        readSub0(w101nd_at<std::uintptr_t>(pkt, 16) + 848LL * i, ds, versionFlag);
    }

    std::int32_t n1 = w101nd_at<std::int32_t>(pkt, 64);
    for (std::int32_t i = 0; i < n1; ++i) {
        std::uintptr_t elem = w101nd_at<std::uintptr_t>(pkt, 56) + 160LL * i;
        readU32(ds, &tmp32); w101nd_at<std::uint32_t>(elem, 0) = tmp32;
        for (int k = 0; k < 6; ++k) {
            readU32(ds, &tmp32);
            w101nd_at<std::uint32_t>(elem, 132 + 4LL * k) = tmp32;
        }
        readU16(ds, &tmp16); w101nd_at<std::uint16_t>(elem, 156) = tmp16;
        readU8(ds, &b0);
        std::uint32_t nLen = static_cast<std::uint32_t>(b0) >> 1;
        w101nd_at<std::uint32_t>(elem, 4) = nLen;
        readBytes(ds, elem + 4, nLen);
        w101nd_at<std::uint8_t>(elem, 4 + nLen) = 0;
    }

    std::int32_t n2 = w101nd_at<std::int32_t>(pkt, 680);
    for (std::int32_t i = 0; i < n2; ++i) {
        std::uintptr_t elem = w101nd_at<std::uintptr_t>(pkt, 672) + 1552LL * i;
        readU32(ds, &tmp32); w101nd_at<std::uint32_t>(elem, 0) = tmp32;
        readU32(ds, &tmp32); w101nd_at<std::uint32_t>(elem, 1028) = tmp32;
        readU32(ds, &tmp32); w101nd_at<std::uint32_t>(elem, 1544) = tmp32;
        readU32(ds, &tmp32); w101nd_at<std::uint32_t>(elem, 1548) = tmp32;
        readU8(ds, &b0);
        readU8(ds, &b1);
        readU8(ds, &b2);
        std::uint32_t lenA = (4U * static_cast<std::uint32_t>(b0)) | (static_cast<std::uint32_t>(b1) >> 6);
        std::uint8_t mid = static_cast<std::uint8_t>(b1 << 2);
        std::uint32_t lenB = (2U * static_cast<std::uint32_t>(mid | (b2 >> 6))) | (static_cast<std::uint8_t>(b2 << 2) >> 7);
        w101nd_at<std::uint32_t>(elem, 4) = lenA;
        w101nd_at<std::uint32_t>(elem, 1032) = lenB;
        readBytes(ds, elem + 4, lenA);
        w101nd_at<std::uint8_t>(elem, 4 + lenA) = 0;
        readBytes(ds, elem + 1032, lenB);
        w101nd_at<std::uint8_t>(elem, 1032 + lenB) = 0;
    }

    std::int64_t res = w101nd_at<std::int32_t>(pkt, 704);
    for (std::int32_t i = 0; i < w101nd_at<std::int32_t>(pkt, 704); ++i) {
        res = readSub3(w101nd_at<std::uintptr_t>(pkt, 696) + 2688LL * i, ds, versionFlag);
    }

    std::int32_t n4 = w101nd_at<std::int32_t>(pkt, 728);
    for (std::int32_t i = 0; i < n4; ++i) {
        std::uintptr_t elem = w101nd_at<std::uintptr_t>(pkt, 720) + 204LL * i;
        readU32(ds, &tmp32); w101nd_at<std::uint32_t>(elem, 0) = tmp32;
        readU8(ds, &b0);
        w101nd_at<std::uint32_t>(elem, 4) = b0;
        res = readBytes(ds, elem + 4, b0);
        w101nd_at<std::uint8_t>(elem, 4 + b0) = 0;
    }
    return res;
}

// 0x140B0FE50 (1945B) - JamStructCopyAssign224
std::uintptr_t JamStructCopyAssign224(std::uintptr_t dst, std::uintptr_t src) {
    auto freeMem = reinterpret_cast<void (*)(std::uintptr_t, std::uintptr_t, std::uint64_t)>(0x14020BD90ULL);
    auto copyVec = reinterpret_cast<void (*)(std::uintptr_t, std::uintptr_t)>(0x1409C0FD0ULL);

    std::memcpy(reinterpret_cast<void*>(dst), reinterpret_cast<const void*>(src), 204);
    w101nd_at<std::uint64_t>(dst, 208) = w101nd_at<std::uint64_t>(src, 208);
    w101nd_at<std::uint32_t>(dst, 216) = w101nd_at<std::uint32_t>(src, 216);

    if (dst + 224 != src + 224) {
        if (w101nd_at<std::int64_t>(dst, 240) >= 0) {
            freeMem(w101nd_at<std::uintptr_t>(dst, 224), 0x142BE7C68ULL, 4294967290ULL);
            w101nd_at<std::uintptr_t>(dst, 224) = 0;
        }
        copyVec(dst + 224, src + 224);
    }
    return dst;
}

} // namespace wow
