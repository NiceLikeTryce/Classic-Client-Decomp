#include "wow/ui.h"

#include <cstdint>
#include <cstring>

namespace wow {

namespace {

struct StringView {
    void* vtbl;
    uint32_t* outId;
    uint8_t* outByte;
};

struct NameOut {
    const char* a;
    const char* b;
};

using FindSpeciesFn = int32_t (*)(void* db, uint32_t id, const void* ctx, void* cb, uint32_t flag);
using FindNameFn = int32_t (*)(void* db, uint32_t id, const void* ctx, void* cb, uint32_t flag);
using GetPetEntryFn = uint8_t* (*)(const void* guid);
using IsWildFn = int32_t (*)(uint8_t* pet);
using IsFavoriteFn = uint8_t (*)(uint8_t* pet);

const auto fn_findSpecies = reinterpret_cast<FindSpeciesFn>(0x141672510ULL);
const auto fn_findName = reinterpret_cast<FindNameFn>(0x1416728D0ULL);
const auto fn_getPetEntry = reinterpret_cast<GetPetEntryFn>(0x141671E80ULL);
const auto fn_isWild = reinterpret_cast<IsWildFn>(0x141674E50ULL);
const auto fn_isFavorite = reinterpret_cast<IsFavoriteFn>(0x14166F980ULL);

static void* const g_speciesDb = reinterpret_cast<void*>(0x142CF9690ULL);
static void* const g_nameDb = reinterpret_cast<void*>(0x142CD4DC0ULL);
static void* const g_speciesCb = reinterpret_cast<void*>(0x1416731F0ULL);
static void* const g_speciesCtxVtbl = reinterpret_cast<void*>(0x1427FD4F0ULL);
static void* const g_nameCtxVtbl = reinterpret_cast<void*>(0x1427FD520ULL);
static const int32_t* const g_sortMode = reinterpret_cast<const int32_t*>(0x1431A6838ULL);

inline int32_t StrCmpSimple(const char* a, const char* b) {
    while (*a == *b) {
        if (*a == '\0') {
            return 0;
        }
        ++a;
        ++b;
    }
    return (*reinterpret_cast<const uint8_t*>(a) < *reinterpret_cast<const uint8_t*>(b)) ? -1 : 1;
}

} // namespace

// 0x141677D70 (1028B) - BattlePet_CompareEntries
bool BattlePet_CompareEntries(const uint8_t* a, const uint8_t* b) {
    if (a[0x1C] != b[0x1C]) {
        uint64_t aHi = reinterpret_cast<const UiBattlepetCmp_ALayout*>(a)->off_0x10_uint64_t;
        uint64_t bHi = reinterpret_cast<const UiBattlepetCmp_BLayout*>(b)->off_0x10_uint64_t;
        if (aHi != bHi) {
            return aHi < bHi;
        }
        return reinterpret_cast<const UiBattlepetCmp_ALayout*>(a)->off_0x8_uint64_t < reinterpret_cast<const UiBattlepetCmp_BLayout*>(b)->off_0x8_uint64_t;
    }

    uint32_t nameIdA = 0;
    uint32_t nameIdB = 0;
    uint8_t typeA = 10;
    uint8_t typeB = 10;
    StringView svA{g_speciesCtxVtbl, &nameIdA, &typeA};
    StringView svB{g_speciesCtxVtbl, &nameIdB, &typeB};
    if (fn_findSpecies(g_speciesDb, reinterpret_cast<const UiBattlepetCmp_ALayout*>(a)->off_0x18_uint32_t, &svA, g_speciesCb, 1) != 0 ||
        fn_findSpecies(g_speciesDb, reinterpret_cast<const UiBattlepetCmp_BLayout*>(b)->off_0x18_uint32_t, &svB, g_speciesCb, 1) != 0) {
        return false;
    }

    NameOut names{};
    struct NameView {
        void* vtbl;
        const char** out;
    };
    NameView nvA{g_nameCtxVtbl, &names.a};
    NameView nvB{g_nameCtxVtbl, &names.b};
    if (fn_findName(g_nameDb, nameIdA, &nvA, g_speciesCb, 1) != 0 ||
        fn_findName(g_nameDb, nameIdB, &nvB, g_speciesCb, 1) != 0) {
        return false;
    }

    uint8_t* petA = fn_getPetEntry(a + 0x08);
    uint8_t* petB = fn_getPetEntry(b + 0x08);
    if (!petA) {
        return petB == nullptr ? false : true;
    }
    if (!petB) {
        return false;
    }

    uint32_t flagsA = reinterpret_cast<const UiBattlepetCmp_PetaLayout*>(petA)->off_0x28_uint32_t;
    uint32_t flagsB = reinterpret_cast<const UiBattlepetCmp_PetbLayout*>(petB)->off_0x28_uint32_t;
    bool wildA = (static_cast<int8_t>(flagsA) < 0) || (fn_isWild(petA) != 0);
    bool wildB = (static_cast<int8_t>(flagsB) < 0) || (fn_isWild(petB) != 0);
    if (wildA != wildB) {
        return wildA;
    }

    bool ownedA = (flagsA & 1u) != 0;
    bool ownedB = (flagsB & 1u) != 0;
    if (ownedA != ownedB) {
        return ownedA;
    }

    int32_t mode = *g_sortMode;
    if (mode != 0) {
        bool favA = fn_isFavorite(petA) != 0;
        bool favB = fn_isFavorite(petB) != 0;
        if (favA != favB) {
            return !favA;
        }
        if (ownedA) {
            if (mode == 1) {
                int32_t lvA = reinterpret_cast<const UiBattlepetCmp_PetaLayout*>(petA)->off_0x1C_int32_t;
                int32_t lvB = reinterpret_cast<const UiBattlepetCmp_PetbLayout*>(petB)->off_0x1C_int32_t;
                if (lvA != lvB) {
                    return lvA > lvB;
                }
            } else if (mode == 2) {
                if (petA[0x24] != petB[0x24]) {
                    return petA[0x24] > petB[0x24];
                }
                int32_t lvA = reinterpret_cast<const UiBattlepetCmp_PetaLayout*>(petA)->off_0x1C_int32_t;
                int32_t lvB = reinterpret_cast<const UiBattlepetCmp_PetbLayout*>(petB)->off_0x1C_int32_t;
                if (lvA != lvB) {
                    return lvA > lvB;
                }
            } else if (mode == 3 && typeA != typeB) {
                return typeA < typeB;
            }
        } else if (mode == 3 && typeA != typeB) {
            return typeA < typeB;
        }
    }
    return StrCmpSimple(names.a, names.b) < 0;
}

} // namespace wow
