#include "wow/ui.h"

#include <cstdint>

namespace wow {

namespace {

struct StatFormatEntry {
    const char* token;
    int32_t flags;
    uint32_t pad0c;
    void* handler;
};
static_assert(sizeof(StatFormatEntry) == 0x18, "StatFormatEntry size mismatch");

using InsertTokenFn = StatFormatEntry* (*)(void*, const char**);
const auto fn_insert_token = reinterpret_cast<InsertTokenFn>(0x1417F5010ULL);

static void reg_tok(void* map, const char* key, uint64_t handler_va) {
    StatFormatEntry* slot = fn_insert_token(map, &key);
    slot->token = key;
    slot->flags = 0;
    slot->pad0c = 0;
    slot->handler = reinterpret_cast<void*>(handler_va);
}

} // namespace

// 0x1417F8400 (979B) - UiRegisterTooltipStatFormatTokens
void __fastcall UiRegisterTooltipStatFormatTokens(void* token_map, uint64_t default_handler_va) {
    reg_tok(token_map, "mws", default_handler_va);
    reg_tok(token_map, "MWS", default_handler_va);
    reg_tok(token_map, "ows", default_handler_va);
    reg_tok(token_map, "OWS", default_handler_va);
    reg_tok(token_map, "rws", default_handler_va);
    reg_tok(token_map, "RWS", default_handler_va);

    reg_tok(token_map, "pl", 0x1418EFE20ULL);
    reg_tok(token_map, "PL", 0x1418EFE20ULL);

    reg_tok(token_map, "hnd", 0x1418F1F10ULL);
    reg_tok(token_map, "HND", 0x1418F1F10ULL);

    reg_tok(token_map, "sp", 0x1418F18C0ULL);
    reg_tok(token_map, "SP", 0x1418F18C0ULL);

    reg_tok(token_map, "sph", 0x1418F1A20ULL);
    reg_tok(token_map, "spn", 0x1418F1A20ULL);
    reg_tok(token_map, "spfi", 0x1418F1A20ULL);
    reg_tok(token_map, "spfr", 0x1418F1A20ULL);
    reg_tok(token_map, "sps", 0x1418F1A20ULL);
}

} // namespace wow
