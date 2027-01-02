#include "wow/data.h"
#include <cstdint>

extern int DataStr_CompareI_14050EC84(const char* a, const char* b); // 0x14050EC84

// 0x1408E2090 (82B)
bool DataType_MatchNames_1408E2090(void*, const char* typeName) {
    return DataStr_CompareI_14050EC84(typeName, "FontString") == 0
        || DataStr_CompareI_14050EC84(typeName, "Region") == 0
        || DataStr_CompareI_14050EC84(typeName, "Object") == 0;
}

// 0x1408EB9E0 (82B)
bool DataType_MatchNames_1408EB9E0(void*, const char* typeName) {
    return DataStr_CompareI_14050EC84(typeName, "Frame") == 0
        || DataStr_CompareI_14050EC84(typeName, "Region") == 0
        || DataStr_CompareI_14050EC84(typeName, "Object") == 0;
}

// 0x1408F86C0 (82B)
bool DataType_MatchNames_1408F86C0(void*, const char* typeName) {
    return DataStr_CompareI_14050EC84(typeName, "Texture") == 0
        || DataStr_CompareI_14050EC84(typeName, "Region") == 0
        || DataStr_CompareI_14050EC84(typeName, "Object") == 0;
}

// 0x140941160 (82B)
bool DataType_MatchNames_140941160(void*, const char* typeName) {
    return DataStr_CompareI_14050EC84(typeName, "Alpha") == 0
        || DataStr_CompareI_14050EC84(typeName, "Animation") == 0
        || DataStr_CompareI_14050EC84(typeName, "Object") == 0;
}

// 0x140941250 (63B)
bool DataType_MatchNames_140941250(void*, const char* typeName) {
    return DataStr_CompareI_14050EC84(typeName, "Animation") == 0
        || DataStr_CompareI_14050EC84(typeName, "Object") == 0;
}

// 0x140941320 (63B)
bool DataType_MatchNames_140941320(void*, const char* typeName) {
    return DataStr_CompareI_14050EC84(typeName, "AnimationGroup") == 0
        || DataStr_CompareI_14050EC84(typeName, "Object") == 0;
}

// 0x1409413F0 (63B)
bool DataType_MatchNames_1409413F0(void*, const char* typeName) {
    return DataStr_CompareI_14050EC84(typeName, "ControlPoint") == 0
        || DataStr_CompareI_14050EC84(typeName, "Object") == 0;
}

// 0x1409416A0 (101B)
bool DataType_MatchNames_1409416A0(void*, const char* typeName) {
    return DataStr_CompareI_14050EC84(typeName, "LineTranslation") == 0
        || DataStr_CompareI_14050EC84(typeName, "Translation") == 0
        || DataStr_CompareI_14050EC84(typeName, "Animation") == 0
        || DataStr_CompareI_14050EC84(typeName, "Object") == 0;
}

// 0x1409418B0 (82B)
bool DataType_MatchNames_1409418B0(void*, const char* typeName) {
    return DataStr_CompareI_14050EC84(typeName, "Rotation") == 0
        || DataStr_CompareI_14050EC84(typeName, "Animation") == 0
        || DataStr_CompareI_14050EC84(typeName, "Object") == 0;
}

// 0x1409419B0 (82B)
bool DataType_MatchNames_1409419B0(void*, const char* typeName) {
    return DataStr_CompareI_14050EC84(typeName, "Scale") == 0
        || DataStr_CompareI_14050EC84(typeName, "Animation") == 0
        || DataStr_CompareI_14050EC84(typeName, "Object") == 0;
}

// 0x140941A50 (82B)
bool DataType_MatchNames_140941A50(void*, const char* typeName) {
    return DataStr_CompareI_14050EC84(typeName, "TextureCoordTranslation") == 0
        || DataStr_CompareI_14050EC84(typeName, "Animation") == 0
        || DataStr_CompareI_14050EC84(typeName, "Object") == 0;
}

// 0x140941B50 (82B)
bool DataType_MatchNames_140941B50(void*, const char* typeName) {
    return DataStr_CompareI_14050EC84(typeName, "Translation") == 0
        || DataStr_CompareI_14050EC84(typeName, "Animation") == 0
        || DataStr_CompareI_14050EC84(typeName, "Object") == 0;
}

// 0x14094B950 (101B)
bool DataType_MatchNames_14094B950(void*, const char* typeName) {
    return DataStr_CompareI_14050EC84(typeName, "MaskTexture") == 0
        || DataStr_CompareI_14050EC84(typeName, "Texture") == 0
        || DataStr_CompareI_14050EC84(typeName, "Region") == 0
        || DataStr_CompareI_14050EC84(typeName, "Object") == 0;
}

// 0x140952C10 (101B)
bool DataType_MatchNames_140952C10(void*, const char* typeName) {
    return DataStr_CompareI_14050EC84(typeName, "Line") == 0
        || DataStr_CompareI_14050EC84(typeName, "Texture") == 0
        || DataStr_CompareI_14050EC84(typeName, "Region") == 0
        || DataStr_CompareI_14050EC84(typeName, "Object") == 0;
}

// 0x1415E5750 (92B)
bool DataType_MatchNames_1415E5750(void*, const char* typeName) {
    return DataStr_CompareI_14050EC84(typeName, "EXHAUSTION") == 0
        || DataStr_CompareI_14050EC84(typeName, "BREATH") == 0
        || DataStr_CompareI_14050EC84(typeName, "FEIGNDEATH") == 0;
}

// 0x14171EF50 (101B)
bool DataType_MatchNames_14171EF50(void*, const char* typeName) {
    return DataStr_CompareI_14050EC84(typeName, "ModelScene") == 0
        || DataStr_CompareI_14050EC84(typeName, "Frame") == 0
        || DataStr_CompareI_14050EC84(typeName, "Region") == 0
        || DataStr_CompareI_14050EC84(typeName, "Object") == 0;
}

// 0x141851690 (101B)
bool DataType_MatchNames_141851690(void*, const char* typeName) {
    return DataStr_CompareI_14050EC84(typeName, "Minimap") == 0
        || DataStr_CompareI_14050EC84(typeName, "Frame") == 0
        || DataStr_CompareI_14050EC84(typeName, "Region") == 0
        || DataStr_CompareI_14050EC84(typeName, "Object") == 0;
}

// 0x1418AF430 (139B)
bool DataType_MatchNames_1418AF430(void*, const char* typeName) {
    return DataStr_CompareI_14050EC84(typeName, "CinematicModel") == 0
        || DataStr_CompareI_14050EC84(typeName, "PlayerModel") == 0
        || DataStr_CompareI_14050EC84(typeName, "Model") == 0
        || DataStr_CompareI_14050EC84(typeName, "Frame") == 0
        || DataStr_CompareI_14050EC84(typeName, "Region") == 0
        || DataStr_CompareI_14050EC84(typeName, "Object") == 0;
}

// 0x1418B2860 (101B)
bool DataType_MatchNames_1418B2860(void*, const char* typeName) {
    return DataStr_CompareI_14050EC84(typeName, "Cooldown") == 0
        || DataStr_CompareI_14050EC84(typeName, "Frame") == 0
        || DataStr_CompareI_14050EC84(typeName, "Region") == 0
        || DataStr_CompareI_14050EC84(typeName, "Object") == 0;
}

// 0x1418B62A0 (139B)
bool DataType_MatchNames_1418B62A0(void*, const char* typeName) {
    return DataStr_CompareI_14050EC84(typeName, "DressUpModel") == 0
        || DataStr_CompareI_14050EC84(typeName, "PlayerModel") == 0
        || DataStr_CompareI_14050EC84(typeName, "Model") == 0
        || DataStr_CompareI_14050EC84(typeName, "Frame") == 0
        || DataStr_CompareI_14050EC84(typeName, "Region") == 0
        || DataStr_CompareI_14050EC84(typeName, "Object") == 0;
}

// 0x1418C36E0 (139B)
bool DataType_MatchNames_1418C36E0(void*, const char* typeName) {
    return DataStr_CompareI_14050EC84(typeName, "TabardModel") == 0
        || DataStr_CompareI_14050EC84(typeName, "PlayerModel") == 0
        || DataStr_CompareI_14050EC84(typeName, "Model") == 0
        || DataStr_CompareI_14050EC84(typeName, "Frame") == 0
        || DataStr_CompareI_14050EC84(typeName, "Region") == 0
        || DataStr_CompareI_14050EC84(typeName, "Object") == 0;
}

// 0x1418D3E60 (101B)
bool DataType_MatchNames_1418D3E60(void*, const char* typeName) {
    return DataStr_CompareI_14050EC84(typeName, "UnitPositionFrame") == 0
        || DataStr_CompareI_14050EC84(typeName, "Frame") == 0
        || DataStr_CompareI_14050EC84(typeName, "Region") == 0
        || DataStr_CompareI_14050EC84(typeName, "Object") == 0;
}

// 0x14242F860 (101B)
bool DataType_MatchNames_14242F860(void*, const char* typeName) {
    return DataStr_CompareI_14050EC84(typeName, "Browser") == 0
        || DataStr_CompareI_14050EC84(typeName, "Frame") == 0
        || DataStr_CompareI_14050EC84(typeName, "Region") == 0
        || DataStr_CompareI_14050EC84(typeName, "Object") == 0;
}

// 0x14244BFD0 (101B)
bool DataType_MatchNames_14244BFD0(void*, const char* typeName) {
    return DataStr_CompareI_14050EC84(typeName, "StatusBar") == 0
        || DataStr_CompareI_14050EC84(typeName, "Frame") == 0
        || DataStr_CompareI_14050EC84(typeName, "Region") == 0
        || DataStr_CompareI_14050EC84(typeName, "Object") == 0;
}
