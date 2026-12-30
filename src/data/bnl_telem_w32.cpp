#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

namespace {

constexpr u64 kCapInlineFlag = 0x8000000000000000ULL;
constexpr u64 kCapMask = 0x7FFFFFFFFFFFFFFFULL;
constexpr u32 kFnv1aOffset = 0x811C9DC5U;
constexpr u32 kFnv1aPrime = 16777619U;

inline u32 Fnv1aCstr(const char* s) {
    u32 h = kFnv1aOffset;
    if (s) {
        while (*s != '\0') {
            h = kFnv1aPrime * (h ^ static_cast<u8>(*s));
            ++s;
        }
    }
    return h;
}

struct SmallStr40 {
    char* data;
    u64 size;
    std::int64_t cap;
    char inlineBuf[16];
};
static_assert(sizeof(SmallStr40) == 40, "SmallStr40 must be 40 bytes");

struct WideSmallStr56 {
    wchar_t* data;
    u64 size;
    std::int64_t cap;
    wchar_t inlineBuf[16];
};
static_assert(sizeof(WideSmallStr56) == 56, "WideSmallStr56 must be 56 bytes");

struct WideSmallStrVec24 {
    WideSmallStr56* data;
    u64 count;
    std::int64_t cap;
};

struct RefCountedObj {
    void** vtbl0;
    volatile long refCount8;
};

struct SharedCtrlBlock {
    void** vtbl0;
    volatile long strongCount8;
    volatile long weakCount12;
};

struct PooledStreamSlab {
    u8 pad0[1280];
    PooledStreamSlab* next1280;
    u32 activeCount1288;
};
static_assert(offsetof(PooledStreamSlab, next1280) == 1280, "next1280 at +1280");
static_assert(offsetof(PooledStreamSlab, activeCount1288) == 1288, "activeCount1288 at +1288");

struct PooledStreamNode {
    void* vtbl0;
    u64 pad8[2];
    RefCountedObj* ref24;
    void* inner32;
    u64 pad40[34];
    PooledStreamSlab* slab312;
};
static_assert(offsetof(PooledStreamNode, ref24) == 24, "ref24 at +24");
static_assert(offsetof(PooledStreamNode, inner32) == 32, "inner32 at +32");
static_assert(offsetof(PooledStreamNode, slab312) == 312, "slab312 at +312");

struct PooledBufSlab {
    u8 pad0[448];
    PooledBufSlab* next448;
    u32 activeCount456;
};
static_assert(offsetof(PooledBufSlab, next448) == 448, "next448 at +448");
static_assert(offsetof(PooledBufSlab, activeCount456) == 456, "activeCount456 at +456");

struct PooledBufNode {
    void* vtbl0;
    u64 pad8;
    void* data16;
    u64 pad24[2];
    u8 pad40[2];
    u8 ownsData42;
    u8 pad43[5];
    PooledBufSlab* slab48;
};
static_assert(offsetof(PooledBufNode, data16) == 16, "data16 at +16");
static_assert(offsetof(PooledBufNode, ownsData42) == 42, "ownsData42 at +42");
static_assert(offsetof(PooledBufNode, slab48) == 48, "slab48 at +48");

struct BnlNetworkSessionLayout {
    void* vtbl0;
    u64 pad8[6];
    SharedCtrlBlock* ctrlA56;
    u64 pad64;
    SharedCtrlBlock* ctrlB72;
    u64 pad80;
    SharedCtrlBlock* ctrlC88;
    u64 pad96;
    SharedCtrlBlock* ctrlD104;
    RefCountedObj* ref112;
    u64 pad120;
    SharedCtrlBlock* ctrlE128;
    u64 pad136;
    u64 comStream144;
    u64 subObj152[4];
    u64 vecE184[3];
    u64 vecD208[3];
    u64 vecC232[3];
    u64 vecB256[3];
    u64 vecA280[3];
};
static_assert(offsetof(BnlNetworkSessionLayout, ctrlA56) == 56, "ctrlA56 at +56");
static_assert(offsetof(BnlNetworkSessionLayout, ref112) == 112, "ref112 at +112");
static_assert(offsetof(BnlNetworkSessionLayout, ctrlE128) == 128, "ctrlE128 at +128");
static_assert(offsetof(BnlNetworkSessionLayout, comStream144) == 144, "comStream144 at +144");
static_assert(offsetof(BnlNetworkSessionLayout, vecA280) == 280, "vecA280 at +280");

struct BnlDownloadServerLayout {
    u8 pad0[168];
    i32 priorityScore168;
};
static_assert(offsetof(BnlDownloadServerLayout, priorityScore168) == 168, "priorityScore168 at +168");

struct ProtoStringBox {
    void* data0;
    u32 size8;
};

struct TelemetryInstallProtoLayout {
    void* vtbl0;
    const void* unknownBytes8;
    u32 unknownLen16;
    u8 pad20[28];
    u32 hasBits48;
    u32 cachedSize52;
    ProtoStringBox* field1_56;
    ProtoStringBox* field2_64;
    u64 field3_72;
    ProtoStringBox* field4_80;
    ProtoStringBox* field5_88;
    ProtoStringBox* field6_96;
    ProtoStringBox* field7_104;
    i32 field8_112;
};
static_assert(offsetof(TelemetryInstallProtoLayout, hasBits48) == 48, "hasBits48 at +48");
static_assert(offsetof(TelemetryInstallProtoLayout, field3_72) == 72, "field3_72 at +72");
static_assert(offsetof(TelemetryInstallProtoLayout, field8_112) == 112, "field8_112 at +112");

struct HeaderPairHashNode88 {
    HeaderPairHashNode88* next;
    SmallStr40 key8;
    SmallStr40 val48;
};
static_assert(sizeof(HeaderPairHashNode88) == 88, "HeaderPairHashNode88 must be 88 bytes");

struct HeaderMap32 {
    u64 bucketCount;
    HeaderPairHashNode88** buckets;
    u64 count;
    u32 loadBits;
    u32 pad28;
};
static_assert(sizeof(HeaderMap32) == 32, "HeaderMap32 must be 32 bytes");

struct TelemetryHttpRequestLayout {
    void* vtbl0;
    SmallStr40 url8;
    i32 method48;
    u32 pad52;
    HeaderMap32 headers56;
    SmallStr40 body88;
    const char* bodyPtr128;
    u64 bodyLen136;
};
static_assert(offsetof(TelemetryHttpRequestLayout, method48) == 48, "method48 at +48");
static_assert(offsetof(TelemetryHttpRequestLayout, headers56) == 56, "headers56 at +56");
static_assert(offsetof(TelemetryHttpRequestLayout, body88) == 88, "body88 at +88");
static_assert(offsetof(TelemetryHttpRequestLayout, bodyPtr128) == 128, "bodyPtr128 at +128");

struct TelemetryServiceStateLayout {
    u64 pad0[3];
    SharedCtrlBlock* ctrl0_24;
    u64 pad32;
    SharedCtrlBlock* ctrl1_40;
    u64 pad48;
    SharedCtrlBlock* ctrl2_56;
    u64 pad64;
    SharedCtrlBlock* ctrl3_72;
    u64 pad80;
    SharedCtrlBlock* ctrl4_88;
    u64 pad96;
    SharedCtrlBlock* ctrl5_104;
    SmallStr40 strA112;
    SmallStr40 strB152;
    u64 pad192[2];
    u64 tailObj208;
};
static_assert(offsetof(TelemetryServiceStateLayout, ctrl0_24) == 24, "ctrl0_24 at +24");
static_assert(offsetof(TelemetryServiceStateLayout, strA112) == 112, "strA112 at +112");
static_assert(offsetof(TelemetryServiceStateLayout, strB152) == 152, "strB152 at +152");
static_assert(offsetof(TelemetryServiceStateLayout, tailObj208) == 208, "tailObj208 at +208");

struct BnlAsyncReadContinueTask40 {
    void* vtbl0;
    u8 cancelled8;
    u8 pad9[3];
    volatile long refCount12;
    std::int64_t* bytesPtr16;
    std::int64_t offsetDelta24;
    void* callback32;
};
static_assert(sizeof(BnlAsyncReadContinueTask40) == 40, "BnlAsyncReadContinueTask40 must be 40 bytes");

struct BnlAsyncReadCtx56 {
    i32 baseOffset0;
    u32 pad4;
    std::int64_t* bytesPtr8;
    i32* errPtr16;
    void* callback24;
    void* socketObj32;
    SharedCtrlBlock* weakCtrl40;
    std::int64_t totalTarget48;
};
static_assert(offsetof(BnlAsyncReadCtx56, bytesPtr8) == 8, "bytesPtr8 at +8");
static_assert(offsetof(BnlAsyncReadCtx56, weakCtrl40) == 40, "weakCtrl40 at +40");
static_assert(offsetof(BnlAsyncReadCtx56, totalTarget48) == 48, "totalTarget48 at +48");

struct BnlSocketStateRbNode {
    BnlSocketStateRbNode* parent;
    BnlSocketStateRbNode* left;
    BnlSocketStateRbNode* right;
    u8 color24;
    u8 pad25[7];
    std::int64_t key32;
    u8 pad40[19];
    u8 sending59;
    u8 ready60;
};
static_assert(offsetof(BnlSocketStateRbNode, key32) == 32, "key32 at +32");
static_assert(offsetof(BnlSocketStateRbNode, sending59) == 59, "sending59 at +59");
static_assert(offsetof(BnlSocketStateRbNode, ready60) == 60, "ready60 at +60");

struct BnlPollSetLayout {
    u8 pad0[40];
    BnlSocketStateRbNode* treeRoot40;
};
static_assert(offsetof(BnlPollSetLayout, treeRoot40) == 40, "treeRoot40 at +40");

struct BnlThroughputNetLayout {
    u8 pad0[48];
    void* innerNet48;
    u64 pad56[2];
    u64 mutex72;
    BnlSocketStateRbNode* sockTreeRoot80;
    u8 pad88[72];
    BnlPollSetLayout** pollSets160;
    u64 pollSetCount168;
};
static_assert(offsetof(BnlThroughputNetLayout, innerNet48) == 48, "innerNet48 at +48");
static_assert(offsetof(BnlThroughputNetLayout, mutex72) == 72, "mutex72 at +72");
static_assert(offsetof(BnlThroughputNetLayout, sockTreeRoot80) == 80, "sockTreeRoot80 at +80");
static_assert(offsetof(BnlThroughputNetLayout, pollSets160) == 160, "pollSets160 at +160");

struct BnlRecvReq40 {
    u64 word0;
    u64 word8;
    u64 word16;
    u64 word24;
    SharedCtrlBlock* taskObj32;
};
static_assert(sizeof(BnlRecvReq40) == 40, "BnlRecvReq40 must be 40 bytes");

struct BnlRecvReqVec24 {
    BnlRecvReq40* data;
    u64 count;
    std::int64_t cap;
};

struct TelemetryMsgStatsRbNode216 {
    TelemetryMsgStatsRbNode216* parent;
    TelemetryMsgStatsRbNode216* left;
    TelemetryMsgStatsRbNode216* right;
    u8 color24;
    u8 pad25[7];
    SmallStr40 key32;
    u64 statWords72[5];
    void* subVtbl112;
    u64 subRoot120;
    u64 subLeft128;
    u64 subRight136;
    u8 subColor144;
    u8 pad145[7];
    u64 subCount152;
    u64 tailWords160[7];
};
static_assert(sizeof(TelemetryMsgStatsRbNode216) == 216, "TelemetryMsgStatsRbNode216 must be 216 bytes");
static_assert(offsetof(TelemetryMsgStatsRbNode216, statWords72) == 72, "statWords72 at +72");
static_assert(offsetof(TelemetryMsgStatsRbNode216, subVtbl112) == 112, "subVtbl112 at +112");
static_assert(offsetof(TelemetryMsgStatsRbNode216, subRoot120) == 120, "subRoot120 at +120");

struct GenericRbTreeHead40 {
    void* root;
    void* leftmost;
    void* rightmost;
    u64 pad24;
    u64 count32;
};

struct BnlIoWriteTask64 {
    void* vtbl0;
    u8 cancelled8;
    u8 pad9[3];
    volatile long refCount12;
    u32 result16;
    u32 pad20;
    std::int64_t ownerPtr24;
    SharedCtrlBlock* ownerCtrl32;
    RefCountedObj* connRef40;
    std::int64_t lenArg48;
    u64 freeList56;
};
static_assert(sizeof(BnlIoWriteTask64) == 64, "BnlIoWriteTask64 must be 64 bytes");

struct BnlIoReadTask72 {
    void* vtbl0;
    u8 cancelled8;
    u8 pad9[3];
    volatile long refCount12;
    u32 result16;
    u32 pad20;
    std::int64_t ownerPtr24;
    SharedCtrlBlock* ownerCtrl32;
    std::int64_t extra40;
    RefCountedObj* connRef48;
    std::int64_t lenArg56;
    u64 freeList64;
};
static_assert(sizeof(BnlIoReadTask72) == 72, "BnlIoReadTask72 must be 72 bytes");

struct BnlFreeListHost {
    u64 pad0[2];
    u64 mutex16;
    u64 slotSize24;
    u64 slotIdx32;
    void* slots40[2];
};
static_assert(offsetof(BnlFreeListHost, mutex16) == 16, "mutex16 at +16");
static_assert(offsetof(BnlFreeListHost, slotSize24) == 24, "slotSize24 at +24");
static_assert(offsetof(BnlFreeListHost, slots40) == 40, "slots40 at +40");

struct BnlFreeListTask48 {
    void* vtbl0;
    u8 cancelled8;
    u8 pad9[3];
    volatile long refCount12;
    u64 arg0_16;
    u64 arg1_24;
    u64 arg2_32;
    std::int64_t freeList40;
};
static_assert(sizeof(BnlFreeListTask48) == 48, "BnlFreeListTask48 must be 48 bytes");

struct NestedStatsSubTree40 {
    void* root0;
    void* leftmost8;
    void* rightmost16;
    u8 color24;
    u8 pad25[7];
    u64 count32;
};
static_assert(sizeof(NestedStatsSubTree40) == 40, "NestedStatsSubTree40 must be 40 bytes");

struct NestedStatsRbNode112 {
    NestedStatsRbNode112* parent;
    NestedStatsRbNode112* left;
    NestedStatsRbNode112* right;
    u8 color24;
    u8 pad25[7];
    SmallStr40 key32;
    NestedStatsSubTree40 subTree72;
};
static_assert(sizeof(NestedStatsRbNode112) == 112, "NestedStatsRbNode112 must be 112 bytes");
static_assert(offsetof(NestedStatsRbNode112, subTree72) == 72, "subTree72 at +72");

struct DlServerPtrVec24 {
    RefCountedObj** data;
    u64 count;
    std::int64_t cap;
};

struct SharedPtrPair16 {
    void* ptr;
    SharedCtrlBlock* ctrl;
};
static_assert(sizeof(SharedPtrPair16) == 16, "SharedPtrPair16 must be 16 bytes");

struct RpcParsedPacket56 {
    const u8* header0;
    const u8* elem2Ptr8;
    const u8* elem1Body16;
    u64 elem1BodyLen24;
    u64 elem1Tag32;
    const u8* elem3Ptr40;
    u64 elem3Len48;
};

struct BnlPollInfoRbNode48 {
    BnlPollInfoRbNode48* parent;
    BnlPollInfoRbNode48* left;
    BnlPollInfoRbNode48* right;
    u8 color24;
    u8 pad25[7];
    std::int64_t key32;
    u32 flags40;
    u32 pad44;
};
static_assert(sizeof(BnlPollInfoRbNode48) == 48, "BnlPollInfoRbNode48 must be 48 bytes");

struct BnlHttpReqPendingLayout {
    u8 pad0[320];
    u64 reqLen320;
    u8 pad328[456];
    u64 received784;
    u64 contentLen792;
    u8 hasContentLen800;
};
static_assert(offsetof(BnlHttpReqPendingLayout, reqLen320) == 320, "reqLen320 at +320");
static_assert(offsetof(BnlHttpReqPendingLayout, received784) == 784, "received784 at +784");
static_assert(offsetof(BnlHttpReqPendingLayout, hasContentLen800) == 800, "hasContentLen800 at +800");

struct BnlListNode24 {
    BnlListNode24* prev0;
    BnlListNode24* next8;
    void* value16;
};

struct BnlListHead16 {
    BnlListNode24* prev0;
    BnlListNode24* next8;
};
static_assert(sizeof(BnlListHead16) == 16, "BnlListHead16 must be 16 bytes");

struct BnlHttpConnPendingLayout {
    u8 pad0[104];
    BnlListHead16 activeHead104;
    u64 activeCount120;
    BnlListHead16 queuedHead128;
    u64 queuedCount144;
    u8 pad152[4160];
    u8 closed4312;
    u8 pad4313[15];
    u8 errored4328;
};
static_assert(offsetof(BnlHttpConnPendingLayout, activeHead104) == 104, "activeHead104 at +104");
static_assert(offsetof(BnlHttpConnPendingLayout, activeCount120) == 120, "activeCount120 at +120");
static_assert(offsetof(BnlHttpConnPendingLayout, queuedHead128) == 128, "queuedHead128 at +128");
static_assert(offsetof(BnlHttpConnPendingLayout, queuedCount144) == 144, "queuedCount144 at +144");
static_assert(offsetof(BnlHttpConnPendingLayout, closed4312) == 4312, "closed4312 at +4312");
static_assert(offsetof(BnlHttpConnPendingLayout, errored4328) == 4328, "errored4328 at +4328");

struct BnlHttpFetcherConnList {
    u8 pad0[272];
    BnlListHead16 connListHead272;
};
static_assert(offsetof(BnlHttpFetcherConnList, connListHead272) == 272, "connListHead272 at +272");

extern "C" {
extern void* g_wow_bnl_stream_base_vtable;
extern u16 g_wow_bnl_stream_pool_lock;
extern PooledStreamSlab* g_wow_bnl_stream_slab_head;
extern PooledStreamNode* g_wow_bnl_stream_free_head;

extern void* g_wow_bnl_buf_vtable;
extern void* g_wow_bnl_buf_base_vtable;
extern u16 g_wow_bnl_buf_pool_lock;
extern PooledBufSlab* g_wow_bnl_buf_slab_head;
extern PooledBufNode* g_wow_bnl_buf_free_head;

extern void* g_wow_bnl_session_base_vtable;
extern void* g_wow_telem_http_req_vtable;
extern void* g_wow_bnl_read_cont_vtable;
extern void* g_wow_telem_stats_sub_vtable;
extern void* g_wow_bnl_write_task_base_vtbl;
extern void* g_wow_bnl_write_task_vtbl;
extern void* g_wow_bnl_read_task_base_vtbl;
extern void* g_wow_bnl_read_task_vtbl;
extern void* g_wow_bnl_fl_task_base_vtbl;
extern void* g_wow_bnl_fl_task_vtbl;

void __cdecl wow_dir_iter_ctor_1404DE0B0(void* iterBuf);
void* __cdecl wow_fs_default_ctx_1404E92E0();
u32 __cdecl wow_dir_iter_open_1404DEAF0(void* iterBuf, const char* path, void* fsCtx);
u8 __cdecl wow_dir_iter_next_1404DEA30(void* iterBuf, void* outEntry);
void __cdecl wow_dir_iter_close_1404DE0F0(void* iterBuf);
void __cdecl wow_fs_rmdir_1404DEBA0(const char* path);
void __cdecl wow_smallstr_reserve_1401FF710(SmallStr40* s, u64 newLen);
void __cdecl wow_blz_free_14020B190(void* ptr, const char* tag, u32 line);
void* __cdecl wow_blz_alloc_14020B0A0(i32 bytes, i32 pool, const char* tag, u32 hash, i32 line, i32 flags);
void __cdecl wow_tact_free_14020A400(void* ptr);
void __cdecl wow_delete_14020A260(void* ptr, u64 sz);
void __cdecl wow_mutex_lock_1404E0D10(void* mtx);
void __cdecl wow_mutex_unlock_1404E0D40(void* mtx);

void __cdecl wow_stream_inner_close_1403DC770(void* inner);
void __cdecl wow_bnl_sess_vec_a_dtor_142573990(void* v);
void __cdecl wow_bnl_sess_vec_b_dtor_142573900(void* v);
void __cdecl wow_bnl_sess_vec_c_dtor_1425737E0(void* v);
void __cdecl wow_bnl_sess_vec_d_dtor_142573870(void* v);
void __cdecl wow_bnl_sess_vec_e_dtor_142573A20(void* v);
void __cdecl wow_bnl_sess_sub_dtor_142572B10(void* v);
void __cdecl wow_com_istream_detach_1404F1760(void* v);

i32 __cdecl wow_pb_varint_size32_1403D0720(u32 val);
i32 __cdecl wow_pb_varint_size64_1403D0760(u64 val);
void __cdecl wow_wsmallstr_ctor_1403A4E00(WideSmallStr56* dst, const wchar_t* src, u64 len);
void __cdecl wow_smallstr_ctor_ptr_len_140200210(SmallStr40* dst, const char* src, u64 len);
void __cdecl wow_headermap_alloc_buckets_1403784A0(HeaderMap32* map);
std::int64_t __cdecl wow_telem_service_tail_dtor_14038F500(void* tailObj);

void* __cdecl wow_bnl_alloc_task_142546610(u64 bytes);
void __cdecl wow_bnl_async_socket_read_142585540(void* sockObj, i32 offset, std::int64_t* bytesPtr, i32* errPtr, BnlAsyncReadContinueTask40** taskPtr);
BnlSocketStateRbNode* __cdecl wow_rbtree_upper_bound_1408A6DB0(BnlSocketStateRbNode* node);
void __cdecl wow_bnl_pollset_notify_14257BAD0(BnlPollSetLayout* pollSet);

void __cdecl wow_telem_stats_find_pos_140394840(GenericRbTreeHead40* tree, std::int64_t* outPair, const void* keyStr);
void __cdecl wow_smallstr_copy_ctor_140376E70(SmallStr40* dst, const void* src);
void __cdecl wow_rbtree_insert_rebalance_14036E720(void* tree, void* node);

void* __cdecl wow_bnl_fl_alloc_block_1425611E0(void* freeListPtr, u64 bytes);
void __cdecl wow_assert_fail_1402044D0(i32 code, i32 a2, i32 a3, const char* expr);
void* __cdecl wow_bnl_fl_raw_alloc_14254A430(BnlFreeListHost* fl, u64 bytes);
void* __cdecl wow_telem_inner_stats_clone_140389210(void* subTree, void* srcRoot, void* parent);

u8 __cdecl wow_telem_sharedptr_cmp_14038DF20(const char* cmpFlag, const SharedPtrPair16* a, const SharedPtrPair16* b);
std::int64_t __cdecl wow_telem_sharedptr_sift_up_1403789E0(SharedPtrPair16* base, std::int64_t hole, std::int64_t top, i32 valArg, char cmpFlag);

SmallStr40* __cdecl wow_rpc_format_header_140366410(SmallStr40* outStr, const u8* rpcHdr);
void __cdecl wow_rpc_log_140366590(const char* fmt, ...);
BnlPollInfoRbNode48* __cdecl wow_rbtree_prev_1403818C0(BnlPollInfoRbNode48* node);
}

inline void ReleaseStrongCtrl(SharedCtrlBlock* ctrl) {
    using CtrlFn = void(__fastcall*)(SharedCtrlBlock*);
    if (ctrl && _InterlockedExchangeAdd(&ctrl->strongCount8, -1) == 1) {
        reinterpret_cast<CtrlFn>(ctrl->vtbl0[2])(ctrl);
        if (_InterlockedExchangeAdd(&ctrl->weakCount12, -1) == 1) {
            reinterpret_cast<CtrlFn>(ctrl->vtbl0[3])(ctrl);
        }
    }
}

inline void ReleaseRefObj(RefCountedObj* obj) {
    using DtorFn = void(__fastcall*)(RefCountedObj*, std::int64_t);
    if (obj && _InterlockedExchangeAdd(&obj->refCount8, -1) == 1) {
        reinterpret_cast<DtorFn>(obj->vtbl0[0])(obj, 1);
    }
}

inline void InitSmallStrInline(SmallStr40* s) {
    s->data = s->inlineBuf;
    s->size = 0;
    s->cap = static_cast<std::int64_t>(kCapInlineFlag | 15ULL);
    s->inlineBuf[0] = '\0';
}

inline void FreeSmallStr(SmallStr40* s) {
    if (s->cap >= 0) {
        wow_blz_free_14020B190(s->data, ".D", 4294967290U);
    }
}

inline u64 ReadRpcVarLen(const u8*& ptr) {
    const u8 tag = *ptr++;
    if (tag == 254U) {
        u16 v = 0;
        std::memcpy(&v, ptr, sizeof(v));
        ptr += 2;
        return v;
    }
    if (tag == 255U) {
        u32 v = 0;
        std::memcpy(&v, ptr, sizeof(v));
        ptr += 4;
        return v;
    }
    return tag;
}

inline BnlSocketStateRbNode* NextRbNode(BnlSocketStateRbNode* node) {
    if (node->right) {
        BnlSocketStateRbNode* cur = node->right;
        while (cur->left) {
            cur = cur->left;
        }
        return cur;
    }
    BnlSocketStateRbNode* cur = node;
    BnlSocketStateRbNode* p = node->parent;
    while (cur == p->right) {
        cur = p;
        p = p->parent;
    }
    return (cur->right != p) ? p : cur;
}

} // namespace

// 0x140398A50 (934B) — TelemetryRemoveDirectoryRecursive: recursively removes empty subdirectories and optionally self
u8 TelemetryRemoveDirectoryRecursive(const u64* dirPathStr, char removeSelf) {
    const auto* dirStr = reinterpret_cast<const SmallStr40*>(dirPathStr);
    u8 allEmpty = 1;
    if (dirStr->size == 0) {
        return allEmpty;
    }

    u8 dirIterBuf[864]{};
    wow_dir_iter_ctor_1404DE0B0(dirIterBuf);
    void* fsCtx = wow_fs_default_ctx_1404E92E0();
    if (wow_dir_iter_open_1404DEAF0(dirIterBuf, dirStr->data, fsCtx) == 0) {
        struct DirEntry {
            const char* name;
            u8 isDir;
        } entry{};

        if (wow_dir_iter_next_1404DEA30(dirIterBuf, &entry)) {
            do {
                SmallStr40 nameStr{};
                InitSmallStrInline(&nameStr);
                const u64 nameLen = std::strlen(entry.name);
                wow_smallstr_reserve_1401FF710(&nameStr, nameLen);
                if (nameLen != 0) {
                    std::memmove(nameStr.data, entry.name, static_cast<std::size_t>(nameLen));
                }
                nameStr.data[nameLen] = '\0';
                nameStr.size = nameLen;

                if (!entry.isDir) {
                    allEmpty = 0;
                    FreeSmallStr(&nameStr);
                    continue;
                }

                const bool isDot = (nameLen == 1 && std::memcmp(nameStr.data, ".", 1) == 0);
                const bool isDotDot = (nameLen == 2 && std::memcmp(nameStr.data, "..", 2) == 0);
                if (!isDot && !isDotDot) {
                    SmallStr40 joined{};
                    InitSmallStrInline(&joined);
                    wow_smallstr_reserve_1401FF710(&joined, dirStr->size);
                    if (dirStr->size != 0) {
                        std::memmove(joined.data, dirStr->data, static_cast<std::size_t>(dirStr->size));
                    }
                    joined.data[dirStr->size] = '\0';
                    joined.size = dirStr->size;

                    const u64 totalLen = joined.size + nameStr.size;
                    wow_smallstr_reserve_1401FF710(&joined, totalLen);
                    if (nameStr.size != 0) {
                        std::memmove(joined.data + joined.size, nameStr.data, static_cast<std::size_t>(nameStr.size));
                    }
                    joined.data[totalLen] = '\0';
                    joined.size = totalLen;

                    SmallStr40 childPath{};
                    InitSmallStrInline(&childPath);
                    wow_smallstr_reserve_1401FF710(&childPath, totalLen);
                    if (totalLen != 0) {
                        std::memmove(childPath.data, joined.data, static_cast<std::size_t>(totalLen));
                    }
                    childPath.data[totalLen] = '\0';
                    childPath.size = totalLen;

                    FreeSmallStr(&joined);
                    const bool subRemoved = TelemetryRemoveDirectoryRecursive(reinterpret_cast<const u64*>(&childPath), 1) != 0;
                    FreeSmallStr(&childPath);
                    if (!subRemoved) {
                        allEmpty = 0;
                    }
                }
                FreeSmallStr(&nameStr);
            } while (wow_dir_iter_next_1404DEA30(dirIterBuf, &entry));
        }
        wow_dir_iter_close_1404DE0F0(dirIterBuf);
    }

    if (allEmpty && removeSelf) {
        wow_fs_rmdir_1404DEBA0(dirStr->data);
    }
    wow_dir_iter_close_1404DE0F0(dirIterBuf);
    return allEmpty;
}

// 0x14258A450 (434B) — BnlPooledStreamScalarDtor: releases stream resources and returns object or slab to pool
void* BnlPooledStreamScalarDtor(void* streamObj, char deleteFlags) {
    auto* node = static_cast<PooledStreamNode*>(streamObj);
    if (node->inner32) {
        wow_stream_inner_close_1403DC770(node->inner32);
    }
    if (node->ref24) {
        ReleaseRefObj(node->ref24);
    }
    node->vtbl0 = &g_wow_bnl_stream_base_vtable;
    if ((deleteFlags & 1) == 0 || (deleteFlags & 4) != 0) {
        return streamObj;
    }

    wow_mutex_lock_1404E0D10(&g_wow_bnl_stream_pool_lock);
    PooledStreamSlab* slab = node->slab312;
    if (slab && --slab->activeCount1288 == 0) {
        PooledStreamSlab* prevSlab = nullptr;
        PooledStreamSlab* curSlab = g_wow_bnl_stream_slab_head;
        while (curSlab != slab) {
            prevSlab = curSlab;
            curSlab = curSlab->next1280;
        }
        if (prevSlab) {
            prevSlab->next1280 = curSlab->next1280;
        } else {
            g_wow_bnl_stream_slab_head = curSlab->next1280;
        }
        curSlab->next1280 = nullptr;

        PooledStreamNode* prevFree = nullptr;
        PooledStreamNode* curFree = g_wow_bnl_stream_free_head;
        while (curFree) {
            auto* nextFree = static_cast<PooledStreamNode*>(curFree->vtbl0);
            if (curFree->slab312 == slab) {
                if (prevFree) {
                    prevFree->vtbl0 = nextFree;
                } else {
                    g_wow_bnl_stream_free_head = nextFree;
                }
                curFree->vtbl0 = nullptr;
            } else {
                prevFree = curFree;
            }
            curFree = nextFree;
        }
        wow_delete_14020A260(slab, 1296);
    } else {
        node->vtbl0 = g_wow_bnl_stream_free_head;
        g_wow_bnl_stream_free_head = node;
    }
    wow_mutex_unlock_1404E0D40(&g_wow_bnl_stream_pool_lock);
    return streamObj;
}

// 0x142572EB0 (434B) — BnlNetworkSessionBaseDtor: tears down 5 vectors, COM stream, and 6 ref-counted handles
void* BnlNetworkSessionBaseDtor(u64* sessionObj) {
    auto* sess = reinterpret_cast<BnlNetworkSessionLayout*>(sessionObj);
    wow_bnl_sess_vec_a_dtor_142573990(sess->vecA280);
    wow_bnl_sess_vec_b_dtor_142573900(sess->vecB256);
    wow_bnl_sess_vec_c_dtor_1425737E0(sess->vecC232);
    wow_bnl_sess_vec_d_dtor_142573870(sess->vecD208);
    wow_bnl_sess_vec_e_dtor_142573A20(sess->vecE184);
    wow_bnl_sess_sub_dtor_142572B10(sess->subObj152);
    wow_com_istream_detach_1404F1760(&sess->comStream144);
    ReleaseStrongCtrl(sess->ctrlE128);
    ReleaseRefObj(sess->ref112);
    ReleaseStrongCtrl(sess->ctrlD104);
    ReleaseStrongCtrl(sess->ctrlC88);
    ReleaseStrongCtrl(sess->ctrlB72);
    ReleaseStrongCtrl(sess->ctrlA56);
    sess->vtbl0 = g_wow_bnl_session_base_vtable;
    return g_wow_bnl_session_base_vtable;
}

// 0x142556EC0 (433B) — BnlDownloadServerPtrHeapsort: in-place make_heap + sort_heap by priorityScore at +168
std::int64_t BnlDownloadServerPtrHeapsort(char* firstPtr, char* lastPtr) {
    auto** first = reinterpret_cast<BnlDownloadServerLayout**>(firstPtr);
    auto** last = reinterpret_cast<BnlDownloadServerLayout**>(lastPtr);
    const std::int64_t count = last - first;
    BnlDownloadServerLayout* lastMoved = nullptr;

    if (count >= 2) {
        for (std::int64_t top = (count >> 1) - 1; top >= 0; --top) {
            BnlDownloadServerLayout* val = first[top];
            std::int64_t hole = top;
            std::int64_t child = 2 * top + 2;
            while (child < count) {
                std::int64_t pick = (first[child]->priorityScore168 >= first[child - 1]->priorityScore168) ? child : (child - 1);
                lastMoved = first[pick];
                first[hole] = lastMoved;
                hole = pick;
                child = 2 * pick + 2;
            }
            if (child == count) {
                lastMoved = first[child - 1];
                first[hole] = lastMoved;
                hole = child - 1;
            }
            while (hole > top) {
                const std::int64_t parent = (hole - 1) >> 1;
                if (first[parent]->priorityScore168 >= val->priorityScore168) {
                    break;
                }
                first[hole] = first[parent];
                hole = parent;
            }
            first[hole] = val;
        }
    }

    if (count > 1) {
        auto** curEnd = last;
        std::int64_t rem = count;
        do {
            --curEnd;
            rem = curEnd - first;
            BnlDownloadServerLayout* val = *curEnd;
            *curEnd = first[0];
            std::int64_t hole = 0;
            std::int64_t child = 2;
            while (child < rem) {
                std::int64_t pick = (first[child]->priorityScore168 >= first[child - 1]->priorityScore168) ? child : (child - 1);
                lastMoved = first[pick];
                first[hole] = lastMoved;
                hole = pick;
                child = 2 * pick + 2;
            }
            if (child == rem) {
                lastMoved = first[child - 1];
                first[hole] = lastMoved;
                hole = child - 1;
            }
            while (hole > 0) {
                const std::int64_t parent = (hole - 1) >> 1;
                if (first[parent]->priorityScore168 >= val->priorityScore168) {
                    break;
                }
                first[hole] = first[parent];
                hole = parent;
            }
            first[hole] = val;
        } while (rem > 1);
    }
    return reinterpret_cast<std::int64_t>(lastMoved);
}

// 0x1403BD600 (431B) — TelemetryInstallProtoByteSize: computes and caches serialized size of Install protobuf message
u32 TelemetryInstallProtoByteSize(void* msgObj) {
    auto* msg = static_cast<TelemetryInstallProtoLayout*>(msgObj);
    u32 total = 0;
    const u32 hasBits = msg->hasBits48;
    auto addStrField = [&](const ProtoStringBox* s, u32 tagBytes) {
        const u32 len = s->size8;
        const u32 vlen = (len >= 0x80U) ? static_cast<u32>(wow_pb_varint_size32_1403D0720(len)) : 1U;
        total += len + vlen + tagBytes;
    };

    if ((hasBits & 0xFFU) != 0) {
        if ((hasBits & 0x01U) != 0) addStrField(msg->field1_56, 1);
        if ((hasBits & 0x02U) != 0) addStrField(msg->field2_64, 2);
        if ((hasBits & 0x04U) != 0) total += static_cast<u32>(wow_pb_varint_size64_1403D0760(msg->field3_72)) + 2U;
        if ((hasBits & 0x08U) != 0) addStrField(msg->field4_80, 2);
        if ((hasBits & 0x10U) != 0) addStrField(msg->field5_88, 2);
        if ((hasBits & 0x20U) != 0) addStrField(msg->field6_96, 2);
        if ((hasBits & 0x40U) != 0) addStrField(msg->field7_104, 2);
        if ((hasBits & 0x80U) != 0) {
            u32 vlen = 1;
            if (msg->field8_112 < 0) {
                vlen = 10;
            } else if (static_cast<u32>(msg->field8_112) >= 0x80U) {
                vlen = static_cast<u32>(wow_pb_varint_size32_1403D0720(static_cast<u32>(msg->field8_112)));
            }
            total += vlen + 2U;
        }
    }
    const u32 finalSize = msg->unknownLen16 + total;
    msg->cachedSize52 = finalSize;
    return finalSize;
}

// 0x1403A4C50 (431B) — TelemetryWideStringVecMoveAssign: move-assigns blz::vector<blz::wstring>
u64 TelemetryWideStringVecMoveAssign(u64* dstVec, std::int64_t* srcVec) {
    auto* dst = reinterpret_cast<WideSmallStrVec24*>(dstVec);
    auto* src = reinterpret_cast<WideSmallStrVec24*>(srcVec);

    if (src->cap < 0) {
        dst->count = 0;
        const u64 count = src->count;
        if (count > (static_cast<u64>(dst->cap) & kCapMask) || dst->cap >= 0) {
            constexpr const char* kTag = ".?AV?$basic_string@_WU?$char_traits@_W@blz@@V?$allocator@_W@2@@blz@@";
            dst->data = static_cast<WideSmallStr56*>(
                wow_blz_alloc_14020B0A0(static_cast<i32>(56 * count), 11, kTag, Fnv1aCstr(kTag), -6, 0));
            dst->cap = static_cast<std::int64_t>(count & kCapMask);
        }
        for (u64 i = 0; i < count; ++i) {
            WideSmallStr56& s = src->data[i];
            WideSmallStr56& d = dst->data[i];
            if (s.cap < 0) {
                wow_wsmallstr_ctor_1403A4E00(&d, s.data, s.size);
            } else {
                d.data = s.data;
                d.size = s.size;
                d.cap = static_cast<std::int64_t>(static_cast<u64>(s.cap) & kCapMask);
                s.data = s.inlineBuf;
                s.size = 0;
                s.cap = static_cast<std::int64_t>(kCapInlineFlag | 15ULL);
                s.inlineBuf[0] = L'\0';
            }
        }
        dst->count = count;
        return reinterpret_cast<u64>(src->data + count);
    }

    dst->data = src->data;
    dst->count = src->count;
    dst->cap = static_cast<std::int64_t>(static_cast<u64>(src->cap) & kCapMask);
    src->cap = static_cast<std::int64_t>(static_cast<u64>(src->cap) & kCapInlineFlag);
    src->data = nullptr;
    src->count = 0;
    return kCapInlineFlag;
}

// 0x140395780 (431B) — TelemetryHttpRequestCopyCtor: copies HTTP request URL, method, header hash map, and body
void* TelemetryHttpRequestCopyCtor(void* reqObj, const u64* urlStr, i32 methodId, const void* headersMap, const u64* bodyStr) {
    auto* req = static_cast<TelemetryHttpRequestLayout*>(reqObj);
    const auto* url = reinterpret_cast<const SmallStr40*>(urlStr);
    const auto* srcHdrs = static_cast<const HeaderMap32*>(headersMap);
    const auto* body = reinterpret_cast<const SmallStr40*>(bodyStr);

    req->vtbl0 = &g_wow_telem_http_req_vtable;
    wow_smallstr_ctor_ptr_len_140200210(&req->url8, url->data, url->size);
    req->method48 = methodId;
    req->headers56.bucketCount = srcHdrs->bucketCount;
    req->headers56.buckets = nullptr;
    req->headers56.count = srcHdrs->count;
    req->headers56.loadBits = srcHdrs->loadBits;
    wow_headermap_alloc_buckets_1403784A0(&req->headers56);

    if (srcHdrs->buckets) {
        constexpr const char* kTag =
            ".?AU?$chained_hash_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@blz@@V?$allocator@D@2@@blz@@V12@@blz@@@blz@@";
        const u32 hash = Fnv1aCstr(kTag);
        for (u64 i = 0; i < req->headers56.bucketCount; ++i) {
            for (const HeaderPairHashNode88* cur = srcHdrs->buckets[i]; cur; cur = cur->next) {
                auto* node = static_cast<HeaderPairHashNode88*>(wow_blz_alloc_14020B0A0(88, 11, kTag, hash, -6, 0));
                if (node) {
                    node->next = req->headers56.buckets[i];
                    wow_smallstr_ctor_ptr_len_140200210(&node->key8, cur->key8.data, cur->key8.size);
                    wow_smallstr_ctor_ptr_len_140200210(&node->val48, cur->val48.data, cur->val48.size);
                }
                req->headers56.buckets[i] = node;
            }
        }
    }

    wow_smallstr_ctor_ptr_len_140200210(&req->body88, body->data, body->size);
    req->bodyPtr128 = req->body88.data;
    req->bodyLen136 = req->body88.size;
    return reqObj;
}

// 0x14038F570 (426B) — TelemetryServiceStateDtor: tears down telemetry service tail, 2 strings, and 6 shared pointers
std::int64_t TelemetryServiceStateDtor(u64* stateObj) {
    auto* st = reinterpret_cast<TelemetryServiceStateLayout*>(stateObj);
    std::int64_t res = wow_telem_service_tail_dtor_14038F500(&st->tailObj208);
    FreeSmallStr(&st->strB152);
    FreeSmallStr(&st->strA112);
    ReleaseStrongCtrl(st->ctrl5_104);
    ReleaseStrongCtrl(st->ctrl4_88);
    ReleaseStrongCtrl(st->ctrl3_72);
    ReleaseStrongCtrl(st->ctrl2_56);
    ReleaseStrongCtrl(st->ctrl1_40);
    ReleaseStrongCtrl(st->ctrl0_24);
    return res;
}

// 0x142585180 (419B) — BnlAsyncSocketContinueRead: locks weak socket handle and schedules remaining read or invokes callback
void BnlAsyncSocketContinueRead(void* readCtx) {
    auto* ctx = static_cast<BnlAsyncReadCtx56*>(readCtx);
    SharedCtrlBlock* ctrl = ctx->weakCtrl40;
    if (!ctrl) {
        return;
    }

    while (true) {
        const long curStrong = ctrl->strongCount8;
        if (curStrong == 0) {
            return;
        }
        if (_InterlockedCompareExchange(&ctrl->strongCount8, curStrong + 1, curStrong) == curStrong) {
            break;
        }
    }

    if (ctx->socketObj32) {
        const std::int64_t readSoFar = *ctx->bytesPtr8;
        const std::int64_t remaining = ctx->totalTarget48 - readSoFar;
        if (*ctx->errPtr16 != 0 || remaining == 0) {
            if (ctx->callback24) {
                using DoneFn = void(__fastcall*)(void*);
                auto* vtbl = *reinterpret_cast<void***>(ctx->callback24);
                reinterpret_cast<DoneFn>(vtbl[1])(ctx->callback24);
            }
        } else {
            *ctx->bytesPtr8 = remaining;
            void* movedCb = ctx->callback24;
            ctx->callback24 = nullptr;
            auto* nextTask = static_cast<BnlAsyncReadContinueTask40*>(wow_bnl_alloc_task_142546610(sizeof(BnlAsyncReadContinueTask40)));
            if (nextTask) {
                nextTask->cancelled8 = 0;
                nextTask->refCount12 = 1;
                nextTask->vtbl0 = &g_wow_bnl_read_cont_vtable;
                nextTask->bytesPtr16 = ctx->bytesPtr8;
                nextTask->offsetDelta24 = readSoFar;
                nextTask->callback32 = movedCb;
                movedCb = nullptr;
            }
            wow_bnl_async_socket_read_142585540(
                ctx->socketObj32, static_cast<i32>(readSoFar) + ctx->baseOffset0, ctx->bytesPtr8, ctx->errPtr16, &nextTask);
            if (nextTask && _InterlockedExchangeAdd(&nextTask->refCount12, -1) == 1) {
                using DtorFn = void(__fastcall*)(void*, std::int64_t);
                auto* vtbl = *reinterpret_cast<void***>(nextTask);
                reinterpret_cast<DtorFn>(vtbl[0])(nextTask, 1);
            }
            if (movedCb) {
                auto* cbTask = static_cast<BnlAsyncReadContinueTask40*>(movedCb);
                if (_InterlockedExchangeAdd(&cbTask->refCount12, -1) == 1) {
                    using DtorFn = void(__fastcall*)(void*, std::int64_t);
                    auto* vtbl = *reinterpret_cast<void***>(cbTask);
                    reinterpret_cast<DtorFn>(vtbl[0])(cbTask, 1);
                }
            }
        }
    }
    ReleaseStrongCtrl(ctrl);
}

// 0x14257AEE0 (419B) — BnlThroughputNetworkSendLocked: sends on socket under mutex and notifies poll sets on EWOULDBLOCK
u32 BnlThroughputNetworkSendLocked(void* netObj, std::int64_t sockHandle, std::int64_t bufPtr, std::int64_t lenArg) {
    auto* net = static_cast<BnlThroughputNetLayout*>(netObj);
    wow_mutex_lock_1404E0D10(&net->mutex72);

    auto* sentinel = reinterpret_cast<BnlSocketStateRbNode*>(&net->sockTreeRoot80);
    BnlSocketStateRbNode* cur = net->sockTreeRoot80;
    BnlSocketStateRbNode* best = sentinel;
    while (cur) {
        if (cur->key32 < sockHandle) {
            cur = cur->right;
        } else {
            best = cur;
            cur = cur->left;
        }
    }

    u32 status = 6;
    if (best != sentinel && sockHandle >= best->key32) {
        best->sending59 = 1;
        best->ready60 = 0;
        using SendFn = u32(__fastcall*)(void*, std::int64_t, std::int64_t, std::int64_t);
        auto* innerVtbl = *reinterpret_cast<void***>(net->innerNet48);
        status = reinterpret_cast<SendFn>(innerVtbl[5])(net->innerNet48, sockHandle, bufPtr, lenArg);
        if (status == 15U) {
            for (u64 i = 0; i < net->pollSetCount168; ++i) {
                BnlPollSetLayout* ps = net->pollSets160[i];
                BnlSocketStateRbNode* node = ps->treeRoot40;
                while (node) {
                    if (node->key32 < sockHandle) {
                        node = node->right;
                    } else if (node->key32 > sockHandle) {
                        node = node->left;
                    } else {
                        BnlSocketStateRbNode* ub = wow_rbtree_upper_bound_1408A6DB0(node);
                        u64 matchCount = 0;
                        while (node != ub) {
                            ++matchCount;
                            node = NextRbNode(node);
                        }
                        if (matchCount != 0) {
                            wow_bnl_pollset_notify_14257BAD0(ps);
                        }
                        break;
                    }
                }
            }
        } else {
            best->sending59 = 0;
            if (status == 0) {
                best->ready60 = 1;
            }
        }
    }

    wow_mutex_unlock_1404E0D40(&net->mutex72);
    return status;
}

// 0x1425783A0 (419B) — BnlRecvRequestVecReserve: reserves capacity for blz::vector<StandardNetworkImpl::Recv>
u64 BnlRecvRequestVecReserve(std::int64_t* vecObj, u64 newCap) {
    auto* vec = reinterpret_cast<BnlRecvReqVec24*>(vecObj);
    const u64 capWord = static_cast<u64>(vec->cap);
    const u64 capVal = capWord & kCapMask;
    if (newCap <= capVal) {
        return capVal;
    }

    u64 grownCap = capVal + ((capWord >> 1) & 0x3FFFFFFFFFFFFFFFULL);
    if (grownCap < newCap) {
        grownCap = newCap;
    }
    vec->cap = static_cast<std::int64_t>(capWord ^ ((grownCap ^ capWord) & kCapMask));

    constexpr const char* kTag = ".?AURecv@StandardNetworkImpl@bnl@@";
    auto* newData = static_cast<BnlRecvReq40*>(
        wow_blz_alloc_14020B0A0(static_cast<i32>(40 * grownCap), 11, kTag, Fnv1aCstr(kTag), -6, 0));
    for (u64 i = 0; i < vec->count; ++i) {
        if (newData) {
            newData[i] = vec->data[i];
            vec->data[i].taskObj32 = nullptr;
        }
    }
    using DtorFn = void(__fastcall*)(SharedCtrlBlock*, std::int64_t);
    for (u64 i = 0; i < vec->count; ++i) {
        SharedCtrlBlock* obj = vec->data[i].taskObj32;
        if (obj && _InterlockedExchangeAdd(&obj->weakCount12, -1) == 1) {
            reinterpret_cast<DtorFn>(obj->vtbl0[0])(obj, 1);
        }
    }
    if (vec->cap >= 0) {
        wow_blz_free_14020B190(vec->data, kTag, 4294967290U);
    }
    vec->data = newData;
    const u64 finalCap = static_cast<u64>(vec->cap) & kCapMask;
    vec->cap = static_cast<std::int64_t>(finalCap);
    return finalCap;
}

// 0x140394040 (417B) — TelemetryMessageStatsMapGetOrInsert: RB-tree operator[] for map<string, MessageStatistics>
void* TelemetryMessageStatsMapGetOrInsert(std::int64_t* treeObj, const void* keyStr) {
    auto* tree = reinterpret_cast<GenericRbTreeHead40*>(treeObj);
    std::int64_t posPair[2]{};
    wow_telem_stats_find_pos_140394840(tree, posPair, keyStr);
    auto* parent = reinterpret_cast<TelemetryMsgStatsRbNode216*>(posPair[0]);
    auto** linkSlot = reinterpret_cast<TelemetryMsgStatsRbNode216**>(posPair[1]);

    if (!linkSlot) {
        return parent->statWords72;
    }

    constexpr const char* kTag =
        ".?AU?$rb_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@blz@@V?$allocator@D@2@@blz@@UMessageStatistics@btel@@@blz@@@blz@@";
    auto* node = static_cast<TelemetryMsgStatsRbNode216*>(
        wow_blz_alloc_14020B0A0(216, 11, kTag, Fnv1aCstr(kTag), -6, 0));
    if (node) {
        wow_smallstr_copy_ctor_140376E70(&node->key32, keyStr);
        std::memset(node->statWords72, 0, sizeof(node->statWords72));
        std::memset(node->tailWords160, 0, sizeof(node->tailWords160));
        node->subVtbl112 = g_wow_telem_stats_sub_vtable;
        node->subRoot120 = 0;
        node->subLeft128 = reinterpret_cast<u64>(&node->subRoot120);
        node->subRight136 = reinterpret_cast<u64>(&node->subRoot120);
        node->subColor144 = 0;
        node->subCount152 = 0;
    }

    ++tree->count32;
    node->left = nullptr;
    node->right = nullptr;
    node->color24 = 0;
    node->parent = parent;
    if (parent == reinterpret_cast<TelemetryMsgStatsRbNode216*>(tree)) {
        tree->root = node;
        tree->leftmost = node;
        tree->rightmost = node;
    } else {
        *linkSlot = node;
        if (parent == tree->leftmost && linkSlot == &parent->left) {
            tree->leftmost = node;
        }
        if (parent == tree->rightmost && linkSlot == &parent->right) {
            tree->rightmost = node;
        }
    }
    wow_rbtree_insert_rebalance_14036E720(tree, node);
    return node->statWords72;
}

// 0x14255F5A0 (410B) — BnlHttpFetcherSubmitWriteTask: allocates 64-byte write completion task and submits to connection
std::int64_t BnlHttpFetcherSubmitWriteTask(void* connObj, std::int64_t bufArg, std::int64_t lenArg, std::int64_t* ownerTuple, u64* freeListPtr) {
    const std::int64_t ownerPtr = ownerTuple[0];
    auto* ownerCtrl = reinterpret_cast<SharedCtrlBlock*>(ownerTuple[1]);
    auto* connRef = reinterpret_cast<RefCountedObj*>(ownerTuple[2]);
    ownerTuple[0] = 0;
    ownerTuple[1] = 0;
    ownerTuple[2] = 0;

    auto* task = static_cast<BnlIoWriteTask64*>(wow_bnl_fl_alloc_block_1425611E0(freeListPtr, sizeof(BnlIoWriteTask64)));
    if (task) {
        task->cancelled8 = 0;
        task->refCount12 = 1;
        task->vtbl0 = &g_wow_bnl_write_task_vtbl;
        task->result16 = 0;
        task->ownerPtr24 = ownerPtr;
        task->ownerCtrl32 = ownerCtrl;
        task->connRef40 = connRef;
        task->lenArg48 = lenArg;
        task->freeList56 = *freeListPtr;
        *freeListPtr = 0;
        ownerCtrl = nullptr;
        connRef = nullptr;
    }

    ReleaseRefObj(connRef);
    ReleaseStrongCtrl(ownerCtrl);

    using SubmitWriteFn = std::int64_t(__fastcall*)(void*, std::int64_t, void*, void*, BnlIoWriteTask64**);
    auto* connVtbl = *reinterpret_cast<void***>(connObj);
    std::int64_t res = reinterpret_cast<SubmitWriteFn>(connVtbl[3])(
        connObj, bufArg, &task->lenArg48, &task->result16, &task);

    if (task) {
        const long prev = _InterlockedExchangeAdd(&task->refCount12, -1);
        res = static_cast<u32>(prev - 1);
        if (prev == 1) {
            using DtorFn = std::int64_t(__fastcall*)(void*, std::int64_t);
            auto* taskVtbl = *reinterpret_cast<void***>(task);
            return reinterpret_cast<DtorFn>(taskVtbl[0])(task, 1);
        }
    }
    return res;
}

// 0x14255F180 (409B) — BnlHttpFetcherSubmitReadTask: allocates 72-byte read completion task and submits to connection
std::int64_t BnlHttpFetcherSubmitReadTask(void* connObj, std::int64_t bufArg, std::int64_t lenArg, std::int64_t* ownerTuple, u64* freeListPtr) {
    const std::int64_t ownerPtr = ownerTuple[0];
    auto* ownerCtrl = reinterpret_cast<SharedCtrlBlock*>(ownerTuple[1]);
    const std::int64_t extra = ownerTuple[2];
    auto* connRef = reinterpret_cast<RefCountedObj*>(ownerTuple[3]);
    ownerTuple[0] = 0;
    ownerTuple[1] = 0;
    ownerTuple[3] = 0;

    auto* task = static_cast<BnlIoReadTask72*>(wow_bnl_fl_alloc_block_1425611E0(freeListPtr, sizeof(BnlIoReadTask72)));
    if (task) {
        task->cancelled8 = 0;
        task->refCount12 = 1;
        task->vtbl0 = &g_wow_bnl_read_task_vtbl;
        task->result16 = 0;
        task->ownerPtr24 = ownerPtr;
        task->ownerCtrl32 = ownerCtrl;
        task->extra40 = extra;
        task->connRef48 = connRef;
        task->lenArg56 = lenArg;
        task->freeList64 = *freeListPtr;
        *freeListPtr = 0;
        ownerCtrl = nullptr;
        connRef = nullptr;
    }

    ReleaseRefObj(connRef);
    ReleaseStrongCtrl(ownerCtrl);

    using SubmitReadFn = std::int64_t(__fastcall*)(void*, std::int64_t, void*, void*, BnlIoReadTask72**);
    auto* connVtbl = *reinterpret_cast<void***>(connObj);
    std::int64_t res = reinterpret_cast<SubmitReadFn>(connVtbl[2])(
        connObj, bufArg, &task->lenArg56, &task->result16, &task);

    if (task) {
        const long prev = _InterlockedExchangeAdd(&task->refCount12, -1);
        res = static_cast<u32>(prev - 1);
        if (prev == 1) {
            using DtorFn = std::int64_t(__fastcall*)(void*, std::int64_t);
            auto* taskVtbl = *reinterpret_cast<void***>(task);
            return reinterpret_cast<DtorFn>(taskVtbl[0])(task, 1);
        }
    }
    return res;
}

// 0x140382BE0 (377B) — TelemetrySmallStrFromCstr: constructs SmallStr40 from C-string with 15-byte SSO threshold
void* TelemetrySmallStrFromCstr(u64* outSmallStr, const char* cstr) {
    auto* out = reinterpret_cast<SmallStr40*>(outSmallStr);
    const u64 len = (cstr[0] != '\0') ? std::strlen(cstr) : 0ULL;
    InitSmallStrInline(out);

    if (len > 15U) {
        const u64 cap = (len <= 22U) ? 22ULL : len;
        out->cap = static_cast<std::int64_t>(cap | kCapInlineFlag);
        constexpr const char* kTag = ".D";
        auto* buf = static_cast<char*>(
            wow_blz_alloc_14020B0A0(static_cast<i32>(cap + 1), 11, kTag, Fnv1aCstr(kTag), -6, 0));
        if (out->size != ~0ULL) {
            std::memmove(buf, out->data, static_cast<std::size_t>(out->size + 1));
        }
        if (out->cap >= 0) {
            wow_blz_free_14020B190(out->data, kTag, 4294967290U);
        }
        out->data = buf;
        out->cap = static_cast<std::int64_t>(static_cast<u64>(out->cap) & kCapMask);
    }
    if (len != 0) {
        std::memmove(out->data, cstr, static_cast<std::size_t>(len));
    }
    out->data[len] = '\0';
    out->size = len;
    return outSmallStr;
}

// 0x14255EE60 (373B) — BnlHttpFetcherAllocFreeListTask: allocates 48-byte task from 2-slot locked free list
void* BnlHttpFetcherAllocFreeListTask(std::int64_t* outTaskSlot, u64* argsTriple, std::int64_t* freeListPtr) {
    auto* fl = reinterpret_cast<BnlFreeListHost*>(*freeListPtr);
    if (!fl) {
        wow_assert_fail_1402044D0(-2062548858, 0, 0, "m_freeList != nullptr");
        fl = reinterpret_cast<BnlFreeListHost*>(*freeListPtr);
    }

    wow_mutex_lock_1404E0D10(&fl->mutex16);
    BnlFreeListTask48* task = nullptr;
    if ((fl->slotSize24 == 0 || fl->slotSize24 == 48ULL) && fl->slotIdx32 < 2ULL) {
        fl->slotSize24 = 48ULL;
        const u64 slot = fl->slotIdx32;
        if (!fl->slots40[slot]) {
            void* mem = wow_bnl_fl_raw_alloc_14254A430(fl, 48);
            void* prev = fl->slots40[fl->slotIdx32];
            fl->slots40[fl->slotIdx32] = mem;
            if (prev) {
                wow_tact_free_14020A400(prev);
            }
        }
        task = static_cast<BnlFreeListTask48*>(fl->slots40[fl->slotIdx32]);
        ++fl->slotIdx32;
    } else {
        task = static_cast<BnlFreeListTask48*>(wow_bnl_fl_raw_alloc_14254A430(fl, 48));
    }
    wow_mutex_unlock_1404E0D40(&fl->mutex16);

    if (task) {
        task->cancelled8 = 0;
        task->refCount12 = 0;
        task->vtbl0 = &g_wow_bnl_fl_task_vtbl;
        task->arg0_16 = argsTriple[0];
        task->arg1_24 = argsTriple[1];
        task->arg2_32 = argsTriple[2];
        argsTriple[2] = 0;
        task->freeList40 = *freeListPtr;
        *freeListPtr = 0;
    }

    auto* prevTask = reinterpret_cast<BnlFreeListTask48*>(*outTaskSlot);
    if (task == prevTask) {
        return &prevTask->arg0_16;
    }
    if (prevTask && _InterlockedExchangeAdd(&prevTask->refCount12, -1) == 1) {
        using DtorFn = void(__fastcall*)(void*, std::int64_t);
        auto* vtbl = *reinterpret_cast<void***>(prevTask);
        reinterpret_cast<DtorFn>(vtbl[0])(prevTask, 1);
    }
    *outTaskSlot = reinterpret_cast<std::int64_t>(task);
    if (!task) {
        return reinterpret_cast<void*>(16);
    }
    _InterlockedExchangeAdd(&task->refCount12, 1);
    return &task->arg0_16;
}

// 0x1403893A0 (372B) — TelemetryNestedStatsTreeClone: recursively deep-clones nested RB-tree of MessageStatistics maps
void* TelemetryNestedStatsTreeClone(std::int64_t unusedCtx, const void* srcNodePtr, void* parentNode) {
    const auto* src = static_cast<const NestedStatsRbNode112*>(srcNodePtr);
    if (!src) {
        return nullptr;
    }

    constexpr const char* kTag =
        ".?AU?$rb_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@blz@@V?$allocator@D@2@@blz@@V?$map@V?$basic_string@DU?$char_traits@D@blz@@V?$allocator@D@2@@blz@@UMessageStatistics@btel@@U?$less@V?$basic_string@DU?$char_traits@D@blz@@V?$allocator@D@2@@blz@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@blz@@V?$allocator@D@2@@blz@@UMessageStatistics@btel@@@blz@@@2@@2@@blz@@@blz@@";
    auto* dst = static_cast<NestedStatsRbNode112*>(
        wow_blz_alloc_14020B0A0(112, 11, kTag, Fnv1aCstr(kTag), -6, 0));
    if (dst) {
        wow_smallstr_copy_ctor_140376E70(&dst->key32, &src->key32);
        dst->subTree72.root0 = nullptr;
        dst->subTree72.leftmost8 = &dst->subTree72;
        dst->subTree72.rightmost16 = &dst->subTree72;
        dst->subTree72.color24 = 0;
        dst->subTree72.count32 = 0;
        if (&dst->subTree72 != &src->subTree72 && src->subTree72.root0) {
            void* subRoot = wow_telem_inner_stats_clone_140389210(&dst->subTree72, src->subTree72.root0, &dst->subTree72);
            dst->subTree72.root0 = subRoot;
            auto* leftmost = static_cast<NestedStatsRbNode112*>(subRoot);
            while (leftmost->left) {
                leftmost = leftmost->left;
            }
            auto* rightmost = static_cast<NestedStatsRbNode112*>(subRoot);
            while (rightmost->right) {
                rightmost = rightmost->right;
            }
            dst->subTree72.leftmost8 = leftmost;
            dst->subTree72.rightmost16 = rightmost;
            dst->subTree72.count32 = src->subTree72.count32;
        }
    }

    dst->parent = static_cast<NestedStatsRbNode112*>(parentNode);
    dst->left = static_cast<NestedStatsRbNode112*>(TelemetryNestedStatsTreeClone(unusedCtx, src->left, dst));
    dst->right = static_cast<NestedStatsRbNode112*>(TelemetryNestedStatsTreeClone(unusedCtx, src->right, dst));
    dst->color24 = src->color24;
    return dst;
}

// 0x14255CB30 (370B) — BnlDownloadServerInfoVecReserve: reserves capacity for blz::vector<intrusive_ptr<DlServerInfo>>
u64 BnlDownloadServerInfoVecReserve(std::int64_t* vecObj, u64 newCap) {
    auto* vec = reinterpret_cast<DlServerPtrVec24*>(vecObj);
    const u64 capWord = static_cast<u64>(vec->cap);
    const u64 capVal = capWord & kCapMask;
    if (newCap <= capVal) {
        return capVal;
    }

    u64 grownCap = capVal + ((capWord >> 1) & 0x3FFFFFFFFFFFFFFFULL);
    if (grownCap < newCap) {
        grownCap = newCap;
    }
    vec->cap = static_cast<std::int64_t>(capWord ^ ((grownCap ^ capWord) & kCapMask));

    constexpr const char* kTag = ".?AV?$intrusive_ptr@UDlServerInfo@detail@bnl@@@blz@@";
    auto* newData = static_cast<RefCountedObj**>(
        wow_blz_alloc_14020B0A0(static_cast<i32>(8 * grownCap), 11, kTag, Fnv1aCstr(kTag), -6, 0));
    for (u64 i = 0; i < vec->count; ++i) {
        if (newData) {
            newData[i] = vec->data[i];
            vec->data[i] = nullptr;
        }
    }
    for (u64 i = 0; i < vec->count; ++i) {
        ReleaseRefObj(vec->data[i]);
    }
    if (vec->cap >= 0) {
        wow_blz_free_14020B190(vec->data, kTag, 4294967290U);
    }
    vec->data = newData;
    const u64 finalCap = static_cast<u64>(vec->cap) & kCapMask;
    vec->cap = static_cast<std::int64_t>(finalCap);
    return finalCap;
}

// 0x14037EF90 (369B) — TelemetrySharedPtrHeapSiftDown: sifts down 16-byte shared_ptr array elements and calls sift-up
std::int64_t TelemetrySharedPtrHeapSiftDown(void* baseArray, std::int64_t holeIdx, std::int64_t heapLen, i32 valArg, char cmpFlag) {
    auto* arr = static_cast<SharedPtrPair16*>(baseArray);
    std::int64_t hole = holeIdx;
    std::int64_t child = 2 * holeIdx + 2;

    while (child < heapLen) {
        if (wow_telem_sharedptr_cmp_14038DF20(&cmpFlag, &arr[child], &arr[child - 1])) {
            --child;
        }
        SharedPtrPair16 moved = arr[child];
        arr[child].ptr = nullptr;
        arr[child].ctrl = nullptr;

        SharedCtrlBlock* oldCtrl = arr[hole].ctrl;
        arr[hole] = moved;
        ReleaseStrongCtrl(oldCtrl);

        hole = child;
        child = 2 * child + 2;
    }

    if (child == heapLen) {
        const std::int64_t last = child - 1;
        SharedPtrPair16 moved = arr[last];
        arr[last].ptr = nullptr;
        arr[last].ctrl = nullptr;

        SharedCtrlBlock* oldCtrl = arr[hole].ctrl;
        arr[hole] = moved;
        ReleaseStrongCtrl(oldCtrl);
        hole = last;
    }

    return wow_telem_sharedptr_sift_up_1403789E0(arr, hole, holeIdx, valArg, cmpFlag);
}

// 0x14258CDE0 (368B) — BnlPooledBufferScalarDtor: frees owned buffer data and returns node or slab to pool
void* BnlPooledBufferScalarDtor(void* bufObj, char deleteFlags) {
    auto* node = static_cast<PooledBufNode*>(bufObj);
    node->vtbl0 = &g_wow_bnl_buf_vtable;
    if (node->ownsData42 && node->data16) {
        wow_tact_free_14020A400(node->data16);
    }
    node->vtbl0 = &g_wow_bnl_buf_base_vtable;
    if ((deleteFlags & 1) == 0 || (deleteFlags & 4) != 0) {
        return bufObj;
    }

    wow_mutex_lock_1404E0D10(&g_wow_bnl_buf_pool_lock);
    PooledBufSlab* slab = node->slab48;
    if (slab && --slab->activeCount456 == 0) {
        PooledBufSlab* prevSlab = nullptr;
        PooledBufSlab* curSlab = g_wow_bnl_buf_slab_head;
        while (curSlab != slab) {
            prevSlab = curSlab;
            curSlab = curSlab->next448;
        }
        if (prevSlab) {
            prevSlab->next448 = curSlab->next448;
        } else {
            g_wow_bnl_buf_slab_head = curSlab->next448;
        }
        curSlab->next448 = nullptr;

        PooledBufNode* prevFree = nullptr;
        PooledBufNode* curFree = g_wow_bnl_buf_free_head;
        while (curFree) {
            auto* nextFree = static_cast<PooledBufNode*>(curFree->vtbl0);
            if (curFree->slab48 == slab) {
                if (prevFree) {
                    prevFree->vtbl0 = nextFree;
                } else {
                    g_wow_bnl_buf_free_head = nextFree;
                }
                curFree->vtbl0 = nullptr;
            } else {
                prevFree = curFree;
            }
            curFree = nextFree;
        }
        wow_delete_14020A260(slab, 464);
    } else {
        node->vtbl0 = g_wow_bnl_buf_free_head;
        g_wow_bnl_buf_free_head = node;
    }
    wow_mutex_unlock_1404E0D40(&g_wow_bnl_buf_pool_lock);
    return bufObj;
}

// 0x14036BC40 (368B) — BnlParseSingleRpcPacketElement: parses one TLV element and returns pointer to next element
char* BnlParseSingleRpcPacketElement(const u8* elemPtr, u64* outParsed) {
    auto* out = reinterpret_cast<RpcParsedPacket56*>(outParsed);
    const u8* cur = elemPtr;
    const u64 elemType = ReadRpcVarLen(cur);
    const u64 elemLen = ReadRpcVarLen(cur);
    const u8* payload = cur;
    const u8* nextElem = payload + elemLen;

    switch (elemType) {
        case 1ULL: {
            const u8* inner = payload;
            out->elem1Tag32 = ReadRpcVarLen(inner);
            out->elem1Body16 = inner;
            out->elem1BodyLen24 = static_cast<u64>(nextElem - inner);
            break;
        }
        case 2ULL:
            out->elem2Ptr8 = payload;
            break;
        case 3ULL:
            out->elem3Ptr40 = payload;
            out->elem3Len48 = elemLen;
            break;
        default: {
            SmallStr40 rpcStr{};
            wow_rpc_format_header_140366410(&rpcStr, out->header0);
            wow_rpc_log_140366590(
                "[ParsePacketElement]unknown packet element type|type=%zu|len=%zu|rpc=%s",
                elemType, elemLen, rpcStr.data);
            FreeSmallStr(&rpcStr);
            break;
        }
    }
    return const_cast<char*>(reinterpret_cast<const char*>(nextElem));
}

// 0x14257A380 (365B) — BnlThroughputPollInfoMapGetOrInsert: RB-tree operator[] for ThroughputSocketPollSet::PollInfo
void* BnlThroughputPollInfoMapGetOrInsert(std::int64_t* treeObj, const std::int64_t* keyPtr) {
    auto* tree = reinterpret_cast<GenericRbTreeHead40*>(treeObj);
    auto* sentinel = reinterpret_cast<BnlPollInfoRbNode48*>(tree);
    auto* cur = static_cast<BnlPollInfoRbNode48*>(tree->root);
    BnlPollInfoRbNode48* parent = sentinel;
    const std::int64_t key = *keyPtr;

    BnlPollInfoRbNode48** linkSlot = nullptr;
    if (!cur) {
        if (parent != tree->leftmost) {
            BnlPollInfoRbNode48* prev = wow_rbtree_prev_1403818C0(parent);
            if (prev->key32 >= key) {
                return &prev->flags40;
            }
        }
        linkSlot = &parent->left;
    } else {
        std::int64_t curKey = 0;
        do {
            curKey = cur->key32;
            parent = cur;
            cur = (key >= curKey) ? cur->right : cur->left;
        } while (cur);

        if (key >= curKey) {
            if (key <= curKey) {
                return &parent->flags40;
            }
            linkSlot = &parent->right;
        } else {
            if (parent != tree->leftmost) {
                BnlPollInfoRbNode48* prev = wow_rbtree_prev_1403818C0(parent);
                if (prev->key32 >= key) {
                    return &prev->flags40;
                }
            }
            linkSlot = &parent->left;
        }
    }

    constexpr const char* kTag = ".?AU?$rb_node@U?$pair@$$CB_JUPollInfo@ThroughputSocketPollSet@bnl@@@blz@@@blz@@";
    auto* node = static_cast<BnlPollInfoRbNode48*>(
        wow_blz_alloc_14020B0A0(48, 11, kTag, Fnv1aCstr(kTag), -6, 0));
    if (node) {
        node->key32 = key;
        node->flags40 = 0;
    }
    ++tree->count32;
    node->left = nullptr;
    node->right = nullptr;
    node->color24 = 0;
    node->parent = parent;
    if (parent == sentinel) {
        tree->root = node;
        tree->leftmost = node;
        tree->rightmost = node;
    } else {
        *linkSlot = node;
        if (parent == tree->leftmost && linkSlot == &parent->left) {
            tree->leftmost = node;
        }
        if (parent == tree->rightmost && linkSlot == &parent->right) {
            tree->rightmost = node;
        }
    }
    wow_rbtree_insert_rebalance_14036E720(tree, node);
    return &node->flags40;
}

// 0x142568640 (364B) — BnlHttpFetcherFindEligibleConn: finds first active HTTP connection under request/byte caps
void* BnlHttpFetcherFindEligibleConn(void* fetcherObj, u64 maxQueuedCount, u64 maxPendingBytes) {
    auto* fetcher = static_cast<BnlHttpFetcherConnList*>(fetcherObj);
    BnlListHead16* const head = &fetcher->connListHead272;

    for (BnlListNode24* node = head->next8; static_cast<const void*>(node) != static_cast<const void*>(head); node = node->next8) {
        auto* conn = static_cast<BnlHttpConnPendingLayout*>(node->value16);
        if (conn->errored4328 || conn->closed4312 ||
            (conn->activeCount120 + conn->queuedCount144) > maxQueuedCount) {
            continue;
        }

        u64 pendingBytes = 0;
        bool exceeded = false;
        auto accumList = [&](BnlListHead16* listHead) {
            for (BnlListNode24* rn = listHead->next8; static_cast<const void*>(rn) != static_cast<const void*>(listHead); rn = rn->next8) {
                const auto* req = static_cast<const BnlHttpReqPendingLayout*>(rn->value16);
                u64 rem = req->hasContentLen800 ? (req->contentLen792 - req->received784) : req->reqLen320;
                if (rem == 0) {
                    rem = 1;
                }
                if (rem == ~0ULL) {
                    pendingBytes = rem;
                    exceeded = (pendingBytes > maxPendingBytes);
                    return;
                }
                pendingBytes += rem;
                if (pendingBytes >= maxPendingBytes) {
                    exceeded = (pendingBytes > maxPendingBytes);
                    return;
                }
            }
        };

        accumList(&conn->activeHead104);
        if (!exceeded && pendingBytes < maxPendingBytes) {
            accumList(&conn->queuedHead128);
        }
        if (!exceeded && pendingBytes <= maxPendingBytes) {
            return conn;
        }
    }
    return nullptr;
}

} // namespace wow
