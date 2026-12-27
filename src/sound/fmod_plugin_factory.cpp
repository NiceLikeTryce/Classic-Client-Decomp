#include "wow/sound.h"
#include "wow/stub.h"

namespace wow {

// FMOD::CodecPluginBase (vtables 0x14285d9d0..0x14285dd50)
i32 FmodCodecPluginBase::release() noexcept {
    WOW_STUB_RET("FmodCodecPluginBase::release", 0);
}

i32 FmodCodecPluginBase::get_memory_used(void* /*tracker*/) noexcept {
    WOW_STUB_RET("FmodCodecPluginBase::get_memory_used", 0);
}

i32 FmodCodecPluginBase::get_system_object(FmodSystem** out) noexcept {
    if (out) {
        *out = system;
    }
    WOW_STUB_RET("FmodCodecPluginBase::get_system_object", 0);
}

i32 FmodCodecPluginBase::close() noexcept {
    WOW_STUB_RET("FmodCodecPluginBase::close", 0);
}

i32 FmodCodecPluginBase::read(void* /*buf*/, u32 /*bytes*/, u32* /*read*/) noexcept {
    WOW_STUB_RET("FmodCodecPluginBase::read", 0);
}

i32 FmodCodecPluginBase::set_position(u32 /*pos*/, u32 /*mode*/) noexcept {
    WOW_STUB_RET("FmodCodecPluginBase::set_position", 0);
}

i32 FmodCodecPluginBase::get_position(u32* /*pos*/, u32 /*mode*/) noexcept {
    WOW_STUB_RET("FmodCodecPluginBase::get_position", 0);
}

i32 FmodCodecPluginSlotA::get_memory_used(void* /*tracker*/) noexcept {
    WOW_STUB_RET("FmodCodecPluginSlotA::get_memory_used", 0);
}

i32 FmodCodecPluginSlotB::get_memory_used(void* /*tracker*/) noexcept {
    WOW_STUB_RET("FmodCodecPluginSlotB::get_memory_used", 0);
}

i32 FmodCodecPluginSlotC::get_memory_used(void* /*tracker*/) noexcept {
    WOW_STUB_RET("FmodCodecPluginSlotC::get_memory_used", 0);
}

i32 FmodCodecPluginSlotD::get_memory_used(void* /*tracker*/) noexcept {
    WOW_STUB_RET("FmodCodecPluginSlotD::get_memory_used", 0);
}

i32 FmodCodecPluginSlotE::get_memory_used(void* /*tracker*/) noexcept {
    WOW_STUB_RET("FmodCodecPluginSlotE::get_memory_used", 0);
}

// FMOD::CodecFSB / CodecFSB5 (vtable 0x14285a380)
i32 FmodCodecFsb::release() noexcept {
    WOW_STUB_RET("FmodCodecFsb::release", 0);
}

i32 FmodCodecFsb::release_alt() noexcept {
    WOW_STUB_RET("FmodCodecFsb::release_alt", 0);
}

i32 FmodCodecFsb::get_num_subsounds(i32* /*out*/) noexcept {
    WOW_STUB_RET("FmodCodecFsb::get_num_subsounds", 0);
}

i32 FmodCodecFsb::get_subsound_info(void* /*out*/) noexcept {
    WOW_STUB_RET("FmodCodecFsb::get_subsound_info", 0);
}

i32 FmodCodecFsb::close() noexcept {
    WOW_STUB_RET("FmodCodecFsb::close", 0);
}

// FMOD::ChannelGroupI (vtable 0x142859cf0)
i32 FmodChannelGroup::release() noexcept {
    WOW_STUB_RET("FmodChannelGroup::release", 0);
}

i32 FmodChannelGroup::get_system_object(FmodSystem** /*out*/) noexcept {
    WOW_STUB_RET("FmodChannelGroup::get_system_object", 0);
}

i32 FmodChannelGroup::set_volume(f32 /*volume*/) noexcept {
    WOW_STUB_RET("FmodChannelGroup::set_volume", 0);
}

i32 FmodChannelGroup::get_volume(f32* /*volume*/) noexcept {
    WOW_STUB_RET("FmodChannelGroup::get_volume", 0);
}

i32 FmodChannelGroup::set_pitch(f32 /*pitch*/) noexcept {
    WOW_STUB_RET("FmodChannelGroup::set_pitch", 0);
}

i32 FmodChannelGroup::get_pitch(f32* /*pitch*/) noexcept {
    WOW_STUB_RET("FmodChannelGroup::get_pitch", 0);
}

i32 FmodChannelGroup::stop() noexcept {
    WOW_STUB_RET("FmodChannelGroup::stop", 0);
}

i32 FmodChannelGroup::is_playing(bool* /*out*/) noexcept {
    WOW_STUB_RET("FmodChannelGroup::is_playing", 0);
}

// FMOD::OutputSoftware (vtable 0x14285d458)
i32 FmodOutputSoftware::release() noexcept {
    WOW_STUB_RET("FmodOutputSoftware::release", 0);
}

i32 FmodOutputSoftware::mix(void* /*out_buf*/, u32 /*length*/) noexcept {
    WOW_STUB_RET("FmodOutputSoftware::mix", 0);
}

i32 FmodOutputSoftware::update() noexcept {
    WOW_STUB_RET("FmodOutputSoftware::update", 0);
}

// FMOD::PluginFactory (fmod_pluginfactory.cpp, init at 0x141cd6730)
i32 FmodPluginFactory::init_builtin_plugins(FmodSystem* /*system*/) noexcept {
    WOW_STUB_RET("FmodPluginFactory::init_builtin_plugins", 0);
}

i32 FmodPluginFactory::register_codec(const void* /*desc*/, u32* /*handle*/) noexcept {
    WOW_STUB_RET("FmodPluginFactory::register_codec", 0);
}

i32 FmodPluginFactory::register_dsp(const FmodDspDescription* /*desc*/, u32* /*handle*/) noexcept {
    WOW_STUB_RET("FmodPluginFactory::register_dsp", 0);
}

i32 FmodPluginFactory::register_output(const FmodOutputDescription* /*desc*/, u32* /*handle*/) noexcept {
    WOW_STUB_RET("FmodPluginFactory::register_output", 0);
}

} // namespace wow
