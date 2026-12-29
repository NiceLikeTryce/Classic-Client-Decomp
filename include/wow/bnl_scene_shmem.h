#pragma once
// Build-Packages/bnl_scene/3.2.1/source/shared/ShmemUtil.cpp
// BnlSceneEnsureShmemDirectory (0x142290160, 1,954B)

#include <wow/types.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct BnlScenePathString {
    char*    data;
    uint64_t size;
    uint64_t capacityAndFlags;
    char     inlineBuf[16];
};
static_assert(sizeof(BnlScenePathString) == 40, "BnlScenePathString size");

BnlScenePathString* BnlSceneEnsureShmemDirectory(BnlScenePathString* outPath);

} // namespace wow
