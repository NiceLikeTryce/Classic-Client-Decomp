#pragma once
// WoW Classic 1.14.2 Subsystem CVar Registrars (Tier 1 Core/Gx + Tier 2-4 UI/Voice/Nameplates).
#include "wow/types.h"
#include <cstddef>

namespace wow {

struct CVarEntry;
using CVarCallback = u8 (*)(CVarEntry* cvar, const char* old_val, const char* new_val, void* user_data);

// Tier 1 Core & Graphics Engine CVar registrars
void client_register_core_cvars_14024AFF0();
void gx_register_vsync_cvars_1406D6BB0();
void component_texture_register_cvars_14061C400();

// Tier 2-4 UI, Nameplate, Voice & Phasing CVar registrars
void nameplate_register_cvars_141628BF0();
void voice_chat_register_cvars_1418E8F10();
void unit_phasing_register_cvars_14138F660();
void ui_scale_register_cvars_1415EE980();

} // namespace wow
