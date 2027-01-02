#include "wow/bnet.h"

#include <cstdint>
#include <cstring>

extern "C" {

// 0x14020C530
int BnetFmt_Snprintf_14020C530(char* dst, std::size_t cap, const char* fmt, ...);
// 0x14051D7E8
int blz_strnicmp_14051D7E8(const char* a, const char* b, std::size_t n);
// 0x141C41300
bool Http_ParsePortNumber_141C41300(const char** cur, std::uint32_t* rem, std::uint32_t* outPort);
// 0x141C978C0
void* BnetPool_Alloc_141C978C0(void* pool, std::size_t size, const char* file, std::int32_t line, std::int32_t flags);
// 0x141C9FFE0
void BnetRecord_InitBase_141C9FFE0(void* dst, const void* src);
// 0x1404FFA10
void* blz_memset_1404FFA10(void* dst, std::int32_t val, std::size_t count);

} // extern "C"

// Extern globals anchored to original VAs
// 0x142BCCBE8
extern std::int32_t g_bnetDateFilterDay;
// 0x142BCCBE4
extern std::int32_t g_bnetDateFilterMode;
// 0x142BCE7B0
extern void* g_bnetRecordPoolOwner;

namespace {

struct HttpTargetSlice {
    const char* ptr;
    std::uint32_t len;
    std::uint32_t pad;
};

struct HttpRequestTarget {
    std::uint8_t hasAsterisk;   // 0x00
    std::uint8_t hasHost;       // 0x01
    std::uint8_t pad02[6];
    const char* hostPtr;        // 0x08
    std::uint32_t hostLen;      // 0x10
    std::uint8_t hasPort;       // 0x14
    std::uint8_t pad15[3];
    std::uint32_t port;         // 0x18
    std::uint8_t hasPath;       // 0x1C
    std::uint8_t pad1D[3];
    const char* pathPtr;        // 0x20
    std::uint32_t pathLen;      // 0x28
    std::uint8_t hasQuery;      // 0x2C
    std::uint8_t pad2D[3];
    const char* queryPtr;       // 0x30
    std::uint32_t queryLen;     // 0x38
};
static_assert(offsetof(HttpRequestTarget, hostPtr) == 0x08, "hostPtr offset");
static_assert(offsetof(HttpRequestTarget, port) == 0x18, "port offset");
static_assert(offsetof(HttpRequestTarget, pathPtr) == 0x20, "pathPtr offset");
static_assert(offsetof(HttpRequestTarget, queryPtr) == 0x30, "queryPtr offset");

struct BnetListNode {
    BnetListNode* next; // 0x00
    BnetListNode* prev; // 0x08
    std::uint64_t pad10;
};

struct BnetRecordEntry {
    std::uint8_t base[0x20];
    std::uint32_t kind;        // 0x20
    std::uint32_t flags;       // 0x24
    std::uint64_t handleA;     // 0x28
    std::uint64_t handleB;     // 0x30
    std::uint64_t ownerId;     // 0x38
    std::uint64_t targetId;    // 0x40
    std::uint64_t contextId;   // 0x48
    std::uint32_t stateCode;   // 0x50
    std::uint32_t pad54;
    std::uint64_t timestampA;  // 0x58
    std::uint64_t timestampB;  // 0x60
    std::uint64_t payloadA;    // 0x68
    std::uint64_t payloadB;    // 0x70
    std::uint32_t priority;    // 0x78
    std::uint32_t retryCount;  // 0x7C
    std::uint64_t callbackCtx; // 0x80
    BnetListNode link;         // 0x88..0x9F
    std::uint32_t resultCode;  // 0xA0
    std::uint32_t subKind;     // 0xA4
    std::uint32_t subFlags;    // 0xA8
    std::uint32_t subMode;     // 0xAC
    std::uint64_t extraPtrA;   // 0xB0
    std::uint64_t extraPtrB;   // 0xB8
    std::uint32_t sequenceNo;  // 0xC0
    std::uint32_t entryId;     // 0xC4
    std::uint64_t padC8;
    std::uint64_t userTag;     // 0xD0
    std::uint64_t auxPtrA;     // 0xD8
    std::uint64_t auxPtrB;     // 0xE0
};
static_assert(sizeof(BnetRecordEntry) == 0xE8, "BnetRecordEntry size");
static_assert(offsetof(BnetRecordEntry, link) == 0x88, "link offset");
static_assert(offsetof(BnetRecordEntry, entryId) == 0xC4, "entryId offset");

struct BnetRecordPoolOwner {
    std::uint8_t pad00[0x08];
    void* pool; // 0x08
};

struct BnetRecordManager {
    std::uint8_t pad00[0x190];
    BnetListNode listHead; // 0x190
    std::uint8_t pad1A8[0x280];
    std::uint32_t nextId;  // 0x428
};
static_assert(offsetof(BnetRecordManager, listHead) == 0x190, "listHead offset");
static_assert(offsetof(BnetRecordManager, nextId) == 0x428, "nextId offset");

struct BnetDeltaState {
    std::uint8_t pad00[0x408];
    std::int32_t entryCount;       // 0x408
    std::uint8_t pad40C[0x414];
    std::uint8_t prevB0[64];       // 0x820
    std::uint8_t prevB1[64];       // 0x860
    std::uint8_t prevB2[64];       // 0x8A0
    std::uint8_t prevB3[64];       // 0x8E0
    std::uint8_t prevB4[64];       // 0x920
    std::uint8_t prevMask[64];     // 0x960
    std::uint8_t entries[64][5];   // 0x9A0
    std::uint8_t padAE0[0x3848];
    const std::uint8_t* cursor;    // 0x4328
};
static_assert(offsetof(BnetDeltaState, prevB0) == 0x820, "prevB0 offset");
static_assert(offsetof(BnetDeltaState, prevMask) == 0x960, "prevMask offset");
static_assert(offsetof(BnetDeltaState, entries) == 0x9A0, "entries offset");
static_assert(offsetof(BnetDeltaState, cursor) == 0x4328, "cursor offset");

inline void CopyBounded(char* dst, const char* src, std::size_t maxChars) {
    std::size_t i = 0;
    for (; i < maxChars; ++i) {
        char c = src[i];
        dst[i] = c;
        if (c == '\0') {
            return;
        }
    }
    dst[maxChars] = '\0';
}

inline bool IsHostChar(unsigned char c) {
    if (c >= 'A' && c <= 'Z') return true;
    if (c >= 'a' && c <= 'z') return true;
    if (c >= '0' && c <= '9') return true;
    return c == '-' || c == '.';
}

} // namespace

// 0x141C470E0 (491B)
char* BnetSchedule_FormatSlot(std::uint32_t packedFlags, char* outBuf, std::int32_t outCap) {
    std::int32_t day = static_cast<std::int32_t>(packedFlags & 0x1Fu);
    if (day == 0x1F) {
        day = -1;
    }

    if ((g_bnetDateFilterDay >= 0 && day >= 0 && g_bnetDateFilterDay != day) ||
        g_bnetDateFilterMode >= 1) {
        BnetFmt_Snprintf_14020C530(outBuf, static_cast<std::size_t>(outCap), "Not Set");
        return outBuf;
    }

    char yearBuf[8]{};
    char monthBuf[8]{};
    char dayBuf[8]{};
    char anyBuf[8]{};
    char hourBuf[8]{};
    char minBuf[8]{};

    CopyBounded(monthBuf, "*", 7);
    CopyBounded(yearBuf, "*", 7);
    CopyBounded(dayBuf, "*", 7);
    CopyBounded(anyBuf, "Any", 7);

    if (day < 0) {
        CopyBounded(hourBuf, "*", 7);
    } else {
        BnetFmt_Snprintf_14020C530(hourBuf, sizeof(hourBuf), "%i", day);
    }
    BnetFmt_Snprintf_14020C530(minBuf, sizeof(minBuf), "%2.2i", 0);

    BnetFmt_Snprintf_14020C530(
        outBuf,
        static_cast<std::size_t>(outCap),
        "%s/%s/%s (%s) %s:%s",
        yearBuf,
        dayBuf,
        monthBuf,
        anyBuf,
        hourBuf,
        minBuf);
    return outBuf;
}

// 0x141C424F0 (487B)
bool Http_ParseRequestTarget(const char** cur, std::uint32_t* rem, void* outPtr) {
    auto* out = reinterpret_cast<HttpRequestTarget*>(outPtr);
    if (*rem >= 1u && blz_strnicmp_14051D7E8(*cur, "*", 1u) == 0) {
        ++(*cur);
        --(*rem);
        out->hasAsterisk = 1;
        return true;
    }

    if (*rem >= 7u && blz_strnicmp_14051D7E8(*cur, "http://", 7u) == 0) {
        *cur += 7;
        *rem -= 7;
        if (*rem == 0u) {
            return false;
        }
        const char* p = *cur;
        std::uint32_t len = 0u;
        while (len < *rem && IsHostChar(static_cast<unsigned char>(p[len]))) {
            ++len;
        }
        if (len == 0u) {
            return false;
        }
        out->hasHost = 1;
        out->hostPtr = *cur;
        out->hostLen = len;
        *cur += len;
        *rem -= len;
        if (*rem == 0u) {
            return true;
        }
        if (**cur == ':') {
            ++(*cur);
            --(*rem);
            if (!Http_ParsePortNumber_141C41300(cur, rem, &out->port)) {
                return false;
            }
            out->hasPort = 1;
            if (*rem == 0u) {
                return true;
            }
        }
    }

    if (**cur == '/') {
        const char* p = *cur;
        std::uint32_t len = 0u;
        if (*rem == 0u) {
            return false;
        }
        while (len < *rem) {
            unsigned char c = static_cast<unsigned char>(p[len]);
            if (c == '?' || c <= ' ') {
                break;
            }
            ++len;
        }
        if (len == 0u) {
            return false;
        }
        out->hasPath = 1;
        out->pathPtr = *cur;
        out->pathLen = len;
        *cur += len;
        *rem -= len;
        if (*rem == 0u) {
            return true;
        }
        if (**cur == '?') {
            ++(*cur);
            --(*rem);
            if (*rem == 0u) {
                return false;
            }
            const char* q = *cur;
            std::uint32_t qlen = 0u;
            while (qlen < *rem && static_cast<unsigned char>(q[qlen]) > ' ') {
                ++qlen;
            }
            if (qlen == 0u) {
                return false;
            }
            out->hasQuery = 1;
            out->queryPtr = *cur;
            out->queryLen = qlen;
            *cur += qlen;
            *rem -= qlen;
        }
    }

    return out->hasPath != 0 || out->hasHost != 0 || out->hasAsterisk != 0;
}

// 0x141CD79B0 (487B)
std::uint32_t BnetRecord_CloneAndInsert(void* mgrPtr, const void* srcPtr, std::uint32_t* outId) {
    if (!srcPtr) {
        return 0x25u;
    }

    auto* mgr = reinterpret_cast<BnetRecordManager*>(mgrPtr);
    const auto* src = reinterpret_cast<const BnetRecordEntry*>(srcPtr);
    auto* owner = reinterpret_cast<BnetRecordPoolOwner*>(g_bnetRecordPoolOwner);
    auto* node = reinterpret_cast<BnetRecordEntry*>(
        BnetPool_Alloc_141C978C0(owner->pool, sizeof(BnetRecordEntry), "BnetRecord_CloneAndInsert", 0x3DD, 0));

    node->link.next = &node->link;
    node->link.prev = &node->link;
    node->link.pad10 = 0;

    if (!node) {
        return 0x2Bu;
    }

    BnetRecord_InitBase_141C9FFE0(node, src);
    node->kind = src->kind;
    node->flags = src->flags;
    node->handleA = src->handleA;
    node->handleB = src->handleB;
    node->ownerId = src->ownerId;
    node->targetId = src->targetId;
    node->contextId = src->contextId;
    node->stateCode = src->stateCode;
    node->timestampA = src->timestampA;
    node->timestampB = src->timestampB;
    node->payloadA = src->payloadA;
    node->payloadB = src->payloadB;
    node->priority = src->priority;
    node->retryCount = src->retryCount;
    node->callbackCtx = src->callbackCtx;
    node->subKind = src->subKind;
    node->subMode = src->subMode;
    node->subFlags = src->subFlags;
    node->extraPtrA = src->extraPtrA;
    node->extraPtrB = src->extraPtrB;
    node->resultCode = src->resultCode;
    node->sequenceNo = src->sequenceNo;
    node->auxPtrA = src->auxPtrA;
    node->auxPtrB = src->auxPtrB;

    std::uint32_t id = mgr->nextId;
    mgr->nextId = id + 1u;
    node->entryId = id;
    node->userTag = src->userTag;

    BnetListNode* head = &mgr->listHead;
    node->link.prev = head->prev;
    node->link.next = head;
    head->prev = &node->link;
    node->link.prev->next = &node->link;

    if (outId) {
        *outId = node->entryId;
    }
    return 0u;
}

// 0x141CF7120 (467B)
std::uint32_t BnetDelta_DecodeEntries(void* statePtr) {
    auto* state = reinterpret_cast<BnetDeltaState*>(statePtr);
    if (!state->cursor) {
        return 0x21u;
    }

    blz_memset_1404FFA10(state->entries, 0, static_cast<std::size_t>(state->entryCount) * 5u);

    while (true) {
        std::uint8_t tag = *state->cursor++;
        if (tag == 0u) {
            return 0u;
        }

        std::uint32_t idx = static_cast<std::uint32_t>((tag - 1u) & 0x3Fu);
        std::uint8_t* dst = state->entries[idx];
        std::uint8_t mask = (tag & 0x80u) != 0u ? *state->cursor++ : state->prevMask[idx];
        state->prevMask[idx] = mask;

        if ((mask & 0x01u) != 0u) {
            std::uint8_t v = *state->cursor++;
            std::uint8_t adj = (v < 0xFEu) ? static_cast<std::uint8_t>(v + 1u) : v;
            dst[0] = adj;
            state->prevB0[idx] = adj;
        }
        if ((mask & 0x02u) != 0u) {
            std::uint8_t v = *state->cursor++;
            dst[1] = v;
            state->prevB1[idx] = v;
        }
        if ((mask & 0x04u) != 0u) {
            std::uint8_t v = static_cast<std::uint8_t>(*state->cursor++ + 1u);
            dst[2] = v;
            state->prevB2[idx] = v;
        }
        if ((mask & 0x08u) != 0u) {
            dst[3] = *state->cursor++;
            dst[4] = *state->cursor++;
            state->prevB3[idx] = dst[3];
            state->prevB4[idx] = dst[4];
        }
        if ((mask & 0x10u) != 0u) {
            dst[0] = state->prevB0[idx];
        }
        if ((mask & 0x20u) != 0u) {
            dst[1] = state->prevB1[idx];
        }
        if ((mask & 0x40u) != 0u) {
            dst[2] = state->prevB2[idx];
        }
        if ((mask & 0x80u) != 0u) {
            dst[3] = state->prevB3[idx];
            dst[4] = state->prevB4[idx];
        }
    }
}
