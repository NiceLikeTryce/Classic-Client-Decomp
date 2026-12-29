#include "wow/bnet_account_types_pb.h"

#include <cstring>

namespace wow {

extern "C" {
bool  BnetPbIsStartupStarted();
bool  BnetPbIsStartupComplete();
void* BnetPbLogStart(void* logMsg, int32_t level, const char* file, uint64_t line);
void* BnetPbLogWrite(void* logMsg, const char* text);
void  BnetPbLogFinish(void* finisher, void* logMsg);
void  BnetPbLogDestroy(void* logMsg);
void  BnetPbVerifyVersion(int32_t headerVer, int32_t minVer, const char* file);
void  BnetPbAddDescEntityTypes();
void  BnetPbAddDescRpcTypes();
void  BnetPbInternalAddGeneratedFile(const void* encodedDesc, int32_t byteSize);
void  BnetPbRegisterAssignDescriptors(const char* protoName, void (*assignFn)());
void  BnetPbAssignDescAccountTypes();
void* BnetPbAllocTagged(uint64_t size, int32_t pool, const char* file, uint32_t hash, int32_t line);
void  BnetPbInitUnknownFields(void* unknownFields);
void  BnetPbAccountRefSharedCtor(void* msg);
void* BnetPbConstructAccountBlob(void* mem);
void  BnetPbAccountLevelInfoSharedCtor(void* msg);
void  BnetPbIdentitySharedCtor(void* msg);
void  BnetPbPlayScheduleSharedCtor(void* msg);
void  BnetPbGameLevelInfoSharedCtor(void* msg);
void  BnetPbOneofSharedCtor(void* msg);
void  BnetPbGameSessionLocationSharedCtor(void* msg);
void* BnetPbConstructAccountState(void* mem);
void* BnetPbConstructIgrId(void* mem);
void  BnetPbIgrAddressSharedCtor(void* msg);
void* BnetPbGetEntityDefaultInstance();
void* BnetPbOnShutdown(void (*shutdownFn)());
void  BnetPbShutdownAccountTypes();

extern uint8_t     g_bnetPbAccountTypesAdded;
extern const char  g_bnetPbAccountTypesDescriptorBytes[];
extern void*       g_bnetPbEmptyStringInstance;

extern void* g_bnetPbVtbl[35];
extern void* g_bnetPbDefaultInstance[35];
extern BnetPbIgrIdDefault* g_bnetPbIgrIdDefaultOneof;
}

namespace bnet_acct_pb_detail {

constexpr const char* kAccountTypesSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\pb\\client\\account_types.pb.cc";

static uint32_t HashPath(const char* path) {
    uint32_t h = 2166136261U;
    uint32_t ch = static_cast<uint8_t>(path[0]);
    const char* p = path + 1;
    do {
        h = 16777619U * (h ^ ch);
        ch = static_cast<uint8_t>(*p++);
    } while (ch != 0);
    return h;
}

static void CheckLog(const char* msg, uint64_t line) {
    uint8_t logBuf[64]{};
    int32_t finisher = 0;
    void* rec = BnetPbLogStart(logBuf, 3, kAccountTypesSrc, line);
    void* wrote = BnetPbLogWrite(rec, msg);
    BnetPbLogFinish(&finisher, wrote);
    BnetPbLogDestroy(logBuf);
}

static void* AllocZeroedMsg(uint64_t size, uint32_t hash, int32_t line, void* vtbl, uint32_t extraZeroOffset = 0, uint32_t initDwordOffset = 0, uint32_t initDwordVal = 0) {
    auto* mem = static_cast<uint8_t*>(BnetPbAllocTagged(size, 11, kAccountTypesSrc, hash, line));
    if (mem == nullptr) {
        return nullptr;
    }
    *reinterpret_cast<void**>(mem) = vtbl;
    BnetPbInitUnknownFields(mem + 8);
    if (size > 16) {
        std::memset(mem + 16, 0, size - 16);
    }
    if (extraZeroOffset != 0) {
        mem[extraZeroOffset] = 0;
    }
    if (initDwordOffset != 0) {
        *reinterpret_cast<uint32_t*>(mem + initDwordOffset) = initDwordVal;
    }
    return mem;
}

static void* EnsureInstance(int idx) {
    if (g_bnetPbDefaultInstance[idx] == nullptr) {
        ProtobufAddDescAccountTypes();
    }
    return g_bnetPbDefaultInstance[idx];
}

static void SetPtrField(void* msg, uint64_t offset, void* value) {
    *reinterpret_cast<void**>(static_cast<uint8_t*>(msg) + offset) = value;
}

} // namespace bnet_acct_pb_detail

void* ProtobufAddDescAccountTypes() {
    if (g_bnetPbAccountTypesAdded != 0) {
        return nullptr;
    }
    g_bnetPbAccountTypesAdded = 1;

    if (!BnetPbIsStartupStarted()) {
        bnet_acct_pb_detail::CheckLog(
            "CHECK failed: ::google::protobuf::internal::IsStartupProtobufLibraryStarted(): ", 940);
    }
    if (BnetPbIsStartupComplete()) {
        bnet_acct_pb_detail::CheckLog(
            "CHECK failed: !::google::protobuf::internal::IsStartupProtobufLibraryComplete(): ", 941);
    }

    BnetPbVerifyVersion(2006001, 2006000, bnet_acct_pb_detail::kAccountTypesSrc);
    BnetPbAddDescEntityTypes();
    BnetPbAddDescRpcTypes();
    BnetPbInternalAddGeneratedFile(g_bnetPbAccountTypesDescriptorBytes, 6203);
    BnetPbRegisterAssignDescriptors("bgs/low/pb/client/account_types.proto", BnetPbAssignDescAccountTypes);

    uint32_t hash = bnet_acct_pb_detail::HashPath(bnet_acct_pb_detail::kAccountTypesSrc);

    // 0..3: AccountId, AccountLicense, GameAccountHandle, AccountReference
    g_bnetPbDefaultInstance[0] = bnet_acct_pb_detail::AllocZeroedMsg(32, hash, 1105, g_bnetPbVtbl[0]);
    g_bnetPbDefaultInstance[1] = bnet_acct_pb_detail::AllocZeroedMsg(40, hash, 1106, g_bnetPbVtbl[1]);
    g_bnetPbDefaultInstance[2] = bnet_acct_pb_detail::AllocZeroedMsg(40, hash, 1107, g_bnetPbVtbl[2]);
    if (auto* m = bnet_acct_pb_detail::AllocZeroedMsg(64, hash, 1108, g_bnetPbVtbl[3])) {
        BnetPbAccountRefSharedCtor(m);
        g_bnetPbDefaultInstance[3] = m;
    }

    // 4..7: Identity, ProgramTag, RegionTag, AccountFieldTags
    g_bnetPbDefaultInstance[4] = bnet_acct_pb_detail::AllocZeroedMsg(40, hash, 1109, g_bnetPbVtbl[4]);
    g_bnetPbDefaultInstance[5] = bnet_acct_pb_detail::AllocZeroedMsg(32, hash, 1110, g_bnetPbVtbl[5]);
    g_bnetPbDefaultInstance[6] = bnet_acct_pb_detail::AllocZeroedMsg(32, hash, 1111, g_bnetPbVtbl[6]);
    if (auto* raw = BnetPbAllocTagged(112, 11, bnet_acct_pb_detail::kAccountTypesSrc, hash, 1112)) {
        g_bnetPbDefaultInstance[7] = BnetPbConstructAccountBlob(raw);
    }

    // 8..11: GameAccountFieldTags, AccountFieldOptions, GameAccountFieldOptions, SubscriberReference
    g_bnetPbDefaultInstance[8] = bnet_acct_pb_detail::AllocZeroedMsg(40, hash, 1113, g_bnetPbVtbl[8]);
    g_bnetPbDefaultInstance[9] = bnet_acct_pb_detail::AllocZeroedMsg(32, hash, 1114, g_bnetPbVtbl[9]);
    g_bnetPbDefaultInstance[10] = bnet_acct_pb_detail::AllocZeroedMsg(32, hash, 1115, g_bnetPbVtbl[10]);
    g_bnetPbDefaultInstance[11] = bnet_acct_pb_detail::AllocZeroedMsg(80, hash, 1116, g_bnetPbVtbl[11]);

    // 12..16: AccountLevelInfo, PrivacyInfo, ParentalControlInfo, PlayScheduleRestriction, GameLevelInfo
    if (auto* m = bnet_acct_pb_detail::AllocZeroedMsg(112, hash, 1117, g_bnetPbVtbl[12])) {
        BnetPbAccountLevelInfoSharedCtor(m);
        g_bnetPbDefaultInstance[12] = m;
    }
    g_bnetPbDefaultInstance[13] = bnet_acct_pb_detail::AllocZeroedMsg(32, hash, 1118, g_bnetPbVtbl[13], 0, 28, 1);
    if (auto* m = bnet_acct_pb_detail::AllocZeroedMsg(64, hash, 1119, g_bnetPbVtbl[14])) {
        BnetPbIdentitySharedCtor(m);
        g_bnetPbDefaultInstance[14] = m;
    }
    if (auto* m = bnet_acct_pb_detail::AllocZeroedMsg(48, hash, 1120, g_bnetPbVtbl[15])) {
        BnetPbPlayScheduleSharedCtor(m);
        g_bnetPbDefaultInstance[15] = m;
    }
    if (auto* m = bnet_acct_pb_detail::AllocZeroedMsg(80, hash, 1121, g_bnetPbVtbl[16])) {
        BnetPbGameLevelInfoSharedCtor(m);
        g_bnetPbDefaultInstance[16] = m;
    }

    // 17..23: GameTimeInfo, GameTimeRemainingInfo, GameStatus, RafInfo, GameSessionInfo, GameSessionUpdateInfo, GameSessionLocation
    g_bnetPbDefaultInstance[17] = bnet_acct_pb_detail::AllocZeroedMsg(40, hash, 1122, g_bnetPbVtbl[17]);
    g_bnetPbDefaultInstance[18] = bnet_acct_pb_detail::AllocZeroedMsg(40, hash, 1123, g_bnetPbVtbl[18]);
    g_bnetPbDefaultInstance[19] = bnet_acct_pb_detail::AllocZeroedMsg(40, hash, 1124, g_bnetPbVtbl[19]);
    if (auto* m = bnet_acct_pb_detail::AllocZeroedMsg(32, hash, 1125, g_bnetPbVtbl[20])) {
        BnetPbOneofSharedCtor(m);
        g_bnetPbDefaultInstance[20] = m;
    }
    g_bnetPbDefaultInstance[21] = bnet_acct_pb_detail::AllocZeroedMsg(56, hash, 1126, g_bnetPbVtbl[21]);
    g_bnetPbDefaultInstance[22] = bnet_acct_pb_detail::AllocZeroedMsg(32, hash, 1127, g_bnetPbVtbl[22]);
    if (auto* m = bnet_acct_pb_detail::AllocZeroedMsg(48, hash, 1128, g_bnetPbVtbl[23])) {
        BnetPbGameSessionLocationSharedCtor(m);
        g_bnetPbDefaultInstance[23] = m;
    }

    // 24..34: CAIS, GameAccountList, AccountState, AccountStateTagged, GameAccountState, GameAccountStateTagged, AuthorizedData, IgrId, IgrAddress
    g_bnetPbDefaultInstance[24] = bnet_acct_pb_detail::AllocZeroedMsg(40, hash, 1129, g_bnetPbVtbl[24]);
    g_bnetPbDefaultInstance[25] = bnet_acct_pb_detail::AllocZeroedMsg(56, hash, 1130, g_bnetPbVtbl[25]);
    g_bnetPbDefaultInstance[26] = bnet_acct_pb_detail::AllocZeroedMsg(32, hash, 1131, g_bnetPbVtbl[26]);
    if (auto* raw = BnetPbAllocTagged(136, 11, bnet_acct_pb_detail::kAccountTypesSrc, hash, 1132)) {
        g_bnetPbDefaultInstance[27] = BnetPbConstructAccountState(raw);
    }
    g_bnetPbDefaultInstance[28] = bnet_acct_pb_detail::AllocZeroedMsg(40, hash, 1133, g_bnetPbVtbl[28]);
    g_bnetPbDefaultInstance[29] = bnet_acct_pb_detail::AllocZeroedMsg(56, hash, 1134, g_bnetPbVtbl[29]);
    g_bnetPbDefaultInstance[30] = bnet_acct_pb_detail::AllocZeroedMsg(40, hash, 1135, g_bnetPbVtbl[30]);
    if (auto* m = bnet_acct_pb_detail::AllocZeroedMsg(48, hash, 1136, g_bnetPbVtbl[31])) {
        BnetPbOneofSharedCtor(m);
        g_bnetPbDefaultInstance[31] = m;
    }
    if (auto* raw = BnetPbAllocTagged(40, 11, bnet_acct_pb_detail::kAccountTypesSrc, hash, 1137)) {
        g_bnetPbDefaultInstance[32] = BnetPbConstructIgrId(raw);
    }
    if (auto* oneof = static_cast<BnetPbIgrIdDefault*>(
            BnetPbAllocTagged(sizeof(BnetPbIgrIdDefault), 11, bnet_acct_pb_detail::kAccountTypesSrc, hash, 1138))) {
        std::memset(oneof, 0, sizeof(BnetPbIgrIdDefault));
        g_bnetPbIgrIdDefaultOneof = oneof;
    }
    if (auto* m = bnet_acct_pb_detail::AllocZeroedMsg(40, hash, 1139, g_bnetPbVtbl[33])) {
        BnetPbIgrAddressSharedCtor(m);
        g_bnetPbDefaultInstance[33] = m;
    }

    // Wire cross-message default submessage pointers
    bnet_acct_pb_detail::SetPtrField(g_bnetPbDefaultInstance[3], 32, bnet_acct_pb_detail::EnsureInstance(2));
    bnet_acct_pb_detail::SetPtrField(g_bnetPbDefaultInstance[4], 24, bnet_acct_pb_detail::EnsureInstance(0));
    bnet_acct_pb_detail::SetPtrField(g_bnetPbDefaultInstance[4], 32, bnet_acct_pb_detail::EnsureInstance(2));

    void* subRef = g_bnetPbDefaultInstance[11];
    bnet_acct_pb_detail::SetPtrField(subRef, 32, BnetPbGetEntityDefaultInstance());
    bnet_acct_pb_detail::SetPtrField(subRef, 40, bnet_acct_pb_detail::EnsureInstance(9));
    bnet_acct_pb_detail::SetPtrField(subRef, 48, bnet_acct_pb_detail::EnsureInstance(7));
    bnet_acct_pb_detail::SetPtrField(subRef, 56, bnet_acct_pb_detail::EnsureInstance(10));
    bnet_acct_pb_detail::SetPtrField(subRef, 64, bnet_acct_pb_detail::EnsureInstance(8));

    bnet_acct_pb_detail::SetPtrField(g_bnetPbDefaultInstance[21], 24, bnet_acct_pb_detail::EnsureInstance(23));
    bnet_acct_pb_detail::SetPtrField(g_bnetPbDefaultInstance[21], 48, bnet_acct_pb_detail::EnsureInstance(32));
    bnet_acct_pb_detail::SetPtrField(g_bnetPbDefaultInstance[22], 24, bnet_acct_pb_detail::EnsureInstance(24));

    void* acctState = g_bnetPbDefaultInstance[27];
    bnet_acct_pb_detail::SetPtrField(acctState, 24, bnet_acct_pb_detail::EnsureInstance(12));
    bnet_acct_pb_detail::SetPtrField(acctState, 32, bnet_acct_pb_detail::EnsureInstance(13));
    bnet_acct_pb_detail::SetPtrField(acctState, 40, bnet_acct_pb_detail::EnsureInstance(14));
    bnet_acct_pb_detail::SetPtrField(acctState, 120, bnet_acct_pb_detail::EnsureInstance(26));
    bnet_acct_pb_detail::SetPtrField(acctState, 128, bnet_acct_pb_detail::EnsureInstance(15));

    bnet_acct_pb_detail::SetPtrField(g_bnetPbDefaultInstance[28], 24, bnet_acct_pb_detail::EnsureInstance(27));
    bnet_acct_pb_detail::SetPtrField(g_bnetPbDefaultInstance[28], 32, bnet_acct_pb_detail::EnsureInstance(7));

    void* gameState = g_bnetPbDefaultInstance[29];
    bnet_acct_pb_detail::SetPtrField(gameState, 24, bnet_acct_pb_detail::EnsureInstance(16));
    bnet_acct_pb_detail::SetPtrField(gameState, 32, bnet_acct_pb_detail::EnsureInstance(17));
    bnet_acct_pb_detail::SetPtrField(gameState, 40, bnet_acct_pb_detail::EnsureInstance(19));
    bnet_acct_pb_detail::SetPtrField(gameState, 48, bnet_acct_pb_detail::EnsureInstance(20));

    bnet_acct_pb_detail::SetPtrField(g_bnetPbDefaultInstance[30], 24, bnet_acct_pb_detail::EnsureInstance(29));
    bnet_acct_pb_detail::SetPtrField(g_bnetPbDefaultInstance[30], 32, bnet_acct_pb_detail::EnsureInstance(8));

    g_bnetPbIgrIdDefaultOneof->gameAccountHandle = bnet_acct_pb_detail::EnsureInstance(2);
    g_bnetPbIgrIdDefaultOneof->caseTag = 0;
    g_bnetPbIgrIdDefaultOneof->emptyString = g_bnetPbEmptyStringInstance;

    return BnetPbOnShutdown(BnetPbShutdownAccountTypes);
}

} // namespace wow
