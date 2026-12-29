#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct CharGeosetListLink {
    CharGeosetListLink* next; // +0x00
    uint64_t            prev; // +0x08 (bit 0 = sentinel tag)
};
static_assert(sizeof(CharGeosetListLink) == 0x10, "CharGeosetListLink size");

struct CharGeosetAttachmentNode {
    CharGeosetListLink link;           // +0x00..+0x0F
    uint32_t           fileDataId;     // +0x10 (16)
    int32_t            attachSlot;     // +0x14 (20)
    void*              model;          // +0x18 (24)
    void*              parentModel;    // +0x20 (32)
    uint64_t           hideMask;       // +0x28 (40)
    uint64_t           showMask;       // +0x30 (48)
    uint32_t           textureIds[3];  // +0x38..+0x43 (56..67)
    uint8_t            geosetValues[44];// +0x44..+0x6F (68..111)
};
static_assert(offsetof(CharGeosetAttachmentNode, fileDataId) == 0x10, "CharGeosetAttachmentNode::fileDataId");
static_assert(offsetof(CharGeosetAttachmentNode, model) == 0x18, "CharGeosetAttachmentNode::model");
static_assert(offsetof(CharGeosetAttachmentNode, hideMask) == 0x28, "CharGeosetAttachmentNode::hideMask");
static_assert(offsetof(CharGeosetAttachmentNode, showMask) == 0x30, "CharGeosetAttachmentNode::showMask");
static_assert(offsetof(CharGeosetAttachmentNode, textureIds) == 0x38, "CharGeosetAttachmentNode::textureIds");
static_assert(offsetof(CharGeosetAttachmentNode, geosetValues) == 0x44, "CharGeosetAttachmentNode::geosetValues");

struct CharGeosetListHead {
    int32_t             linkOffset; // +0x00
    uint32_t            pad04;      // +0x04
    CharGeosetListLink* first;      // +0x08
    CharGeosetListLink* sentinel;   // +0x10
};
static_assert(sizeof(CharGeosetListHead) == 0x18, "CharGeosetListHead size");

struct CharRaceFallbackRec {
    uint8_t pad00[0xCF];
    uint8_t maleFallbackRace;   // +0xCF (207)
    uint8_t maleFallbackSex;    // +0xD0 (208)
    uint8_t femaleFallbackRace; // +0xD1 (209)
    uint8_t femaleFallbackSex;  // +0xD2 (210)
};
static_assert(offsetof(CharRaceFallbackRec, maleFallbackRace) == 207, "CharRaceFallbackRec::maleFallbackRace");

struct CharExtraModelHashNode {
    CharExtraModelHashNode* next;       // +0x00
    uint8_t                 pad08[12];  // +0x08
    uint32_t                db2EntryId; // +0x14 (20)
};
static_assert(offsetof(CharExtraModelHashNode, db2EntryId) == 0x14, "CharExtraModelHashNode::db2EntryId");

struct CharAppearanceState {
    uint8_t                  pad00[0x98];           // +0x00
    uint64_t                 extraModelBucketCount; // +0x98 (152)
    CharExtraModelHashNode** extraModelBuckets;     // +0xA0 (160)
    uint8_t                  padA8[0x80];           // +0xA8
    int32_t                  geosetFallbackSlot[44];// +0x128 (296)
    uint8_t                  pad1D8[0xB0];          // +0x1D8
    int32_t                  geosetOwnerSlot[44];   // +0x288 (648)
};
static_assert(offsetof(CharAppearanceState, extraModelBucketCount) == 152, "CharAppearanceState::extraModelBucketCount");
static_assert(offsetof(CharAppearanceState, extraModelBuckets) == 160, "CharAppearanceState::extraModelBuckets");
static_assert(offsetof(CharAppearanceState, geosetFallbackSlot) == 296, "CharAppearanceState::geosetFallbackSlot");
static_assert(offsetof(CharAppearanceState, geosetOwnerSlot) == 648, "CharAppearanceState::geosetOwnerSlot");

struct CharComponentModelState {
    uint8_t            pad00[0x21];          // +0x00
    uint8_t            geosetFlags;          // +0x21 (33)
    uint8_t            pad22[0x3E];          // +0x22
    uint32_t           raceId;               // +0x60 (96)
    uint8_t            sex;                  // +0x64 (100)
    uint8_t            pad65[3];             // +0x65
    uint32_t           classId;              // +0x68 (104)
    uint8_t            pad6C[0x34];          // +0x6C
    void*              baseModel;            // +0xA0 (160)
    uint8_t            padA8[0xCF0];         // +0xA8
    int32_t            attachListOffset;     // +0xD98 (3480)
    uint32_t           padD9C;               // +0xD9C
    CharGeosetListLink* activeAttachments;   // +0xDA0 (3488)
    uint64_t           activeAttachSentinel; // +0xDA8 (3496)
    uint32_t           equipDisplayIds[12];  // +0xDB0 (3504..3551)
    uint32_t           extraDisplayIds[3];   // +0xDE0 (3552..3563)
};
static_assert(offsetof(CharComponentModelState, geosetFlags) == 33, "CharComponentModelState::geosetFlags");
static_assert(offsetof(CharComponentModelState, raceId) == 96, "CharComponentModelState::raceId");
static_assert(offsetof(CharComponentModelState, sex) == 100, "CharComponentModelState::sex");
static_assert(offsetof(CharComponentModelState, baseModel) == 160, "CharComponentModelState::baseModel");
static_assert(offsetof(CharComponentModelState, attachListOffset) == 3480, "CharComponentModelState::attachListOffset");
static_assert(offsetof(CharComponentModelState, activeAttachments) == 3488, "CharComponentModelState::activeAttachments");
static_assert(offsetof(CharComponentModelState, equipDisplayIds) == 3504, "CharComponentModelState::equipDisplayIds");
static_assert(offsetof(CharComponentModelState, extraDisplayIds) == 3552, "CharComponentModelState::extraDisplayIds");

void CharAppearanceBuildGeosetAndTextureLayers(
    CharComponentModelState* comp,
    CharAppearanceState* appearance);

} // namespace wow
