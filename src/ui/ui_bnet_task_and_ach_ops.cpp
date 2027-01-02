#include "wow/ui.h"

#include <cstdint>
#include <cstring>

extern "C" {

struct UiStr {
    char* data;
    uint64_t len;
    uint64_t cap;
};

struct UiStrView {
    const char* data;
    uint64_t len;
};

struct UiVtblBase {
    void (*destroy)(void* self, int32_t freeFlag);
};

struct UiTaskHandle {
    uint64_t raw;
};

struct UiTaskHost {
    uint8_t pad0[0xED8];
    uint8_t lock[0x08];
    uint8_t queue[0x08];
};

struct UiTaskHostAlt {
    void** vtbl;
    uint8_t pad08[0x2C0];
    UiTaskHandle handler;
    uint8_t pad2D0[0xBD8];
    uint8_t mapObj[0x08];
};

struct UiTaskSlot1 {
    void** vtbl;
    void* host;
    UiStr name;
    uint8_t payload[0x40];
};

struct UiTaskSlot2 {
    void** vtbl;
    void* host;
    UiStr first;
    UiStr second;
    uint8_t flag;
};

struct UiTaskSlot3 {
    void** vtbl;
    void* host;
    void* context;
    uint8_t vec[0x18];
};

struct UiTaskCleanupNode {
    uint8_t pad0[8];
    void* child;
    UiTaskCleanupNode* next;
    uint8_t pad18[8];
    void* bufA;
    uint8_t pad28[8];
    int64_t capA;
    uint8_t pad38[0x10];
    void* bufB;
    uint8_t pad50[8];
    int64_t capB;
};

struct UiFrameAppendVtbl {
    uint8_t pad0[8];
    const char* (*getName)(void* self);
};

struct UiFrameAppendObj {
    UiFrameAppendVtbl* vtbl;
    uint8_t pad08[0x304];
    uint32_t hasText;
    uint8_t pad310[0x10];
    void** textSlot;
};

struct UiTextObj {
    uint8_t pad0[0x280];
    const char* text;
};

struct UiHashMapNode {
    uint8_t pad0[0x28];
    uint32_t hash;
    uint32_t key;
    uint8_t pad30[0x18];
    int32_t value;
};

struct UiHashMapBucket {
    int32_t offset;
    int32_t pad04;
    uint8_t pad08[8];
    uint64_t head;
};

struct UiHashIter {
    int32_t index;
    int32_t pad04;
    void* container;
};

struct UiDb2FieldInfo {
    uint8_t pad0[0x20];
    uint32_t storageType;
    uint32_t bitOffset;
    uint32_t bitWidth;
};

struct UiDb2DenseTable {
    uint8_t pad0[0x08];
    uint64_t baseAddr;
    uint8_t pad10[0x20];
    uint32_t stride;
    uint8_t pad34[0x0C];
    uint32_t count;
};

struct UiDb2Pallet {
    uint8_t pad0[0x18];
    int32_t* values;
};

struct UiDb2Common {
    uint8_t pad0[0x28];
    uint64_t bucketCount;
    uint8_t* entries;
    uint8_t pad38[0x08];
    uint64_t hasTombstones;
};

struct UiDb2LegacyMeta {
    uint8_t pad0[0x20];
    uint32_t* fieldOffsets;
};

struct UiDb2Meta {
    uint8_t pad0[0x08];
    UiDb2LegacyMeta* legacy;
    UiDb2FieldInfo* fields;
    uint8_t pad18[0x10];
    UiDb2Pallet* pallet;
    uint8_t pad30[0x28];
    UiDb2Common* common;
    uint8_t pad60[0xE0];
    UiDb2DenseTable* dense;
};

struct UiStreamWriter {
    void** vtbl;
    uint8_t pad08[0x1B8];
    uint8_t* bufData;
    uint64_t bufSize;
};

struct UiTlsBuffer {
    uint8_t pad0[0x10];
    uint8_t* data;
    uint64_t capacity;
    uint64_t pad20;
    uint64_t used;
};

struct UiTlsState {
    uint8_t pad0[0x38];
    int32_t phase;
    uint8_t sentInitial;
    uint8_t pad3D[0x13];
    uint64_t credLo;
    uint64_t credHi;
    uint8_t sizes[0x10];
};

struct UiInitPanel {
    void** vtbl;
    uint8_t pad08[0x1C4];
    uint32_t flags;
    uint8_t pad1D0[0x2F8];
    uint32_t active;
    uint8_t pad4CC[4];
    uint64_t rect0;
    uint64_t rect1;
    uint8_t pad4E0[4];
    uint32_t mode;
    uint8_t pad4E8[4];
    uint32_t state;
    int32_t index;
    uint8_t pad4F4[4];
    uint64_t refObj;
    uint64_t keyId;
    uint64_t scale;
    uint32_t extra;
    uint8_t pad514[4];
    uint64_t payload0;
    uint64_t payload1;
    uint8_t pad528[0x10];
    float alpha;
    uint8_t flagByte;
    uint8_t pad53D[3];
    uint64_t handle;
    uint8_t autoFlag;
};

struct UiAchFilterObj {
    uint8_t pad0[8];
    void* buf0;
    uint8_t pad10[8];
    int64_t cap0;
    void* buf1;
    uint8_t pad28[8];
    int64_t cap1;
    void* buf2;
    uint8_t pad40[8];
    int64_t cap2;
    void* buf3;
    uint8_t pad58[8];
    int64_t cap3;
    void* buf4;
    uint8_t pad70[8];
    int64_t cap4;
    uint8_t pad80[0x18];
    UiTaskHandle filterFn;
};

struct UiListEntry {
    uint64_t id;
    uint8_t pad08[0xC8];
    void* payload;
};

struct UiListVec {
    uint8_t pad0[0x30];
    uint32_t count;
    uint32_t pad34;
    UiListEntry** items;
};

struct UiGridBucket {
    uint32_t count;
    uint32_t pad04;
    uint64_t** items;
    uint8_t pad10[0x10];
};

struct UiGridCoord {
    int32_t index;
    uint8_t valid;
};

struct UiGridResult {
    int32_t group;
    int32_t bucket;
    int32_t slot;
    uint8_t found;
};

struct UiSmallBoxInfo {
    uint64_t size;
    uint64_t align;
    uint8_t canCopy;
};

struct UiSmallBoxSrc {
    void* owner;
    UiTaskHandle inner;
};

struct UiSmallBoxDst {
    void** vtbl;
    void* owner;
    UiTaskHandle inner;
};

extern const uint8_t g_1425e4720[]; // 0x1425e4720
extern const char g_1425ec1f8[]; // 0x1425ec1f8
extern const char g_1425e1a15[]; // 0x1425e1a15
extern const uint8_t g_14280fa50[]; // 0x14280fa50
extern const char g_142825058[]; // 0x142825058
extern const uint8_t g_1428c1c68[]; // 0x1428c1c68
extern const uint8_t g_1428c35e0[]; // 0x1428c35e0
extern const uint8_t g_1428c3640[]; // 0x1428c3640
extern const uint8_t g_1428c3760[]; // 0x1428c3760
extern const char g_1428c4e60[]; // 0x1428c4e60
extern const char g_1428c4f60[]; // 0x1428c4f60
extern UiHashMapBucket* g_142bbba80; // 0x142bbba80
extern uint32_t g_142bbba98; // 0x142bbba98
extern const char g_142be49a0[]; // 0x142be49a0
extern const char g_142be6768[]; // 0x142be6768
extern const char g_142c33120[]; // 0x142c33120
extern const char g_142c4e930[]; // 0x142c4e930
extern void* g_142cdb930; // 0x142cdb930
extern uint8_t g_142d210b0[]; // 0x142d210b0
extern UiGridBucket g_1431f0aa0[]; // 0x1431f0aa0
extern void* g_14335f920; // 0x14335f920

extern void sub_1401FE520(const void* buf); // 0x1401fe520
extern void sub_140200210(void* dstStr, const char* src, uint64_t len); // 0x140200210
extern void sub_14020A260(void* ptr, size_t size); // 0x14020a260
extern void* sub_14020B0A0(size_t size, uint32_t tag, const char* file, uint32_t hash, uint32_t line, uint32_t flags); // 0x14020b0a0
extern void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags); // 0x14020b190
extern uint32_t sub_140211460(void* obj); // 0x140211460
extern void sub_140216A50(void* box); // 0x140216a50
extern void sub_140228850(void* dst, const void* src); // 0x140228850
extern void sub_1402B52A0(void* vec, uint64_t newSize); // 0x1402b52a0
extern void sub_1402BED30(void* dst, const void* src); // 0x1402bed30
extern void sub_140371970(void* dst, const void* src); // 0x140371970
extern void sub_1404E0D10(void* lock); // 0x1404e0d10
extern void sub_1404E0D40(void* lock); // 0x1404e0d40
extern int32_t sub_14058F530(void* L, int32_t idx); // 0x14058f530
extern const char* sub_140590920(void* L, int32_t idx, uint64_t* len); // 0x140590920
extern void sub_140591520(void* L, const char* fmt, ...); // 0x140591520
struct Db2TableMeta;
extern int32_t sub_140863740(Db2TableMeta* table, const void* rec); // 0x140863740
extern int32_t* sub_1408824F0(void* container, int32_t* outIter); // 0x1408824f0
extern void sub_1408E42E0(void* textObj, const char* text, uint32_t flag); // 0x1408e42e0
struct UiCooldownWidget;
extern UiCooldownWidget* sub_140963720(const char** outErr, void* L, uint32_t typeId, uint32_t idx, uint8_t a5, uint8_t a6); // 0x140963720
extern void sub_14099BA60(void* pool, void* item); // 0x14099ba60
extern void sub_141069A40(void* stream, uint64_t len); // 0x141069a40
extern void sub_1414AC400(void* stream, uint32_t val); // 0x1414ac400
extern int32_t sub_14167EAF0(const void* rec); // 0x14167eaf0
extern void sub_141718CE0(void* panel, void* keyPtr, void* arg3); // 0x141718ce0
extern void sub_1418F3880(void* vec); // 0x1418f3880
extern UiListVec* sub_141900CC0(void* ctx); // 0x141900cc0
extern void sub_141906940(void* vec, uint32_t delta, void* hint); // 0x141906940
extern void sub_141A0E640(void* obj); // 0x141a0e640
extern uint32_t sub_141A16B30(); // 0x141a16b30
extern void sub_141F82650(void* stream); // 0x141f82650
extern uint64_t sub_141F82760(void* stream); // 0x141f82760
extern void sub_141F82ED0(void* stream, uint8_t flag); // 0x141f82ed0
extern void sub_141F82EE0(void* stream, uint8_t kind); // 0x141f82ee0
extern bool sub_141F82F50(void* stream, const void* src, uint64_t len, uint8_t* dst, uint64_t outLen); // 0x141f82f50
extern void sub_141F8BFB0(void* arr); // 0x141f8bfb0
extern void sub_141F91F30(void* root, void* node); // 0x141f91f30
extern void sub_141F99100(void* dst, const void* src); // 0x141f99100
extern void sub_141F99790(void* dst, const void* src); // 0x141f99790
extern void sub_141F99920(void* queue, void* task); // 0x141f99920
extern bool sub_141FC3C50(void* state, uint8_t* outBuf, uint64_t* inOutLen); // 0x141fc3c50
extern int32_t sub_141FC4E40(void* state); // 0x141fc4e40
extern void sub_141FC7100(void* state, int32_t level, const char* msg); // 0x141fc7100
extern void* sub_141FC8360(); // 0x141fc8360
extern void sub_14226FA40(void* map, uint32_t key, uint32_t value); // 0x14226fa40
extern UiDb2Meta* sub_142386050(); // 0x142386050

static void uiDestroyHandle(UiTaskHandle* h) {
    void* obj = (h->raw & 1ULL) ? reinterpret_cast<void*>(h->raw & ~1ULL) : h;
    if (obj != nullptr) {
        auto* vt = *reinterpret_cast<UiVtblBase**>(obj);
        vt->destroy(obj, 0);
    }
    if (h->raw & 1ULL) {
        sub_14020B190(reinterpret_cast<void*>(h->raw & ~1ULL), nullptr, -6, 0);
    }
}

static void uiEnqueueAndRelease(UiTaskHost* host, UiTaskHandle* task) {
    sub_1404E0D10(host->lock);
    sub_141F99920(host->queue, task);
    sub_1404E0D40(host->lock);
    uiDestroyHandle(task);
}

static uint64_t uiReadBitField(const uint8_t* rec, uint32_t bitOffset, uint32_t bitWidth) {
    uint32_t shiftLeft = 64U - bitWidth - (bitOffset & 7U);
    uint32_t shiftRight = 64U - bitWidth;
    uint64_t raw = *reinterpret_cast<const uint64_t*>(rec + (bitOffset >> 3));
    return (raw << shiftLeft) >> shiftRight;
}

// 0x1416855B0 (654B) - sub_1416855B0
int32_t sub_1416855B0(void* unused, int32_t targetVal) {
    (void)unused;
    void* container = g_14335f920;
    if (container == nullptr) {
        return targetVal;
    }

    UiHashIter iter{};
    iter.index = -2;
    iter.container = container;
    iter.index = *sub_1408824F0(container, &iter.index);
    while (iter.index != -2) {
        auto** vt = *reinterpret_cast<void***>(iter.container);
        auto getRec = reinterpret_cast<const uint8_t* (*)(void*, UiHashIter*)>(vt[0x58 / 8]);
        auto nextIt = reinterpret_cast<void (*)(void*, UiHashIter*)>(vt[0x50 / 8]);
        const uint8_t* rec = getRec(iter.container, &iter);

        UiDb2Meta* meta = sub_142386050();
        UiDb2DenseTable* dense = meta->dense;
        int32_t value = 0;
        if (dense != nullptr &&
            static_cast<uint64_t>(reinterpret_cast<uintptr_t>(rec) - dense->baseAddr) <
                static_cast<uint64_t>(dense->count * dense->stride)) {
            UiDb2FieldInfo* fi = sub_142386050()->fields;
            switch (fi->storageType) {
                case 1:
                    value = static_cast<int32_t>(uiReadBitField(rec, fi->bitOffset, fi->bitWidth));
                    break;
                case 2: {
                    int32_t id = sub_140863740(reinterpret_cast<Db2TableMeta*>(sub_142386050()), rec);
                    UiDb2Common* common = sub_142386050()->common;
                    uint64_t cap = common->bucketCount;
                    uint64_t mask = cap - 1ULL;
                    uint64_t h = static_cast<uint64_t>(static_cast<int64_t>(id));
                    h = (h ^ (h >> 33)) * 0xff51afd7ed558ccdULL;
                    h = (h ^ (h >> 33)) * 0xc4ceb9fe1a85ec53ULL;
                    h = h ^ (h >> 33);
                    uint64_t idx = h & mask;
                    uint64_t probe = 0;
                    uint8_t* entry = nullptr;
                    for (;;) {
                        entry = common->entries + idx * 8;
                        int32_t key = *reinterpret_cast<int32_t*>(entry);
                        if (key == -2) {
                            entry = common->entries + cap * 8;
                            break;
                        }
                        if (!(common->hasTombstones != 0 && key == -3) && key == id) {
                            break;
                        }
                        ++probe;
                        idx = (idx + probe) & mask;
                    }
                    value = (entry == common->entries + cap * 8)
                                ? static_cast<int32_t>(fi->bitOffset)
                                : *reinterpret_cast<int32_t*>(entry + 4);
                    break;
                }
                case 3: {
                    uint32_t pIdx = static_cast<uint32_t>(uiReadBitField(rec, fi->bitOffset, fi->bitWidth));
                    value = sub_142386050()->pallet->values[pIdx];
                    break;
                }
                case 5: {
                    uint32_t raw = static_cast<uint32_t>(uiReadBitField(rec, fi->bitOffset, fi->bitWidth));
                    uint32_t signBit = 1U << (fi->bitWidth - 1U);
                    value = static_cast<int32_t>((raw ^ signBit) - signBit);
                    break;
                }
                default:
                    value = 0;
                    break;
            }
        } else {
            uint32_t off = sub_142386050()->legacy->fieldOffsets[1];
            value = *reinterpret_cast<const int32_t*>(rec + off);
        }

        if (targetVal == value) {
            return sub_14167EAF0(rec);
        }
        nextIt(iter.container, &iter);
    }
    return targetVal;
}

// 0x141FA1A60 (434B) - sub_141FA1A60
void sub_141FA1A60(void* rawHost, const void* rawStr, const void* rawPayload) {
    auto* host = static_cast<UiTaskHost*>(rawHost);
    auto* str = static_cast<const UiStrView*>(rawStr);

    UiStr nameCopy{};
    sub_140200210(&nameCopy, str->data, str->len);

    UiTaskHandle payloadCopy{1};
    sub_1402BED30(&payloadCopy, rawPayload);

    UiTaskHandle task{1};
    auto* slot = static_cast<UiTaskSlot1*>(sub_14020B0A0(0x60, 0x0B, nullptr, 0, -6, 0));
    if (static_cast<void*>(slot) != static_cast<void*>(&task)) {
        task.raw = reinterpret_cast<uintptr_t>(slot) | 1ULL;
    }
    if (slot != nullptr) {
        slot->vtbl = reinterpret_cast<void**>(const_cast<uint8_t*>(g_1425e4720));
        slot->host = host;
        sub_140200210(&slot->name, nameCopy.data, nameCopy.len);
        sub_140228850(slot->payload, &payloadCopy);
        slot->vtbl = reinterpret_cast<void**>(const_cast<uint8_t*>(g_1428c3760));
    }

    uiDestroyHandle(&payloadCopy);
    payloadCopy.raw = 1;
    if (static_cast<int64_t>(nameCopy.cap) >= 0) {
        sub_14020B190(nameCopy.data, g_142be49a0, -6, 0);
    }
    uiEnqueueAndRelease(host, &task);
}

// 0x141FA3A10 (425B) - sub_141FA3A10
void sub_141FA3A10(void* rawHost, const void* rawFirst, const void* rawSecond, uint8_t flag) {
    auto* host = static_cast<UiTaskHost*>(rawHost);
    auto* first = static_cast<const UiStrView*>(rawFirst);
    auto* second = static_cast<const UiStrView*>(rawSecond);

    UiStr s1{};
    UiStr s2{};
    sub_140200210(&s1, first->data, first->len);
    sub_140200210(&s2, second->data, second->len);

    UiTaskHandle task{1};
    auto* slot = static_cast<UiTaskSlot2*>(sub_14020B0A0(0x68, 0x0B, nullptr, 0, -6, 0));
    if (static_cast<void*>(slot) != static_cast<void*>(&task)) {
        task.raw = reinterpret_cast<uintptr_t>(slot) | 1ULL;
    }
    if (slot != nullptr) {
        slot->vtbl = reinterpret_cast<void**>(const_cast<uint8_t*>(g_1425e4720));
        slot->host = host;
        sub_140200210(&slot->first, s1.data, s1.len);
        sub_140200210(&slot->second, s2.data, s2.len);
        slot->flag = flag;
        slot->vtbl = reinterpret_cast<void**>(const_cast<uint8_t*>(g_1428c35e0));
    }

    if (static_cast<int64_t>(s2.cap) >= 0) {
        sub_14020B190(s2.data, g_142be49a0, -6, 0);
    }
    if (static_cast<int64_t>(s1.cap) >= 0) {
        sub_14020B190(s1.data, g_142be49a0, -6, 0);
    }
    uiEnqueueAndRelease(host, &task);
}

// 0x1419EFA70 (424B) - sub_1419EFA70
int32_t sub_1419EFA70(void* luaState) {
    const char* err = nullptr;
    auto* frame = reinterpret_cast<UiFrameAppendObj*>(
        sub_140963720(&err, luaState, sub_141A16B30(), 1, 0, 0));
    if (err != nullptr) {
        sub_140591520(luaState, err);
        frame = nullptr;
    }

    if (!sub_14058F530(luaState, 2)) {
        const char* name = frame->vtbl->getName(frame);
        sub_140591520(luaState, g_142825058, name != nullptr ? name : g_1425ec1f8);
        return 0;
    }

    const char* append = sub_140590920(luaState, 2, nullptr);
    if (frame->hasText == 0) {
        return 0;
    }

    auto* textObj = static_cast<UiTextObj*>(frame->textSlot[0]);
    const char* cur = (textObj->text != nullptr && textObj->text[0] != '\0') ? textObj->text : g_1425e1a15;

    char buf[0x100];
    size_t i = 0;
    for (; i < 0xFF; ++i) {
        char ch = cur[i];
        buf[i] = ch;
        if (ch == '\0') {
            break;
        }
    }
    if (i == 0xFF) {
        buf[0xFF] = '\0';
    }

    size_t pos = 0;
    while (pos < 0x100 && buf[pos] != '\0') {
        ++pos;
    }
    size_t rem = 0x100 - pos;
    if (rem > 0) {
        const char* src = append;
        while (*src != '\0') {
            if (rem > 1) {
                buf[pos++] = *src;
                --rem;
            }
            ++src;
        }
        buf[pos] = '\0';
    }

    sub_1408E42E0(textObj, buf, 1);
    sub_141A0E640(frame);
    return 0;
}

// 0x141FA2970 (385B) - sub_141FA2970
void sub_141FA2970(void* rawHost, uint32_t key, void* outVal) {
    auto* host = static_cast<UiTaskHostAlt*>(rawHost);
    uint32_t tag = sub_140211460(host);
    sub_14226FA40(host->mapObj, key, tag);

    UiTaskHandle* h = &host->handler;
    void* obj = (h->raw & 1ULL) ? reinterpret_cast<void*>(h->raw & ~1ULL) : h;
    if (obj != nullptr) {
        auto** vt = *reinterpret_cast<void***>(obj);
        auto fn = reinterpret_cast<void (*)(void*, uint32_t*, void*)>(vt[8 / 8]);
        uint32_t k = key;
        fn(obj, &k, outVal);
        return;
    }

    struct TempCtx {
        void* vtbl;
        uint32_t code;
        uint32_t pad0C;
        UiTaskCleanupNode* root;
        TempCtx* selfA;
        UiTaskCleanupNode** rootPtr;
        uint8_t flag;
        uint8_t pad29[7];
        uint8_t block0[0x10];
        uint8_t block1[0x10];
    } ctx{};

    ctx.root = nullptr;
    ctx.selfA = reinterpret_cast<TempCtx*>(&ctx.root);
    ctx.rootPtr = &ctx.root;
    ctx.vtbl = const_cast<uint8_t*>(g_1428c1c68);
    ctx.code = 0x194U;
    ctx.flag = 0;

    auto onFail = reinterpret_cast<void (*)(void*, uint32_t, uint32_t, uint32_t, void*)>(host->vtbl[0x78 / 8]);
    onFail(host, key, 0, 0, &ctx);

    ctx.vtbl = const_cast<uint8_t*>(g_1428c1c68);
    sub_141F8BFB0(&ctx.block0[8]);

    UiTaskCleanupNode* cur = ctx.root;
    while (cur != nullptr) {
        sub_141F91F30(&ctx.root, cur->child);
        UiTaskCleanupNode* next = cur->next;
        if (cur->capB >= 0) {
            sub_14020B190(cur->bufB, g_142be49a0, -6, 0);
        }
        if (cur->capA >= 0) {
            sub_14020B190(cur->bufA, g_142be49a0, -6, 0);
        }
        sub_14020B190(cur, g_142c4e930, -6, 0);
        cur = next;
    }
}

// 0x141FA49C0 (308B) - sub_141FA49C0
void sub_141FA49C0(void* rawHost, const uint64_t* idPtr, const void* rawObj) {
    auto* host = static_cast<UiTaskHost*>(rawHost);
    struct PairArg {
        void* host;
        uint64_t id;
        UiTaskHandle obj;
    } arg{};

    arg.host = host;
    arg.id = *idPtr;
    sub_140371970(&arg.obj, rawObj);

    UiTaskHandle task{1};
    void* slot = sub_14020B0A0(0x40, 0x0B, nullptr, 0, -6, 0);
    if (slot != static_cast<void*>(&task)) {
        task.raw = reinterpret_cast<uintptr_t>(slot) | 1ULL;
    }
    if (slot != nullptr) {
        sub_141F99790(slot, &arg);
    }

    uiDestroyHandle(&arg.obj);
    arg.obj.raw = 1;
    uiEnqueueAndRelease(host, &task);
}

// 0x141FA0ED0 (290B) - sub_141FA0ED0
void sub_141FA0ED0(void* rawHost, void* context, const void* rawVec) {
    auto* host = static_cast<UiTaskHost*>(rawHost);
    uint8_t vecCopy[0x18] = {};
    sub_141F99100(vecCopy, rawVec);

    UiTaskHandle task{1};
    auto* slot = static_cast<UiTaskSlot3*>(sub_14020B0A0(0x30, 0x0B, nullptr, 0, -6, 0));
    if (static_cast<void*>(slot) != static_cast<void*>(&task)) {
        task.raw = reinterpret_cast<uintptr_t>(slot) | 1ULL;
    }
    if (slot != nullptr) {
        slot->vtbl = reinterpret_cast<void**>(const_cast<uint8_t*>(g_1425e4720));
        slot->host = host;
        slot->context = context;
        sub_141F99100(slot->vec, vecCopy);
        slot->vtbl = reinterpret_cast<void**>(const_cast<uint8_t*>(g_1428c3640));
    }

    sub_1418F3880(vecCopy);
    uiEnqueueAndRelease(host, &task);
}

// 0x1418138F0 (285B) - sub_1418138F0
int32_t sub_1418138F0() {
    void* container = g_142cdb930;
    int32_t total = 0;
    if (container == nullptr) {
        return 0;
    }

    UiHashIter iter{};
    iter.index = -2;
    iter.container = container;
    iter.index = *sub_1408824F0(container, &iter.index);
    while (iter.index != -2) {
        auto** vt = *reinterpret_cast<void***>(iter.container);
        auto getKey = reinterpret_cast<uint32_t (*)(void*, UiHashIter*)>(vt[0x60 / 8]);
        auto nextIt = reinterpret_cast<void (*)(void*, UiHashIter*)>(vt[0x50 / 8]);
        uint32_t key = getKey(iter.container, &iter);

        uint32_t bucketCount = g_142bbba98;
        if (bucketCount != 0xFFFFFFFFU) {
            const uint8_t* bytes = reinterpret_cast<const uint8_t*>(&key);
            uint32_t h = 0x811c9dc5u;
            for (int i = 0; i < 4; ++i) {
                h = (h ^ bytes[i]) * 0x1000193u;
            }
            UiHashMapBucket* b = &g_142bbba80[h % bucketCount];
            uint64_t raw = b->head;
            if ((raw & 1ULL) == 0 && raw != 0) {
                auto* node = reinterpret_cast<UiHashMapNode*>(raw);
                while ((reinterpret_cast<uintptr_t>(node) & 1ULL) == 0 && node != nullptr) {
                    if (node->hash == h && node->key == key) {
                        total += node->value;
                        break;
                    }
                    uint64_t nextRaw = *reinterpret_cast<uint64_t*>(
                        reinterpret_cast<uint8_t*>(node) + b->offset + 8);
                    node = reinterpret_cast<UiHashMapNode*>(nextRaw);
                }
            }
        }
        nextIt(iter.container, &iter);
    }
    return total;
}

// 0x14186C920 (282B) - sub_14186C920
void* sub_14186C920(void* rawDst, void* rawSrc) {
    auto* dst = static_cast<UiSmallBoxDst*>(rawDst);
    auto* src = static_cast<UiSmallBoxSrc*>(rawSrc);

    dst->vtbl = reinterpret_cast<void**>(const_cast<uint8_t*>(g_1425e4720));
    dst->owner = src->owner;
    dst->inner.raw = 1;

    UiTaskHandle* srcInner = &src->inner;
    void* obj = (srcInner->raw & 1ULL) ? reinterpret_cast<void*>(srcInner->raw & ~1ULL) : srcInner;
    if (obj != nullptr) {
        auto** vt = *reinterpret_cast<void***>(obj);
        auto query = reinterpret_cast<void (*)(void*, UiSmallBoxInfo*)>(vt[0x10 / 8]);
        UiSmallBoxInfo info{};
        query(obj, &info);

        if (info.canCopy == 0 || ((info.size > 0x28 || info.align > 8) && (srcInner->raw & 1ULL))) {
            uintptr_t ptr = (srcInner->raw & 1ULL) ? (srcInner->raw & ~1ULL)
                                                   : reinterpret_cast<uintptr_t>(srcInner);
            dst->inner.raw = ptr | 1ULL;
            srcInner->raw = 1;
        } else {
            void* target = nullptr;
            if (info.size <= 0x28 && info.align <= 8) {
                target = &dst->inner;
            } else {
                target = sub_14020B0A0(static_cast<int32_t>(info.size), 0x0B, nullptr, 0, -6, 0);
                if (target != static_cast<void*>(&dst->inner)) {
                    dst->inner.raw = reinterpret_cast<uintptr_t>(target) | 1ULL;
                }
            }
            auto cloneFn = reinterpret_cast<void (*)(void*, void*)>(vt[0x18 / 8]);
            cloneFn(obj, target);
            sub_140216A50(srcInner);
        }
    }

    dst->vtbl = reinterpret_cast<void**>(const_cast<uint8_t*>(g_14280fa50));
    return dst;
}

// 0x141F81EF0 (267B) - sub_141F81EF0
int32_t sub_141F81EF0(void* rawWriter, const void* src, uint64_t len, int32_t mode) {
    if (len > 0x200000ULL) {
        return 2;
    }

    auto* writer = static_cast<UiStreamWriter*>(rawWriter);
    uint8_t stream[0x20] = {};
    sub_141F82650(stream);

    if (mode == 0) {
        sub_141F82EE0(stream, 1);
    } else if (mode == 1) {
        sub_141F82EE0(stream, 2);
    }

    auto checkFn = reinterpret_cast<bool (*)(void*)>(writer->vtbl[0x28 / 8]);
    if (!checkFn(writer)) {
        sub_141F82ED0(stream, 1);
        sub_1414AC400(stream, 0);
    }

    sub_141069A40(stream, len);
    uint64_t extra = sub_141F82760(stream);
    uint64_t prevSize = writer->bufSize;
    sub_1402B52A0(&writer->bufData, prevSize + extra);
    bool ok = sub_141F82F50(stream, src, len, writer->bufData + prevSize, extra);
    sub_1401FE520(stream);
    return ok ? 0 : 1;
}

// 0x141FC4D30 (267B) - sub_141FC4D30
int32_t sub_141FC4D30(void* rawState, void* rawBuf) {
    auto* state = static_cast<UiTlsState*>(rawState);
    auto* buf = static_cast<UiTlsBuffer*>(rawBuf);
    if (state->phase != 1) {
        return (state->phase != 0) ? 4 : 0;
    }

    if (state->sentInitial == 0) {
        uint64_t avail = buf->capacity - buf->used;
        if (!sub_141FC3C50(state, buf->data + buf->used, &avail)) {
            return 4;
        }
        buf->used += avail;
        state->sentInitial = 1;
        return 1;
    }

    int32_t res = sub_141FC4E40(state);
    if (res == 1) {
        state->phase = 2;
        return 4;
    }
    if (res != 2) {
        return 1;
    }

    state->phase = 0;
    if (state->credLo == 0 && state->credHi == 0) {
        sub_141FC7100(state, 1, g_1428c4e60);
        return 0;
    }

    auto** secTable = static_cast<void***>(sub_141FC8360());
    auto** secApi = reinterpret_cast<void***>(secTable[1]);
    auto queryAttr = reinterpret_cast<int32_t (*)(void*, uint32_t, void*)>(secApi[0x58 / 8]);
    if (queryAttr(&state->credLo, 4, state->sizes) != 0) {
        sub_141FC7100(state, 1, g_1428c4f60);
    }
    return 0;
}

// 0x1417187F0 (262B) - sub_1417187F0
void sub_1417187F0(void* rawPanel, const uint64_t* keyPtr, const void* rawCfg) {
    auto* panel = static_cast<UiInitPanel*>(rawPanel);
    panel->active = 1;
    panel->rect0 = 0;
    panel->rect1 = 0;
    panel->refObj = 0;
    panel->keyId = *keyPtr;
    panel->scale = 0x3f800000ULL;
    panel->extra = 0;
    panel->alpha = 1.0f;

    if (rawCfg != nullptr) {
        auto* const* cfgSlots = static_cast<const uint64_t* const*>(rawCfg);
        std::memcpy(&panel->payload0, cfgSlots[2], 16);
    } else {
        panel->payload0 = 0;
        panel->payload1 = 0;
    }

    panel->flagByte = 0;
    panel->mode = 0;
    panel->handle = 0xFFFFFFFFFFFFFFFFULL;
    panel->index = -1;
    panel->state = 1;

    auto onReset = reinterpret_cast<void (*)(void*)>(panel->vtbl[0x268 / 8]);
    onReset(panel);

    if (((panel->flags >> 1) & 1U) != 0 || panel->autoFlag != 0) {
        if (static_cast<uint32_t>(panel->keyId) != 0) {
            sub_141718CE0(panel, &panel->keyId, const_cast<void*>(rawCfg));
        }
    }
}

// 0x14174A060 (260B) - sub_14174A060
void sub_14174A060(void* rawObj) {
    auto* obj = static_cast<UiAchFilterObj*>(rawObj);
    uiDestroyHandle(&obj->filterFn);
    obj->filterFn.raw = 1;

    if (obj->cap4 >= 0) {
        sub_14020B190(obj->buf4, g_142c33120, -6, 0);
        obj->buf4 = nullptr;
    }
    if (obj->cap3 >= 0) {
        sub_14020B190(obj->buf3, g_142be6768, -6, 0);
        obj->buf3 = nullptr;
    }
    if (obj->cap2 >= 0) {
        sub_14020B190(obj->buf2, g_142be6768, -6, 0);
        obj->buf2 = nullptr;
    }
    if (obj->cap1 >= 0) {
        sub_14020B190(obj->buf1, g_142be6768, -6, 0);
        obj->buf1 = nullptr;
    }
    if (obj->cap0 >= 0) {
        sub_14020B190(obj->buf0, g_142be6768, -6, 0);
        obj->buf0 = nullptr;
    }
}

// 0x1418FE570 (258B) - sub_1418FE570
bool sub_1418FE570(void* ctx, void* unused1, void* unused2, uint64_t targetId) {
    (void)unused1;
    (void)unused2;
    UiListVec* vec = sub_141900CC0(ctx);
    if (vec == nullptr || vec->count == 0) {
        return false;
    }

    uint32_t count = vec->count;
    uint32_t idx = 0;
    for (; idx < count; ++idx) {
        if (vec->items[idx]->id == targetId) {
            break;
        }
    }
    if (idx == count) {
        return false;
    }

    UiListEntry* entry = vec->items[idx];
    if (entry != nullptr) {
        if (entry->payload != nullptr) {
            sub_14099BA60(g_142d210b0, entry->payload);
            entry->payload = nullptr;
        }
        sub_14020A260(entry, 0xE8);
    }

    uint32_t newCount = count - 1U;
    for (uint32_t i = idx; i < newCount; ++i) {
        vec->items[i] = vec->items[i + 1U];
    }
    if (newCount > vec->count) {
        sub_141906940(&vec->count, newCount - vec->count, nullptr);
    }
    vec->count = newCount;
    return true;
}

// 0x141901170 (256B) - sub_141901170
UiGridResult* sub_141901170(UiGridResult* outRes, uint64_t targetId,
                            UiGridCoord* groupFilter, UiGridCoord* bucketFilter) {
    if (groupFilter->valid != 0) {
        outRes->found = 0;
        groupFilter->valid = 0;
        bucketFilter->valid = 0;
        return outRes;
    }

    for (int32_t group = 0; group < 3; ++group) {
        int32_t startB = bucketFilter->valid ? bucketFilter->index : 0;
        int32_t endB = bucketFilter->valid ? bucketFilter->index : 0x1F;
        for (int32_t b = startB; b < endB; ++b) {
            UiGridBucket* bucket = &g_1431f0aa0[group * 0x1F + b];
            for (uint32_t s = 0; s < bucket->count; ++s) {
                if (*bucket->items[s] == targetId) {
                    outRes->group = group;
                    outRes->bucket = b;
                    outRes->slot = static_cast<int32_t>(s);
                    outRes->found = 1;
                    groupFilter->valid = 0;
                    bucketFilter->valid = 0;
                    return outRes;
                }
            }
        }
    }

    outRes->found = 0;
    groupFilter->valid = 0;
    bucketFilter->valid = 0;
    return outRes;
}

} // extern "C"
