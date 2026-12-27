#include "wow/sound.h"
#include "wow/stub.h"

namespace wow {

// FMOD::SoundI (Engine/Source/SoundEngine/fmod/fmod4/src/fmod_soundi.cpp)
i32 FmodSoundI::release() noexcept {
    WOW_STUB_RET("FmodSoundI::release", 0);
}

i32 FmodSoundI::lock(u32 /*offset*/, u32 /*length*/, void** /*ptr1*/, void** /*ptr2*/, u32* /*len1*/, u32* /*len2*/) noexcept {
    WOW_STUB_RET("FmodSoundI::lock", 0);
}

i32 FmodSoundI::unlock(void* /*ptr1*/, void* /*ptr2*/, u32 /*len1*/, u32 /*len2*/) noexcept {
    WOW_STUB_RET("FmodSoundI::unlock", 0);
}

i32 FmodSoundI::get_length(u32* /*length*/, u32 /*length_type*/) noexcept {
    WOW_STUB_RET("FmodSoundI::get_length", 0);
}

i32 FmodSoundI::set_mode(u32 /*new_mode*/) noexcept {
    WOW_STUB_RET("FmodSoundI::set_mode", 0);
}

// FMOD::GeometryI (Engine/Source/SoundEngine/fmod/fmod4/src/fmod_geometryi.cpp)
i32 FmodGeometryI::add_polygon(f32 /*direct_occ*/, f32 /*reverb_occ*/, bool /*double_sided*/, i32 /*num_verts*/, const f32* /*verts*/, i32* /*poly_index*/) noexcept {
    WOW_STUB_RET("FmodGeometryI::add_polygon", 0);
}

i32 FmodGeometryI::set_position(f32 /*x*/, f32 /*y*/, f32 /*z*/) noexcept {
    WOW_STUB_RET("FmodGeometryI::set_position", 0);
}

i32 FmodGeometryI::set_rotation(const f32* /*forward*/, const f32* /*up*/) noexcept {
    WOW_STUB_RET("FmodGeometryI::set_rotation", 0);
}

i32 FmodGeometryI::set_active(bool /*is_active*/) noexcept {
    WOW_STUB_RET("FmodGeometryI::set_active", 0);
}

i32 FmodGeometryI::release() noexcept {
    WOW_STUB_RET("FmodGeometryI::release", 0);
}

// FMOD::OutputWASAPI (Engine/Source/SoundEngine/fmod/fmod4/win/src/fmod_output_wasapi.cpp)
i32 FmodOutputWasapi::get_num_drivers(i32* /*num_drivers*/) noexcept {
    WOW_STUB_RET("FmodOutputWasapi::get_num_drivers", 0);
}

i32 FmodOutputWasapi::init(i32 /*selected_driver*/, u32 /*flags*/, i32* /*output_rate*/, i32* /*output_channels*/) noexcept {
    WOW_STUB_RET("FmodOutputWasapi::init", 0);
}

i32 FmodOutputWasapi::start() noexcept {
    WOW_STUB_RET("FmodOutputWasapi::start", 0);
}

i32 FmodOutputWasapi::close() noexcept {
    WOW_STUB_RET("FmodOutputWasapi::close", 0);
}

i32 FmodOutputWasapi::update() noexcept {
    WOW_STUB_RET("FmodOutputWasapi::update", 0);
}

// Blizzard SoundEngine (Engine/Source/SoundEngine/SE3*.cpp)
void SE3Bus::set_volume(f32 /*volume*/) noexcept {
    WOW_STUB("SE3Bus::set_volume");
}

void SE3Bus::set_paused(bool /*paused*/) noexcept {
    WOW_STUB("SE3Bus::set_paused");
}

void SE3Bus::fade_to(f32 /*target*/, f32 /*duration_sec*/) noexcept {
    WOW_STUB("SE3Bus::fade_to");
}

void SE3Emitter::update(f32 /*dt*/) noexcept {
    WOW_STUB("SE3Emitter::update");
}

void SE3Emitter::stop(bool /*fade_out*/) noexcept {
    WOW_STUB("SE3Emitter::stop");
}

i32 SE3Cache::lookup_or_load(u32 /*file_data_id*/, void** /*out_entry*/) noexcept {
    WOW_STUB_RET("SE3Cache::lookup_or_load", 0);
}

void SE3Cache::evict_unused(u32 /*budget_bytes*/) noexcept {
    WOW_STUB("SE3Cache::evict_unused");
}

void SE3Suppressors::update(f32 /*dt*/) noexcept {
    WOW_STUB("SE3Suppressors::update");
}

void SE3Suppressors::reset() noexcept {
    WOW_STUB("SE3Suppressors::reset");
}

i32 SE3Engine::initialize(u32 /*flags*/) noexcept {
    WOW_STUB_RET("SE3Engine::initialize", 0);
}

void SE3Engine::shutdown() noexcept {
    WOW_STUB("SE3Engine::shutdown");
}

void SE3Engine::update(f32 /*dt*/) noexcept {
    WOW_STUB("SE3Engine::update");
}

void SE3Engine::set_listener(const f32* /*pos*/, const f32* /*vel*/, const f32* /*forward*/, const f32* /*up*/) noexcept {
    WOW_STUB("SE3Engine::set_listener");
}

} // namespace wow
