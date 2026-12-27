#include "wow/ui.h"
#include "wow/stub.h"

namespace wow {

// Classic/Source/UIUtil/Tooltip.cpp
void CGTooltip::clear_lines() noexcept {
    WOW_STUB("CGTooltip::clear_lines");
}

void CGTooltip::set_owner(void* /*owner*/, u32 /*anchor*/) noexcept {
    WOW_STUB("CGTooltip::set_owner");
}

void CGTooltip::add_line(const char* /*text*/, f32 /*r*/, f32 /*g*/, f32 /*b*/, bool /*wrap*/) noexcept {
    WOW_STUB("CGTooltip::add_line");
}

void CGTooltip::show() noexcept {
    WOW_STUB("CGTooltip::show");
}

void CGTooltip::hide() noexcept {
    WOW_STUB("CGTooltip::hide");
}

// Classic/Source/Ui/GameUI.cpp
i32 CGGameUI::initialize() noexcept {
    WOW_STUB_RET("CGGameUI::initialize", 0);
}

void CGGameUI::shutdown() noexcept {
    WOW_STUB("CGGameUI::shutdown");
}

void CGGameUI::update(f32 /*dt*/) noexcept {
    WOW_STUB("CGGameUI::update");
}

void CGGameUI::set_target(u64 /*guid_lo*/, u64 /*guid_hi*/) noexcept {
    WOW_STUB("CGGameUI::set_target");
}

void CGGameUI::clear_target() noexcept {
    WOW_STUB("CGGameUI::clear_target");
}

// Classic/Source/Ui/PartyInfo.cpp
i32 CGPartyInfo::get_num_members() const noexcept {
    WOW_STUB_RET("CGPartyInfo::get_num_members", 0);
}

bool CGPartyInfo::is_in_raid() const noexcept {
    WOW_STUB_RET("CGPartyInfo::is_in_raid", false);
}

void CGPartyInfo::update_roster() noexcept {
    WOW_STUB("CGPartyInfo::update_roster");
}

// Classic/Source/Ui/ContainerFrame.cpp
void CGContainerFrame::open_bag(i32 /*bag_id*/) noexcept {
    WOW_STUB("CGContainerFrame::open_bag");
}

void CGContainerFrame::close_bag(i32 /*bag_id*/) noexcept {
    WOW_STUB("CGContainerFrame::close_bag");
}

void CGContainerFrame::refresh_slots() noexcept {
    WOW_STUB("CGContainerFrame::refresh_slots");
}

// Classic/Source/Ui/CommentatorFrame.cpp
void CGCommentatorFrame::update_camera(f32 /*dt*/) noexcept {
    WOW_STUB("CGCommentatorFrame::update_camera");
}

void CGCommentatorFrame::set_mode(u32 /*mode*/) noexcept {
    WOW_STUB("CGCommentatorFrame::set_mode");
}

// Classic/Source/Ui/NamePlateFrame.cpp & NamePlateManager.cpp
void CGNamePlateFrame::update_layout() noexcept {
    WOW_STUB("CGNamePlateFrame::update_layout");
}

void CNamePlateManager::refresh_all() noexcept {
    WOW_STUB("CNamePlateManager::refresh_all");
}

// Classic/Source/Ui/PetInfo.cpp, ChatFrame.cpp, PortraitButton.cpp
void CPetInfo::update_actions() noexcept {
    WOW_STUB("CPetInfo::update_actions");
}

void CGChatFrame::add_message(const char* /*text*/, u32 /*channel_type*/) noexcept {
    WOW_STUB("CGChatFrame::add_message");
}

void CPortraitButton::set_unit_portrait(void* /*unit*/) noexcept {
    WOW_STUB("CPortraitButton::set_unit_portrait");
}

// Classic/Source/Ui/CSimpleCheckoutFrame.cpp (vtable 0x142804ba8)
void CSimpleCheckoutFrame::on_show() noexcept {
    WOW_STUB("CSimpleCheckoutFrame::on_show");
}

void CSimpleCheckoutFrame::on_hide() noexcept {
    WOW_STUB("CSimpleCheckoutFrame::on_hide");
}

void CSimpleCheckoutFrame::on_update(f32 /*dt*/) noexcept {
    WOW_STUB("CSimpleCheckoutFrame::on_update");
}

i32 CSimpleCheckoutFrame::open_url(const char* /*url*/) noexcept {
    WOW_STUB_RET("CSimpleCheckoutFrame::open_url", 0);
}

void CSimpleCheckoutFrame::cancel() noexcept {
    WOW_STUB("CSimpleCheckoutFrame::cancel");
}

// Classic/Source/UIUtil/SharedScriptEvents.cpp (vtables 0x142770be0 & 0x1427707c8)
void CSharedScriptEvents::register_handlers() noexcept {
    WOW_STUB("CSharedScriptEvents::register_handlers");
}

void CSharedScriptEvents::unregister_handlers() noexcept {
    WOW_STUB("CSharedScriptEvents::unregister_handlers");
}

void CSharedScriptEvents::dispatch_event(u32 /*event_id*/) noexcept {
    WOW_STUB("CSharedScriptEvents::dispatch_event");
}

// Classic/Source/Ui/LootObject.cpp (vtable 0x142788968)
i32 CLootObject::get_num_items() const noexcept {
    WOW_STUB_RET("CLootObject::get_num_items", 0);
}

void CLootObject::clear() noexcept {
    WOW_STUB("CLootObject::clear");
}

} // namespace wow
