#include "wow/world.h"

#include <cstdint>

namespace {
inline std::uint32_t HashFnv1a32(const char* text) {
    std::uint32_t hash = 0x811C9DC5u;
    for (const auto* p = reinterpret_cast<const unsigned char*>(text); *p != 0; ++p) {
        hash = (hash ^ static_cast<std::uint32_t>(*p)) * 0x01000193u;
    }
    return hash;
}
} // namespace

extern "C" {
// 0x14020B0A0
void* sub_14020B0A0(std::uint64_t size, std::int32_t tag, const char* file, std::uint32_t fileHash, std::int32_t line, std::int32_t flags);
// 0x1404FFA10
void* sub_1404FFA10(void* dst, std::int32_t value, std::size_t bytes);
// 0x1406CCF60
void* sub_1406CCF60(const char* cvarName);
// 0x140860A60
void sub_140860A60(void* opcodeSlot, void* handler, std::int32_t flags);
// 0x14110F7F0
void* sub_14110F7F0(void* mem);
// 0x141103430
void sub_141103430();
// 0x141101D50
void sub_141101D50();
// 0x141106D40
void sub_141106D40(std::int32_t flag);
// 0x1401FE520
void sub_1401FE520();

// Spell client global dispatch slots
extern void* g_spellHandler_14337D7A8;
extern void* g_spellHandler_14337D7B8;
extern void* g_spellHandler_14337D7B0;
extern void* g_spellHandler_14337D6C8;
extern void* g_spellHandler_14337D6F0;
extern void* g_spellHandler_14337D688;
extern void* g_spellHandler_14337D6A8;
extern void* g_spellHandler_14337D6D8;
extern void* g_spellHandler_142F2F9B8;
extern void* g_spellHandler_142F2E9B8;
extern void* g_spellHandler_142F2E9F8;
extern void* g_spellHandler_142F2EA38;
extern void* g_spellHandler_142F2EFA8;
extern void* g_spellHandler_142F2E990;
extern void* g_spellHandler_14337D7E0;
extern void* g_spellHandler_14337D788;
extern void* g_spellHandler_14337D790;
extern void* g_spellHandler_142F2FDE0;
extern void* g_spellHandler_142F2F328;
extern void* g_spellHandler_142F2F308;
extern void* g_spellHandler_14337D5C8;
extern void* g_spellHandler_142F2FCD0;
extern void* g_spellHandler_14337D7D8;
extern void* g_spellHandler_14337D5F8;
extern void* g_spellHandler_14337D608;
extern void* g_spellHandler_14337D5A8;
extern void* g_spellHandler_14337D5B8;
extern void* g_spellHandler_14337D6D0;
extern void* g_spellHandler_14337D6E0;
extern void* g_spellHandler_14337D6F8;
extern void* g_spellHandler_14337D700;
extern void* g_spellHandler_142F2EB38;
extern void* g_spellHandler_142F2EB80;
extern void* g_spellHandler_14337D7A0;
extern void* g_spellHandler_14337D798;
extern void* g_spellHandler_142F2FF40;
extern void* g_spellHandler_14337D4F8;
extern void* g_spellHandler_14337D7C0;
extern void* g_spellHandler_142F30460;

// Spell client handler targets
extern char g_spellFn_1410BC880[];
extern char g_spellFn_1410BD6C0[];
extern char g_spellFn_1410BD4E0[];
extern char g_spellFn_1410BBCC0[];
extern char g_spellFn_1410BC840[];
extern char g_spellFn_1410BD2F0[];
extern char g_spellFn_1410BD260[];
extern char g_spellFn_1410BC310[];
extern char g_spellFn_1410BC020[];
extern char g_spellFn_1410BC0D0[];
extern char g_spellFn_1410BD830[];
extern char g_spellFn_1410BD7E0[];
extern char g_spellFn_1410BBE70[];
extern char g_spellFn_1410BC490[];
extern char g_spellFn_1410BD140[];
extern char g_spellFn_1410BCDD0[];
extern char g_spellFn_1410BD000[];
extern char g_spellFn_1410BBF40[];
extern char g_spellFn_1410BBF30[];
extern char g_spellFn_1410BD7D0[];
extern char g_spellFn_1410BC140[];
extern char g_spellFn_1410BC2E0[];
extern char g_spellFn_1410BC650[];
extern char g_spellFn_1410BFFA0[];
extern char g_spellFn_1410C02F0[];
extern char g_spellFn_1410C05B0[];
extern char g_spellFn_1410C04F0[];
extern char g_spellFn_1410C0020[];
extern char g_spellFn_1410C00B0[];
extern char g_spellFn_1410C0100[];
extern char g_spellFn_1410C0150[];
extern char g_spellFn_1410BBEC0[];
extern char g_spellFn_1410BBE10[];
extern char g_spellFn_1410C0250[];
extern char g_spellFn_1410C01B0[];
extern char g_spellFn_1410BC250[];
extern char g_spellFn_1410BC500[];
extern char g_spellFn_1410BBF80[];
extern char g_spellFn_1401FE520[];

// Spell client state & opcode slots
extern void* g_spellManager_142F35530;
extern std::uint64_t g_spellQueueA_142F354F0[2];
extern std::uint64_t g_spellQueueB_142F35500[2];
extern std::uint64_t g_spellQueueC_142F35510[2];
extern std::uint64_t g_spellQueueD_142F35420[2];
extern std::uint64_t g_spellQueueE_142F354D8[2];
extern std::uint8_t g_spellBufA_142F35550[0x5000];
extern std::uint8_t g_spellBufB_142F3A550[0x5000];
extern std::uint32_t g_spellState_142F34E4C;
extern std::uint32_t g_spellState_142F35544;
extern std::uint32_t g_spellState_142F35548;
extern std::uint32_t g_spellState_142F3554C;
extern std::uint32_t g_spellState_142F3F550;
extern std::uint32_t g_spellState_142F3F55C;
extern std::uint32_t g_spellState_142F3F560;
extern std::uint8_t g_spellFlag_142F35430;
extern std::uint8_t g_spellFlag_142F354E8;
extern void* g_errorSpeechCvar_142F3F568;

extern std::uint8_t g_spellOp_142D076A0[];
extern std::uint8_t g_spellOp_142CE6650[];
extern std::uint8_t g_spellOp_142CD43B0[];
extern std::uint8_t g_spellOp_142CD3FD0[];
extern std::uint8_t g_spellOp_142CD3A00[];
extern char g_spellCb_1410C03E0[];
extern char g_spellCb_1410C0450[];
extern char g_spellCb_1410C04E0[];
extern char g_spellCb_1410C04C0[];
extern char g_spellCb_1410C04D0[];
} // extern "C"

// 0x1410D8CC0 (1024B)
void WorldSpell_InitializeClient_1410D8CC0() {
    g_spellHandler_14337D7A8 = g_spellFn_1410BC880;
    g_spellHandler_14337D7B8 = g_spellFn_1410BD6C0;
    g_spellHandler_14337D7B0 = g_spellFn_1410BD4E0;
    g_spellHandler_14337D6C8 = g_spellFn_1410BBCC0;
    g_spellHandler_14337D6F0 = g_spellFn_1410BC840;
    g_spellHandler_14337D688 = g_spellFn_1410BD2F0;
    g_spellHandler_14337D6A8 = g_spellFn_1410BD260;
    g_spellHandler_14337D6D8 = g_spellFn_1410BC310;
    g_spellHandler_142F2F9B8 = g_spellFn_1410BC020;
    g_spellHandler_142F2E9B8 = g_spellFn_1410BC0D0;
    g_spellHandler_142F2E9F8 = g_spellFn_1410BD830;
    g_spellHandler_142F2EA38 = g_spellFn_1410BD7E0;
    g_spellHandler_142F2EFA8 = g_spellFn_1410BBE70;
    g_spellHandler_142F2E990 = g_spellFn_1410BC490;
    g_spellHandler_14337D7E0 = g_spellFn_1410BD140;
    g_spellHandler_14337D788 = g_spellFn_1410BCDD0;
    g_spellHandler_14337D790 = g_spellFn_1410BD000;
    g_spellHandler_142F2FDE0 = g_spellFn_1410BBF40;
    g_spellHandler_142F2F328 = g_spellFn_1410BBF30;
    g_spellHandler_142F2F308 = g_spellFn_1410BD7D0;
    g_spellHandler_14337D5C8 = g_spellFn_1410BC140;
    g_spellHandler_142F2FCD0 = g_spellFn_1410BC2E0;
    g_spellHandler_14337D7D8 = g_spellFn_1410BC650;
    g_spellHandler_14337D5F8 = g_spellFn_1410BFFA0;
    g_spellHandler_14337D608 = g_spellFn_1410C02F0;
    g_spellHandler_14337D5A8 = g_spellFn_1410C05B0;
    g_spellHandler_14337D5B8 = g_spellFn_1410C04F0;
    g_spellHandler_14337D6D0 = g_spellFn_1410C0020;
    g_spellHandler_14337D6E0 = g_spellFn_1410C00B0;
    g_spellHandler_14337D6F8 = g_spellFn_1410C0100;
    g_spellHandler_14337D700 = g_spellFn_1410C0150;
    g_spellHandler_142F2EB38 = g_spellFn_1410BBEC0;
    g_spellHandler_142F2EB80 = g_spellFn_1410BBE10;
    g_spellHandler_14337D7A0 = g_spellFn_1410C0250;
    g_spellHandler_14337D798 = g_spellFn_1410C01B0;
    g_spellHandler_142F2FF40 = g_spellFn_1410BC250;
    g_spellHandler_14337D4F8 = g_spellFn_1410BC500;
    g_spellHandler_14337D7C0 = g_spellFn_1410BBF80;
    g_spellHandler_142F30460 = g_spellFn_1401FE520;

    if (g_spellManager_142F35530 == nullptr) {
        constexpr const char* kSourceFile = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Magic\\MagicClient\\Spell_C.cpp";
        void* mem = sub_14020B0A0(0x28u, 3, kSourceFile, HashFnv1a32(kSourceFile), 0x2DEA, 0);
        g_spellManager_142F35530 = sub_14110F7F0(mem);
    }

    g_spellQueueA_142F354F0[0] = 0ull;
    g_spellQueueA_142F354F0[1] = 0ull;
    g_spellQueueB_142F35500[0] = 0ull;
    g_spellQueueB_142F35500[1] = 0ull;
    g_spellState_142F34E4C = 0u;
    sub_1404FFA10(g_spellBufA_142F35550, 0, sizeof(g_spellBufA_142F35550));
    sub_1404FFA10(g_spellBufB_142F3A550, 0, sizeof(g_spellBufB_142F3A550));
    g_spellQueueC_142F35510[0] = 0ull;
    g_spellQueueC_142F35510[1] = 0ull;
    g_spellState_142F35544 = 0u;
    g_spellState_142F35548 = 0u;
    g_spellState_142F3554C = 0x129u;
    g_spellState_142F3F550 = 0u;
    g_spellState_142F3F55C = 0u;
    g_spellState_142F3F560 = 0u;
    g_errorSpeechCvar_142F3F568 = sub_1406CCF60("Sound_EnableErrorSpeech");
    sub_141103430();
    sub_141101D50();
    g_spellQueueD_142F35420[0] = 0ull;
    g_spellQueueD_142F35420[1] = 0ull;
    g_spellFlag_142F35430 = 0u;
    g_spellFlag_142F354E8 = 1u;
    g_spellQueueE_142F354D8[0] = 0ull;
    g_spellQueueE_142F354D8[1] = 0ull;
    sub_140860A60(g_spellOp_142D076A0, g_spellCb_1410C03E0, 0);
    sub_140860A60(g_spellOp_142CE6650, g_spellCb_1410C0450, 0);
    sub_140860A60(g_spellOp_142CD43B0, g_spellCb_1410C04E0, 0);
    sub_140860A60(g_spellOp_142CD3FD0, g_spellCb_1410C04C0, 0);
    sub_140860A60(g_spellOp_142CD3A00, g_spellCb_1410C04D0, 0);
    sub_141106D40(0);
    sub_1401FE520();
}
