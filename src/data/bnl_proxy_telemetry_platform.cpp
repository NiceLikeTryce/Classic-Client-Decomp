// Tier 1 [T1 data] — Wave 33 Battle.net HTTP proxy resolver, SimpleNetworkResolver constructor,
// Telemetry Win32 platform info, shared message batch builder, and context/callback helpers (8 functions, 6,290B).
#include "wow/data.h"
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

namespace {

constexpr u64 kSsoFlag = 0x8000000000000000ULL;
constexpr u64 kCapMask = 0x7FFFFFFFFFFFFFFFULL;
constexpr const char* kSmallStrFreeTag = ".D";
constexpr const char* kSmallStrVecTag = ".?AV?$basic_string@DU?$char_traits@D@blz@@V?$allocator@D@2@@blz@@";
constexpr const char* kProxyListNodeTag = ".?AU?$_List_node@UNetworkAddress@net@bnl@@@blz@@";
constexpr const char* kCallbackHashNodeTag = ".?AU?$chained_hash_node@U?$pair@$$CB_KV?$function@$$A6AXAEBV?$basic_string@DU?$char_traits@D@blz@@V?$allocator@D@2@@blz@@0_N@Z@blz@@@blz@@@blz@@";
constexpr const char* kEnvProxySrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_fetcher\\2.2.0.6\\source\\fetcher\\EnvSyncProxyInfoService.cpp";
constexpr const char* kPlatformWin32Src = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-sdk-cpp\\4.1.1\\src\\platform\\platform.win32.cpp";
constexpr const char* kMemSharedPtrSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_shared_ptr.h";
constexpr const char* kSimpleResolverSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_net\\2.2.0.6\\source\\net\\SimpleNetworkResolver.cpp";
constexpr const char* kBlzThreadSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\thread.h";

struct BnlLogBuf {
    std::int64_t state0;
    const char* fmt8;
    char* bufPtr16;
    u64 bufCap24;
    u64 curLen32;
    i32 level40;
    u32 pad44;
    const char* channel48;
};
static_assert(offsetof(BnlLogBuf, fmt8) == 8, "fmt8 at +8");
static_assert(offsetof(BnlLogBuf, bufPtr16) == 16, "bufPtr16 at +16");
static_assert(offsetof(BnlLogBuf, level40) == 40, "level40 at +40");
static_assert(offsetof(BnlLogBuf, channel48) == 48, "channel48 at +48");

struct BnlNetAddr28 {
    u32 words[7];
};
static_assert(sizeof(BnlNetAddr28) == 28, "BnlNetAddr28 must be 28 bytes");

struct BnlProxyAddrNode {
    BnlProxyAddrNode* prev0;
    BnlProxyAddrNode* next8;
    BnlNetAddr28 addr16;
    u32 pad44;
};
static_assert(offsetof(BnlProxyAddrNode, next8) == 8, "next8 at +8");
static_assert(offsetof(BnlProxyAddrNode, addr16) == 16, "addr16 at +16");

struct BnlProxyAddrList {
    BnlProxyAddrNode* tail0;
    BnlProxyAddrNode* head8;
    u64 count16;
};
static_assert(sizeof(BnlProxyAddrList) == 24, "BnlProxyAddrList must be 24 bytes");

struct BnlUrlLayout {
    u64 validFlag0;
    u8 pad8[128];
    void* heapBuf136;
    u64 pad144;
    const char* scheme152;
    u64 pad160;
    const char* host168;
    u32 port176;
    u32 pad180;
    u64 pad184[3];
};
static_assert(sizeof(BnlUrlLayout) == 208, "BnlUrlLayout must be 208 bytes");
static_assert(offsetof(BnlUrlLayout, heapBuf136) == 136, "heapBuf136 at +136");
static_assert(offsetof(BnlUrlLayout, scheme152) == 152, "scheme152 at +152");
static_assert(offsetof(BnlUrlLayout, host168) == 168, "host168 at +168");
static_assert(offsetof(BnlUrlLayout, port176) == 176, "port176 at +176");

struct BnlProxyInfoOut {
    BnlUrlLayout primaryUrl0;
    BnlUrlLayout proxyUrl208;
    BnlProxyAddrList addrList416;
};
static_assert(offsetof(BnlProxyInfoOut, proxyUrl208) == 208, "proxyUrl208 at +208");
static_assert(offsetof(BnlProxyInfoOut, addrList416) == 416, "addrList416 at +416");

struct BnlAddrInfoNode {
    i32 flags0;
    i32 family4;
    u32 sockType8;
    i32 protocol12;
    u64 addrLen16;
    const char* canonName24;
    const void* sockAddr32;
    BnlAddrInfoNode* next40;
};
static_assert(offsetof(BnlAddrInfoNode, family4) == 4, "family4 at +4");
static_assert(offsetof(BnlAddrInfoNode, sockType8) == 8, "sockType8 at +8");
static_assert(offsetof(BnlAddrInfoNode, protocol12) == 12, "protocol12 at +12");
static_assert(offsetof(BnlAddrInfoNode, addrLen16) == 16, "addrLen16 at +16");
static_assert(offsetof(BnlAddrInfoNode, sockAddr32) == 32, "sockAddr32 at +32");
static_assert(offsetof(BnlAddrInfoNode, next40) == 40, "next40 at +40");

struct BlzSmallStr40 {
    char* data0;
    u64 size8;
    std::int64_t cap16;
    char inlineBuf24[16];
};
static_assert(sizeof(BlzSmallStr40) == 40, "BlzSmallStr40 must be 40 bytes");

struct TelemetryPlatformWin32 {
    void* vtable0;
    BlzSmallStr40 fields8[8];
};
static_assert(offsetof(TelemetryPlatformWin32, fields8) == 8, "fields8 at +8");

struct TelemetryWmiAccessor {
    u8 pad0[36];
    u8 initialized36;
    u8 pad37[3];
    char* errBuf40;
    u64 errLen48;
    u8 pad56[112];
};
static_assert(offsetof(TelemetryWmiAccessor, initialized36) == 36, "initialized36 at +36");
static_assert(offsetof(TelemetryWmiAccessor, errBuf40) == 40, "errBuf40 at +40");
static_assert(offsetof(TelemetryWmiAccessor, errLen48) == 48, "errLen48 at +48");

struct TelemetryMsgVtable {
    void* slots[3];
    BlzSmallStr40* (*serialize)(void* msgObj, BlzSmallStr40* outStr);
};
static_assert(offsetof(TelemetryMsgVtable, serialize) == 24, "serialize at +24");

struct TelemetryMsgObj {
    const TelemetryMsgVtable* vtable0;
};

struct TelemetryBatchTreeNode {
    TelemetryBatchTreeNode* parent0;
    TelemetryBatchTreeNode* left8;
    TelemetryBatchTreeNode* right16;
    u64 color24;
    TelemetryMsgObj* msg32;
};
static_assert(offsetof(TelemetryBatchTreeNode, left8) == 8, "left8 at +8");
static_assert(offsetof(TelemetryBatchTreeNode, right16) == 16, "right16 at +16");
static_assert(offsetof(TelemetryBatchTreeNode, msg32) == 32, "msg32 at +32");

struct TelemetryBatchTreeHead {
    TelemetryBatchTreeNode* root0;
    TelemetryBatchTreeNode* leftmost8;
    TelemetryBatchTreeNode* rightmost16;
    u64 pad24;
    u64 count32;
};
static_assert(offsetof(TelemetryBatchTreeHead, leftmost8) == 8, "leftmost8 at +8");
static_assert(offsetof(TelemetryBatchTreeHead, count32) == 32, "count32 at +32");

struct TelemetryProcessorLayout {
    u8 pad0[40];
    u8 endpointInfo40[88];
    std::int64_t transportCtx128;
};
static_assert(offsetof(TelemetryProcessorLayout, endpointInfo40) == 40, "endpointInfo40 at +40");
static_assert(offsetof(TelemetryProcessorLayout, transportCtx128) == 128, "transportCtx128 at +128");

struct BlzSharedCtrlBlock {
    void* vtable0;
    volatile long strongCount8;
    volatile long weakCount12;
    u8 payload16[144];
};
static_assert(sizeof(BlzSharedCtrlBlock) == 160, "BlzSharedCtrlBlock must be 160 bytes");
static_assert(offsetof(BlzSharedCtrlBlock, strongCount8) == 8, "strongCount8 at +8");
static_assert(offsetof(BlzSharedCtrlBlock, weakCount12) == 12, "weakCount12 at +12");

struct BlzSharedWeakVtable {
    void* slots[3];
    void (*destroyWeak)(void* ctrlObj);
};
static_assert(offsetof(BlzSharedWeakVtable, destroyWeak) == 24, "destroyWeak at +24");

struct BlzSharedPtrCtrl24 {
    const BlzSharedWeakVtable* vtable0;
    volatile long strongCount8;
    volatile long weakCount12;
    void* managedPtr16;
};
static_assert(sizeof(BlzSharedPtrCtrl24) == 24, "BlzSharedPtrCtrl24 must be 24 bytes");

struct BnlResolverImpl80 {
    void* vtable0;
    void* weakObj8;
    BlzSharedPtrCtrl24* weakCtrl16;
    u64 field24;
    u64 field32;
    u64 field40;
    u64 field48;
    u8 lockA56[8];
    u8 lockB64[8];
    u16 flags72;
    u8 pad74[6];
};
static_assert(sizeof(BnlResolverImpl80) == 80, "BnlResolverImpl80 must be 80 bytes");
static_assert(offsetof(BnlResolverImpl80, weakCtrl16) == 16, "weakCtrl16 at +16");
static_assert(offsetof(BnlResolverImpl80, lockA56) == 56, "lockA56 at +56");
static_assert(offsetof(BnlResolverImpl80, flags72) == 72, "flags72 at +72");

struct BnlResolverThreadObj72 {
    void* vtable0;
    u8 nameBuf8[32];
    u64 stackSize40;
    u32 priority48;
    u32 pad52;
    void* owner56;
    u64 pad64;
};
static_assert(sizeof(BnlResolverThreadObj72) == 72, "BnlResolverThreadObj72 must be 72 bytes");
static_assert(offsetof(BnlResolverThreadObj72, stackSize40) == 40, "stackSize40 at +40");
static_assert(offsetof(BnlResolverThreadObj72, owner56) == 56, "owner56 at +56");

struct BnlSimpleResolverLayout {
    void* vtable0;
    u64 pad8;
    u64 pad16;
    BnlResolverImpl80* implPtr24;
    BlzSharedPtrCtrl24* implCtrl32;
    u64 field40;
    u64 field48;
    u64 threadHandle56;
    u64 field64;
    u64 field72;
};
static_assert(offsetof(BnlSimpleResolverLayout, implPtr24) == 24, "implPtr24 at +24");
static_assert(offsetof(BnlSimpleResolverLayout, implCtrl32) == 32, "implCtrl32 at +32");
static_assert(offsetof(BnlSimpleResolverLayout, threadHandle56) == 56, "threadHandle56 at +56");

struct TelemetrySmallStrVec {
    BlzSmallStr40* data0;
    u64 count8;
    std::int64_t cap16;
};
static_assert(sizeof(TelemetrySmallStrVec) == 24, "TelemetrySmallStrVec must be 24 bytes");

struct TelemetryCallbackNode56 {
    TelemetryCallbackNode56* next0;
    u64 key8;
    u64 fnState16;
    u64 fnWords24[4];
};
static_assert(sizeof(TelemetryCallbackNode56) == 56, "TelemetryCallbackNode56 must be 56 bytes");

struct TelemetryCallbackMap {
    u64 bucketCount0;
    TelemetryCallbackNode56** buckets8;
    u64 elemCount16;
    float maxLoadFactor24;
    u32 pad28;
};
static_assert(offsetof(TelemetryCallbackMap, buckets8) == 8, "buckets8 at +8");
static_assert(offsetof(TelemetryCallbackMap, elemCount16) == 16, "elemCount16 at +16");
static_assert(offsetof(TelemetryCallbackMap, maxLoadFactor24) == 24, "maxLoadFactor24 at +24");

extern "C" {
extern char g_wow_proxy_err_buf_14337F980[1024];
extern void* g_wow_telem_platform_vtable_1426A71C8;
extern void* g_wow_telem_batch_ctrl_vtable_1426A6150;
extern void* g_wow_bnl_simple_resolver_vtable_1429804E8;
extern void* g_wow_bnl_resolver_impl_vtable_142980510;
extern void* g_wow_bnl_resolver_ctrl_vtable_1426A6E90;
extern void* g_wow_bnl_resolver_thread_vtable_142980658;
extern BlzSmallStr40* g_wow_proto_default_empty_str_142CB0408;
extern const char g_wow_telem_trim_chars_1426A5310[4];
extern const char* g_wow_telem_reserved_words_1426A5318[3];

const char* wow_proxy_getenv_14256C900(const char* name); // 0x14256C900
u32 wow_win_getaddrinfo_14256C63E(const char* node, const char* service, const void* hints, BnlAddrInfoNode** outRes); // 0x14256C63E
void wow_win_format_msg_14256C675(u32 flags, const void* src, u32 msgId, u32 langId, char* buf, u32 size, void* args); // 0x14256C675
void wow_win_freeaddrinfo_14256C844(BnlAddrInfoNode* res); // 0x14256C844
void wow_bnl_url_move_assign_14212B350(BnlUrlLayout* dst, BnlUrlLayout* src); // 0x14212B350
void wow_bnl_url_copy_assign_14212B4B0(BnlUrlLayout* dst, const BnlUrlLayout* src); // 0x14212B4B0
void wow_bnl_url_parse_14212B630(BnlUrlLayout* outUrl, const char* rawStr); // 0x14212B630
u8 wow_bnl_sockaddr_to_netaddr_1425714B0(const void* sockAddr, u64 addrLen, BnlNetAddr28* outAddr); // 0x1425714B0
BnlProxyAddrNode* wow_bnl_proxy_list_alloc_14256C890(BnlProxyAddrList* list); // 0x14256C890
void wow_bnl_log_begin_1403DF830(BnlLogBuf* log, const char* srcFile, std::int64_t line); // 0x1403DF830
BnlLogBuf* wow_bnl_log_arg_str_1403DDDA0(BnlLogBuf* log, const char* text); // 0x1403DDDA0
BnlLogBuf* wow_bnl_log_arg_u32_1403DDBC0(BnlLogBuf* log, u32 val); // 0x1403DDBC0
BnlLogBuf* wow_bnl_log_arg_url_142586DD0(BnlLogBuf* log, const BnlUrlLayout* url); // 0x142586DD0
void wow_bnl_log_end_1403DFB00(BnlLogBuf* log); // 0x1403DFB00
void wow_bnl_log_flush_1403DDFD0(BnlLogBuf* log); // 0x1403DDFD0
void* wow_bnl_smem_alloc_14020A0E0(u64 bytes, u32 tag, const char* file, u32 hash, i32 line); // 0x14020A0E0
void wow_bnl_smem_free_14020A400(void* ptr); // 0x14020A400
void wow_bnl_smem_sized_free_14020A260(void* ptr, u64 bytes); // 0x14020A260
void* wow_bnl_alloc_14020B0A0(i32 bytes, i32 tag, const char* file, u32 hash, i32 line, i32 zero); // 0x14020B0A0
void wow_bnl_free_14020B190(void* ptr, const char* file, u32 line); // 0x14020B190
void wow_bnl_memmove_1404FF230(void* dst, const void* src, u64 bytes); // 0x1404FF230
void wow_telem_wmi_init_1403A1040(TelemetryWmiAccessor* wmi); // 0x1403A1040
void wow_telem_wmi_dtor_1403A1400(TelemetryWmiAccessor* wmi); // 0x1403A1400
void wow_telem_reg_init_14039F440(void* regObj); // 0x14039F440
void wow_telem_reg_dtor_14039F490(void* regObj); // 0x14039F490
bool wow_telem_reg_is_ready_140376E60(const void* regObj); // 0x140376E60
i32 wow_telem_log_level_140372970(); // 0x140372970
void wow_telem_log_msg_1404EA0C0(const char* channel, i32 level, const char* file, i32 line, const char* msg); // 0x1404EA0C0
void wow_smallstr_reserve_1401FF710(BlzSmallStr40* str, u64 needed); // 0x1401FF710
void wow_smallstr_move_assign_140213090(BlzSmallStr40* dst, BlzSmallStr40* src); // 0x140213090
BlzSmallStr40* wow_telem_query_os_ver_14038B660(BlzSmallStr40* outStr, void* wmi, void* reg); // 0x14038B660
BlzSmallStr40* wow_telem_query_os_name_14038ADB0(BlzSmallStr40* outStr, void* wmi, void* reg); // 0x14038ADB0
BlzSmallStr40* wow_telem_query_cpu_14038A630(BlzSmallStr40* outStr, void* wmi, void* reg); // 0x14038A630
BlzSmallStr40* wow_telem_query_gpu_14038A990(BlzSmallStr40* outStr, void* wmi, void* reg); // 0x14038A990
BlzSmallStr40* wow_telem_query_bios_1403A1AC0(void* wmi, BlzSmallStr40* outStr, std::int64_t zero); // 0x1403A1AC0
void wow_telem_http_req_single_140395780(void* dst, const void* endpoint, i32 count, std::int64_t transportCtx, const BlzSmallStr40* body); // 0x140395780
void wow_telem_http_req_batch_140395490(void* dst, const void* endpoint, std::int64_t transportCtx, const TelemetrySmallStrVec* bodies); // 0x140395490
void wow_telem_strvec_reserve_140213950(TelemetrySmallStrVec* vec); // 0x140213950
void wow_telem_smallstr_move_ctor_14027D160(BlzSmallStr40* dst, BlzSmallStr40* src); // 0x14027D160
void wow_bnl_lock_init_a_1404E0D20(void* lockObj); // 0x1404E0D20
void wow_bnl_lock_init_b_1404F1740(void* lockObj); // 0x1404F1740
void wow_bnl_thread_start_1404E0E10(u64* threadHandleSlot); // 0x1404E0E10
void wow_telem_cbmap_rehash_140372350(TelemetryCallbackMap* map, u64 newBuckets); // 0x140372350
u32 wow_telem_cstr_ieq_1404DF220(const char* a, const char* b); // 0x1404DF220
void wow_telem_smallstr_assign_140200320(BlzSmallStr40* dst, const char* src, u64 len); // 0x140200320
}

static u32 Fnv1aHashText(const char* s) {
    u32 h = 2166136261U;
    while (*s) {
        h = (h ^ static_cast<u8>(*s++)) * 16777619U;
    }
    return h;
}

static void InitEmptySmallStr(BlzSmallStr40& s) {
    s.data0 = s.inlineBuf24;
    s.size8 = 0;
    s.cap16 = static_cast<std::int64_t>(kSsoFlag | 15ULL);
    s.inlineBuf24[0] = '\0';
}

static void FreeSmallStrIfHeap(BlzSmallStr40& s) {
    if (s.cap16 >= 0) {
        wow_bnl_free_14020B190(s.data0, kSmallStrFreeTag, 4294967290U);
    }
}

static bool IsHttpScheme(const char* s) {
    return std::memcmp(s, "http", 5) == 0;
}

static TelemetryBatchTreeNode* BatchTreeNext(TelemetryBatchTreeNode* node) {
    if (node->right16) {
        TelemetryBatchTreeNode* cur = node->right16;
        while (cur->left8) {
            cur = cur->left8;
        }
        return cur;
    }
    TelemetryBatchTreeNode* cur = node;
    TelemetryBatchTreeNode* parent = node->parent0;
    while (cur == parent->right16) {
        cur = parent;
        parent = parent->parent0;
    }
    return (cur->right16 != parent) ? parent : cur;
}

} // namespace

// 0x14256CD70 (1809B) - BnlEnvSyncResolveHttpProxy: reads http_proxy/HTTP_PROXY env var, parses URL, resolves addresses via getaddrinfo
u32 BnlEnvSyncResolveHttpProxy(void* serviceObj, const void* targetUrl, u64* outProxyInfo) {
    (void)serviceObj;
    const auto* srcUrl = static_cast<const BnlUrlLayout*>(targetUrl);
    auto* out = reinterpret_cast<BnlProxyInfoOut*>(outProxyInfo);

    const char* envName = "http_proxy";
    const char* envVal = wow_proxy_getenv_14256C900(envName);
    if (!envVal) {
        envName = "HTTP_PROXY";
        envVal = wow_proxy_getenv_14256C900(envName);
    }

    BnlUrlLayout emptyPrimary{};
    BnlUrlLayout emptyProxy{};
    wow_bnl_url_move_assign_14212B350(&out->primaryUrl0, &emptyPrimary);
    wow_bnl_url_move_assign_14212B350(&out->proxyUrl208, &emptyProxy);

    auto* listSentinel = reinterpret_cast<BnlProxyAddrNode*>(&out->addrList416);
    BnlProxyAddrNode* curNode = out->addrList416.head8;
    out->addrList416.head8 = listSentinel;
    out->addrList416.tail0 = listSentinel;
    out->addrList416.count16 = 0;
    while (curNode != listSentinel) {
        BnlProxyAddrNode* next = curNode->next8;
        wow_bnl_free_14020B190(curNode, kProxyListNodeTag, 4294967290U);
        curNode = next;
    }
    if (emptyProxy.heapBuf136) {
        wow_bnl_smem_free_14020A400(emptyProxy.heapBuf136);
    }
    if (emptyPrimary.heapBuf136) {
        wow_bnl_smem_free_14020A400(emptyPrimary.heapBuf136);
    }

    wow_bnl_url_copy_assign_14212B4B0(&out->primaryUrl0, srcUrl);
    if (!envVal) {
        return 0;
    }
    if (srcUrl->scheme152 && !IsHttpScheme(srcUrl->scheme152)) {
        return 0;
    }

    u32 resultErr = 0;
    BnlUrlLayout parsed{};
    wow_bnl_url_parse_14212B630(&parsed, envVal);
    char logStorage[512]{};

    if (parsed.validFlag0 == 0) {
        BnlLogBuf log{0, "invalid proxy URL '%s' in '%s' environment variable", logStorage, 512, 0, 3, 0, "Downloader"};
        wow_bnl_log_begin_1403DF830(&log, kEnvProxySrc, 56);
        BnlLogBuf* s = wow_bnl_log_arg_str_1403DDDA0(&log, envVal);
        wow_bnl_log_arg_str_1403DDDA0(s, envName);
        wow_bnl_log_end_1403DFB00(&log);
        wow_bnl_log_flush_1403DDFD0(&log);
    } else if (parsed.scheme152 && !IsHttpScheme(parsed.scheme152)) {
        BnlLogBuf log{0, "bad scheme in proxy URL '%s' from '%s' environment variable", logStorage, 512, 0, 3, 0, "Downloader"};
        wow_bnl_log_begin_1403DF830(&log, kEnvProxySrc, 64);
        BnlLogBuf* s = wow_bnl_log_arg_url_142586DD0(&log, &parsed);
        wow_bnl_log_arg_str_1403DDDA0(s, envName);
        wow_bnl_log_end_1403DFB00(&log);
        wow_bnl_log_flush_1403DDFD0(&log);
    } else if (!parsed.host168) {
        BnlLogBuf log{0, "missing hostname in proxy URL '%s' from '%s' environment variable", logStorage, 512, 0, 3, 0, "Downloader"};
        wow_bnl_log_begin_1403DF830(&log, kEnvProxySrc, 74);
        BnlLogBuf* s = wow_bnl_log_arg_url_142586DD0(&log, &parsed);
        wow_bnl_log_arg_str_1403DDDA0(s, envName);
        wow_bnl_log_end_1403DFB00(&log);
        wow_bnl_log_flush_1403DDFD0(&log);
    } else {
        char portBuf[32]{};
        if (parsed.port176 != 0) {
            BnlLogBuf portFmt{0, "%d", portBuf, 32, 0, 0, 0, nullptr};
            wow_bnl_log_arg_u32_1403DDBC0(&portFmt, parsed.port176);
            wow_bnl_log_flush_1403DDFD0(&portFmt);
        } else {
            std::strcpy(portBuf, "http");
        }

        BnlAddrInfoNode* addrHead = nullptr;
        const u32 gaiErr = wow_win_getaddrinfo_14256C63E(parsed.host168, portBuf, nullptr, &addrHead);
        if (gaiErr != 0) {
            wow_win_format_msg_14256C675(4863U, nullptr, gaiErr, 1024U, g_wow_proxy_err_buf_14337F980, 1024U, nullptr);
            BnlLogBuf log{0, "error resolving proxy URL '%s': %s", logStorage, 512, 0, 4, 0, "Downloader"};
            wow_bnl_log_begin_1403DF830(&log, kEnvProxySrc, 98);
            BnlLogBuf* s = wow_bnl_log_arg_url_142586DD0(&log, &parsed);
            wow_bnl_log_arg_str_1403DDDA0(s, g_wow_proxy_err_buf_14337F980);
            wow_bnl_log_end_1403DFB00(&log);
            wow_bnl_log_flush_1403DDFD0(&log);
            resultErr = 11;
        } else {
            for (BnlAddrInfoNode* ai = addrHead; ai; ai = ai->next40) {
                BnlNetAddr28 netAddr{};
                if ((ai->family4 == 2 || ai->family4 == 23) && ai->sockType8 <= 1U &&
                    (ai->protocol12 == 0 || ai->protocol12 == 6)) {
                    if (wow_bnl_sockaddr_to_netaddr_1425714B0(ai->sockAddr32, ai->addrLen16, &netAddr)) {
                        BnlProxyAddrNode* node = wow_bnl_proxy_list_alloc_14256C890(&out->addrList416);
                        if (node) {
                            node->addr16 = netAddr;
                        }
                        node->prev0 = out->addrList416.tail0;
                        node->next8 = listSentinel;
                        out->addrList416.tail0 = node;
                        node->prev0->next8 = node;
                        ++out->addrList416.count16;
                    } else {
                        BnlLogBuf log{0, "error converting network address for proxy URL '%s'", logStorage, 512, 0, 3, 0, "Downloader"};
                        wow_bnl_log_begin_1403DF830(&log, kEnvProxySrc, 112);
                        wow_bnl_log_arg_url_142586DD0(&log, &parsed);
                        wow_bnl_log_end_1403DFB00(&log);
                        wow_bnl_log_flush_1403DDFD0(&log);
                    }
                }
            }
            wow_win_freeaddrinfo_14256C844(addrHead);
        }
    }

    if (parsed.heapBuf136) {
        wow_bnl_smem_free_14020A400(parsed.heapBuf136);
    }
    return resultErr;
}

// 0x14038A790 (1390B) - TelemetryPlatformWin32Ctor: initializes Win32 hardware/OS telemetry strings via WMI and registry accessors
void* TelemetryPlatformWin32Ctor(void* platformObj) {
    auto* plat = static_cast<TelemetryPlatformWin32*>(platformObj);
    plat->vtable0 = &g_wow_telem_platform_vtable_1426A71C8;
    for (u32 i = 0; i < 8; ++i) {
        InitEmptySmallStr(plat->fields8[i]);
    }

    TelemetryWmiAccessor wmi{};
    u8 regState[64]{};
    wow_telem_wmi_init_1403A1040(&wmi);
    wow_telem_reg_init_14039F440(regState);

    if (wmi.initialized36 == 0) {
        if (wow_telem_log_level_140372970() != 0 && wow_telem_log_level_140372970() <= 3) {
            wow_telem_log_msg_1404EA0C0("Telemetry", 3, kPlatformWin32Src, 306, "Platform: WmiAccessor failed to initialize.");
        }
        if (wow_telem_log_level_140372970() != 0 && wow_telem_log_level_140372970() <= 3) {
            BlzSmallStr40 errCopy{};
            InitEmptySmallStr(errCopy);
            wow_smallstr_reserve_1401FF710(&errCopy, wmi.errLen48);
            if (wmi.errLen48 != 0) {
                wow_bnl_memmove_1404FF230(errCopy.data0, wmi.errBuf40, wmi.errLen48);
            }
            errCopy.data0[wmi.errLen48] = '\0';
            errCopy.size8 = wmi.errLen48;
            wow_telem_log_msg_1404EA0C0("Telemetry", 3, kPlatformWin32Src, 307, "Platform: wmi.Errors:\r\n %s");
            FreeSmallStrIfHeap(errCopy);
        }
    }

    if (!wow_telem_reg_is_ready_140376E60(regState) &&
        wow_telem_log_level_140372970() != 0 && wow_telem_log_level_140372970() <= 3) {
        wow_telem_log_msg_1404EA0C0("Telemetry", 3, kPlatformWin32Src, 311, "Platform: Registry failed to initialize.");
    }

    BlzSmallStr40 tmp{};
    wow_smallstr_move_assign_140213090(&plat->fields8[1], wow_telem_query_os_ver_14038B660(&tmp, &wmi, regState));
    FreeSmallStrIfHeap(tmp);
    wow_smallstr_move_assign_140213090(&plat->fields8[0], wow_telem_query_os_name_14038ADB0(&tmp, &wmi, regState));
    FreeSmallStrIfHeap(tmp);
    wow_smallstr_move_assign_140213090(&plat->fields8[2], wow_telem_query_cpu_14038A630(&tmp, &wmi, regState));
    FreeSmallStrIfHeap(tmp);
    wow_smallstr_move_assign_140213090(&plat->fields8[3], wow_telem_query_gpu_14038A990(&tmp, &wmi, regState));
    FreeSmallStrIfHeap(tmp);

    BlzSmallStr40 biosStr{};
    InitEmptySmallStr(biosStr);
    if (wmi.initialized36 != 0) {
        BlzSmallStr40 wmiBios{};
        wow_smallstr_move_assign_140213090(&biosStr, wow_telem_query_bios_1403A1AC0(&wmi, &wmiBios, 0));
        FreeSmallStrIfHeap(wmiBios);

        BlzSmallStr40 errSnap{};
        InitEmptySmallStr(errSnap);
        wow_smallstr_reserve_1401FF710(&errSnap, wmi.errLen48);
        if (wmi.errLen48 != 0) {
            wow_bnl_memmove_1404FF230(errSnap.data0, wmi.errBuf40, wmi.errLen48);
        }
        errSnap.data0[wmi.errLen48] = '\0';
        errSnap.size8 = wmi.errLen48;
        wmi.errBuf40[0] = '\0';
        wmi.errLen48 = 0;

        if (errSnap.size8 != 0 && wow_telem_log_level_140372970() != 0 && wow_telem_log_level_140372970() <= 3) {
            wow_telem_log_msg_1404EA0C0("Telemetry", 3, kPlatformWin32Src, 33, errSnap.data0);
        }
        FreeSmallStrIfHeap(errSnap);
        if (biosStr.size8 == 0) {
            wow_telem_reg_is_ready_140376E60(regState);
        }
    } else {
        wow_telem_reg_is_ready_140376E60(regState);
    }

    wow_bnl_free_14020B190(nullptr, kSmallStrVecTag, 4294967290U);
    wow_smallstr_move_assign_140213090(&plat->fields8[4], &biosStr);
    FreeSmallStrIfHeap(biosStr);
    wow_telem_reg_dtor_14039F490(regState);
    wow_telem_wmi_dtor_1403A1400(&wmi);
    return platformObj;
}

// 0x1403802F0 (843B) - TelemetryMakeSharedMessageBatch: builds shared HTTP request for 1 telemetry message or a serialized batch
std::int64_t* TelemetryMakeSharedMessageBatch(void* processorObj, std::int64_t* outSharedPtr, const void* batchList) {
    auto* proc = static_cast<TelemetryProcessorLayout*>(processorObj);
    const auto* treeHead = *static_cast<TelemetryBatchTreeHead* const*>(batchList);

    if (treeHead->count32 == 1) {
        BlzSmallStr40 singleBody{};
        TelemetryMsgObj* msg = treeHead->leftmost8->msg32;
        const BlzSmallStr40* bodyPtr = msg->vtable0->serialize(msg, &singleBody);
        auto* ctrl = static_cast<BlzSharedCtrlBlock*>(
            wow_bnl_smem_alloc_14020A0E0(160, 11, kMemSharedPtrSrc, Fnv1aHashText(kMemSharedPtrSrc), 920));
        if (ctrl) {
            ctrl->vtable0 = &g_wow_telem_batch_ctrl_vtable_1426A6150;
            ctrl->strongCount8 = 1;
            ctrl->weakCount12 = 1;
            wow_telem_http_req_single_140395780(ctrl->payload16, proc->endpointInfo40, 1, proc->transportCtx128, bodyPtr);
        }
        outSharedPtr[0] = ctrl ? reinterpret_cast<std::int64_t>(ctrl->payload16) : 16;
        outSharedPtr[1] = reinterpret_cast<std::int64_t>(ctrl);
        FreeSmallStrIfHeap(singleBody);
        return outSharedPtr;
    }

    TelemetrySmallStrVec bodyVec{};
    wow_telem_strvec_reserve_140213950(&bodyVec);
    auto* sentinel = reinterpret_cast<TelemetryBatchTreeNode*>(const_cast<TelemetryBatchTreeHead*>(treeHead));
    for (TelemetryBatchTreeNode* node = treeHead->leftmost8; node != sentinel; node = BatchTreeNext(node)) {
        BlzSmallStr40 serialized{};
        BlzSmallStr40* srcStr = node->msg32->vtable0->serialize(node->msg32, &serialized);
        if (bodyVec.count8 == (static_cast<u64>(bodyVec.cap16) & kCapMask)) {
            wow_telem_strvec_reserve_140213950(&bodyVec);
        }
        if (bodyVec.data0) {
            wow_telem_smallstr_move_ctor_14027D160(&bodyVec.data0[bodyVec.count8], srcStr);
        }
        ++bodyVec.count8;
        FreeSmallStrIfHeap(serialized);
    }

    auto* ctrl = static_cast<BlzSharedCtrlBlock*>(
        wow_bnl_smem_alloc_14020A0E0(160, 11, kMemSharedPtrSrc, Fnv1aHashText(kMemSharedPtrSrc), 920));
    if (ctrl) {
        ctrl->vtable0 = &g_wow_telem_batch_ctrl_vtable_1426A6150;
        ctrl->strongCount8 = 1;
        ctrl->weakCount12 = 1;
        wow_telem_http_req_batch_140395490(ctrl->payload16, proc->endpointInfo40, proc->transportCtx128, &bodyVec);
    }
    outSharedPtr[0] = ctrl ? reinterpret_cast<std::int64_t>(ctrl->payload16) : 16;
    outSharedPtr[1] = reinterpret_cast<std::int64_t>(ctrl);

    for (u64 i = 0; i < bodyVec.count8; ++i) {
        FreeSmallStrIfHeap(bodyVec.data0[i]);
    }
    if (bodyVec.cap16 >= 0) {
        wow_bnl_free_14020B190(bodyVec.data0, kSmallStrVecTag, 4294967290U);
    }
    return outSharedPtr;
}

// 0x142581420 (594B) - BnlSimpleNetworkResolverCtor: allocates resolver impl, shared_ptr control block, and worker thread state
void* BnlSimpleNetworkResolverCtor(void* resolverObj) {
    auto* res = static_cast<BnlSimpleResolverLayout*>(resolverObj);
    res->vtable0 = &g_wow_bnl_simple_resolver_vtable_1429804E8;
    res->pad8 = 0;
    res->pad16 = 0;

    auto* impl = static_cast<BnlResolverImpl80*>(
        wow_bnl_smem_alloc_14020A0E0(80, 9, kSimpleResolverSrc, Fnv1aHashText(kSimpleResolverSrc), 21));
    if (impl) {
        *impl = BnlResolverImpl80{};
        impl->vtable0 = &g_wow_bnl_resolver_impl_vtable_142980510;
        wow_bnl_lock_init_a_1404E0D20(impl->lockA56);
        wow_bnl_lock_init_b_1404F1740(impl->lockB64);
        impl->flags72 = 0;
    }
    res->implPtr24 = impl;

    auto* ctrl = static_cast<BlzSharedPtrCtrl24*>(
        wow_bnl_smem_alloc_14020A0E0(24, 11, kMemSharedPtrSrc, Fnv1aHashText(kMemSharedPtrSrc), 599));
    if (ctrl) {
        ctrl->vtable0 = reinterpret_cast<const BlzSharedWeakVtable*>(&g_wow_bnl_resolver_ctrl_vtable_1426A6E90);
        ctrl->strongCount8 = 1;
        ctrl->weakCount12 = 1;
        ctrl->managedPtr16 = impl;
    }
    res->implCtrl32 = ctrl;

    if (impl) {
        if (ctrl) {
            _InterlockedExchangeAdd(&ctrl->weakCount12, 1);
        }
        BlzSharedPtrCtrl24* oldWeak = impl->weakCtrl16;
        impl->weakObj8 = impl;
        impl->weakCtrl16 = ctrl;
        if (oldWeak && _InterlockedExchangeAdd(&oldWeak->weakCount12, -1) == 1) {
            oldWeak->vtable0->destroyWeak(oldWeak);
        }
    }

    res->field40 = 0;
    res->field48 = 0;
    res->threadHandle56 = 0;
    res->field64 = 0;
    res->field72 = 0;

    auto* threadObj = static_cast<BnlResolverThreadObj72*>(
        wow_bnl_smem_alloc_14020A0E0(72, 11, kBlzThreadSrc, Fnv1aHashText(kBlzThreadSrc), 235));
    if (threadObj) {
        *threadObj = BnlResolverThreadObj72{};
        threadObj->vtable0 = &g_wow_bnl_resolver_thread_vtable_142980658;
        threadObj->stackSize40 = 0x100000ULL;
        threadObj->priority48 = 4;
        threadObj->owner56 = resolverObj;
    }
    wow_bnl_thread_start_1404E0E10(&res->threadHandle56);
    return resolverObj;
}

// 0x1403BD9C0 (537B) - TelemetryInstallProtoFreeStrings: destroys non-default heap BlzStr40 fields on attribution install proto
std::int64_t TelemetryInstallProtoFreeStrings(u64* protoMsgObj) {
    static constexpr u32 kStringSlots[8] = {7, 8, 9, 10, 12, 19, 30, 31};
    BlzSmallStr40* const defaultEmpty = g_wow_proto_default_empty_str_142CB0408;
    std::int64_t lastRes = reinterpret_cast<std::int64_t>(defaultEmpty);

    for (u32 slot : kStringSlots) {
        auto* str = reinterpret_cast<BlzSmallStr40*>(protoMsgObj[slot]);
        if (str != defaultEmpty && str != nullptr) {
            FreeSmallStrIfHeap(*str);
            wow_bnl_smem_sized_free_14020A260(str, 40);
            lastRes = reinterpret_cast<std::int64_t>(g_wow_proto_default_empty_str_142CB0408);
        }
    }
    return lastRes;
}

// 0x14036FA10 (453B) - TelemetryCallbackHashMapGetOrInsert: chained u64->BlzFunction hash map lookup/insert with rehash
std::int64_t TelemetryCallbackHashMapGetOrInsert(std::int64_t* mapObj, const u64* keyPtr) {
    auto* map = reinterpret_cast<TelemetryCallbackMap*>(mapObj);
    if (!map->buckets8) {
        wow_telem_cbmap_rehash_140372350(map, map->bucketCount0);
    }

    const u64 key = *keyPtr;
    u64 h = key ^ (key >> 33);
    h *= 0xFF51AFD7ED558CCDULL;
    h ^= h >> 33;
    h *= 0xC4CEB9FE1A85EC53ULL;
    h ^= h >> 33;
    const u64 bucketIdx = h & (map->bucketCount0 - 1ULL);

    TelemetryCallbackNode56** bucketHead = &map->buckets8[bucketIdx];
    for (TelemetryCallbackNode56* cur = *bucketHead; cur; cur = cur->next0) {
        if (cur->key8 == key) {
            return reinterpret_cast<std::int64_t>(&cur->fnState16);
        }
    }

    auto* node = static_cast<TelemetryCallbackNode56*>(
        wow_bnl_alloc_14020B0A0(56, 11, kCallbackHashNodeTag, Fnv1aHashText(kCallbackHashNodeTag), -6, 0));
    if (node) {
        node->next0 = *bucketHead;
        node->key8 = key;
        node->fnState16 = 1;
        node->fnWords24[0] = 0;
        node->fnWords24[1] = 0;
        node->fnWords24[2] = 0;
        node->fnWords24[3] = 0;
    }
    *bucketHead = node;
    ++map->elemCount16;

    const float load = static_cast<float>(map->elemCount16) / static_cast<float>(map->bucketCount0);
    if (load > map->maxLoadFactor24) {
        wow_telem_cbmap_rehash_140372350(map, map->bucketCount0 * 2ULL);
    }
    return reinterpret_cast<std::int64_t>(&node->fnState16);
}

// 0x140375CD0 (414B) - TelemetryValidateContextString: rejects empty, leading/trailing whitespace, embedded NUL, or reserved strings
char TelemetryValidateContextString(const u64* strObj) {
    const auto* str = reinterpret_cast<const BlzSmallStr40*>(strObj);
    const u64 len = str->size8;
    if (len == 0) {
        return 1;
    }
    const char* data = str->data0;

    u64 firstNonSpace = 0;
    while (firstNonSpace < len) {
        bool isTrim = false;
        for (u32 i = 0; i < 4; ++i) {
            if (data[firstNonSpace] == g_wow_telem_trim_chars_1426A5310[i]) {
                isTrim = true;
                break;
            }
        }
        if (!isTrim) {
            break;
        }
        ++firstNonSpace;
    }
    if (firstNonSpace != 0) {
        return 1;
    }

    u64 lastNonSpace = len - 1;
    for (;;) {
        bool isTrim = false;
        for (u32 i = 0; i < 4; ++i) {
            if (data[lastNonSpace] == g_wow_telem_trim_chars_1426A5310[i]) {
                isTrim = true;
                break;
            }
        }
        if (!isTrim) {
            break;
        }
        if (lastNonSpace == 0) {
            return 1;
        }
        --lastNonSpace;
    }
    if (lastNonSpace != len - 1) {
        return 1;
    }

    for (u64 i = 0; i < len; ++i) {
        if (data[i] == '\0') {
            return 1;
        }
    }

    for (u32 w = 0; w < 3; ++w) {
        if (wow_telem_cstr_ieq_1404DF220(g_wow_telem_reserved_words_1426A5318[w], data) == 0) {
            return 1;
        }
    }
    return 0;
}

// 0x1403751E0 (400B) - TelemetryUniqueSortedStringPtrs: std::unique over BlzSmallStr40* array using move-assignment
const void**** TelemetryUniqueSortedStringPtrs(const void**** outEndPtr, const void*** firstPtr, const void*** lastPtr) {
    if (firstPtr == lastPtr || firstPtr + 1 == lastPtr) {
        *outEndPtr = lastPtr;
        return outEndPtr;
    }

    auto strEqual = [](const BlzSmallStr40* a, const BlzSmallStr40* b) -> bool {
        const u64 minLen = (a->size8 < b->size8) ? a->size8 : b->size8;
        if (minLen != 0 && std::memcmp(a->data0, b->data0, minLen) != 0) {
            return false;
        }
        return static_cast<u32>(a->size8) == static_cast<u32>(b->size8);
    };

    const void*** writeIt = firstPtr;
    const void*** scanIt = firstPtr + 1;
    while (scanIt != lastPtr) {
        if (strEqual(reinterpret_cast<const BlzSmallStr40*>(*writeIt), reinterpret_cast<const BlzSmallStr40*>(*scanIt))) {
            break;
        }
        ++writeIt;
        ++scanIt;
    }
    if (scanIt == lastPtr) {
        *outEndPtr = lastPtr;
        return outEndPtr;
    }

    for (const void*** cur = writeIt + 1; cur != lastPtr; ++cur) {
        auto* src = reinterpret_cast<BlzSmallStr40*>(const_cast<void**>(*cur));
        const auto* prev = reinterpret_cast<const BlzSmallStr40*>(*writeIt);
        if (!strEqual(prev, src)) {
            ++writeIt;
            auto* dst = reinterpret_cast<BlzSmallStr40*>(const_cast<void**>(*writeIt));
            if (src->cap16 < 0) {
                wow_telem_smallstr_assign_140200320(dst, src->data0, src->size8);
            } else {
                FreeSmallStrIfHeap(*dst);
                dst->data0 = src->data0;
                dst->size8 = src->size8;
                dst->cap16 = static_cast<std::int64_t>(static_cast<u64>(src->cap16) & kCapMask);
                InitEmptySmallStr(*src);
            }
        }
    }

    *outEndPtr = writeIt + 1;
    return outEndPtr;
}

} // namespace wow
