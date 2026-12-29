#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct ImeSmallString {
    char* data;              // 0x00 (0)
    uint64_t length;         // 0x08 (8)
    int64_t capacityAndFlag; // 0x10 (16)
    char inlineBuf[16];      // 0x18 (24)
};
static_assert(sizeof(ImeSmallString) == 40, "ImeSmallString size mismatch");

struct ImeCandidateListVec {
    ImeSmallString* data;
    int64_t count;
    int64_t capAndFlag;
};
static_assert(sizeof(ImeCandidateListVec) == 24, "ImeCandidateListVec size mismatch");

struct ImeLayoutVtable {
    uint64_t slots00_10[3];
    void (*clearPoints)(void* layoutSelf);       // +24
    uint64_t slots20_40[5];
    void (*updateWidth)(void* layoutSelf);       // +72
    void (*updateHeight)(void* layoutSelf);      // +80
    uint64_t slot58;
    void (*getLayoutWidth)(void* layoutSelf);    // +96
    void (*clearAllPoints)(void* layoutSelf);    // +104
    uint64_t slots70_A8[8];
    void (*onHide)(void* layoutSelf);            // +176
    void (*onShow)(void* layoutSelf);            // +184
};
static_assert(offsetof(ImeLayoutVtable, clearPoints) == 24, "ImeLayoutVtable::clearPoints");
static_assert(offsetof(ImeLayoutVtable, updateWidth) == 72, "ImeLayoutVtable::updateWidth");
static_assert(offsetof(ImeLayoutVtable, updateHeight) == 80, "ImeLayoutVtable::updateHeight");
static_assert(offsetof(ImeLayoutVtable, getLayoutWidth) == 96, "ImeLayoutVtable::getLayoutWidth");
static_assert(offsetof(ImeLayoutVtable, clearAllPoints) == 104, "ImeLayoutVtable::clearAllPoints");
static_assert(offsetof(ImeLayoutVtable, onHide) == 176, "ImeLayoutVtable::onHide");
static_assert(offsetof(ImeLayoutVtable, onShow) == 184, "ImeLayoutVtable::onShow");

struct ImeUiLayoutRegion {
    ImeLayoutVtable* vtable;
};

struct ImeUiObject;

struct ImeUiObjectVtable {
    uint64_t slots00_38[8];
    uint8_t (*isType)(ImeUiObject* self, uint32_t typeId);       // +64
    uint64_t slots48_58[3];
    ImeUiObject* (*getNamedChild)(ImeUiObject* self, const char* name); // +96
};
static_assert(offsetof(ImeUiObjectVtable, isType) == 64, "ImeUiObjectVtable::isType");
static_assert(offsetof(ImeUiObjectVtable, getNamedChild) == 96, "ImeUiObjectVtable::getNamedChild");

struct ImeUiObject {
    ImeUiObjectVtable* vtable; // 0x000 (0)
    uint8_t pad08[32];
    ImeUiLayoutRegion layout;  // 0x028 (40)
    uint8_t pad30[412];
    uint32_t visFlags;         // 0x1CC (460): bit 1 = shown
};
static_assert(offsetof(ImeUiObject, layout) == 40, "ImeUiObject::layout");
static_assert(offsetof(ImeUiObject, visFlags) == 460, "ImeUiObject::visFlags");

struct ImeCandidatesController;

struct ImeCandidatesControllerVtable {
    void (*onFrameChanged)(ImeCandidatesController* self); // +0
    double (*getRowHeight)(ImeCandidatesController* self); // +8
};
static_assert(offsetof(ImeCandidatesControllerVtable, getRowHeight) == 8, "ImeCandidatesControllerVtable::getRowHeight");

struct ImeCandidatesController {
    ImeCandidatesControllerVtable* vtable; // 0x00 (0)
    ImeUiObject* candidatesFrame;          // 0x08 (8)
};
static_assert(offsetof(ImeCandidatesController, candidatesFrame) == 8, "ImeCandidatesController::candidatesFrame");

uint32_t ImeCandidatesFrameUpdate(ImeCandidatesController* controller, uint8_t isReadingMode);

} // namespace wow
