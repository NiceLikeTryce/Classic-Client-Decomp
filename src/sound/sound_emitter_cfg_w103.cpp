// 0x1415313B0 (1247B) - SoundEmitter_ConfigureFromEntry
// Reconstructed from orig/wow_world_module.exe (DBCTypes.h)

#include "wow/sound.h"
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

using FnDb2GetRecord = const uint8_t* (*)(void* db2, uint32_t id, uint32_t a, uint32_t* outStatus);
using FnDb2GetU8 = uint8_t (*)(const uint8_t* rec);
using FnDb2GetU16 = uint16_t (*)(const uint8_t* rec);
using FnDb2GetU32 = uint32_t (*)(const uint8_t* rec);
using FnSoundCheckFlag = bool (*)(uint32_t id);
using FnCopyGuid = void (*)(void* dst, const void* src);
using FnEmitterBindGuid = void (*)(void* emitter, const void* guid, uint32_t slot);
using FnSoundPickRange = uint32_t (*)(uint32_t base, uint32_t extra);
using FnBuildSoundFilter = void (*)(void* iter, void* outKey);
using FnSMemFree = void (*)(void* ptr, const char* file, int32_t line, uint32_t tag);

} // namespace

void SoundEmitter_ConfigureFromEntry(SoundEmitterCfg* emitter, const float* fallbackPos, const SoundEmitterEntryCfg* entry, uint32_t emitterId) {
    uint32_t playMode = entry->play_mode;
    emitter->play_mode = playMode;
    emitter->param_2e4 = entry->param_13c;
    emitter->param_2ec = entry->param_144;
    emitter->param_2f0 = entry->param_148;

    if (playMode > 1 && entry->flag_161 == 0) {
        emitter->param_f8 = 0;
    }

    const SoundSourceObj* sourceObj = entry->source_obj;
    if (sourceObj) {
        if (sourceObj->has_pos != 0) {
            emitter->has_pos = 1;
            std::memcpy(emitter->pos, sourceObj->pos, 12);
        } else {
            emitter->has_pos = 0;
            std::memset(emitter->pos, 0, 12);
        }
    } else if (fallbackPos) {
        emitter->has_pos = 1;
        std::memcpy(emitter->pos, fallbackPos, 12);
    } else {
        emitter->has_pos = 0;
        std::memset(emitter->pos, 0, 12);
    }

    std::memcpy(emitter->offset_vec, entry->offset_vec, 12);
    emitter->emitter_id = emitterId;

    const auto db2Get = reinterpret_cast<FnDb2GetRecord>(0x1408644B0ULL);
    const SoundInfoRef* soundInfo = emitter->sound_info;
    const uint8_t* kitRec = nullptr;
    const uint8_t* advRec = nullptr;
    if (soundInfo) {
        uint32_t st1 = 0;
        kitRec = db2Get(reinterpret_cast<void*>(0x142D1A780ULL), soundInfo->kit_id, 0, &st1);
        soundInfo = emitter->sound_info;
        if (soundInfo) {
            uint32_t st2 = 0;
            advRec = db2Get(reinterpret_cast<void*>(0x142D199F0ULL), soundInfo->adv_id, 0, &st2);
            soundInfo = emitter->sound_info;
        }
    }

    uint32_t mode = entry->mode;
    uint8_t spatial = 2;
    if (mode == 0 && soundInfo) {
        if (advRec) {
            spatial = reinterpret_cast<FnDb2GetU8>(0x14151A060ULL)(advRec);
        } else {
            spatial = reinterpret_cast<FnSoundCheckFlag>(0x14152AE00ULL)(soundInfo->kit_id) ? 0 : 2;
        }
    } else if (mode == 1) {
        spatial = 0;
    }
    emitter->spatial_mode = spatial;

    if (entry->has_guid != 0) {
        uint64_t guidBuf[2] = {1, 0};
        reinterpret_cast<FnCopyGuid>(0x1402BF930ULL)(guidBuf, entry->guid);
        reinterpret_cast<FnEmitterBindGuid>(0x141542050ULL)(emitter, guidBuf, entry->guid_slot);
    }

    emitter->flag_12 = entry->flag_156;

    if (advRec) {
        bool hasDelay = false;
        if (entry->source_obj == nullptr) {
            hasDelay = true;
        } else if (emitter->spatial_mode == 2) {
            hasDelay = (entry->flag_163 != 0);
        } else if (emitter->spatial_mode <= 1) {
            uint32_t maxFade = reinterpret_cast<FnDb2GetU32>(0x141520210ULL)(advRec);
            if (maxFade != 0) {
                uint32_t minFade = reinterpret_cast<FnDb2GetU32>(0x14151F6A0ULL)(advRec);
                emitter->fade_ms = reinterpret_cast<FnSoundPickRange>(0x14152FB30ULL)(minFade, maxFade);
            }
            goto finish_dbc;
        }

        if (hasDelay) {
            uint32_t maxDelay = reinterpret_cast<FnDb2GetU32>(0x1415205F0ULL)(advRec);
            if (maxDelay != 0) {
                uint32_t minDelay = reinterpret_cast<FnDb2GetU32>(0x141520400ULL)(advRec);
                emitter->delay_ms = static_cast<int32_t>(
                    reinterpret_cast<FnSoundPickRange>(0x14152FB30ULL)(minDelay, maxDelay));
            }
            if (kitRec && (reinterpret_cast<FnDb2GetU16>(0x14133C720ULL)(kitRec) & 2) != 0) {
                if (emitter->bind_guid_lo != 0 || emitter->bind_guid_hi != 0) {
                    uintptr_t raw = emitter->mod_raw;
                    void* modObj = (raw & 1) ? reinterpret_cast<void*>(raw & ~1ULL) : &emitter->mod_raw;
                    if (modObj && (raw & 1) != 0) {
                        using FnGetScale = float (*)(void*, const void*);
                        auto fn = *reinterpret_cast<FnGetScale*>(*reinterpret_cast<uintptr_t*>(modObj) + 8);
                        float scale = fn(modObj, &emitter->bind_guid_lo);
                        emitter->delay_ms = static_cast<int32_t>(static_cast<float>(emitter->delay_ms) * scale);
                    }
                }
            }
        }
    }

finish_dbc:
    soundInfo = emitter->sound_info;
    if (soundInfo && emitter->filter_checked == 0) {
        struct FilterIter {
            int32_t state;
            uint32_t kitId;
            uint8_t* data;
            uint64_t count;
            uint64_t cap;
            uint8_t inlineBuf[0x2000];
        };
        struct KeyBuf {
            void* table;
            uint32_t kitId;
            uint32_t pad0C;
            int32_t foundState;
            uint32_t pad14[3];
        };
        const char* kDbcFile =
            "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";
        const auto smemFree = reinterpret_cast<FnSMemFree>(0x14020BD90ULL);

        uint32_t kitId = soundInfo->kit_id;
        KeyBuf keyBuf{};
        keyBuf.table = *reinterpret_cast<void**>(0x142D194B8ULL);
        keyBuf.kitId = kitId;
        FilterIter iter{};
        iter.state = -1;
        iter.kitId = kitId;
        iter.data = iter.inlineBuf;
        iter.cap = 0x8000000000000400ULL;
        reinterpret_cast<FnBuildSoundFilter>(0x1407018F0ULL)(&iter, &keyBuf);

        int64_t sentinelCap = static_cast<int64_t>(0x8000000000000400ULL);
        uint8_t workBuf[0x400] = {};
        uint8_t* workPtr = workBuf;
        if (keyBuf.foundState != -1) {
            void* store = *reinterpret_cast<void**>(iter.inlineBuf + 0x4030 - 0x1FA0);
            (void)store;
            emitter->filter_checked = 1;
        }
        if (sentinelCap >= 0) {
            smemFree(workPtr, kDbcFile, 0xFF, 0);
        }
        if (static_cast<int64_t>(iter.cap) >= 0) {
            smemFree(iter.data, kDbcFile, 0xFF, 0);
        }
    }

    emitter->flag_33c = entry->flag_20;
}

} // namespace wow
