#include "wow/pb_extension_set.h"

namespace wow {

extern "C" {
void         PbExtSetInsertOrFind(PbExtensionSet* set, PbExtensionInsertResult* outRes, const void* keyPair);
void*        PbExtBlzAlloc(uint64_t bytes, uint64_t tag, const char* file, uint32_t fileHash, uint32_t line);
void*        PbExtLogCheckInit(void* msgBuf, uint64_t level, const char* file, uint64_t line);
void*        PbExtLogAppendStr(void* logMsg, const char* text);
void         PbExtLogFinisher(void* finisherTag, void* logMsg);
void         PbExtLogDestroy(void* msgBuf);
void         PbRepeated64Reserve(PbRepeatedPrimitiveField* field, uint32_t newSize);
void         PbRepeated32Reserve(PbRepeatedPrimitiveField* field, int32_t newSize);
void         PbRepeatedBoolReserve(PbRepeatedPrimitiveField* field, uint32_t newSize);
void         PbRepeatedInt32MergeFrom(PbRepeatedPrimitiveField* dst, const PbRepeatedPrimitiveField* src);
void         PbExtMemCopy(void* dst, const void* src, uint64_t bytes);
void         PbRepeatedPtrReserve(PbRepeatedPtrField* field);
PbExtString* PbAllocStringElement();
void         PbExtStringAssign(PbExtString* dst, const char* data, uint64_t length);
void         PbRepeatedMessageAddAllocated(PbRepeatedPtrField* field, PbMessageLite* msg);
void         PbExtSetDouble(PbExtensionSet* set, int32_t number, uint8_t type, double value, const void* desc);
void         PbExtSetFloat(PbExtensionSet* set, int32_t number, uint8_t type, float value, const void* desc);
void         PbExtSetInt64(PbExtensionSet* set, int32_t number, uint8_t type, int64_t value, const void* desc);
void         PbExtSetInt32(PbExtensionSet* set, int32_t number, uint8_t type, int32_t value, const void* desc);
void         PbExtSetBool(PbExtensionSet* set, int32_t number, uint8_t type, uint8_t value, const void* desc);
PbExtString* PbExtMutableString(PbExtensionSet* set, uint32_t number, uint8_t type, const void* desc);
}

static constexpr const char* kExtSetSrcPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\src\\google\\protobuf\\extension_set.cc";
static constexpr const char* kRepeatedFieldPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\include\\google\\protobuf\\repeated_field.h";

static uint32_t PbExtFnv1a(const char* str) {
    uint32_t h = 2166136261u;
    for (const unsigned char* p = reinterpret_cast<const unsigned char*>(str); *p != 0; ++p) {
        h = (h ^ *p) * 16777619u;
    }
    return h;
}

static void CheckNotSelfMerge(const void* dst, const void* src, uint64_t line) {
    if (dst == src) {
        uint8_t logBuf[128];
        uint8_t finisherTag = 0;
        void* msg = PbExtLogCheckInit(logBuf, 3, kRepeatedFieldPath, line);
        void* appended = PbExtLogAppendStr(msg, "CHECK failed: (&other) != (this): ");
        PbExtLogFinisher(&finisherTag, appended);
        PbExtLogDestroy(logBuf);
    }
}

static PbRepeatedPrimitiveField* EnsureRepeatedPrim(PbExtensionMapNode* dstNode, bool inserted, uint32_t line) {
    if (inserted) {
        auto* f = static_cast<PbRepeatedPrimitiveField*>(
            PbExtBlzAlloc(sizeof(PbRepeatedPrimitiveField), 11, kExtSetSrcPath, PbExtFnv1a(kExtSetSrcPath), line));
        if (f != nullptr) {
            f->elements = nullptr;
            f->currentSize = 0;
            f->totalSize = 0;
        }
        dstNode->value.repeatedPrim = f;
        return f;
    }
    return dstNode->value.repeatedPrim;
}

static PbRepeatedPtrField* EnsureRepeatedPtr(PbExtensionMapNode* dstNode, bool inserted, uint32_t line) {
    if (inserted) {
        auto* f = static_cast<PbRepeatedPtrField*>(
            PbExtBlzAlloc(sizeof(PbRepeatedPtrField), 11, kExtSetSrcPath, PbExtFnv1a(kExtSetSrcPath), line));
        if (f != nullptr) {
            f->elements = nullptr;
            f->currentSize = 0;
            f->allocatedSize = 0;
            f->totalSize = 0;
        }
        dstNode->value.repeatedPtr = f;
        return f;
    }
    return dstNode->value.repeatedPtr;
}

static PbExtensionMapNode* NextRbTreeNode(PbExtensionMapNode* node) {
    if (node->right != nullptr) {
        node = node->right;
        while (node->left != nullptr) {
            node = node->left;
        }
        return node;
    }
    PbExtensionMapNode* parent = node->parent;
    while (node == parent->right) {
        node = parent;
        parent = parent->parent;
    }
    if (node->right != parent) {
        node = parent;
    }
    return node;
}

void* ProtobufExtensionSetMergeFrom(PbExtensionSet* dst, const PbExtensionSet* src) {
    void* lastResult = nullptr;
    PbExtensionMapNode* cur = src->beginNode;
    const auto* endSentinel = reinterpret_cast<const PbExtensionMapNode*>(src);

    while (cur != endSentinel) {
        if (cur->isRepeated != 0) {
            struct InsertKey {
                int32_t  fieldNumber;
                uint32_t pad04;
                uint64_t zero[4];
            } key{};
            key.fieldNumber = cur->fieldNumber;

            PbExtensionInsertResult ins{};
            PbExtSetInsertOrFind(dst, &ins, &key);
            PbExtensionMapNode* target = ins.node;
            bool isNew = (ins.inserted != 0);
            target->descriptor = cur->descriptor;
            if (isNew) {
                target->type = cur->type;
                target->isPacked = cur->isPacked;
                target->isRepeated = 1;
            }

            switch (cur->type) {
            case 1:
            case 3:
            case 4:
            case 6:
            case 16:
            case 18: {
                uint32_t allocLine = (cur->type == 1) ? 801u : ((cur->type == 4 || cur->type == 6) ? 799u : 797u);
                PbRepeatedPrimitiveField* dstField = EnsureRepeatedPrim(target, isNew, allocLine);
                const PbRepeatedPrimitiveField* srcField = cur->value.repeatedPrim;
                CheckNotSelfMerge(dstField, srcField, 733);
                if (srcField->currentSize != 0) {
                    PbRepeated64Reserve(dstField, static_cast<uint32_t>(dstField->currentSize + srcField->currentSize));
                    PbExtMemCopy(
                        static_cast<uint8_t*>(dstField->elements) + 8LL * dstField->currentSize,
                        srcField->elements,
                        8ULL * static_cast<uint64_t>(srcField->currentSize));
                    dstField->currentSize += srcField->currentSize;
                }
                break;
            }
            case 2:
            case 7:
            case 13: {
                uint32_t allocLine = (cur->type == 2) ? 800u : 798u;
                PbRepeatedPrimitiveField* dstField = EnsureRepeatedPrim(target, isNew, allocLine);
                const PbRepeatedPrimitiveField* srcField = cur->value.repeatedPrim;
                CheckNotSelfMerge(dstField, srcField, 733);
                if (srcField->currentSize != 0) {
                    PbRepeated32Reserve(dstField, dstField->currentSize + srcField->currentSize);
                    PbExtMemCopy(
                        static_cast<uint8_t*>(dstField->elements) + 4LL * dstField->currentSize,
                        srcField->elements,
                        4ULL * static_cast<uint64_t>(srcField->currentSize));
                    dstField->currentSize += srcField->currentSize;
                }
                break;
            }
            case 5:
            case 14:
            case 15:
            case 17: {
                uint32_t allocLine = (cur->type == 14) ? 803u : 796u;
                PbRepeatedPrimitiveField* dstField = EnsureRepeatedPrim(target, isNew, allocLine);
                PbRepeatedInt32MergeFrom(dstField, cur->value.repeatedPrim);
                break;
            }
            case 8: {
                PbRepeatedPrimitiveField* dstField = EnsureRepeatedPrim(target, isNew, 802);
                const PbRepeatedPrimitiveField* srcField = cur->value.repeatedPrim;
                CheckNotSelfMerge(dstField, srcField, 733);
                if (srcField->currentSize != 0) {
                    PbRepeatedBoolReserve(dstField, static_cast<uint32_t>(dstField->currentSize + srcField->currentSize));
                    PbExtMemCopy(
                        static_cast<uint8_t*>(dstField->elements) + dstField->currentSize,
                        srcField->elements,
                        static_cast<uint64_t>(srcField->currentSize));
                    dstField->currentSize += srcField->currentSize;
                }
                break;
            }
            case 9:
            case 12: {
                PbRepeatedPtrField* dstField = EnsureRepeatedPtr(target, isNew, 804);
                const PbRepeatedPtrField* srcField = cur->value.repeatedPtr;
                CheckNotSelfMerge(dstField, srcField, 931);
                PbRepeatedPtrReserve(dstField);
                for (int32_t i = 0; i < srcField->currentSize; ++i) {
                    PbExtString* dstStr = nullptr;
                    if (dstField->currentSize >= dstField->allocatedSize) {
                        if (dstField->allocatedSize == dstField->totalSize) {
                            PbRepeatedPtrReserve(dstField);
                        }
                        dstStr = PbAllocStringElement();
                        dstField->elements[dstField->currentSize] = dstStr;
                        ++dstField->allocatedSize;
                        ++dstField->currentSize;
                    } else {
                        dstStr = static_cast<PbExtString*>(dstField->elements[dstField->currentSize]);
                        ++dstField->currentSize;
                    }
                    const auto* srcStr = static_cast<const PbExtString*>(srcField->elements[i]);
                    PbExtStringAssign(dstStr, srcStr->data, srcStr->length);
                }
                break;
            }
            case 10:
            case 11: {
                PbRepeatedPtrField* dstField = EnsureRepeatedPtr(target, isNew, 810);
                const PbRepeatedPtrField* srcField = cur->value.repeatedPtr;
                for (int32_t i = 0; i < srcField->currentSize; ++i) {
                    auto* srcMsg = static_cast<PbMessageLite*>(srcField->elements[i]);
                    PbMessageLite* dstMsg = nullptr;
                    if (dstField->currentSize < dstField->allocatedSize) {
                        dstMsg = static_cast<PbMessageLite*>(dstField->elements[dstField->currentSize]);
                        ++dstField->currentSize;
                    }
                    if (dstMsg == nullptr) {
                        dstMsg = srcMsg->vtbl->newInstance(srcMsg);
                        PbRepeatedMessageAddAllocated(dstField, dstMsg);
                    }
                    dstMsg->vtbl->mergeFrom(dstMsg, srcMsg);
                }
                break;
            }
            default:
                break;
            }
        } else if ((cur->flags & 0x0Fu) == 0) {
            switch (cur->type) {
            case 1:
                PbExtSetDouble(dst, cur->fieldNumber, cur->type, cur->value.doubleVal, cur->descriptor);
                break;
            case 2:
                PbExtSetFloat(dst, cur->fieldNumber, cur->type, cur->value.floatVal, cur->descriptor);
                break;
            case 3:
            case 4:
            case 6:
            case 16:
            case 18:
                PbExtSetInt64(dst, cur->fieldNumber, cur->type, cur->value.int64Val, cur->descriptor);
                break;
            case 5:
            case 7:
            case 13:
            case 14:
            case 15:
            case 17:
                PbExtSetInt32(dst, cur->fieldNumber, cur->type, cur->value.int32Val, cur->descriptor);
                break;
            case 8:
                PbExtSetBool(dst, cur->fieldNumber, cur->type, cur->value.boolVal, cur->descriptor);
                break;
            case 9:
            case 12: {
                PbExtString* dstStr = PbExtMutableString(
                    dst, static_cast<uint32_t>(cur->fieldNumber), cur->type, cur->descriptor);
                const PbExtString* srcStr = cur->value.stringPtr;
                if (dstStr != srcStr) {
                    PbExtStringAssign(dstStr, srcStr->data, srcStr->length);
                }
                break;
            }
            case 10:
            case 11: {
                struct InsertKey {
                    int32_t  fieldNumber;
                    uint32_t pad04;
                    uint64_t zero[4];
                } key{};
                key.fieldNumber = cur->fieldNumber;

                PbExtensionInsertResult ins{};
                PbExtSetInsertOrFind(dst, &ins, &key);
                PbExtensionMapNode* target = ins.node;
                target->descriptor = cur->descriptor;

                bool srcLazy = (cur->flags & 0xF0u) != 0;
                if (ins.inserted != 0) {
                    target->type = cur->type;
                    target->isPacked = cur->isPacked;
                    target->isRepeated = 0;
                    if (srcLazy) {
                        target->flags = static_cast<uint8_t>((target->flags & 0x0Fu) | 0x10u);
                        PbLazyMessage* newLazy = cur->value.lazyPtr->vtbl->newInstance(cur->value.lazyPtr);
                        target->value.lazyPtr = newLazy;
                        newLazy->vtbl->mergeFrom(newLazy, cur->value.lazyPtr);
                    } else {
                        target->flags &= 0x0Fu;
                        PbMessageLite* newMsg = cur->value.messagePtr->vtbl->newInstance(cur->value.messagePtr);
                        target->value.messagePtr = newMsg;
                        newMsg->vtbl->mergeFrom(newMsg, cur->value.messagePtr);
                    }
                    target->flags &= 0xF0u;
                } else {
                    bool dstLazy = (target->flags & 0xF0u) != 0;
                    if (srcLazy) {
                        if (dstLazy) {
                            target->value.lazyPtr->vtbl->mergeFrom(target->value.lazyPtr, cur->value.lazyPtr);
                        } else {
                            PbMessageLite* dstMsg = target->value.messagePtr;
                            PbMessageLite* srcResolved = cur->value.lazyPtr->vtbl->getMessage(cur->value.lazyPtr, dstMsg);
                            dstMsg->vtbl->mergeFrom(dstMsg, srcResolved);
                        }
                    } else {
                        if (dstLazy) {
                            PbMessageLite* dstResolved =
                                target->value.lazyPtr->vtbl->mutableMessage(target->value.lazyPtr, cur->value.messagePtr);
                            dstResolved->vtbl->mergeFrom(dstResolved, cur->value.messagePtr);
                        } else {
                            target->value.messagePtr->vtbl->mergeFrom(target->value.messagePtr, cur->value.messagePtr);
                        }
                    }
                    target->flags &= 0xF0u;
                }
                break;
            }
            default:
                break;
            }
        }

        cur = NextRbTreeNode(cur);
        lastResult = cur;
    }

    return lastResult;
}

} // namespace wow
