#include "wow/telemetry_context_host.h"

#include <cstring>

namespace wow {

extern "C" {
TactInlineString*       TelemetryGenerateSessionId(TactInlineString* outStr);
TelemetryHostInfoProto* TelemetryContextMutableHostInfo(TelemetryContextProto* ctx);
uint8_t                 TelemetryValidateHostIdNeedsRefresh(const TactInlineString* hostId);
void*                   TelemetryCtxBlzAlloc(uint64_t bytes, uint64_t tag, const char* file, uint32_t hash, uint32_t line);
void                    TelemetryCtxStrAssign(TactInlineString* dst, const char* data, uint64_t len);
void                    TelemetryCtxStrMoveAssign(TactInlineString* dst, TactInlineString* src);
void                    TelemetryCtxStrReserve(TactInlineString* dst, uint64_t len);
void                    TelemetryCtxMemCopy(void* dst, const void* src, uint64_t len);
void                    TelemetryCtxFreeTagged(void* ptr, const char* tag, uint64_t line);

extern TactInlineString* g_TelemetryDefaultEmptyString;
extern const char        g_TelemetryCtxDefaultTag[];
}

namespace telemetry_ctx_detail {

constexpr const char* kTelemetryCtxHeader =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-standard-messages-blizzard\\1.0.1\\src\\telemetry_context.pb.h";
constexpr uint64_t kDefaultFreeLine = 4294967290uLL;
constexpr uint64_t kInlineFlag = 0x8000000000000000uLL;

static uint32_t Fnv1a(const char* str) {
    uint32_t h = 2166136261u;
    for (const unsigned char* p = reinterpret_cast<const unsigned char*>(str); *p != 0; ++p) {
        h = (h ^ *p) * 16777619u;
    }
    return h;
}

static void InitEmpty(TactInlineString& s) {
    s.data = s.inlineBuf;
    s.length = 0;
    s.capacityAndFlags = kInlineFlag | 15uLL;
    s.inlineBuf[0] = '\0';
}

static void Destroy(TactInlineString& s) {
    if ((s.capacityAndFlags & kInlineFlag) == 0) {
        TelemetryCtxFreeTagged(s.data, g_TelemetryCtxDefaultTag, kDefaultFreeLine);
    }
}

static TactInlineString* EnsureMutableField(TactInlineString*& slot, uint32_t& hasBits, uint32_t bit, uint32_t line) {
    hasBits |= bit;
    if (slot == g_TelemetryDefaultEmptyString) {
        auto* fresh = static_cast<TactInlineString*>(
            TelemetryCtxBlzAlloc(sizeof(TactInlineString), 11, kTelemetryCtxHeader, Fnv1a(kTelemetryCtxHeader), line));
        if (fresh != nullptr) {
            InitEmpty(*fresh);
        }
        slot = fresh;
    }
    return slot;
}

static void AssignProtoString(TactInlineString*& slot, uint32_t& hasBits, uint32_t bit,
                              uint32_t line, const TactInlineString* src)
{
    TactInlineString* dst = EnsureMutableField(slot, hasBits, bit, line);
    if (dst != src) {
        TelemetryCtxStrAssign(dst, src->data, src->length);
    }
}

} // namespace telemetry_ctx_detail

void TelemetryPopulateContextHostInfo(TelemetryContextBuilder* builder,
                                      TelemetryContextProto* context,
                                      uint8_t isClient)
{
    if ((context->hasBits & 0x20u) == 0 || context->sessionId->length == 0) {
        TactInlineString sessionStr{};
        TactInlineString* generated = TelemetryGenerateSessionId(&sessionStr);
        telemetry_ctx_detail::AssignProtoString(context->sessionId, context->hasBits, 0x20u, 3603, generated);
        telemetry_ctx_detail::Destroy(sessionStr);
    }

    TelemetryHostInfoProto* host = TelemetryContextMutableHostInfo(context);
    const char* roleTag = isClient ? "client" : "server";
    TactInlineString* tagDst = telemetry_ctx_detail::EnsureMutableField(host->hostTag, host->hasBits, 0x04u, 1699);
    TelemetryCtxStrAssign(tagDst, roleTag, std::strlen(roleTag));

    TactInlineString currentHostId{};
    telemetry_ctx_detail::InitEmpty(currentHostId);
    if ((host->hasBits & 0x01u) != 0) {
        TelemetryCtxStrReserve(&currentHostId, host->hostId->length);
        if (host->hostId->length != 0) {
            TelemetryCtxMemCopy(currentHostId.data, host->hostId->data, host->hostId->length);
        }
        currentHostId.data[host->hostId->length] = '\0';
        currentHostId.length = host->hostId->length;
    }

    if (TelemetryValidateHostIdNeedsRefresh(&currentHostId) != 0) {
        if (host->hostId != g_TelemetryDefaultEmptyString) {
            host->hostId->data[0] = '\0';
            host->hostId->length = 0;
        }
        host->hasBits &= ~0x01u;

        TactInlineString freshId{};
        TactInlineString* queried = builder->sysProvider->vtbl->getHostId(
            builder->sysProvider, &freshId, isClient, builder->hostIdParam);
        TelemetryCtxStrMoveAssign(&currentHostId, queried);
        telemetry_ctx_detail::Destroy(freshId);

        if (currentHostId.length != 0) {
            TactInlineString* idDst = telemetry_ctx_detail::EnsureMutableField(host->hostId, host->hasBits, 0x01u, 1539);
            if (idDst != &currentHostId) {
                TelemetryCtxStrReserve(idDst, currentHostId.length);
                if (currentHostId.length != 0) {
                    TelemetryCtxMemCopy(idDst->data, currentHostId.data, currentHostId.length);
                }
                idDst->data[currentHostId.length] = '\0';
                idDst->length = currentHostId.length;
            }
        }
    }

    if (isClient == 0) {
        if ((host->hasBits & 0x02u) == 0 || host->hostName->length == 0) {
            TactInlineString nameTmp{};
            TactInlineString* queried = builder->sysProvider->vtbl->getHostName(builder->sysProvider, &nameTmp);
            telemetry_ctx_detail::AssignProtoString(host->hostName, host->hasBits, 0x02u, 1615, queried);
            telemetry_ctx_detail::Destroy(nameTmp);
        }

        TactInlineString nameCopy{};
        telemetry_ctx_detail::InitEmpty(nameCopy);
        uint64_t nameLen = host->hostName->length;
        TelemetryCtxStrReserve(&nameCopy, nameLen);
        if (nameLen != 0) {
            TelemetryCtxMemCopy(nameCopy.data, host->hostName->data, nameLen);
            nameCopy.data[nameLen] = '\0';
            nameCopy.length = nameLen;

            size_t dashPos = static_cast<size_t>(-1);
            for (size_t i = 0; i < nameLen; ++i) {
                if (nameCopy.data[i] == '-') {
                    dashPos = i;
                    break;
                }
            }
            if (dashPos != 0 && dashPos < nameLen) {
                TactInlineString regionDstPrefix{};
                telemetry_ctx_detail::InitEmpty(regionDstPrefix);
                TelemetryCtxStrReserve(&regionDstPrefix, dashPos);
                TelemetryCtxMemCopy(regionDstPrefix.data, nameCopy.data, dashPos);
                regionDstPrefix.data[dashPos] = '\0';
                regionDstPrefix.length = dashPos;

                TactInlineString* regionSlot =
                    telemetry_ctx_detail::EnsureMutableField(host->hostRegion, host->hasBits, 0x08u, 1767);
                if (regionSlot != &regionDstPrefix) {
                    TelemetryCtxStrReserve(regionSlot, regionDstPrefix.length);
                    TelemetryCtxMemCopy(regionSlot->data, regionDstPrefix.data, regionDstPrefix.length);
                    regionSlot->data[regionDstPrefix.length] = '\0';
                    regionSlot->length = regionDstPrefix.length;
                }
                telemetry_ctx_detail::Destroy(regionDstPrefix);
            }
        }
        telemetry_ctx_detail::Destroy(nameCopy);
    }

    if ((host->hasBits & 0x10u) == 0 || host->osName->length == 0) {
        TactInlineString tmp{};
        TactInlineString* queried = builder->sysProvider->vtbl->getOsName(builder->sysProvider, &tmp);
        telemetry_ctx_detail::AssignProtoString(host->osName, host->hasBits, 0x10u, 1843, queried);
        telemetry_ctx_detail::Destroy(tmp);
    }
    if ((host->hasBits & 0x20u) == 0 || host->osVersion->length == 0) {
        TactInlineString tmp{};
        TactInlineString* queried = builder->sysProvider->vtbl->getOsVersion(builder->sysProvider, &tmp);
        telemetry_ctx_detail::AssignProtoString(host->osVersion, host->hasBits, 0x20u, 1919, queried);
        telemetry_ctx_detail::Destroy(tmp);
    }
    if ((host->hasBits & 0x40u) == 0 || host->platform->length == 0) {
        TactInlineString tmp{};
        TactInlineString* queried = builder->sysProvider->vtbl->getPlatform(builder->sysProvider, &tmp);
        telemetry_ctx_detail::AssignProtoString(host->platform, host->hasBits, 0x40u, 1995, queried);
        telemetry_ctx_detail::Destroy(tmp);
    }
    if ((host->hasBits & 0x80u) == 0 || host->arch->length == 0) {
        TactInlineString tmp{};
        TactInlineString* queried = builder->sysProvider->vtbl->getArch(builder->sysProvider, &tmp);
        telemetry_ctx_detail::AssignProtoString(host->arch, host->hasBits, 0x80u, 2071, queried);
        telemetry_ctx_detail::Destroy(tmp);
    }

    telemetry_ctx_detail::Destroy(currentHostId);
}

} // namespace wow
