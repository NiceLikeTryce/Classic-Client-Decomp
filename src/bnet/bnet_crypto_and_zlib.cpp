// Battle.net HMAC-SHA256 helper, zlib one-shot compression, and message formatters.
#include "wow/bnet.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow::bnet {

struct Sha256Ctx {
    uint64_t state[2];
    uint8_t pad[0x60];
};
static_assert(sizeof(Sha256Ctx) == 0x70, "Sha256Ctx size");

struct BnetString {
    char* data;
    size_t length;
    size_t capacityAndFlag;
    char inlineBuf[16];
};
static_assert(offsetof(BnetString, data) == 0x00, "BnetString::data");
static_assert(offsetof(BnetString, length) == 0x08, "BnetString::length");
static_assert(offsetof(BnetString, capacityAndFlag) == 0x10, "BnetString::capacityAndFlag");
static_assert(offsetof(BnetString, inlineBuf) == 0x18, "BnetString::inlineBuf");

struct BnetFieldSlice {
    const char* ptr;
    int32_t len;
    uint32_t pad0C;
    uint8_t extra[0x24];
};
static_assert(offsetof(BnetFieldSlice, ptr) == 0x00, "BnetFieldSlice::ptr");
static_assert(offsetof(BnetFieldSlice, len) == 0x08, "BnetFieldSlice::len");

struct BnetFieldValue {
    const char* ptr;
    size_t len;
};
static_assert(sizeof(BnetFieldValue) == 0x10, "BnetFieldValue size");

struct BnetFieldEntry {
    const BnetFieldSlice* name;
    uint8_t pad08[0x08];
    uint32_t typeId;
    uint8_t pad14[0x0C];
    const void* enumTable;
};
static_assert(offsetof(BnetFieldEntry, name) == 0x00, "BnetFieldEntry::name");
static_assert(offsetof(BnetFieldEntry, typeId) == 0x10, "BnetFieldEntry::typeId");
static_assert(offsetof(BnetFieldEntry, enumTable) == 0x20, "BnetFieldEntry::enumTable");

struct BnetProtoFieldRef {
    uint8_t pad00[0x08];
    const BnetFieldValue* value;
};
static_assert(offsetof(BnetProtoFieldRef, value) == 0x08, "BnetProtoFieldRef::value");

struct BnetProtoFieldDesc {
    uint8_t pad00[0x2C];
    int32_t fieldType;
    uint8_t pad30[0x28];
    const BnetProtoFieldRef* messageRef;
    const BnetProtoFieldRef* enumRef;
};
static_assert(offsetof(BnetProtoFieldDesc, fieldType) == 0x2C, "BnetProtoFieldDesc::fieldType");
static_assert(offsetof(BnetProtoFieldDesc, messageRef) == 0x58, "BnetProtoFieldDesc::messageRef");
static_assert(offsetof(BnetProtoFieldDesc, enumRef) == 0x60, "BnetProtoFieldDesc::enumRef");

struct ZlibAllocVtbl {
    void* (*allocFn)(void* self, uint32_t size);
    void* (*allocSized)(void* self, uint32_t size);
    void (*freeFn)(void* self, void* ptr);
};
struct ZlibAllocator {
    const ZlibAllocVtbl* vtbl;
};

struct ZlibCompressState {
    void* streamHandle;
    uint8_t pad08[0x08];
    uint32_t flags;
    uint8_t pad14[0x0C];
    uint32_t adler32;
    uint8_t pad24[0x04];
    uint32_t flushFlag;
    uint8_t pad2C[0x44];
    uint32_t pendingOffset;
    uint32_t pendingSize;
    uint32_t finishFlag;
    uint8_t pad7C[0x04];
    uint32_t ioFlags;
    int32_t status;
    const uint8_t* srcPtr;
    uint8_t* dstPtr;
    size_t* outSizePtr;
    size_t* dstAvailPtr;
    uint32_t blockMode;
    uint8_t padAC[0x04];
    const uint8_t* nextIn;
    size_t availIn;
    size_t writtenOut;
    uint8_t padC8[0x391E2];
    uint8_t outBuf[0x14CD0];
};
static_assert(offsetof(ZlibCompressState, flags) == 0x10, "ZlibCompressState::flags");
static_assert(offsetof(ZlibCompressState, adler32) == 0x20, "ZlibCompressState::adler32");
static_assert(offsetof(ZlibCompressState, pendingSize) == 0x74, "ZlibCompressState::pendingSize");
static_assert(offsetof(ZlibCompressState, status) == 0x84, "ZlibCompressState::status");
static_assert(offsetof(ZlibCompressState, blockMode) == 0xA8, "ZlibCompressState::blockMode");
static_assert(offsetof(ZlibCompressState, outBuf) == 0x392AA, "ZlibCompressState::outBuf");

struct BnetClientParamInfo {
    uint8_t pad00[0x20];
    uint8_t idBlob[0x08];
    uint32_t procId;
    uint32_t threadId;
    char hostName[0x40];
    uint32_t osMajor;
    uint32_t osMinor;
    uint32_t buildMajor;
    uint32_t buildMinor;
    uint32_t buildPatch;
    uint32_t appVersion;
    uint32_t protocolVersion;
    uint8_t pad8C[0x04];
    uint64_t timestamp;
    char timeZone[0x40];
    char osName[4];
    char archName[4];
    char subArch[4];
    uint8_t tailFlag;
    uint8_t padE5[0x3F];
    uint8_t sessionId[0x20];
};
static_assert(offsetof(BnetClientParamInfo, hostName) == 0x30, "BnetClientParamInfo::hostName");
static_assert(offsetof(BnetClientParamInfo, timeZone) == 0x98, "BnetClientParamInfo::timeZone");
static_assert(offsetof(BnetClientParamInfo, osName) == 0xD8, "BnetClientParamInfo::osName");
static_assert(offsetof(BnetClientParamInfo, sessionId) == 0x124, "BnetClientParamInfo::sessionId");

struct BnetTelemetryClient {
    uint32_t sequenceId;
    uint8_t pad04[0x04];
    uint64_t taggedCallback;
    uint8_t pad10[0x20];
    uint8_t sessionId[0x20];
};
static_assert(offsetof(BnetTelemetryClient, taggedCallback) == 0x08, "BnetTelemetryClient::taggedCallback");
static_assert(offsetof(BnetTelemetryClient, sessionId) == 0x30, "BnetTelemetryClient::sessionId");

struct BnetCpuInfo {
    uint8_t pad00[0x1C];
    int32_t archKind;
};
static_assert(offsetof(BnetCpuInfo, archKind) == 0x1C, "BnetCpuInfo::archKind");

struct BnetIdentityData {
    uint32_t accountId;
    uint32_t pad04;
    uint8_t flags;
};

struct BnetIdentityHolder {
    uint8_t pad00[0x08];
    BnetIdentityData* data;
};

extern "C" {
void Sha256_Init(Sha256Ctx* ctx); // 0x1420F88E0
void Sha256_Update(Sha256Ctx* ctx, const void* data, uint32_t len); // 0x1420F8660
void Sha256_Final(Sha256Ctx* ctx, uint8_t* outDigest); // 0x1420F84B0
extern const uint8_t kBnetHmacDomainTag[16]; // 0x142850A38

extern ZlibAllocator* g_zlibAllocator; // 0x143299A70
int32_t Zlib_InitCompress(ZlibCompressState* st, const void* opts, const void* cfg, uint32_t level); // 0x141D879E0
int32_t Zlib_FlushStoredBlock(ZlibCompressState* st); // 0x141D85B90
int32_t Zlib_DeflateCore(ZlibCompressState* st); // 0x141D86860
int32_t Zlib_FinishStream(ZlibCompressState* st, int32_t mode); // 0x141D871F0

void BnetString_Reserve(BnetString* s, size_t newCap); // 0x1401FEB10
void BnetString_Append(BnetString* s, const char* data, size_t len); // 0x140200290
const char* BnetProto_GetFieldTypeName(uint32_t typeId); // 0x14225A120
void BnetProto_FormatTemplate(BnetString* dst, const char* fmt,
                              const BnetFieldSlice* a0, const BnetFieldSlice* a1,
                              const BnetFieldSlice* a2, const BnetFieldSlice* a3,
                              const BnetFieldSlice* a4, const BnetFieldSlice* a5,
                              const BnetFieldSlice* a6, const BnetFieldSlice* a7,
                              const BnetFieldSlice* a8, const BnetFieldSlice* a9); // 0x14225BC00
bool BnetProto_GetEnumValueName(int32_t value, const void* enumTable, BnetString* out); // 0x1421FF110
void BlzMemFree(void* ptr, const void* tag, int32_t line, uint32_t flags); // 0x14020B190
void* BlzMemAlloc(size_t size, uint32_t align, const void* tag, int32_t line, uint32_t flags); // 0x14020B0A0
extern const uint8_t kBnetStringTag[]; // 0x142BE49A0
extern const char* kBnetTypeNames[]; // 0x14291B8F0
extern const char kBnetNewline[]; // 0x14291BE68

void BnetGuid_Refresh(uint8_t* id32); // 0x141C4DD00
bool BnetTelemetry_IsActive(); // 0x141C193A0
void BnetCallback_Assign(uint64_t* dst, const void* src); // 0x1402BED30
void BnetPacket_Begin(void* pkt); // 0x140A59700
void BnetPacket_Commit(void* pkt); // 0x1402BCD10
void* BnetGlobalCtx_Get(); // 0x141BB3A30
bool BnetGlobalCtx_CanSendTelemetry(void* ctx); // 0x141C02CF0
void BnetJsonDoc_Init(void* doc); // 0x141F06BC0
void BnetIdentity_Init(void* id); // 0x141DA1450
void BnetIdentity_Fill(void* target, void* id); // 0x141DF6FB0
const char* BnetConfig_GetAppTag(); // 0x1402BAD70
extern const char** g_bnetTelemetryKey; // 0x142BCC3F0
void BnetJsonDoc_SetHeader(void* doc, const char* key, const char* val); // 0x1425431B0
void BnetIdentityHolder_Init(BnetIdentityHolder* h); // 0x140AA82E0
void* BnetJsonDoc_AddMember(void* doc, const char* name); // 0x142542A50
uint8_t* BnetIdentity_Serialize(BnetIdentityHolder* h, uint8_t* tmpOut); // 0x140AAA0A0
void BnetJsonDoc_SetValue(void* doc, void* slot, const uint8_t* data); // 0x1425435C0
void BnetClientInfo_Init(void* info); // 0x140AA82B0
uint32_t BnetOs_GetProcessId(); // 0x1402B8580
uint32_t BnetOs_GetThreadId(); // 0x141F731A0
const char* BnetOs_GetHostName(); // 0x141F73180
uint32_t BnetOs_GetMajorVersion(); // 0x1402B8590
uint32_t BnetOs_GetMinorVersion(); // 0x1402B8560
uint64_t BnetTime_GetUtcNow(); // 0x1411CE3C0
const BnetCpuInfo* BnetCpu_GetInfo(); // 0x1404E29E0
bool BnetSystem_GetLocaleFlag(char* outBuf, uint32_t len); // 0x1411CC310
uint8_t* BnetClientInfo_Serialize(void* info, uint8_t* tmpOut); // 0x140AAA070
void BnetTelemetryTask_Init(void* dst, const void* src); // 0x141C2A460
void BnetTelemetryTask_Run(); // 0x141C2B400
}

// 0x141C4E5C0 (855B)
bool Bnet_ComputeHmacSha256AuthDigest(
    uint8_t outDigest[24],
    const uint8_t keyPartA[32],
    const uint8_t keyPartB[32],
    const uint8_t challenge[16],
    const uint8_t extra16[16],
    const uint8_t optSalt16[16]) {
    uint8_t saltCopy[16] = {};
    if (optSalt16) {
        std::memcpy(saltCopy, optSalt16, 16);
    }

    Sha256Ctx keyCtx{};
    keyCtx.state[0] = UINT64_MAX;
    Sha256_Init(&keyCtx);
    Sha256_Update(&keyCtx, keyPartA, 32);
    Sha256_Update(&keyCtx, keyPartB, 32);
    if (optSalt16) {
        Sha256_Update(&keyCtx, saltCopy, 16);
    }
    uint8_t derivedKey[32] = {};
    Sha256_Final(&keyCtx, derivedKey);

    uint8_t ipad[64];
    uint8_t opad[64];
    std::memset(ipad, 0x36, sizeof(ipad));
    std::memset(opad, 0x5C, sizeof(opad));
    for (int i = 0; i < 32; ++i) {
        ipad[i] ^= derivedKey[i];
        opad[i] ^= derivedKey[i];
    }

    Sha256Ctx innerCtx{};
    innerCtx.state[0] = UINT64_MAX;
    Sha256_Init(&innerCtx);
    Sha256_Update(&innerCtx, ipad, 64);
    Sha256_Update(&innerCtx, challenge, 16);
    Sha256_Update(&innerCtx, extra16, 16);
    Sha256_Update(&innerCtx, kBnetHmacDomainTag, 16);
    uint8_t innerDigest[32] = {};
    Sha256_Final(&innerCtx, innerDigest);

    Sha256Ctx outerCtx{};
    outerCtx.state[0] = UINT64_MAX;
    Sha256_Init(&outerCtx);
    Sha256_Update(&outerCtx, opad, 64);
    Sha256_Update(&outerCtx, innerDigest, 32);
    uint8_t finalDigest[32] = {};
    Sha256_Final(&outerCtx, finalDigest);

    std::memcpy(outDigest, finalDigest, 24);
    return true;
}

static uint32_t Zlib_UpdateAdler32(uint32_t adler, const uint8_t* buf, size_t len) {
    uint32_t s1 = adler & 0xFFFFu;
    uint32_t s2 = adler >> 16;
    while (len > 0) {
        size_t chunk = (len > 5552u) ? 5552u : len;
        size_t i = 0;
        for (; i + 8 <= chunk; i += 8) {
            for (int k = 0; k < 8; ++k) {
                s1 += buf[i + k];
                s2 += s1;
            }
        }
        for (; i < chunk; ++i) {
            s1 += buf[i];
            s2 += s1;
        }
        s1 %= 65521u;
        s2 %= 65521u;
        buf += chunk;
        len -= chunk;
    }
    return (s2 << 16) | s1;
}

// 0x141D864F0 (865B)
int32_t Zlib_CompressBuffer(
    const uint8_t* src,
    size_t srcLen,
    const void* opts,
    const void* cfg,
    uint32_t level) {
    if (srcLen != 0 && (!src || !opts)) {
        return 0;
    }
    ZlibCompressState* st = static_cast<ZlibCompressState*>(
        g_zlibAllocator->vtbl->allocFn(g_zlibAllocator, 0x4DF78));
    if (!st) {
        return 0;
    }
    int32_t status = 0;
    if (Zlib_InitCompress(st, opts, cfg, level) == 0) {
        size_t localAvail = srcLen;
        st->outSizePtr = &localAvail;
        st->srcPtr = src;
        st->dstPtr = nullptr;
        st->dstAvailPtr = nullptr;
        st->nextIn = src;
        st->availIn = srcLen;
        st->writtenOut = 0;
        st->blockMode = 4;

        if (!st->streamHandle || st->status != 0) {
            st->status = -2;
            status = 0;
        } else if (srcLen != 0 && !src) {
            st->status = -2;
            status = 0;
        } else {
            st->ioFlags |= 1u;
            if (st->pendingSize != 0) {
                status = 0;
            } else if (st->finishFlag != 0) {
                status = 1;
            } else {
                int32_t ok = 0;
                if ((st->flags & 0xFFFu) == 1u && (st->flags & 0xB4000u) == 0x4000u) {
                    ok = Zlib_FlushStoredBlock(st);
                } else {
                    ok = Zlib_DeflateCore(st);
                }
                if (ok == 0) {
                    status = st->status;
                } else {
                    if ((st->flags & 0x3000u) != 0 && src != nullptr) {
                        size_t consumed = static_cast<size_t>(st->nextIn - src);
                        st->adler32 = Zlib_UpdateAdler32(st->adler32, src, consumed);
                    }
                    if (st->flushFlag == 0 && st->availIn == 0 && st->pendingSize == 0) {
                        if (Zlib_FinishStream(st, 4) < 0) {
                            status = st->status;
                            goto done;
                        }
                        st->finishFlag = 1;
                    }
                    if (st->outSizePtr) {
                        *st->outSizePtr = static_cast<size_t>(st->nextIn - st->srcPtr);
                    }
                    if (st->dstAvailPtr) {
                        size_t remain = *st->dstAvailPtr - st->writtenOut;
                        size_t copyLen = (remain < st->pendingSize) ? remain : st->pendingSize;
                        std::memcpy(st->dstPtr + st->writtenOut,
                                    st->outBuf + st->pendingOffset,
                                    copyLen);
                        st->pendingOffset += static_cast<uint32_t>(copyLen);
                        st->pendingSize -= static_cast<uint32_t>(copyLen);
                        st->writtenOut += copyLen;
                        *st->dstAvailPtr = st->writtenOut;
                    }
                    status = (st->finishFlag != 0 && st->pendingSize == 0) ? 1 : 0;
                    st->status = status;
                }
            }
        }
    }
done:
    g_zlibAllocator->vtbl->freeFn(g_zlibAllocator, st);
    return status;
}

static void BnetString_InitEmpty(BnetString* s) {
    s->data = s->inlineBuf;
    s->length = 0;
    s->capacityAndFlag = 0x800000000000000Full;
    s->inlineBuf[0] = '\0';
}

static void BnetString_Destroy(BnetString* s) {
    if ((s->capacityAndFlag & 0x8000000000000000ull) == 0) {
        BlzMemFree(s->data, kBnetStringTag, -6, 0);
    }
}

// 0x1421FA5A0 (847B)
void BnetProto_FormatFieldEntry(const BnetFieldEntry* entry, int32_t indent, BnetString* out) {
    BnetString pad{};
    BnetString_InitEmpty(&pad);
    size_t padLen = static_cast<size_t>(indent * 2);
    BnetString_Reserve(&pad, padLen);
    if (padLen > 0) {
        std::memset(pad.data, ' ', padLen);
    }
    pad.data[padLen] = '\0';
    pad.length = padLen;

    BnetFieldSlice empty{};
    empty.ptr = nullptr;
    empty.len = -1;

    BnetFieldSlice typeSlice{};
    const char* typeName = BnetProto_GetFieldTypeName(entry->typeId);
    typeSlice.ptr = typeName;
    typeSlice.len = static_cast<int32_t>(std::strlen(typeName));

    BnetFieldSlice padSlice{};
    padSlice.ptr = pad.data;
    padSlice.len = static_cast<int32_t>(pad.length);

    BnetFieldSlice nameSlice{};
    nameSlice.ptr = entry->name->ptr;
    nameSlice.len = entry->name->len;

    BnetProto_FormatTemplate(out, "$0$1 = $2",
                             &padSlice, &nameSlice, &typeSlice,
                             &empty, &empty, &empty, &empty, &empty, &empty, &empty);

    BnetString enumName{};
    BnetString_InitEmpty(&enumName);
    if (BnetProto_GetEnumValueName(indent, entry->enumTable, &enumName)) {
        BnetFieldSlice enumSlice{};
        enumSlice.ptr = enumName.data;
        enumSlice.len = static_cast<int32_t>(enumName.length);
        BnetProto_FormatTemplate(out, " [$0]",
                                 &enumSlice, &empty, &empty,
                                 &empty, &empty, &empty, &empty, &empty, &empty, &empty);
    }
    BnetString_Append(out, kBnetNewline, 2);
    BnetString_Destroy(&enumName);
    BnetString_Destroy(&pad);
}

static void BnetString_AssignCString(BnetString* dst, const char* src, size_t len) {
    BnetString_Reserve(dst, len);
    if (len > 0) {
        std::memcpy(dst->data, src, len);
    }
    dst->data[len] = '\0';
    dst->length = len;
}

static void BnetString_MoveAssign(BnetString* dst, BnetString* src) {
    if ((dst->capacityAndFlag & 0x8000000000000000ull) == 0) {
        BlzMemFree(dst->data, kBnetStringTag, -6, 0);
    }
    dst->data = src->data;
    dst->length = src->length;
    dst->capacityAndFlag = src->capacityAndFlag & 0x7FFFFFFFFFFFFFFFull;
    src->data = src->inlineBuf;
    src->length = 0;
    src->capacityAndFlag = 0x800000000000000Full;
    src->inlineBuf[0] = '\0';
}

static void BnetString_MakePrefixedName(BnetString* dst, const BnetFieldValue* val) {
    BnetString tmp{};
    BnetString_InitEmpty(&tmp);
    BnetString_Reserve(&tmp, 1);
    tmp.data[0] = '.';
    tmp.data[1] = '\0';
    tmp.length = 1;
    BnetString_Append(&tmp, val->ptr, val->len);

    BnetString moved{};
    BnetString_InitEmpty(&moved);
    BnetString_AssignCString(&moved, tmp.data, tmp.length);
    BnetString_Destroy(&tmp);

    if ((moved.capacityAndFlag & 0x8000000000000000ull) == 0) {
        BnetString_MoveAssign(dst, &moved);
    } else {
        BnetString_AssignCString(dst, moved.data, moved.length);
    }
    BnetString_Destroy(&moved);
}

// 0x1421FA930 (1055B)
void BnetProto_FormatFieldDescriptor(
    const BnetProtoFieldDesc* desc,
    int32_t indent,
    int32_t /*extra*/,
    BnetString* /*out*/) {
    BnetString pad{};
    BnetString_InitEmpty(&pad);
    size_t padLen = static_cast<size_t>(indent * 2);
    BnetString_Reserve(&pad, padLen);
    if (padLen > 0) {
        std::memset(pad.data, ' ', padLen);
    }
    pad.data[padLen] = '\0';
    pad.length = padLen;

    BnetString typeName{};
    BnetString_InitEmpty(&typeName);
    if (desc->fieldType == 11) {
        BnetString_MakePrefixedName(&typeName, desc->messageRef->value);
    } else if (desc->fieldType == 14) {
        BnetString_MakePrefixedName(&typeName, desc->enumRef->value);
    } else {
        const char* name = kBnetTypeNames[desc->fieldType];
        size_t len = std::strlen(name);
        BnetString_AssignCString(&typeName, name, len);
    }

    BnetString_Destroy(&typeName);
    BnetString_Destroy(&pad);
}

// 0x141C2BD10 (980B)
void BnetTelemetry_SendClientInfo(BnetTelemetryClient* client, void* ctx, const void* cbSrc) {
    BnetGuid_Refresh(client->sessionId);
    if (BnetTelemetry_IsActive()) {
        ++client->sequenceId;
        if (cbSrc != &client->taggedCallback) {
            if ((client->taggedCallback & 1ull) != 0) {
                auto* obj = reinterpret_cast<void**>(client->taggedCallback & ~1ull);
                if (obj) {
                    using DtorFn = void (*)(void*, int32_t);
                    reinterpret_cast<DtorFn>(reinterpret_cast<void**>(*obj)[0])(obj, 0);
                    BlzMemFree(obj, nullptr, -6, 0);
                }
            }
            client->taggedCallback = 1;
            BnetCallback_Assign(&client->taggedCallback, cbSrc);
        }
        BnetGuid_Refresh(client->sessionId);

        struct TelemetryPkt {
            uint8_t pad00[0x20];
            uint8_t* payload;
        } pkt{};
        BnetPacket_Begin(&pkt);
        *reinterpret_cast<uint32_t*>(pkt.payload) = client->sequenceId;
        std::memcpy(pkt.payload + 4, client->sessionId, 0x20);
        BnetPacket_Commit(&pkt);
        return;
    }

    if (!BnetGlobalCtx_CanSendTelemetry(BnetGlobalCtx_Get())) {
        return;
    }

    uint8_t docBuf[0x100] = {};
    uint8_t idBuf[0x20] = {};
    BnetJsonDoc_Init(docBuf);
    BnetIdentity_Init(idBuf);
    BnetIdentity_Fill(ctx, idBuf);
    BnetJsonDoc_SetHeader(docBuf, *g_bnetTelemetryKey, BnetConfig_GetAppTag());

    BnetIdentityHolder idHolder{};
    BnetIdentityHolder_Init(&idHolder);
    idHolder.data->flags = idBuf[0x20];
    idHolder.data->accountId = *reinterpret_cast<uint32_t*>(idBuf + 0x18);
    void* idSlot = BnetJsonDoc_AddMember(docBuf, "Param_Identity");
    uint8_t serTmp[0x20] = {};
    BnetJsonDoc_SetValue(docBuf, idSlot, BnetIdentity_Serialize(&idHolder, serTmp));

    BnetClientParamInfo info{};
    BnetClientInfo_Init(&info);
    info.procId = BnetOs_GetProcessId();
    info.threadId = BnetOs_GetThreadId();
    std::strncpy(info.hostName, BnetOs_GetHostName(), 0x3F);
    info.hostName[0x3F] = '\0';
    info.osMajor = BnetOs_GetMajorVersion();
    info.osMinor = BnetOs_GetMinorVersion();
    info.buildMajor = 1;
    info.buildMinor = 14;
    info.buildPatch = 2;
    info.appVersion = 0xA665;
    info.protocolVersion = 0xA462;
    info.timestamp = BnetTime_GetUtcNow();
    std::strncpy(info.timeZone, "Etc/UTC", 0x3F);
    std::memcpy(info.osName, "Win", 4);
    const BnetCpuInfo* cpu = BnetCpu_GetInfo();
    uint32_t archTag = 0;
    switch (cpu->archKind) {
    case 1: archTag = 0x783836u; break;
    case 2: archTag = 0x783634u; break;
    case 3: archTag = 0x413332u; break;
    case 4: archTag = 0x413634u; break;
    case 5: archTag = 0x57413332u; break;
    default: archTag = 0; break;
    }
    std::memcpy(info.archName, &archTag, 4);
    if (!BnetSystem_GetLocaleFlag(info.subArch, 0x40)) {
        info.subArch[0] = '\0';
    }
    std::memcpy(info.sessionId, client->sessionId, 0x20);
    void* infoSlot = BnetJsonDoc_AddMember(docBuf, "Param_ClientInfo");
    BnetJsonDoc_SetValue(docBuf, infoSlot, BnetClientInfo_Serialize(&info, serTmp));

    struct TaskData {
        void (*fn)();
        uint64_t cb;
        BnetTelemetryClient* owner;
    } task{};
    task.fn = &BnetTelemetryTask_Run;
    task.cb = 1;
    BnetCallback_Assign(&task.cb, cbSrc);
    task.owner = client;
    void* heapTask = BlzMemAlloc(0x50, 11, nullptr, -6, 0);
    if (heapTask) {
        BnetTelemetryTask_Init(heapTask, &task);
    }
}

} // namespace wow::bnet
