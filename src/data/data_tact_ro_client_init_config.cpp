#include <cstdint>
#include <cstring>
#include "wow/types.h"
#include "wow/data.h"

namespace {

struct TactRefVtbl {
    void* pad0;
    void (__fastcall* addRef)(void* self);
    void (__fastcall* release)(void* self);
};

struct TactRefObj {
    TactRefVtbl* vtbl;
};

struct ReadOnlyClientInit {
    std::uint8_t pad0[0x18];
    const char* rootPath;
};

struct ReadOnlyClientState {
    std::uint8_t pad0[0xE0];
    TactRefObj* configStorage;
};

struct ConfigStorageParams {
    char* path;
    std::uint8_t readOnly;
};

inline std::uint32_t fnv1a_tag(const char* text) {
    std::uint32_t h = 0x811C9DC5u;
    for (const char* p = text; *p != '\0'; ++p) {
        h ^= static_cast<std::uint8_t>(*p);
        h *= 0x1000193u;
    }
    return h;
}

} // namespace

extern "C" {
// 0x14020ACE0
void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line);
// 0x14020B000
void blz_free_14020a400(void* ptr);
// 0x1403DD760
void w57c_NormalizePath(char* path);
// 0x1404FFE30
void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t size);
// 0x142184480
TactRefObj** w57c_CreateConfigStorage(TactRefObj** out, ConfigStorageParams* init, std::int32_t* outErr);
// 0x14290BA20
extern const char g_tact_ro_client_file_14290ba20[];
}

// 0x142137490 (327B) - TactReadOnlyClientInitConfig
extern "C" std::int32_t __fastcall TactReadOnlyClientInitConfig(ReadOnlyClientState* state, const ReadOnlyClientInit* init) {
    const std::size_t rootLen = std::strlen(init->rootPath);
    char* configPath = static_cast<char*>(
        blz_alloc_tagged_14020a0e0(rootLen + 8, 11, g_tact_ro_client_file_14290ba20,
                                   fnv1a_tag(g_tact_ro_client_file_14290ba20 + 1), 0x122));
    w92_memmove_1404ffe30(configPath, init->rootPath, rootLen);
    const char suffix[8] = { '/', 'c', 'o', 'n', 'f', 'i', 'g', '\0' };
    std::memcpy(configPath + rootLen, suffix, sizeof(suffix));
    w57c_NormalizePath(configPath);

    ConfigStorageParams params{ configPath, 1 };
    TactRefObj* tempHolder = nullptr;
    TactRefObj** outSlot = w57c_CreateConfigStorage(&tempHolder, &params, nullptr);
    TactRefObj* created = *outSlot;
    if (created != nullptr) {
        created->vtbl->addRef(created);
        if (*outSlot != nullptr) {
            (*outSlot)->vtbl->release(*outSlot);
        }
        *outSlot = nullptr;
    }
    if (tempHolder != nullptr) {
        tempHolder->vtbl->release(tempHolder);
    }

    std::int32_t result = 0;
    if (created == nullptr) {
        result = 1;
    } else {
        if (state->configStorage != created) {
            if (state->configStorage != nullptr) {
                state->configStorage->vtbl->release(state->configStorage);
            }
            state->configStorage = created;
            created->vtbl->addRef(created);
        }
        created->vtbl->release(created);
    }

    if (configPath != nullptr) {
        blz_free_14020a400(configPath);
    }
    return result;
}
