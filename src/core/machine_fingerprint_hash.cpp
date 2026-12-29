#include "wow/machine_fingerprint_hash.h"

#include <cstring>

namespace wow {

extern "C" {
void mfp_mutex_lock(uint64_t* mutex);
void mfp_mutex_unlock(uint64_t* mutex);
void mfp_str_reserve(MfpSmallString* str, uint64_t newLen);
void mfp_wstr_reserve(MfpWideSmallString* str, uint64_t newLen);
void mfp_memcpy(void* dst, const void* src, uint64_t len);
void mfp_free_tagged(void* ptr, const char* typeTag, uint64_t line);
void mfp_query_wmi(MfpProvider* provider, const MfpWideSmallString* query, MfpWmiCallback* callback);
void mfp_snapshot_entries(MfpStringVector* outVec, const MfpStringVector* srcVec);
void mfp_vec_init_empty(MfpStringVector* vec);
MfpSmallString* mfp_vec_alloc(MfpStringVector* vec, uint64_t count);
void mfp_str_ctor_ptr_len(MfpSmallString* dst, const char* src, uint64_t len);
void mfp_sort_strings(MfpSmallString* begin, MfpSmallString* end, int64_t count, uint8_t tag);
MfpSmallString* mfp_u64_to_string(MfpSmallString* outStr, uint64_t value);
MfpSmallString* mfp_str_append_literal(MfpSmallString* str, const char* suffix, uint64_t len);
MfpSmallString* mfp_str_strip_chars(MfpSmallString* str, const char* chars);
MfpSmallString* mfp_str_normalize_case(MfpSmallString* str);
void mfp_hash_init(MfpHashContext* ctx);
void mfp_hash_update(MfpHashContext* ctx, const char* data, uint64_t len);
void mfp_hash_final(MfpHashContext* ctx, MfpDigest16* outDigest);
MfpSmallString* mfp_digest_to_hex(MfpSmallString* outHex, const MfpDigest16* digest);
void mfp_str_move_assign(MfpSmallString* dst, MfpSmallString* src);

extern const char* g_mfpTagBasicString;
extern const char* g_mfpTagChar;
extern const char* g_mfpTagWchar;
extern const void* g_mfpWmiCallbackVtable;
extern const uint16_t g_mfpWmiQueryChars[49];
}

namespace {

constexpr uint64_t kSsoEmptyCap = 0x800000000000000FULL;
constexpr uint64_t kSsoBit = 0x8000000000000000ULL;
constexpr uint64_t kFreeLineSentinel = 4294967290ULL;

void InitEmptySso(MfpSmallString* s) {
    s->ptr = s->inlineBuf;
    s->length = 0;
    s->capAndFlags = kSsoEmptyCap;
    s->inlineBuf[0] = '\0';
}

void FreeSmallString(MfpSmallString* s) {
    if ((s->capAndFlags & kSsoBit) == 0) {
        mfp_free_tagged(s->ptr, g_mfpTagChar, kFreeLineSentinel);
    }
}

void AssignSmallString(MfpSmallString* dst, const char* srcPtr, uint64_t srcLen) {
    const uint64_t aliasOffset =
        static_cast<uint64_t>(reinterpret_cast<intptr_t>(srcPtr) - reinterpret_cast<intptr_t>(dst->ptr));
    mfp_str_reserve(dst, srcLen);
    if (srcLen != 0) {
        if (aliasOffset >= dst->length) {
            mfp_memcpy(dst->ptr, srcPtr, srcLen);
        } else {
            mfp_memcpy(dst->ptr, dst->ptr + aliasOffset, srcLen);
        }
    }
    dst->ptr[srcLen] = '\0';
    dst->length = srcLen;
}

} // namespace

MfpSmallString* MachineFingerprintComputeHash(MfpProvider* provider, MfpSmallString* outHash, uint8_t forceRefresh) {
    MfpStringVector scratchVec{};
    mfp_mutex_lock(&provider->mutex);

    if (!provider->initialized) {
        InitEmptySso(outHash);
        mfp_str_reserve(outHash, 0);
        outHash->ptr[0] = '\0';
        outHash->length = 0;
        mfp_mutex_unlock(&provider->mutex);
        mfp_free_tagged(nullptr, g_mfpTagBasicString, kFreeLineSentinel);
        return outHash;
    }

    if (forceRefresh != 0) {
        provider->cachedHash.ptr[0] = '\0';
        provider->cachedHash.length = 0;
    }

    if (provider->cachedHash.length != 0) {
        const uint64_t len = provider->cachedHash.length;
        const char* src = provider->cachedHash.ptr;
        outHash->ptr = outHash->inlineBuf;
        outHash->length = 0;
        outHash->capAndFlags = (outHash->capAndFlags & kSsoEmptyCap) | kSsoEmptyCap;
        outHash->inlineBuf[0] = '\0';
        mfp_str_reserve(outHash, len);
        if (len != 0) {
            mfp_memcpy(outHash->ptr, src, len);
        }
        outHash->ptr[len] = '\0';
        outHash->length = len;
        mfp_mutex_unlock(&provider->mutex);
        mfp_free_tagged(nullptr, g_mfpTagBasicString, kFreeLineSentinel);
        return outHash;
    }

    bool needQuery = false;
    if (forceRefresh != 0) {
        MfpSmallString* begin = provider->rawEntries.data;
        MfpSmallString* end = begin + provider->rawEntries.count;
        for (MfpSmallString* it = begin; it != end; ++it) {
            FreeSmallString(it);
        }
        provider->rawEntries.count = 0;
        needQuery = true;
    } else if (provider->rawEntries.count == 0) {
        needQuery = true;
    }

    if (needQuery) {
        MfpWideSmallString query{};
        query.ptr = query.inlineBuf;
        query.length = 0;
        query.capAndFlags = kSsoEmptyCap;
        query.inlineBuf[0] = 0;

        MfpWmiCallback callback{};
        callback.vtableOrTaggedPtr = reinterpret_cast<uint64_t>(g_mfpWmiCallbackVtable);
        callback.owner = provider;

        mfp_wstr_reserve(&query, 49u);
        std::memcpy(query.ptr, g_mfpWmiQueryChars, 49u * sizeof(uint16_t));
        query.ptr[49] = 0;
        query.length = 49u;

        mfp_query_wmi(provider, &query, &callback);

        if ((query.capAndFlags & kSsoBit) == 0) {
            mfp_free_tagged(query.ptr, g_mfpTagWchar, kFreeLineSentinel);
        }

        if ((callback.vtableOrTaggedPtr & 1u) != 0) {
            auto* heapCb = reinterpret_cast<const MfpCallbackVtable**>(callback.vtableOrTaggedPtr & ~1ULL);
            if (heapCb != nullptr) {
                (*heapCb)->Destroy(heapCb, 0);
                mfp_free_tagged(heapCb, nullptr, kFreeLineSentinel);
            }
        } else {
            auto* inlineCb = reinterpret_cast<const MfpCallbackVtable**>(&callback);
            (*inlineCb)->Destroy(inlineCb, 0);
        }
    }

    MfpStringVector snapshot{};
    mfp_snapshot_entries(&snapshot, &provider->rawEntries);
    mfp_vec_init_empty(&scratchVec);

    MfpSmallString* localEntries = nullptr;
    uint64_t localCount = 0;
    uint64_t localCapFlags = 0;

    if ((snapshot.capAndFlags & kSsoBit) != 0) {
        localCount = snapshot.count;
        if (localCount > (scratchVec.capAndFlags & 0x7FFFFFFFFFFFFFFFULL) ||
            (scratchVec.capAndFlags & kSsoBit) == 0) {
            localEntries = mfp_vec_alloc(&scratchVec, localCount);
            localCapFlags = localCount & 0x7FFFFFFFFFFFFFFFULL;
        } else {
            localEntries = scratchVec.data;
            localCapFlags = scratchVec.capAndFlags;
        }

        for (uint64_t i = 0; i < localCount; ++i) {
            MfpSmallString& src = snapshot.data[i];
            MfpSmallString& dst = localEntries[i];
            if ((src.capAndFlags & kSsoBit) != 0) {
                mfp_str_ctor_ptr_len(&dst, src.ptr, src.length);
            } else {
                dst.ptr = src.ptr;
                dst.length = src.length;
                dst.capAndFlags = src.capAndFlags & 0x7FFFFFFFFFFFFFFFULL;
                src.ptr = src.inlineBuf;
                src.length = 0;
                src.capAndFlags = kSsoEmptyCap;
                src.inlineBuf[0] = '\0';
            }
        }

        for (uint64_t i = 0; i < localCount; ++i) {
            FreeSmallString(&snapshot.data[i]);
        }
    } else {
        localEntries = snapshot.data;
        localCount = snapshot.count;
        localCapFlags = snapshot.capAndFlags & 0x7FFFFFFFFFFFFFFFULL;
    }

    mfp_mutex_unlock(&provider->mutex);

    MfpSmallString digestHex{};
    InitEmptySso(&digestHex);

    if (localCount != 0) {
        if (localCount > 1u) {
            mfp_sort_strings(localEntries, localEntries + localCount, static_cast<int64_t>(localCount),
                             static_cast<uint8_t>(reinterpret_cast<uintptr_t>(provider)));
        }

        MfpSmallString accum{};
        InitEmptySso(&accum);

        MfpSmallString countStr{};
        MfpSmallString* countWithColon = mfp_str_append_literal(mfp_u64_to_string(&countStr, localCount), ":", 1u);
        if ((countWithColon->capAndFlags & kSsoBit) != 0) {
            AssignSmallString(&accum, countWithColon->ptr, countWithColon->length);
        } else {
            accum.ptr = countWithColon->ptr;
            accum.length = countWithColon->length;
            accum.capAndFlags = countWithColon->capAndFlags & 0x7FFFFFFFFFFFFFFFULL;
            InitEmptySso(countWithColon);
        }
        FreeSmallString(&countStr);

        for (uint64_t i = 0; i < localCount; ++i) {
            MfpSmallString cleaned{};
            InitEmptySso(&cleaned);
            const uint64_t rawLen = localEntries[i].length;
            mfp_str_reserve(&cleaned, rawLen);
            if (rawLen != 0) {
                mfp_memcpy(cleaned.ptr, localEntries[i].ptr, rawLen);
                cleaned.ptr[rawLen] = '\0';
                cleaned.length = rawLen;

                MfpSmallString* stripped = mfp_str_strip_chars(&cleaned, ":- \r\n\t");
                AssignSmallString(&cleaned, stripped->ptr, stripped->length);

                MfpSmallString* normalized = mfp_str_normalize_case(&cleaned);
                AssignSmallString(&cleaned, normalized->ptr, normalized->length);

                if (cleaned.length != 0) {
                    const uint64_t cmpLen = (cleaned.length > 12u) ? 12u : cleaned.length;
                    if (std::memcmp(cleaned.ptr, "000000000000", cmpLen) != 0 || cleaned.length != 12u) {
                        MfpSmallString tmpCopy{};
                        InitEmptySso(&tmpCopy);
                        mfp_str_reserve(&tmpCopy, cleaned.length);
                        mfp_memcpy(tmpCopy.ptr, cleaned.ptr, cleaned.length);
                        tmpCopy.ptr[cleaned.length] = '\0';
                        tmpCopy.length = cleaned.length;

                        MfpSmallString* withColon = mfp_str_append_literal(&tmpCopy, ":", 1u);
                        MfpSmallString piece{};
                        InitEmptySso(&piece);
                        mfp_str_reserve(&piece, withColon->length);
                        if (withColon->length != 0) {
                            mfp_memcpy(piece.ptr, withColon->ptr, withColon->length);
                        }
                        piece.ptr[withColon->length] = '\0';
                        piece.length = withColon->length;
                        FreeSmallString(&tmpCopy);

                        const uint64_t oldAccumLen = accum.length;
                        const uint64_t newAccumLen = oldAccumLen + piece.length;
                        const uint64_t aliasOff = static_cast<uint64_t>(
                            reinterpret_cast<intptr_t>(piece.ptr) - reinterpret_cast<intptr_t>(accum.ptr));
                        mfp_str_reserve(&accum, newAccumLen);
                        if (piece.length != 0) {
                            if (aliasOff >= oldAccumLen) {
                                mfp_memcpy(accum.ptr + oldAccumLen, piece.ptr, piece.length);
                            } else {
                                mfp_memcpy(accum.ptr + oldAccumLen, accum.ptr + aliasOff, piece.length);
                            }
                        }
                        accum.ptr[newAccumLen] = '\0';
                        accum.length = newAccumLen;
                        FreeSmallString(&piece);
                    }
                }
            } else {
                cleaned.ptr[0] = '\0';
                cleaned.length = 0;
            }
            FreeSmallString(&cleaned);
        }

        MfpHashContext hashCtx{};
        MfpDigest16 digest{};
        mfp_hash_init(&hashCtx);
        mfp_hash_update(&hashCtx, accum.ptr, accum.length);
        mfp_hash_final(&hashCtx, &digest);

        MfpSmallString hexTmp{};
        MfpSmallString* hexResult = mfp_digest_to_hex(&hexTmp, &digest);
        mfp_str_move_assign(&digestHex, hexResult);
        FreeSmallString(&hexTmp);
        FreeSmallString(&accum);
    }

    mfp_mutex_lock(&provider->mutex);
    AssignSmallString(&provider->cachedHash, digestHex.ptr, digestHex.length);
    mfp_mutex_unlock(&provider->mutex);

    if ((digestHex.capAndFlags & kSsoBit) != 0) {
        InitEmptySso(outHash);
        mfp_str_reserve(outHash, digestHex.length);
        if (digestHex.length != 0) {
            mfp_memcpy(outHash->ptr, digestHex.ptr, digestHex.length);
        }
        outHash->ptr[digestHex.length] = '\0';
        outHash->length = digestHex.length;
    } else {
        outHash->ptr = digestHex.ptr;
        outHash->length = digestHex.length;
        outHash->capAndFlags = digestHex.capAndFlags & 0x7FFFFFFFFFFFFFFFULL;
        InitEmptySso(&digestHex);
    }
    FreeSmallString(&digestHex);

    for (uint64_t i = 0; i < localCount; ++i) {
        FreeSmallString(&localEntries[i]);
    }
    if ((localCapFlags & kSsoBit) == 0) {
        mfp_free_tagged(localEntries, g_mfpTagBasicString, kFreeLineSentinel);
    }
    return outHash;
}

} // namespace wow
