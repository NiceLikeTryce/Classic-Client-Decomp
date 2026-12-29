#include "wow/framexml_create.h"

#include <cstring>

namespace wow {

extern "C" {
void        FrameXmlLogStatus(void* status, uint64_t severity, const char* fmt, ...);
void*       FrameXmlHashLookup(void* table, const char* key);
const char* FrameXmlGetParentAttr(FrameXmlNode* node);
void*       FrameXmlGetLuaState();
void        FrameXmlLuaPushString(void* luaState, const char* str);
void        FrameXmlLuaGetTable(void* luaState, uint64_t tableIdx);
uint32_t    FrameXmlGetParentTypeTag();
void*       FrameXmlResolveParentObject(int32_t unused, void* luaState, uint32_t typeTag, int32_t stackIdx, int32_t strict, bool taintFlag);
void        FrameXmlLuaPop(void* luaState, uint64_t countIdx);
void        FrameXmlApplyTemplates(FrameXmlCreatedFrame* frame, FrameXmlNode* node, void* status, const char* intrinsicName);

extern int32_t  g_FrameXmlVerboseLog;
extern uint32_t g_FrameXmlGlobalFlags;
extern void (**g_FrameXmlCreatorTable)(void* table, FrameXmlCreatorEntry* entry);
extern int32_t  g_FrameXmlCreatorCount;
extern void*    g_FrameXmlIntrinsicTable;
}

FrameXmlCreatedFrame* FrameXmlCreateFrameFromNode(FrameXmlNode* node, void* parentFrame, void* status) {
    if (g_FrameXmlVerboseLog > 0) {
        if ((node->nameFlags & 0x10) != 0) {
            char nameBuf[16];
            std::memcpy(nameBuf, node->inlineName, sizeof(nameBuf));
            FrameXmlLogStatus(status, 0, "-- Creating %s named %s", node->tagName, nameBuf);
        } else {
            FrameXmlLogStatus(status, 0, "-- Creating unnamed %s", node->tagName);
        }
    }

    const char* intrinsicName = nullptr;
    auto* creator = static_cast<FrameXmlCreatorEntry*>(
        FrameXmlHashLookup(&g_FrameXmlCreatorTable, node->tagName));

    if (creator == nullptr) {
        char intrinsicKey[128];
        std::memset(intrinsicKey, 0, sizeof(intrinsicKey));
        const char* src = node->tagName;
        for (size_t i = 0; i < 127; ++i) {
            char c = src[i];
            intrinsicKey[i] = c;
            if (c == '\0') {
                break;
            }
        }
        intrinsicKey[127] = '\0';

        auto* intrinsic = static_cast<FrameXmlIntrinsicEntry*>(
            FrameXmlHashLookup(&g_FrameXmlIntrinsicTable, intrinsicKey));
        FrameXmlNode* baseNode = nullptr;
        int32_t depth = 0;
        bool multiplyInherited = false;

        if (intrinsic != nullptr) {
            depth = ++intrinsic->depth;
            baseNode = intrinsic->baseNode;
            intrinsic->inUse = 1;
            multiplyInherited = (depth > 1);
        }

        if (baseNode == nullptr) {
            FrameXmlLogStatus(status, 1, "Unknown frame type: %s", node->tagName);
            return nullptr;
        }
        if (multiplyInherited) {
            FrameXmlLogStatus(status, 1, "Multiply inherited intrinsic node: %s", node->tagName);
            FrameXmlLogStatus(status, 1, "Unknown frame type: %s", node->tagName);
            return nullptr;
        }

        creator = static_cast<FrameXmlCreatorEntry*>(
            FrameXmlHashLookup(&g_FrameXmlCreatorTable, baseNode->tagName));
        intrinsicName = node->tagName;

        auto* resetEntry = static_cast<FrameXmlIntrinsicEntry*>(
            FrameXmlHashLookup(&g_FrameXmlIntrinsicTable, intrinsicKey));
        if (creator == nullptr) {
            FrameXmlLogStatus(status, 1, "Unknown frame type: %s", node->tagName);
            --resetEntry->depth;
            resetEntry->inUse = 0;
            return nullptr;
        }
        --resetEntry->depth;
        resetEntry->inUse = 0;
    }

    if ((node->createFlags & 0x40) == 0) {
        return nullptr;
    }

    const char* parentName = FrameXmlGetParentAttr(node);
    if (parentName != nullptr && parentName[0] != '\0') {
        bool taintFlag = (g_FrameXmlGlobalFlags & 8u) != 0;
        void* luaState = FrameXmlGetLuaState();
        FrameXmlLuaPushString(luaState, parentName);
        FrameXmlLuaGetTable(luaState, 4294957294uLL);
        uint32_t typeTag = FrameXmlGetParentTypeTag();
        parentFrame = FrameXmlResolveParentObject(0, luaState, typeTag, -1, 0, taintFlag);
        FrameXmlLuaPop(luaState, 4294967294uLL);
        if (parentFrame == nullptr) {
            FrameXmlLogStatus(status, 1, "Couldn't find frame parent: %s", parentName);
        }
    }

    FrameXmlCreatedFrame* frame = creator->factory(parentFrame);
    if (frame == nullptr) {
        FrameXmlLogStatus(status, 1, "Unable to create frame type: %s", node->tagName);
        return nullptr;
    }

    if (creator->oneShot != 0) {
        if (creator->primaryPrev != 0) {
            if (creator->primaryNext != nullptr) {
                uintptr_t prev = creator->primaryPrev;
                FrameXmlListNode** linkSlot = (prev & 1u) != 0
                    ? reinterpret_cast<FrameXmlListNode**>(prev & ~uintptr_t(1))
                    : reinterpret_cast<FrameXmlListNode**>(prev + static_cast<int32_t>(reinterpret_cast<uintptr_t>(creator)) - static_cast<int32_t>(creator->primaryNext->prevLink));
                *linkSlot = creator->primaryNext;
                creator->primaryNext->prevLink = creator->primaryPrev;
                creator->primaryNext = nullptr;
                creator->primaryPrev = 0;
            }
            if (creator->bucketNext != nullptr) {
                uintptr_t bprev = creator->bucketPrev;
                FrameXmlListNode** bSlot = ((bprev & 1u) != 0 || bprev == 0)
                    ? reinterpret_cast<FrameXmlListNode**>(bprev & ~uintptr_t(1))
                    : reinterpret_cast<FrameXmlListNode**>(bprev + static_cast<int32_t>(reinterpret_cast<uintptr_t>(creator)) + 16 - static_cast<int32_t>(creator->bucketNext->prevLink));
                *bSlot = creator->bucketNext;
                creator->bucketNext->prevLink = creator->bucketPrev;
                creator->bucketNext = nullptr;
                creator->bucketPrev = 0;
            }
            creator->hashLink = 0;
            --g_FrameXmlCreatorCount;
        }
        (*g_FrameXmlCreatorTable)(&g_FrameXmlCreatorTable, creator);
    }

    frame->vtbl->onPreLoad(frame, node, status);
    FrameXmlApplyTemplates(frame, node, status, intrinsicName);
    frame->vtbl->onLoadXml(frame, node, status, intrinsicName);
    frame->vtbl->onPostLoad(frame, node, status);
    return frame;
}

} // namespace wow
