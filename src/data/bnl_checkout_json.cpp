#include "wow/bnl_checkout_json.h"

#include <cstring>

namespace wow {

extern BnlRapidJsonMember* RapidJsonFindMember(const BnlRapidJsonValue* obj, const BnlRapidJsonValue* key);
extern void TactFreeTagged(void* ptr, const char* tag, uint64_t line);
extern void TactLogBegin(TactLogRecord* rec, const char* file, uint64_t line);
extern void TactLogCommit(TactLogRecord* rec);
extern int64_t TactLogFlush(TactLogRecord* rec);
extern BnlRapidJsonValue g_bnlRapidJsonNullFallback;
extern const char g_tactAllocTagString[];

extern "C" {
void    BnlChkStrReserve(TactInlineString* str, uint64_t len);
void    BnlChkMemCopy(void* dst, const void* src, uint64_t bytes);
void    BnlChkParseDocument(void* doc, void* stream);
void    BnlChkHandleWindowResize(BnlCheckoutJsonDispatcher* dispatcher, const BnlRapidJsonValue* payload);
void    BnlChkParseOrderPayload(BnlCheckoutJsonDispatcher* dispatcher, void* outPayload, const BnlRapidJsonValue* payload);
void    BnlChkDestroyOrderPayload(void* payload);
void    BnlChkLogAppendStr(TactLogRecord* rec, const char* str);
void    BnlChkCrtFree(void* ptr);
int64_t BnlChkFreeSized(void* ptr, uint64_t size);
int64_t BnlChkGrowPoolBuffer(void** poolSlot, uint64_t neededSize);
}

namespace bnl_chk_json_detail {

constexpr uint64_t kPtrMask = 0x0000FFFFFFFFFFFFULL;
constexpr uint64_t kDefaultFreeLine = 4294967290ULL;
constexpr const char* kCheckoutJsonSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_checkout\\5.2.11\\source\\client\\desktop\\JsonUtil.cpp";

struct MemoryPoolChunkHeader {
    uint64_t               capacity;
    uint64_t               size;
    MemoryPoolChunkHeader* next;
};

struct MemoryPoolAllocator {
    MemoryPoolChunkHeader* chunkHead;
    uint64_t               chunkCapacity;
    MemoryPoolChunkHeader* userBuffer;
    void*                  baseAllocator;
    void*                  ownBaseAllocator;
};

struct RapidJsonDocument {
    BnlRapidJsonValue    root;
    MemoryPoolAllocator* allocator;
    MemoryPoolAllocator* ownAllocator;
    MemoryPoolAllocator* stackAllocator;
    MemoryPoolAllocator* ownStackAllocator;
    uint64_t             stackInit[4];
    int32_t              parseErrorCode;
    uint32_t             pad;
    uint64_t             parseErrorOffset;
};

struct RapidJsonStringStream {
    const char* src;
    const char* head;
};

static BnlRapidJsonValue MakeKey(const char* lit, uint32_t len) {
    BnlRapidJsonValue v{};
    v.container.length = len;
    v.container.ptrAndFlags = (reinterpret_cast<uint64_t>(lit) & kPtrMask) | (static_cast<uint64_t>(1029U) << 48);
    return v;
}

static BnlRapidJsonMember* EndMember(const BnlRapidJsonValue* obj) {
    return reinterpret_cast<BnlRapidJsonMember*>(obj->container.ptrAndFlags & kPtrMask) + obj->container.length;
}

static BnlRapidJsonMember* FindMember(const BnlRapidJsonValue* obj, const char* lit, uint32_t len) {
    BnlRapidJsonValue k = MakeKey(lit, len);
    return RapidJsonFindMember(obj, &k);
}

static void ClearPoolAllocator(MemoryPoolAllocator* alloc) {
    MemoryPoolChunkHeader* cur = alloc->chunkHead;
    while (cur != nullptr && cur != alloc->userBuffer) {
        MemoryPoolChunkHeader* next = cur->next;
        BnlChkCrtFree(cur);
        alloc->chunkHead = next;
        cur = next;
    }
    if (alloc->chunkHead != nullptr && alloc->chunkHead == alloc->userBuffer) {
        alloc->chunkHead->size = 0;
    }
}

static void DestroyOwnedPool(MemoryPoolAllocator* alloc) {
    if (alloc == nullptr) {
        return;
    }
    ClearPoolAllocator(alloc);
    BnlChkFreeSized(alloc->ownBaseAllocator, 1);
    BnlChkFreeSized(alloc, sizeof(MemoryPoolAllocator));
}

static bool EqualsLit(const TactInlineString& s, const char* lit, size_t litLen) {
    return s.length == litLen && (litLen == 0 || std::memcmp(s.data, lit, litLen) == 0);
}

} // namespace bnl_chk_json_detail

int64_t BnlCheckoutDispatchClientJson(BnlCheckoutJsonDispatcher* dispatcher, const char* const* jsonText) {
    auto* userChunk = static_cast<bnl_chk_json_detail::MemoryPoolChunkHeader*>(dispatcher->poolBuffer);
    userChunk->capacity = dispatcher->poolCapacity - sizeof(bnl_chk_json_detail::MemoryPoolChunkHeader);
    userChunk->size = 0;
    userChunk->next = nullptr;

    bnl_chk_json_detail::MemoryPoolAllocator localPool{};
    localPool.chunkHead = userChunk;
    localPool.chunkCapacity = 0x10000ULL;
    localPool.userBuffer = userChunk;

    bnl_chk_json_detail::RapidJsonDocument doc{};
    doc.allocator = &localPool;
    doc.stackAllocator = &localPool;

    bnl_chk_json_detail::RapidJsonStringStream stream{*jsonText, *jsonText};
    BnlChkParseDocument(&doc, &stream);

    bool validMessage = false;
    if (doc.root.shortStr.flags == 3U) {
        BnlRapidJsonMember* end = bnl_chk_json_detail::EndMember(&doc.root);
        BnlRapidJsonMember* typeMem = bnl_chk_json_detail::FindMember(&doc.root, "type", 4);
        if (typeMem != end && (typeMem->value.shortStr.flags & 0x400U) != 0) {
            BnlRapidJsonMember* payloadMem = bnl_chk_json_detail::FindMember(&doc.root, "payload", 7);
            if (payloadMem != end && payloadMem->value.shortStr.flags == 3U) {
                validMessage = true;

                BnlRapidJsonValue payload = payloadMem->value;
                payloadMem->value = BnlRapidJsonValue{};
                payloadMem->value.shortStr.flags = 3U;

                const BnlRapidJsonValue* typeVal = &typeMem->value;
                const char* typeSrc = ((typeVal->shortStr.flags & 0x1000U) != 0)
                                          ? typeVal->shortStr.inlineChars
                                          : reinterpret_cast<const char*>(
                                                typeVal->container.ptrAndFlags & bnl_chk_json_detail::kPtrMask);

                TactInlineString typeStr{};
                typeStr.data = typeStr.inlineBuf;
                typeStr.length = 0;
                typeStr.capacityAndFlags = 0x800000000000000FULL;
                typeStr.inlineBuf[0] = '\0';
                uint64_t typeLen = (typeSrc[0] != '\0') ? std::strlen(typeSrc) : 0;
                BnlChkStrReserve(&typeStr, typeLen);
                if (typeLen != 0) {
                    BnlChkMemCopy(typeStr.data, typeSrc, typeLen);
                }
                typeStr.data[typeLen] = '\0';
                typeStr.length = typeLen;

                alignas(8) uint8_t parsedPayload[584]{};
                BnlCheckoutClientCallbacks* cbs = dispatcher->callbacks;

                if (bnl_chk_json_detail::EqualsLit(typeStr, "windowCloseRequested", 20)) {
                    cbs->vtbl->onWindowCloseRequested(cbs);
                } else if (bnl_chk_json_detail::EqualsLit(typeStr, "windowResizeRequested", 21)) {
                    BnlChkHandleWindowResize(dispatcher, &payload);
                } else if (bnl_chk_json_detail::EqualsLit(typeStr, "purchaseCanceledBeforeSubmit", 28)) {
                    BnlChkParseOrderPayload(dispatcher, parsedPayload, &payload);
                    cbs->vtbl->onPurchaseCanceledBeforeSubmit(cbs, parsedPayload);
                    BnlChkDestroyOrderPayload(parsedPayload);
                } else if (bnl_chk_json_detail::EqualsLit(typeStr, "purchaseFailureBeforeSubmit", 27)) {
                    BnlChkParseOrderPayload(dispatcher, parsedPayload, &payload);
                    cbs->vtbl->onPurchaseFailureBeforeSubmit(cbs, parsedPayload);
                    BnlChkDestroyOrderPayload(parsedPayload);
                } else if (bnl_chk_json_detail::EqualsLit(typeStr, "purchaseSubmitted", 17)) {
                    BnlChkParseOrderPayload(dispatcher, parsedPayload, &payload);
                    cbs->vtbl->onPurchaseSubmitted(cbs, parsedPayload);
                    BnlChkDestroyOrderPayload(parsedPayload);
                } else if (bnl_chk_json_detail::EqualsLit(typeStr, "orderPending", 12)) {
                    BnlChkParseOrderPayload(dispatcher, parsedPayload, &payload);
                    cbs->vtbl->onOrderPending(cbs, parsedPayload);
                    BnlChkDestroyOrderPayload(parsedPayload);
                } else if (bnl_chk_json_detail::EqualsLit(typeStr, "orderFailure", 12) ||
                           bnl_chk_json_detail::EqualsLit(typeStr, "purchaseError", 13)) {
                    BnlChkParseOrderPayload(dispatcher, parsedPayload, &payload);
                    cbs->vtbl->onOrderFailure(cbs, parsedPayload);
                    BnlChkDestroyOrderPayload(parsedPayload);
                } else if (bnl_chk_json_detail::EqualsLit(typeStr, "orderComplete", 13)) {
                    BnlChkParseOrderPayload(dispatcher, parsedPayload, &payload);
                    cbs->vtbl->onOrderComplete(cbs, parsedPayload);
                    BnlChkDestroyOrderPayload(parsedPayload);
                } else if (bnl_chk_json_detail::EqualsLit(typeStr, "navbarReload", 12)) {
                    cbs->vtbl->onNavbarReload(cbs);
                } else if (bnl_chk_json_detail::EqualsLit(typeStr, "navbarBack", 10)) {
                    cbs->vtbl->onNavbarBack(cbs);
                } else if (bnl_chk_json_detail::EqualsLit(typeStr, "navbarForward", 13)) {
                    cbs->vtbl->onNavbarForward(cbs);
                } else {
                    TactLogRecord rec{};
                    rec.format = "Unknown checkout client message type. | Code: '%s'";
                    rec.buffer = rec.inlineText;
                    rec.capacity = 512;
                    rec.severity = 2;
                    rec.category = "BNL_Checkout";
                    TactLogBegin(&rec, bnl_chk_json_detail::kCheckoutJsonSrc, 269);
                    BnlChkLogAppendStr(&rec, typeStr.data);
                    TactLogCommit(&rec);
                    TactLogFlush(&rec);
                }

                uint64_t totalUsed = 0;
                for (bnl_chk_json_detail::MemoryPoolChunkHeader* c = localPool.chunkHead; c != nullptr; c = c->next) {
                    totalUsed += c->size;
                }

                if (static_cast<int64_t>(typeStr.capacityAndFlags) >= 0) {
                    TactFreeTagged(typeStr.data, g_tactAllocTagString, bnl_chk_json_detail::kDefaultFreeLine);
                }
                bnl_chk_json_detail::DestroyOwnedPool(doc.ownAllocator);
                bnl_chk_json_detail::DestroyOwnedPool(doc.ownStackAllocator);
                bnl_chk_json_detail::ClearPoolAllocator(&localPool);
                int64_t res = BnlChkFreeSized(localPool.ownBaseAllocator, 1);
                if (totalUsed > dispatcher->poolCapacity) {
                    return BnlChkGrowPoolBuffer(&dispatcher->poolBuffer, totalUsed);
                }
                return res;
            }
        }
    }

    if (!validMessage) {
        TactLogRecord rec{};
        rec.format = "Received invalid JSON.";
        rec.buffer = rec.inlineText;
        rec.capacity = 512;
        rec.severity = 4;
        rec.category = "BNL_Checkout";
        TactLogBegin(&rec, bnl_chk_json_detail::kCheckoutJsonSrc, 212);
        TactLogCommit(&rec);
        TactLogFlush(&rec);
    }

    bnl_chk_json_detail::DestroyOwnedPool(doc.ownAllocator);
    bnl_chk_json_detail::DestroyOwnedPool(doc.ownStackAllocator);
    bnl_chk_json_detail::ClearPoolAllocator(&localPool);
    return BnlChkFreeSized(localPool.ownBaseAllocator, 1);
}

} // namespace wow
