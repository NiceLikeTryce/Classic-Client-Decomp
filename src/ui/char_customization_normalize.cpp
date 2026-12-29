#include "wow/char_customization_normalize.h"

#include <cstring>

namespace wow {

namespace {

constexpr const char* kRbNodeTag = ".?AU?$rb_node@H@blz@@";
constexpr const char* kChoiceTag = ".?AUChrCustomizationOptionChoice@@";
constexpr const char* kIntVecTag = ".H";

uint32_t HashCustTag(const char* str) {
    uint32_t hash = 2166136261u;
    const unsigned char* p = reinterpret_cast<const unsigned char*>(str);
    while (*p != 0) {
        hash = 16777619u * (hash ^ *p);
        ++p;
    }
    return hash;
}

uint32_t ReadModelLinkField(
    ChrCustDb2Table* table,
    const uint8_t* record,
    size_t fieldIdx,
    int32_t (*getRecordBitfieldId)(ChrCustDb2Table*, const uint8_t*)) {
    const ChrCustDb2Section* sec = table->section;
    const uintptr_t recAddr = reinterpret_cast<uintptr_t>(record);
    if (sec != nullptr &&
        (recAddr - sec->baseAddr) < static_cast<uint64_t>(sec->recordSize * sec->recordCount)) {
        const ChrCustDb2FieldDesc& desc = (fieldIdx == 0) ? table->fields->field0 : table->fields->field1;
        const uint32_t bitOffset = desc.bitOffsetOrDefault;
        const uint32_t bitWidth = desc.bitWidth;
        switch (desc.compressionType) {
            case 1: {
                uint64_t raw = 0;
                std::memcpy(&raw, record + (bitOffset >> 3), sizeof(raw));
                const uint32_t shiftL = 64u - static_cast<uint8_t>(bitWidth) - (bitOffset & 7u);
                const uint32_t shiftR = 64u - static_cast<uint8_t>(bitWidth);
                return static_cast<uint32_t>((raw << shiftL) >> shiftR);
            }
            case 2: {
                const uint64_t key64 = static_cast<uint64_t>(static_cast<int64_t>(getRecordBitfieldId(table, record)));
                const ChrCustDb2CommonMap& map = table->commonMaps[fieldIdx];
                const uint64_t cap = map.capacity;
                const ChrCustDb2CommonSlot* slots = map.slots;

                uint64_t h = key64 ^ (key64 >> 33);
                h *= 0xFF51AFD7ED558CCDuLL;
                h ^= (h >> 33);
                h *= 0xC4CEB9FE1A85EC53uLL;
                h ^= (h >> 33);

                uint64_t idx = (cap - 1) & h;
                uint64_t probe = 0;
                int32_t slotKey = slots[idx].key;
                const ChrCustDb2CommonSlot* found = &slots[idx];
                if (slotKey == -2) {
                    found = &slots[cap];
                } else {
                    while ((map.hasTombstones != 0 && slotKey == -3) ||
                           slotKey != static_cast<int32_t>(key64)) {
                        idx = (cap - 1) & (++probe + idx);
                        slotKey = slots[idx].key;
                        found = &slots[idx];
                        if (slotKey == -2) {
                            found = &slots[cap];
                            break;
                        }
                    }
                }
                if (found == &slots[cap]) {
                    return bitOffset;
                }
                return found->value;
            }
            case 3: {
                uint64_t raw = 0;
                std::memcpy(&raw, record + (bitOffset >> 3), sizeof(raw));
                const uint32_t shiftL = 64u - static_cast<uint8_t>(bitWidth) - (bitOffset & 7u);
                const uint32_t shiftR = 64u - static_cast<uint8_t>(bitWidth);
                const uint32_t idx = static_cast<uint32_t>((raw << shiftL) >> shiftR);
                return table->palletArrays[fieldIdx * 3][idx];
            }
            case 5: {
                uint64_t raw = 0;
                std::memcpy(&raw, record + (bitOffset >> 3), sizeof(raw));
                const uint32_t shiftL = 64u - bitWidth - (bitOffset & 7u);
                const uint32_t shiftR = 64u - static_cast<uint8_t>(bitWidth);
                const uint32_t val = static_cast<uint32_t>((raw << shiftL) >> shiftR);
                const uint32_t signBit = 1u << (bitWidth - 1u);
                return (signBit ^ val) - signBit;
            }
            default:
                return 0;
        }
    }

    const uint32_t byteOff = table->meta->fieldOffsets[fieldIdx];
    uint32_t val = 0;
    std::memcpy(&val, record + byteOff, sizeof(val));
    return val;
}

ChrCustRbNode* RbNextNode(ChrCustRbNode* node, ChrCustRbNode* sentinel) {
    if (node->right != nullptr) {
        ChrCustRbNode* cur = node->right;
        while (cur->left != nullptr) {
            cur = cur->left;
        }
        return cur;
    }
    ChrCustRbNode* cur = node;
    ChrCustRbNode* parent = cur->parent;
    while (parent != sentinel && cur == parent->right) {
        cur = parent;
        parent = parent->parent;
    }
    return (cur->right != parent) ? parent : cur;
}

void InsertUniqueModelId(
    ChrCustRbTree& tree,
    int32_t modelId,
    const ChrCustNormalizeEnv* env) {
    ChrCustRbNode* sentinel = reinterpret_cast<ChrCustRbNode*>(&tree.root);
    ChrCustRbNode* cur = tree.root;
    ChrCustRbNode* parent = sentinel;
    bool goRight = false;

    while (cur != nullptr) {
        parent = cur;
        if (modelId >= cur->modelId) {
            if (cur->modelId == modelId) {
                return;
            }
            goRight = true;
            cur = cur->right;
        } else {
            goRight = false;
            cur = cur->left;
        }
    }

    if (!goRight && parent != tree.leftmost) {
        ChrCustRbNode* prev = env->RbPrevNode(parent);
        if (prev != nullptr && prev->modelId >= modelId) {
            return;
        }
    }

    const uint32_t hash = HashCustTag(kRbNodeTag);
    const uint32_t tagLow = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(kRbNodeTag));
    auto* node = static_cast<ChrCustRbNode*>(env->AllocTracked(sizeof(ChrCustRbNode), 11, tagLow, hash, -6, 0));
    if (node != nullptr) {
        node->modelId = modelId;
    }
    ++tree.count;
    node->left = nullptr;
    node->right = nullptr;
    node->color = 0;
    node->parent = parent;

    if (parent == sentinel) {
        tree.root = node;
        tree.leftmost = node;
        tree.rightmost = node;
    } else if (goRight) {
        parent->right = node;
        if (parent == tree.rightmost) {
            tree.rightmost = node;
        }
    } else {
        parent->left = node;
        if (parent == tree.leftmost) {
            tree.leftmost = node;
        }
    }

    env->RbRebalanceInsert(&tree, node);
}

bool TreeContains(const ChrCustRbTree& tree, int32_t value) {
    const ChrCustRbNode* sentinel = reinterpret_cast<const ChrCustRbNode*>(&tree.root);
    const ChrCustRbNode* cur = tree.root;
    const ChrCustRbNode* candidate = sentinel;
    while (cur != nullptr) {
        if (cur->modelId < value) {
            cur = cur->right;
        } else {
            candidate = cur;
            cur = cur->left;
        }
    }
    return candidate != sentinel && value >= candidate->modelId;
}

} // namespace

// CharCustomizationNormalizeModelOptions (REAL 0x1405FAE20, 3100B)
uint64_t CharCustomizationNormalizeModelOptions(
    ChrCustModelState* state,
    uint32_t contextFlags,
    const ChrCustNormalizeEnv* env) {
    if (state == nullptr || env == nullptr) {
        return 0;
    }

    ChrCustRbTree modelTree{};
    ChrCustRbNode* sentinel = reinterpret_cast<ChrCustRbNode*>(&modelTree.root);
    modelTree.leftmost = sentinel;
    modelTree.rightmost = sentinel;

    int32_t lookupCtx = 0;
    for (uint64_t i = 0; i < state->choiceCount; ++i) {
        const uint8_t* rec = env->LookupDb2Record(env->optionDb2, state->choices[i].optionId, 0, &lookupCtx);
        if (rec != nullptr) {
            const int32_t modelId = env->ReadOptionModelId(rec + 4);
            InsertUniqueModelId(modelTree, modelId, env);
        }
    }

    bool shouldRebuild = false;
    if (modelTree.count > 1 && !TreeContains(modelTree, state->targetModelId)) {
        int32_t preferredModelId = 0;
        ChrCustRbNode* iterNode = modelTree.leftmost;
        while (iterNode != sentinel && preferredModelId == 0) {
            const int32_t candidateModelId = iterNode->modelId;
            if (env->modelLinkDb2 != nullptr) {
                uint8_t iterScratch[16]{};
                int32_t cursor = *env->BeginModelLinkIter(env->modelLinkDb2, iterScratch);
                ChrCustDb2Table* linkTable = env->GetModelLinkTable();
                while (cursor != -2) {
                    const uint8_t* row = env->modelLinkDb2->vtable->GetRecord(env->modelLinkDb2, &cursor);
                    const int32_t rowModelId = static_cast<int32_t>(
                        ReadModelLinkField(linkTable, row, 1, env->GetRecordBitfieldId));
                    if (rowModelId == candidateModelId) {
                        const uint32_t metaId = ReadModelLinkField(linkTable, row, 0, env->GetRecordBitfieldId);
                        const uint8_t* metaRow = env->LookupDb2Record(env->modelMetaDb2, metaId, 0, &lookupCtx);
                        if (metaRow != nullptr && metaRow[204] != 0) {
                            preferredModelId = candidateModelId;
                            break;
                        }
                    }
                    env->modelLinkDb2->vtable->Next(env->modelLinkDb2, &cursor);
                }
            }
            iterNode = RbNextNode(iterNode, sentinel);
        }

        if (preferredModelId != 0) {
            uint64_t idx = 0;
            while (idx < state->choiceCount) {
                const uint8_t* rec = env->LookupDb2Record(env->optionDb2, state->choices[idx].optionId, 0, &lookupCtx);
                if (rec == nullptr || env->ReadOptionModelId(rec + 4) == preferredModelId) {
                    ++idx;
                } else {
                    const uint64_t remaining = state->choiceCount - idx - 1;
                    if (remaining != 0) {
                        std::memmove(
                            &state->choices[idx],
                            &state->choices[idx + 1],
                            static_cast<size_t>(remaining) * sizeof(ChrCustOptChoice));
                    }
                    --state->choiceCount;
                }
            }
        }
        shouldRebuild = true;
    } else if (modelTree.count <= 1) {
        shouldRebuild = true;
    }

    if (shouldRebuild) {
        bool hasMismatch = false;
        for (uint64_t i = 0; i < state->choiceCount; ++i) {
            const uint8_t* rec = env->LookupDb2Record(env->optionDb2, state->choices[i].optionId, 0, &lookupCtx);
            if (rec != nullptr && env->ReadOptionModelId(rec + 4) != state->targetModelId) {
                hasMismatch = true;
                break;
            }
        }

        if (hasMismatch) {
            ChrCustModelState rebuilt{};
            rebuilt.field00 = state->field00;
            rebuilt.flag04 = state->flag04;
            rebuilt.field08 = state->field08;
            rebuilt.field0C = state->field0C;
            rebuilt.field10 = state->field10;
            rebuilt.field14 = state->field14;
            rebuilt.field18 = state->field18;
            rebuilt.field1C = state->field1C;
            rebuilt.flag20 = state->flag20;
            rebuilt.flag21 = state->flag21;
            rebuilt.flag22 = state->flag22;
            rebuilt.targetModelId = state->targetModelId;

            env->CopyChoicesVec(&rebuilt.choices, &state->choices);
            const int32_t origCount = static_cast<int32_t>(state->choiceCount);
            rebuilt.choiceCount = 0;

            if (origCount > 0) {
                ChrCustIntSmallVec availOpts{};
                availOpts.data = availOpts.inlineBuf;
                availOpts.capFlags = static_cast<int64_t>(0x8000000000000010uLL);
                env->GatherAvailableOptions(&availOpts, state, contextFlags);

                const uint32_t choiceTagHash = HashCustTag(kChoiceTag);
                const uint32_t choiceTagLow = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(kChoiceTag));

                for (uint64_t optIdx = 0; optIdx < availOpts.count; ++optIdx) {
                    const ChrCustOptChoice& origChoice = state->choices[static_cast<int32_t>(optIdx) % origCount];
                    const int32_t score = env->ScoreChoiceMatch(state, origChoice.optionId, origChoice.choiceId, contextFlags);
                    const int32_t targetOptId = availOpts.data[optIdx];

                    ChrCustIntSmallVec candidates{};
                    candidates.data = candidates.inlineBuf;
                    candidates.capFlags = static_cast<int64_t>(0x8000000000000020uLL);
                    env->GatherCandidateChoices(&candidates, &rebuilt, targetOptId, contextFlags, 0, 0);

                    int32_t pickedChoiceId = 0;
                    const int32_t candCount = static_cast<int32_t>(candidates.count);
                    if (candCount >= 1 && (score % candCount) < candCount) {
                        pickedChoiceId = candidates.data[score % candCount];
                    }
                    if (candidates.capFlags >= 0) {
                        env->FreeTracked(candidates.data, kIntVecTag, 4294967290uLL);
                    }

                    if (pickedChoiceId != 0) {
                        const uint64_t curCap = static_cast<uint64_t>(rebuilt.choiceCapFlags) & 0x7FFFFFFFFFFFFFFFuLL;
                        if (rebuilt.choiceCount == curCap) {
                            const uint64_t grow = (curCap >> 1) >= 1 ? (curCap >> 1) : 1;
                            const uint64_t newCap = curCap + grow;
                            auto* newBuf = static_cast<ChrCustOptChoice*>(
                                env->AllocTracked(static_cast<uint32_t>(8 * newCap), 11, choiceTagLow, choiceTagHash, -6, 0));
                            for (uint64_t k = 0; k < rebuilt.choiceCount; ++k) {
                                newBuf[k] = rebuilt.choices[k];
                            }
                            if (rebuilt.choiceCapFlags >= 0) {
                                env->FreeTracked(rebuilt.choices, kChoiceTag, 4294967290uLL);
                            }
                            rebuilt.choices = newBuf;
                            rebuilt.choiceCapFlags = static_cast<int64_t>(newCap & 0x7FFFFFFFFFFFFFFFuLL);
                        }
                        rebuilt.choices[rebuilt.choiceCount].optionId = static_cast<uint32_t>(targetOptId);
                        rebuilt.choices[rebuilt.choiceCount].choiceId = static_cast<uint32_t>(pickedChoiceId);
                        ++rebuilt.choiceCount;
                    }
                }

                env->ApplyNormalizedState(state, &rebuilt);

                if (availOpts.capFlags >= 0) {
                    env->FreeTracked(availOpts.data, kIntVecTag, 4294967290uLL);
                }
            }

            if (rebuilt.choiceCapFlags >= 0) {
                env->FreeTracked(rebuilt.choices, kChoiceTag, 4294967290uLL);
            }
        }
    }

    ChrCustRbNode* node = modelTree.root;
    while (node != nullptr) {
        env->RbDestroySubtree(&modelTree, node->left);
        ChrCustRbNode* nextRight = node->right;
        env->FreeTracked(node, kRbNodeTag, 4294967290uLL);
        node = nextRight;
    }

    return 0;
}

} // namespace wow
