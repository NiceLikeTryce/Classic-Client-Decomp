#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct ChrCustOptChoice {
    uint32_t optionId;
    uint32_t choiceId;
};
static_assert(sizeof(ChrCustOptChoice) == 8, "ChrCustOptChoice size mismatch");

struct ChrCustModelState {
    int32_t field00;                // +0x00
    uint8_t flag04;                 // +0x04
    uint8_t pad05[3];
    int32_t field08;                // +0x08
    int32_t field0C;                // +0x0C
    int32_t field10;                // +0x10
    int32_t field14;                // +0x14
    int32_t field18;                // +0x18
    int32_t field1C;                // +0x1C
    uint8_t flag20;                 // +0x20
    uint8_t flag21;                 // +0x21
    uint8_t flag22;                 // +0x22
    uint8_t pad23;
    int32_t targetModelId;          // +0x24 (a1[9])
    ChrCustOptChoice* choices;      // +0x28 (a1+10)
    uint64_t choiceCount;           // +0x30
    int64_t choiceCapFlags;         // +0x38
};
static_assert(offsetof(ChrCustModelState, targetModelId) == 36, "targetModelId offset mismatch");
static_assert(offsetof(ChrCustModelState, choices) == 40, "choices offset mismatch");
static_assert(offsetof(ChrCustModelState, choiceCount) == 48, "choiceCount offset mismatch");

struct ChrCustRbNode {
    ChrCustRbNode* parent;          // +0x00
    ChrCustRbNode* left;            // +0x08
    ChrCustRbNode* right;           // +0x10
    uint8_t color;                  // +0x18
    uint8_t pad19[7];
    int32_t modelId;                // +0x20
    int32_t pad24;
};
static_assert(offsetof(ChrCustRbNode, modelId) == 32, "modelId offset mismatch");
static_assert(sizeof(ChrCustRbNode) == 40, "ChrCustRbNode size mismatch");

struct ChrCustRbTree {
    ChrCustRbNode* root;            // +0x00
    ChrCustRbNode* leftmost;        // +0x08
    ChrCustRbNode* rightmost;       // +0x10
    uint64_t flags;                 // +0x18
    uint64_t count;                 // +0x20
};

struct ChrCustDb2IterVtable {
    void* slots[10];
    void (*Next)(void* self, int32_t* cursor);                  // +0x50
    const uint8_t* (*GetRecord)(void* self, int32_t* cursor);   // +0x58
};
static_assert(offsetof(ChrCustDb2IterVtable, Next) == 0x50, "Next offset mismatch");
static_assert(offsetof(ChrCustDb2IterVtable, GetRecord) == 0x58, "GetRecord offset mismatch");

struct ChrCustDb2Iterable {
    ChrCustDb2IterVtable* vtable;
};

struct ChrCustDb2Section {
    uint8_t pad00[8];
    uintptr_t baseAddr;             // +0x08
    uint8_t pad10[32];
    uint32_t recordSize;            // +0x30
    uint8_t pad34[12];
    uint32_t recordCount;           // +0x40
};

struct ChrCustDb2Meta {
    uint8_t pad00[32];
    uint32_t* fieldOffsets;         // +0x20
};

struct ChrCustDb2FieldDesc {
    uint32_t compressionType;
    uint32_t bitOffsetOrDefault;
    uint32_t bitWidth;
    uint32_t pad0C[3];
};

struct ChrCustDb2Fields {
    uint8_t pad00[8];
    ChrCustDb2FieldDesc field0;     // +0x08
    ChrCustDb2FieldDesc field1;     // +0x20
};
static_assert(offsetof(ChrCustDb2Fields, field0) == 8, "field0 offset mismatch");
static_assert(offsetof(ChrCustDb2Fields, field1) == 32, "field1 offset mismatch");

struct ChrCustDb2CommonSlot {
    int32_t key;
    uint32_t value;
};

struct ChrCustDb2CommonMap {
    uint64_t capacity;
    ChrCustDb2CommonSlot* slots;
    uint64_t pad10;
    uint64_t hasTombstones;
    uint64_t pad20;
};

struct ChrCustDb2Table {
    uint8_t pad00[8];
    ChrCustDb2Meta* meta;               // +0x08
    ChrCustDb2Fields* fields;           // +0x10
    uint8_t pad18[16];
    uint32_t** palletArrays;            // +0x28 ([0]=field0, [3]=field1)
    uint8_t pad30[40];
    ChrCustDb2CommonMap* commonMaps;    // +0x58 ([0]=field0, [1]=field1)
    uint8_t pad60[224];
    ChrCustDb2Section* section;         // +0x140
};

struct ChrCustIntSmallVec {
    int32_t* data;
    uint64_t count;
    int64_t capFlags;
    int32_t inlineBuf[32];
};

struct ChrCustNormalizeEnv {
    void* optionDb2;
    ChrCustDb2Iterable* modelLinkDb2;
    void* modelMetaDb2;

    const uint8_t* (*LookupDb2Record)(void* db2, uint32_t id, uint64_t zero, int32_t* outCtx);
    int32_t (*ReadOptionModelId)(const uint8_t* optionPayload);
    ChrCustRbNode* (*RbPrevNode)(ChrCustRbNode* node);
    void (*RbRebalanceInsert)(ChrCustRbTree* tree, ChrCustRbNode* node);
    void (*RbDestroySubtree)(ChrCustRbTree* tree, ChrCustRbNode* node);
    int32_t* (*BeginModelLinkIter)(ChrCustDb2Iterable* db2, void* scratch);
    ChrCustDb2Table* (*GetModelLinkTable)();
    int32_t (*GetRecordBitfieldId)(ChrCustDb2Table* table, const uint8_t* record);
    void* (*AllocTracked)(uint32_t size, uint32_t tag, uint32_t typeLow, uint32_t hash, int32_t line, uint32_t zero);
    void (*FreeTracked)(void* ptr, const char* typeTag, uint64_t line);
    void (*CopyChoicesVec)(ChrCustOptChoice** dstVec, ChrCustOptChoice** srcVec);
    void (*GatherAvailableOptions)(ChrCustIntSmallVec* outOpts, const ChrCustModelState* state, uint32_t contextFlags);
    int32_t (*ScoreChoiceMatch)(const ChrCustModelState* state, uint32_t optionId, uint32_t choiceId, uint32_t contextFlags);
    void (*GatherCandidateChoices)(
        ChrCustIntSmallVec* outChoices,
        const ChrCustModelState* rebuiltState,
        int32_t optionId,
        uint32_t contextFlags,
        uint32_t a,
        uint32_t b);
    void (*ApplyNormalizedState)(ChrCustModelState* dst, const ChrCustModelState* src);
};

uint64_t CharCustomizationNormalizeModelOptions(
    ChrCustModelState* state,
    uint32_t contextFlags,
    const ChrCustNormalizeEnv* env);

} // namespace wow
