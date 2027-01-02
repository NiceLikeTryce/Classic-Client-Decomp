#include "wow/ui.h"

#include <cstddef>
#include <cstdint>

extern "C" {
extern const uint8_t* sub_1407A75B0(); // 0x1407A75B0
extern uint8_t* w98b_db2_get_1408638b0(void* db, uint32_t id, int32_t a, void* found); // 0x1408644B0
extern uint8_t g_data_1425E2615[]; // 0x1425E2615
extern uint8_t g_data_1427259D0[]; // 0x1427259D0
extern uint8_t g_data_142D16F50[]; // 0x142D16F50
}


namespace {

inline const char* ResolvePairString(const uint8_t* rec, size_t inlineOff, size_t dbRecOff) {
    using GetMetaFn = const uint8_t*(__cdecl*)();
    using GetRecordFn = const uint8_t*(__cdecl*)(void*, int32_t, uint32_t, uint8_t*);

    const auto getMeta = reinterpret_cast<GetMetaFn>(&sub_1407A75B0);
    const auto getRecord = reinterpret_cast<GetRecordFn>(&w98b_db2_get_1408638b0);
    const char* emptyStr = reinterpret_cast<const char*>(g_data_1425E2615);
    auto* const db = reinterpret_cast<void*>(g_data_142D16F50);
    const auto* tableOff = *reinterpret_cast<const uint8_t* const*>(g_data_1427259D0);

    const int32_t rel = *reinterpret_cast<const int32_t*>(rec + inlineOff);
    if (rel != 0 && rec[inlineOff + rel] != 0) {
        return reinterpret_cast<const char*>(rec + inlineOff + rel);
    }

    for (uint32_t i = 0U; i < 0x10U; ++i) {
        const uint8_t* meta = getMeta();
        uint16_t id = 0U;
        const auto* storage = *reinterpret_cast<const uint8_t* const*>(meta + 0x140);
        if (storage != nullptr) {
            const auto* basePtr = *reinterpret_cast<const uint8_t* const*>(storage + 0x08);
            const uint32_t rowSize = *reinterpret_cast<const uint32_t*>(storage + 0x30);
            const uint32_t rowCount = *reinterpret_cast<const uint32_t*>(storage + 0x40);
            if (static_cast<uint64_t>(rec - basePtr) < static_cast<uint64_t>(rowCount * rowSize)) {
                const auto* col = *reinterpret_cast<const uint32_t* const*>(meta + 0x10);
                if (col[0x188 / 4] == 4U) {
                    const uint32_t bitOff = col[0x18C / 4];
                    const uint32_t shiftR = 64U - col[0x190 / 4];
                    const uint32_t shiftL = shiftR - (bitOff & 7U);
                    const uint64_t raw = *reinterpret_cast<const uint64_t*>(rec + 0x10 + (bitOff >> 3));
                    const uint64_t idx = (raw << shiftL) >> shiftR;
                    const auto* pallet = *reinterpret_cast<const uint8_t* const*>(meta + 0x40);
                    const auto* arr = *reinterpret_cast<const uint16_t* const*>(pallet + 0x80);
                    id = arr[(idx << 4) * 2U + i * 2U];
                }
            }
        }
        if (id == 0U) {
            const int32_t arrOff = *reinterpret_cast<const int32_t*>(tableOff + 0x40);
            id = *reinterpret_cast<const uint16_t*>(rec + arrOff + i * 2U);
        }

        uint8_t dummy = 0;
        const uint8_t* sub = getRecord(db, static_cast<int16_t>(id), 0U, &dummy);
        if (sub == nullptr) {
            continue;
        }
        const int32_t subRel = *reinterpret_cast<const int32_t*>(sub + dbRecOff);
        const char* s = (subRel != 0) ? reinterpret_cast<const char*>(sub + dbRecOff + subRel) : emptyStr;
        if (s[0] != '\0') {
            return s;
        }
    }
    return nullptr;
}

}  // namespace

// 0x1416D6A20 (653B) - UiDb2_GetPairStrings
extern "C" void __cdecl UiDb2_GetPairStrings(const uint8_t* rec, const char** outFirst, const char** outSecond) {
    *outFirst = ResolvePairString(rec, 0x08U, 0x10U);
    *outSecond = ResolvePairString(rec, 0x0CU, 0x14U);
}
