#include "wow/sound.h"
#include <cstddef>
#include <cstring>

using wow::FmodCodecDescription;
using wow::FmodDspDescription;
using wow::FmodOutputDescription;
using wow::i32;
using wow::u32;
using wow::u8;

extern void sub_1404FFA10(void* dst, int32_t val, size_t size); // 0x1404FFA10
extern void sub_141C9FFE0(char* dst, const char* src); // 0x141C9FFE0

extern u8 g_fmod_data_142BCD980[]; // 0x142BCD980
extern u8 g_fmod_data_142BCE470[]; // 0x142BCE470
extern u8 g_fmod_data_142BCE5A0[]; // 0x142BCE5A0
extern u8 g_fmod_data_142BCE7B0[]; // 0x142BCE7B0
extern u8 g_fmod_data_142BCEE30[]; // 0x142BCEE30
extern u8 g_fmod_data_142BCEF90[]; // 0x142BCEF90
extern u8 g_fmod_data_142BCF4A0[]; // 0x142BCF4A0
extern u8 g_fmod_data_142BCFE50[]; // 0x142BCFE50
extern u8 g_fmod_data_142BD0150[]; // 0x142BD0150
extern void sub_14020A9C0(); // 0x14020A9C0
extern void sub_141CA9D20(); // 0x141CA9D20
extern void sub_141CAA0F0(); // 0x141CAA0F0
extern void sub_141CAA2D0(); // 0x141CAA2D0
extern void sub_141CAAA50(); // 0x141CAAA50
extern void sub_141CAAB10(); // 0x141CAAB10
extern void sub_141CAABD0(); // 0x141CAABD0
extern void sub_141CAB8B0(); // 0x141CAB8B0
extern void sub_141CAC580(); // 0x141CAC580
extern void sub_141CACF80(); // 0x141CACF80
extern void sub_141CAD300(); // 0x141CAD300
extern void sub_141CAD320(); // 0x141CAD320
extern void sub_141CAD640(); // 0x141CAD640
extern void sub_141CAF020(); // 0x141CAF020
extern void sub_141CAF300(); // 0x141CAF300
extern void sub_141CAF330(); // 0x141CAF330
extern void sub_141CAF340(); // 0x141CAF340
extern void sub_141CAF580(); // 0x141CAF580
extern void sub_141CAF6C0(); // 0x141CAF6C0
extern void sub_141CAFA20(); // 0x141CAFA20
extern void sub_141CAFD70(); // 0x141CAFD70
extern void sub_141CAFE50(); // 0x141CAFE50
extern void sub_141CAFF20(); // 0x141CAFF20
extern void sub_141CB00F0(); // 0x141CB00F0
extern void sub_141CB0170(); // 0x141CB0170
extern void sub_141CB06D0(); // 0x141CB06D0
extern void sub_141CB0700(); // 0x141CB0700
extern void sub_141CB0980(); // 0x141CB0980
extern void sub_141CB09E0(); // 0x141CB09E0
extern void sub_141CB0BD0(); // 0x141CB0BD0
extern void sub_141CB2190(); // 0x141CB2190
extern void sub_141CB2250(); // 0x141CB2250
extern void sub_141CB22F0(); // 0x141CB22F0
extern void sub_141CB2550(); // 0x141CB2550
extern void sub_141CB2720(); // 0x141CB2720
extern void sub_141CB2C50(); // 0x141CB2C50
extern void sub_141CB2CB0(); // 0x141CB2CB0
extern void sub_141CB2D80(); // 0x141CB2D80
extern void sub_141CB3D70(); // 0x141CB3D70
extern void sub_141CB3E30(); // 0x141CB3E30
extern void sub_141CB4070(); // 0x141CB4070
extern void sub_141CB6250(); // 0x141CB6250
extern void sub_141CB64C0(); // 0x141CB64C0
extern void sub_141CB7FE0(); // 0x141CB7FE0
extern void sub_141CB8220(); // 0x141CB8220
extern void sub_141CB8330(); // 0x141CB8330
extern void sub_141CB84D0(); // 0x141CB84D0
extern void sub_141CB87D0(); // 0x141CB87D0
extern void sub_141CB8860(); // 0x141CB8860
extern void sub_141CB9270(); // 0x141CB9270
extern void sub_141CB9560(); // 0x141CB9560
extern void sub_141CBC910(); // 0x141CBC910
extern void sub_141CBCF70(); // 0x141CBCF70
extern void sub_141CBD130(); // 0x141CBD130
extern void sub_141CBDA40(); // 0x141CBDA40
extern void sub_141CBDC20(); // 0x141CBDC20
extern void sub_141CBDC70(); // 0x141CBDC70
extern void sub_141CBDD10(); // 0x141CBDD10
extern void sub_141CBE0A0(); // 0x141CBE0A0
extern void sub_141CC2F90(); // 0x141CC2F90
extern void sub_141CC31C0(); // 0x141CC31C0
extern void sub_141CC32B0(); // 0x141CC32B0
extern void sub_141CC35F0(); // 0x141CC35F0
extern void sub_141CC3650(); // 0x141CC3650
extern void sub_141CC4740(); // 0x141CC4740
extern void sub_141CC49B0(); // 0x141CC49B0
extern void sub_141CC4AA0(); // 0x141CC4AA0
extern void sub_141CC6170(); // 0x141CC6170
extern void sub_141CC6280(); // 0x141CC6280
extern void sub_141CE33C0(); // 0x141CE33C0
extern void sub_141CE3530(); // 0x141CE3530
extern void sub_141CE3D30(); // 0x141CE3D30
extern void sub_141CE4070(); // 0x141CE4070
extern void sub_141CE4620(); // 0x141CE4620
extern void sub_141CE49E0(); // 0x141CE49E0
extern void sub_141CE53D0(); // 0x141CE53D0
extern void sub_141CE5670(); // 0x141CE5670
extern void sub_141CE58E0(); // 0x141CE58E0
extern void sub_141CE5AD0(); // 0x141CE5AD0
extern void sub_141CE5C00(); // 0x141CE5C00
extern void sub_141CE5FC0(); // 0x141CE5FC0
extern void sub_141CE6030(); // 0x141CE6030
extern void sub_141CE6240(); // 0x141CE6240
extern void sub_141CE66B0(); // 0x141CE66B0
extern void sub_141CE78D0(); // 0x141CE78D0
extern void sub_141CE7A00(); // 0x141CE7A00
extern void sub_141CFA760(); // 0x141CFA760
extern void sub_141CFAF30(); // 0x141CFAF30
extern void sub_141CFB030(); // 0x141CFB030
extern void sub_141CFB320(); // 0x141CFB320
extern void sub_141CFB600(); // 0x141CFB600
extern void sub_141CFDAD0(); // 0x141CFDAD0
extern void sub_141CFDFC0(); // 0x141CFDFC0
extern void sub_141CFE0C0(); // 0x141CFE0C0
extern void sub_141CFE110(); // 0x141CFE110
extern void sub_141D015B0(); // 0x141D015B0
extern void sub_141D01910(); // 0x141D01910
extern void sub_141D02FC0(); // 0x141D02FC0
extern void sub_141D03460(); // 0x141D03460
extern void sub_141D049C0(); // 0x141D049C0
extern void sub_141D04AB0(); // 0x141D04AB0
extern void sub_141D04B90(); // 0x141D04B90
extern void sub_141D05220(); // 0x141D05220
extern void sub_141D05580(); // 0x141D05580
extern void sub_141D07DE0(); // 0x141D07DE0
extern void sub_141D08220(); // 0x141D08220
extern void sub_141D099C0(); // 0x141D099C0
extern void sub_141D09E60(); // 0x141D09E60
extern void sub_141D0B9F0(); // 0x141D0B9F0
extern void sub_141D0E980(); // 0x141D0E980
extern void sub_141D0EF00(); // 0x141D0EF00
extern void sub_141D10D80(); // 0x141D10D80
extern void sub_141D11220(); // 0x141D11220
extern void sub_141D116B0(); // 0x141D116B0
extern void sub_141D133E0(); // 0x141D133E0
extern void sub_141D13520(); // 0x141D13520
extern void sub_141D13530(); // 0x141D13530
extern void sub_141D13550(); // 0x141D13550
extern void sub_141D135B0(); // 0x141D135B0
extern void sub_141D137D0(); // 0x141D137D0
extern void sub_141D13A30(); // 0x141D13A30
extern void sub_141D52D80(); // 0x141D52D80
extern void sub_141D52E20(); // 0x141D52E20
extern void sub_141D52F20(); // 0x141D52F20
extern void sub_141D52FB0(); // 0x141D52FB0
extern void sub_141D53000(); // 0x141D53000
extern void sub_141D53030(); // 0x141D53030
extern void sub_141D535D0(); // 0x141D535D0
extern void sub_141D53670(); // 0x141D53670

static FmodCodecDescription g_FmodXmCodecDesc; // 0x142BD2B60
static FmodCodecDescription g_FmodModCodecDesc; // 0x142BD2540
static FmodCodecDescription g_FmodS3mCodecDesc; // 0x142BD2840
static FmodDspDescription g_FmodSfxReverbDspDesc; // 0x142BCF970
static FmodCodecDescription g_FmodMidiCodecDesc; // 0x142BD1F30
static FmodDspDescription g_FmodEchoDspDesc; // 0x142BCE6C0
static FmodOutputDescription g_FmodNoSoundOutputDesc; // 0x142BD2C80
static FmodDspDescription g_FmodDelayDspDesc; // 0x142BCEB70
static FmodDspDescription g_FmodNormalizeDspDesc; // 0x142BCFF00
static FmodDspDescription g_FmodChorusDspDesc; // 0x142BCDB40
static FmodDspDescription g_FmodDistortionDspDesc; // 0x142BCE4B0
static FmodDspDescription g_FmodHighpassDspDesc; // 0x142BCEEA0
static FmodDspDescription g_FmodHighpassSimpleDspDesc; // 0x142BCEFD0
static FmodDspDescription g_FmodParamEqDspDesc; // 0x142BD0200
static FmodCodecDescription g_FmodMpegCodecDesc; // 0x142BCE070
static FmodCodecDescription g_FmodCeltCodecDesc; // 0x142BCE270
static FmodCodecDescription g_FmodRawCodecDesc; // 0x142BCE370
static FmodCodecDescription g_FmodAsfCodecDesc; // 0x142BD1210
static FmodCodecDescription g_FmodOggVorbisCodecDesc; // 0x142BD2640
static FmodCodecDescription g_FmodAiffCodecDesc; // 0x142BD1110
static FmodCodecDescription g_FmodCddaCodecDesc; // 0x142BD1310
static FmodCodecDescription g_FmodDlsCodecDesc; // 0x142BD1410
static FmodCodecDescription g_FmodTagReaderCodecDesc; // 0x142BD2940

// 0x141D0ECC0 (282B) - Sound_InitFmodXmCodecDesc
FmodCodecDescription* Sound_InitFmodXmCodecDesc() {
    sub_1404FFA10(&g_FmodXmCodecDesc, 0, sizeof(g_FmodXmCodecDesc));
    g_FmodXmCodecDesc.version = 0x10100u;
    g_FmodXmCodecDesc.name = "FMOD XM Codec";
    g_FmodXmCodecDesc.set_wave_format = reinterpret_cast<void*>(&sub_141D535D0);
    g_FmodXmCodecDesc.open = reinterpret_cast<void*>(&sub_141D0EF00);
    g_FmodXmCodecDesc.can_point = reinterpret_cast<void*>(&sub_141D52F20);
    g_FmodXmCodecDesc.close = reinterpret_cast<void*>(&sub_141D0E980);
    g_FmodXmCodecDesc.subsound_open_fn = reinterpret_cast<void*>(&sub_141D53670);
    g_FmodXmCodecDesc.read = reinterpret_cast<void*>(&sub_141D10D80);
    g_FmodXmCodecDesc.subsound_close_fn = reinterpret_cast<void*>(&sub_141D53000);
    g_FmodXmCodecDesc.get_length = reinterpret_cast<void*>(&sub_141D52E20);
    g_FmodXmCodecDesc.metadata_fn = reinterpret_cast<void*>(&sub_141D52D80);
    g_FmodXmCodecDesc.set_position = reinterpret_cast<void*>(&sub_141D11220);
    g_FmodXmCodecDesc.time_units = 0x702u;
    g_FmodXmCodecDesc.get_position = reinterpret_cast<void*>(&sub_141D53030);
    g_FmodXmCodecDesc.get_wave_format = reinterpret_cast<void*>(&sub_141D52FB0);
    g_FmodXmCodecDesc.default_as_stream = 0x1;
    g_FmodXmCodecDesc.seek_fn = reinterpret_cast<void*>(&sub_141D116B0);
    g_FmodXmCodecDesc.codec_type = 0x14;
    g_FmodXmCodecDesc.state_size = 0xB30u;
    return &g_FmodXmCodecDesc;
}

// 0x141D01810 (254B) - Sound_InitFmodModCodecDesc
FmodCodecDescription* Sound_InitFmodModCodecDesc() {
    sub_1404FFA10(&g_FmodModCodecDesc, 0, sizeof(g_FmodModCodecDesc));
    g_FmodModCodecDesc.version = 0x10100u;
    g_FmodModCodecDesc.name = "FMOD MOD Codec";
    g_FmodModCodecDesc.get_position = reinterpret_cast<void*>(&sub_141D53030);
    g_FmodModCodecDesc.open = reinterpret_cast<void*>(&sub_141D01910);
    g_FmodModCodecDesc.get_wave_format = reinterpret_cast<void*>(&sub_141D52FB0);
    g_FmodModCodecDesc.close = reinterpret_cast<void*>(&sub_141D015B0);
    g_FmodModCodecDesc.set_wave_format = reinterpret_cast<void*>(&sub_141D535D0);
    g_FmodModCodecDesc.read = reinterpret_cast<void*>(&sub_141D02FC0);
    g_FmodModCodecDesc.can_point = reinterpret_cast<void*>(&sub_141D52F20);
    g_FmodModCodecDesc.get_length = reinterpret_cast<void*>(&sub_141D52E20);
    g_FmodModCodecDesc.subsound_open_fn = reinterpret_cast<void*>(&sub_141D53670);
    g_FmodModCodecDesc.set_position = reinterpret_cast<void*>(&sub_141D03460);
    g_FmodModCodecDesc.time_units = 0x702u;
    g_FmodModCodecDesc.default_as_stream = 0x1;
    g_FmodModCodecDesc.subsound_close_fn = reinterpret_cast<void*>(&sub_141D53000);
    g_FmodModCodecDesc.codec_type = 0xB;
    g_FmodModCodecDesc.state_size = 0x11E8u;
    return &g_FmodModCodecDesc;
}

// 0x141D08120 (254B) - Sound_InitFmodS3mCodecDesc
FmodCodecDescription* Sound_InitFmodS3mCodecDesc() {
    sub_1404FFA10(&g_FmodS3mCodecDesc, 0, sizeof(g_FmodS3mCodecDesc));
    g_FmodS3mCodecDesc.version = 0x10100u;
    g_FmodS3mCodecDesc.name = "FMOD S3M Codec";
    g_FmodS3mCodecDesc.get_position = reinterpret_cast<void*>(&sub_141D53030);
    g_FmodS3mCodecDesc.open = reinterpret_cast<void*>(&sub_141D08220);
    g_FmodS3mCodecDesc.get_wave_format = reinterpret_cast<void*>(&sub_141D52FB0);
    g_FmodS3mCodecDesc.close = reinterpret_cast<void*>(&sub_141D07DE0);
    g_FmodS3mCodecDesc.set_wave_format = reinterpret_cast<void*>(&sub_141D535D0);
    g_FmodS3mCodecDesc.read = reinterpret_cast<void*>(&sub_141D099C0);
    g_FmodS3mCodecDesc.can_point = reinterpret_cast<void*>(&sub_141D52F20);
    g_FmodS3mCodecDesc.get_length = reinterpret_cast<void*>(&sub_141D52E20);
    g_FmodS3mCodecDesc.subsound_open_fn = reinterpret_cast<void*>(&sub_141D53670);
    g_FmodS3mCodecDesc.set_position = reinterpret_cast<void*>(&sub_141D09E60);
    g_FmodS3mCodecDesc.time_units = 0x702u;
    g_FmodS3mCodecDesc.default_as_stream = 0x1;
    g_FmodS3mCodecDesc.subsound_close_fn = reinterpret_cast<void*>(&sub_141D53000);
    g_FmodS3mCodecDesc.codec_type = 0x10;
    g_FmodS3mCodecDesc.state_size = 0x20C8u;
    return &g_FmodS3mCodecDesc;
}

// 0x141CBCE80 (231B) - Sound_InitFmodSfxReverbDspDesc
FmodDspDescription* Sound_InitFmodSfxReverbDspDesc() {
    sub_1404FFA10(&g_FmodSfxReverbDspDesc, 0, sizeof(g_FmodSfxReverbDspDesc));
    sub_141C9FFE0(g_FmodSfxReverbDspDesc.name, "SFX Reverb");
    g_FmodSfxReverbDspDesc.plugin_sdk_version = 0x10100u;
    g_FmodSfxReverbDspDesc.set_parameter_float = reinterpret_cast<void*>(&sub_141CBDD10);
    g_FmodSfxReverbDspDesc.create = reinterpret_cast<void*>(&sub_141CBC910);
    g_FmodSfxReverbDspDesc.param_desc = g_fmod_data_142BCF4A0;
    g_FmodSfxReverbDspDesc.release = reinterpret_cast<void*>(&sub_141CBDC20);
    g_FmodSfxReverbDspDesc.get_parameter_float = reinterpret_cast<void*>(&sub_141CBD130);
    g_FmodSfxReverbDspDesc.reset = reinterpret_cast<void*>(&sub_141CBDC70);
    g_FmodSfxReverbDspDesc.callback_e0 = reinterpret_cast<void*>(&sub_141CBE0A0);
    g_FmodSfxReverbDspDesc.read = reinterpret_cast<void*>(&sub_141CBDA40);
    g_FmodSfxReverbDspDesc.callback_d8 = reinterpret_cast<void*>(&sub_141CBCF70);
    g_FmodSfxReverbDspDesc.state_size = 0x8A0u;
    g_FmodSfxReverbDspDesc.num_parameters = 0x16;
    g_FmodSfxReverbDspDesc.type_id = 0x11;
    g_FmodSfxReverbDspDesc.flags = 0x0u;
    return &g_FmodSfxReverbDspDesc;
}

// 0x141CFAE40 (226B) - Sound_InitFmodMidiCodecDesc
FmodCodecDescription* Sound_InitFmodMidiCodecDesc() {
    sub_1404FFA10(&g_FmodMidiCodecDesc, 0, sizeof(g_FmodMidiCodecDesc));
    g_FmodMidiCodecDesc.version = 0x10100u;
    g_FmodMidiCodecDesc.set_position = reinterpret_cast<void*>(&sub_141CFE110);
    g_FmodMidiCodecDesc.name = "FMOD MIDI Codec";
    g_FmodMidiCodecDesc.get_wave_format = reinterpret_cast<void*>(&sub_141CFB030);
    g_FmodMidiCodecDesc.open = reinterpret_cast<void*>(&sub_141CFB600);
    g_FmodMidiCodecDesc.set_wave_format = reinterpret_cast<void*>(&sub_141CFDFC0);
    g_FmodMidiCodecDesc.close = reinterpret_cast<void*>(&sub_141CFA760);
    g_FmodMidiCodecDesc.can_point = reinterpret_cast<void*>(&sub_141CFAF30);
    g_FmodMidiCodecDesc.read = reinterpret_cast<void*>(&sub_141CFDAD0);
    g_FmodMidiCodecDesc.subsound_open_fn = reinterpret_cast<void*>(&sub_141CFE0C0);
    g_FmodMidiCodecDesc.time_units = 0x2u;
    g_FmodMidiCodecDesc.subsound_close_fn = reinterpret_cast<void*>(&sub_141CFB320);
    g_FmodMidiCodecDesc.default_as_stream = 0x1;
    g_FmodMidiCodecDesc.codec_type = 0xA;
    g_FmodMidiCodecDesc.state_size = 0x4548u;
    return &g_FmodMidiCodecDesc;
}

// 0x141CB08A0 (222B) - Sound_InitFmodEchoDspDesc
FmodDspDescription* Sound_InitFmodEchoDspDesc() {
    sub_1404FFA10(&g_FmodEchoDspDesc, 0, sizeof(g_FmodEchoDspDesc));
    sub_141C9FFE0(g_FmodEchoDspDesc.name, "FMOD Echo");
    g_FmodEchoDspDesc.plugin_sdk_version = 0x10100u;
    g_FmodEchoDspDesc.param_desc = g_fmod_data_142BCE5A0;
    g_FmodEchoDspDesc.create = reinterpret_cast<void*>(&sub_141CB0700);
    g_FmodEchoDspDesc.set_parameter_float = reinterpret_cast<void*>(&sub_141CB22F0);
    g_FmodEchoDspDesc.release = reinterpret_cast<void*>(&sub_141CB2190);
    g_FmodEchoDspDesc.get_parameter_float = reinterpret_cast<void*>(&sub_141CB09E0);
    g_FmodEchoDspDesc.reset = reinterpret_cast<void*>(&sub_141CB2250);
    g_FmodEchoDspDesc.callback_e0 = reinterpret_cast<void*>(&sub_141CB2550);
    g_FmodEchoDspDesc.read = reinterpret_cast<void*>(&sub_141CB0BD0);
    g_FmodEchoDspDesc.callback_d8 = reinterpret_cast<void*>(&sub_141CB0980);
    g_FmodEchoDspDesc.num_parameters = 0x5;
    g_FmodEchoDspDesc.type_id = 0x6;
    g_FmodEchoDspDesc.state_size = 0x238u;
    return &g_FmodEchoDspDesc;
}

// 0x141D13440 (215B) - Sound_InitFmodNoSoundOutputDesc
FmodOutputDescription* Sound_InitFmodNoSoundOutputDesc() {
    sub_1404FFA10(&g_FmodNoSoundOutputDesc, 0, sizeof(g_FmodNoSoundOutputDesc));
    g_FmodNoSoundOutputDesc.api_version = 0x10100u;
    g_FmodNoSoundOutputDesc.name = "FMOD NoSound Output";
    g_FmodNoSoundOutputDesc.polling = 0x1;
    g_FmodNoSoundOutputDesc.get_num_drivers = reinterpret_cast<void*>(&sub_141D13550);
    g_FmodNoSoundOutputDesc.get_driver_info = reinterpret_cast<void*>(&sub_141D13530);
    g_FmodNoSoundOutputDesc.init = reinterpret_cast<void*>(&sub_141D13520);
    g_FmodNoSoundOutputDesc.start = reinterpret_cast<void*>(&sub_141D137D0);
    g_FmodNoSoundOutputDesc.close = reinterpret_cast<void*>(&sub_141D133E0);
    g_FmodNoSoundOutputDesc.get_position = reinterpret_cast<void*>(&sub_141D135B0);
    g_FmodNoSoundOutputDesc.lock = reinterpret_cast<void*>(&sub_141D13A30);
    g_FmodNoSoundOutputDesc.output_type = 0x2;
    g_FmodNoSoundOutputDesc.state_size = 0x3C0u;
    return &g_FmodNoSoundOutputDesc;
}

// 0x141CB2B80 (208B) - Sound_InitFmodDelayDspDesc
FmodDspDescription* Sound_InitFmodDelayDspDesc() {
    sub_1404FFA10(&g_FmodDelayDspDesc, 0, sizeof(g_FmodDelayDspDesc));
    sub_141C9FFE0(g_FmodDelayDspDesc.name, "FMOD Delay");
    g_FmodDelayDspDesc.plugin_sdk_version = 0x10100u;
    g_FmodDelayDspDesc.read = reinterpret_cast<void*>(&sub_141CB2D80);
    g_FmodDelayDspDesc.create = reinterpret_cast<void*>(&sub_141CB2720);
    g_FmodDelayDspDesc.param_desc = g_fmod_data_142BCE7B0;
    g_FmodDelayDspDesc.release = reinterpret_cast<void*>(&sub_141CB3D70);
    g_FmodDelayDspDesc.set_parameter_float = reinterpret_cast<void*>(&sub_141CB4070);
    g_FmodDelayDspDesc.reset = reinterpret_cast<void*>(&sub_141CB3E30);
    g_FmodDelayDspDesc.get_parameter_float = reinterpret_cast<void*>(&sub_141CB2CB0);
    g_FmodDelayDspDesc.num_parameters = 0x11;
    g_FmodDelayDspDesc.callback_d8 = reinterpret_cast<void*>(&sub_141CB2C50);
    g_FmodDelayDspDesc.type_id = 0x13;
    g_FmodDelayDspDesc.state_size = 0x310u;
    return &g_FmodDelayDspDesc;
}

// 0x141CC30F0 (208B) - Sound_InitFmodNormalizeDspDesc
FmodDspDescription* Sound_InitFmodNormalizeDspDesc() {
    sub_1404FFA10(&g_FmodNormalizeDspDesc, 0, sizeof(g_FmodNormalizeDspDesc));
    sub_141C9FFE0(g_FmodNormalizeDspDesc.name, "FMOD Normalize");
    g_FmodNormalizeDspDesc.plugin_sdk_version = 0x10100u;
    g_FmodNormalizeDspDesc.read = reinterpret_cast<void*>(&sub_141CC32B0);
    g_FmodNormalizeDspDesc.create = reinterpret_cast<void*>(&sub_141CC2F90);
    g_FmodNormalizeDspDesc.param_desc = g_fmod_data_142BCFE50;
    g_FmodNormalizeDspDesc.release = reinterpret_cast<void*>(&sub_14020A9C0);
    g_FmodNormalizeDspDesc.set_parameter_float = reinterpret_cast<void*>(&sub_141CC3650);
    g_FmodNormalizeDspDesc.reset = reinterpret_cast<void*>(&sub_141CC35F0);
    g_FmodNormalizeDspDesc.get_parameter_float = reinterpret_cast<void*>(&sub_141CC31C0);
    g_FmodNormalizeDspDesc.num_parameters = 0x3;
    g_FmodNormalizeDspDesc.callback_d8 = reinterpret_cast<void*>(&sub_14020A9C0);
    g_FmodNormalizeDspDesc.type_id = 0x9;
    g_FmodNormalizeDspDesc.state_size = 0x200u;
    return &g_FmodNormalizeDspDesc;
}

// 0x141CA9FD0 (194B) - Sound_InitFmodChorusDspDesc
FmodDspDescription* Sound_InitFmodChorusDspDesc() {
    sub_1404FFA10(&g_FmodChorusDspDesc, 0, sizeof(g_FmodChorusDspDesc));
    sub_141C9FFE0(g_FmodChorusDspDesc.name, "FMOD Chorus");
    g_FmodChorusDspDesc.plugin_sdk_version = 0x10100u;
    g_FmodChorusDspDesc.reset = reinterpret_cast<void*>(&sub_141CAAB10);
    g_FmodChorusDspDesc.create = reinterpret_cast<void*>(&sub_141CA9D20);
    g_FmodChorusDspDesc.read = reinterpret_cast<void*>(&sub_141CAA2D0);
    g_FmodChorusDspDesc.release = reinterpret_cast<void*>(&sub_141CAAA50);
    g_FmodChorusDspDesc.param_desc = g_fmod_data_142BCD980;
    g_FmodChorusDspDesc.num_parameters = 0x8;
    g_FmodChorusDspDesc.set_parameter_float = reinterpret_cast<void*>(&sub_141CAABD0);
    g_FmodChorusDspDesc.get_parameter_float = reinterpret_cast<void*>(&sub_141CAA0F0);
    g_FmodChorusDspDesc.type_id = 0xC;
    g_FmodChorusDspDesc.state_size = 0x8260u;
    return &g_FmodChorusDspDesc;
}

// 0x141CB0020 (194B) - Sound_InitFmodDistortionDspDesc
FmodDspDescription* Sound_InitFmodDistortionDspDesc() {
    sub_1404FFA10(&g_FmodDistortionDspDesc, 0, sizeof(g_FmodDistortionDspDesc));
    sub_141C9FFE0(g_FmodDistortionDspDesc.name, "FMOD Distortion");
    g_FmodDistortionDspDesc.plugin_sdk_version = 0x10100u;
    g_FmodDistortionDspDesc.reset = reinterpret_cast<void*>(&sub_14020A9C0);
    g_FmodDistortionDspDesc.create = reinterpret_cast<void*>(&sub_141CAFF20);
    g_FmodDistortionDspDesc.read = reinterpret_cast<void*>(&sub_141CB0170);
    g_FmodDistortionDspDesc.release = reinterpret_cast<void*>(&sub_14020A9C0);
    g_FmodDistortionDspDesc.param_desc = g_fmod_data_142BCE470;
    g_FmodDistortionDspDesc.num_parameters = 0x1;
    g_FmodDistortionDspDesc.set_parameter_float = reinterpret_cast<void*>(&sub_141CB06D0);
    g_FmodDistortionDspDesc.get_parameter_float = reinterpret_cast<void*>(&sub_141CB00F0);
    g_FmodDistortionDspDesc.type_id = 0x8;
    g_FmodDistortionDspDesc.state_size = 0x1E8u;
    return &g_FmodDistortionDspDesc;
}

// 0x141CB63F0 (194B) - Sound_InitFmodHighpassDspDesc
FmodDspDescription* Sound_InitFmodHighpassDspDesc() {
    sub_1404FFA10(&g_FmodHighpassDspDesc, 0, sizeof(g_FmodHighpassDspDesc));
    sub_141C9FFE0(g_FmodHighpassDspDesc.name, "FMOD Highpass");
    g_FmodHighpassDspDesc.plugin_sdk_version = 0x10100u;
    g_FmodHighpassDspDesc.read = reinterpret_cast<void*>(&sub_141CB7FE0);
    g_FmodHighpassDspDesc.create = reinterpret_cast<void*>(&sub_141CB6250);
    g_FmodHighpassDspDesc.param_desc = g_fmod_data_142BCEE30;
    g_FmodHighpassDspDesc.reset = reinterpret_cast<void*>(&sub_141CB8220);
    g_FmodHighpassDspDesc.set_parameter_float = reinterpret_cast<void*>(&sub_141CB8330);
    g_FmodHighpassDspDesc.num_parameters = 0x2;
    g_FmodHighpassDspDesc.get_parameter_float = reinterpret_cast<void*>(&sub_141CB64C0);
    g_FmodHighpassDspDesc.callback_d8 = reinterpret_cast<void*>(&sub_14020A9C0);
    g_FmodHighpassDspDesc.type_id = 0x5;
    g_FmodHighpassDspDesc.state_size = 0x310u;
    return &g_FmodHighpassDspDesc;
}

// 0x141CB8700 (194B) - Sound_InitFmodHighpassSimpleDspDesc
FmodDspDescription* Sound_InitFmodHighpassSimpleDspDesc() {
    sub_1404FFA10(&g_FmodHighpassSimpleDspDesc, 0, sizeof(g_FmodHighpassSimpleDspDesc));
    sub_141C9FFE0(g_FmodHighpassSimpleDspDesc.name, "FMOD Highpass Simple");
    g_FmodHighpassSimpleDspDesc.plugin_sdk_version = 0x10100u;
    g_FmodHighpassSimpleDspDesc.read = reinterpret_cast<void*>(&sub_141CB8860);
    g_FmodHighpassSimpleDspDesc.create = reinterpret_cast<void*>(&sub_141CB84D0);
    g_FmodHighpassSimpleDspDesc.param_desc = g_fmod_data_142BCEF90;
    g_FmodHighpassSimpleDspDesc.reset = reinterpret_cast<void*>(&sub_141CB9270);
    g_FmodHighpassSimpleDspDesc.set_parameter_float = reinterpret_cast<void*>(&sub_141CB9560);
    g_FmodHighpassSimpleDspDesc.num_parameters = 0x1;
    g_FmodHighpassSimpleDspDesc.get_parameter_float = reinterpret_cast<void*>(&sub_141CB87D0);
    g_FmodHighpassSimpleDspDesc.callback_d8 = reinterpret_cast<void*>(&sub_14020A9C0);
    g_FmodHighpassSimpleDspDesc.type_id = 0x16;
    g_FmodHighpassSimpleDspDesc.state_size = 0x270u;
    return &g_FmodHighpassSimpleDspDesc;
}

// 0x141CC48E0 (194B) - Sound_InitFmodParamEqDspDesc
FmodDspDescription* Sound_InitFmodParamEqDspDesc() {
    sub_1404FFA10(&g_FmodParamEqDspDesc, 0, sizeof(g_FmodParamEqDspDesc));
    sub_141C9FFE0(g_FmodParamEqDspDesc.name, "FMOD ParamEQ");
    g_FmodParamEqDspDesc.plugin_sdk_version = 0x10100u;
    g_FmodParamEqDspDesc.read = reinterpret_cast<void*>(&sub_141CC4AA0);
    g_FmodParamEqDspDesc.create = reinterpret_cast<void*>(&sub_141CC4740);
    g_FmodParamEqDspDesc.param_desc = g_fmod_data_142BD0150;
    g_FmodParamEqDspDesc.reset = reinterpret_cast<void*>(&sub_141CC6170);
    g_FmodParamEqDspDesc.set_parameter_float = reinterpret_cast<void*>(&sub_141CC6280);
    g_FmodParamEqDspDesc.num_parameters = 0x3;
    g_FmodParamEqDspDesc.get_parameter_float = reinterpret_cast<void*>(&sub_141CC49B0);
    g_FmodParamEqDspDesc.callback_d8 = reinterpret_cast<void*>(&sub_14020A9C0);
    g_FmodParamEqDspDesc.type_id = 0xA;
    g_FmodParamEqDspDesc.state_size = 0x310u;
    return &g_FmodParamEqDspDesc;
}

// 0x141CABB70 (174B) - Sound_InitFmodMpegCodecDesc
FmodCodecDescription* Sound_InitFmodMpegCodecDesc() {
    sub_1404FFA10(&g_FmodMpegCodecDesc, 0, sizeof(g_FmodMpegCodecDesc));
    g_FmodMpegCodecDesc.version = 0x10100u;
    g_FmodMpegCodecDesc.open = reinterpret_cast<void*>(&sub_141CAC580);
    g_FmodMpegCodecDesc.name = "FMOD MPEG Codec";
    g_FmodMpegCodecDesc.close = reinterpret_cast<void*>(&sub_141CAB8B0);
    g_FmodMpegCodecDesc.time_units = 0xAu;
    g_FmodMpegCodecDesc.read = reinterpret_cast<void*>(&sub_141CACF80);
    g_FmodMpegCodecDesc.set_position = reinterpret_cast<void*>(&sub_141CAD320);
    g_FmodMpegCodecDesc.sound_create = reinterpret_cast<void*>(&sub_141CAD640);
    g_FmodMpegCodecDesc.get_tag = reinterpret_cast<void*>(&sub_141CAD300);
    g_FmodMpegCodecDesc.codec_type = 0xC;
    g_FmodMpegCodecDesc.state_size = 0x220u;
    return &g_FmodMpegCodecDesc;
}

// 0x141CAF250 (164B) - Sound_InitFmodCeltCodecDesc
FmodCodecDescription* Sound_InitFmodCeltCodecDesc() {
    sub_1404FFA10(&g_FmodCeltCodecDesc, 0, sizeof(g_FmodCeltCodecDesc));
    g_FmodCeltCodecDesc.version = 0x10100u;
    g_FmodCeltCodecDesc.open = reinterpret_cast<void*>(&sub_141CAF330);
    g_FmodCeltCodecDesc.name = "FMOD CELT Codec";
    g_FmodCeltCodecDesc.close = reinterpret_cast<void*>(&sub_141CAF020);
    g_FmodCeltCodecDesc.time_units = 0x2u;
    g_FmodCeltCodecDesc.read = reinterpret_cast<void*>(&sub_141CAF340);
    g_FmodCeltCodecDesc.set_position = reinterpret_cast<void*>(&sub_141CAF6C0);
    g_FmodCeltCodecDesc.get_tag = reinterpret_cast<void*>(&sub_141CAF580);
    g_FmodCeltCodecDesc.sync_point_fn = reinterpret_cast<void*>(&sub_141CAF300);
    g_FmodCeltCodecDesc.state_size = 0x378u;
    return &g_FmodCeltCodecDesc;
}

// 0x141CAF980 (160B) - Sound_InitFmodRawCodecDesc
FmodCodecDescription* Sound_InitFmodRawCodecDesc() {
    sub_1404FFA10(&g_FmodRawCodecDesc, 0, sizeof(g_FmodRawCodecDesc));
    g_FmodRawCodecDesc.version = 0x10100u;
    g_FmodRawCodecDesc.open = reinterpret_cast<void*>(&sub_141CAFA20);
    g_FmodRawCodecDesc.name = "FMOD Raw Codec";
    g_FmodRawCodecDesc.close = reinterpret_cast<void*>(&sub_14020A9C0);
    g_FmodRawCodecDesc.time_units = 0xAu;
    g_FmodRawCodecDesc.read = reinterpret_cast<void*>(&sub_141CAFD70);
    g_FmodRawCodecDesc.set_position = reinterpret_cast<void*>(&sub_141CAFE50);
    g_FmodRawCodecDesc.get_format = reinterpret_cast<void*>(&sub_14020A9C0);
    g_FmodRawCodecDesc.codec_type = 0xF;
    g_FmodRawCodecDesc.state_size = 0x320u;
    return &g_FmodRawCodecDesc;
}

// 0x141CE4810 (160B) - Sound_InitFmodAsfCodecDesc
FmodCodecDescription* Sound_InitFmodAsfCodecDesc() {
    sub_1404FFA10(&g_FmodAsfCodecDesc, 0, sizeof(g_FmodAsfCodecDesc));
    g_FmodAsfCodecDesc.version = 0x10100u;
    g_FmodAsfCodecDesc.open = reinterpret_cast<void*>(&sub_141CE49E0);
    g_FmodAsfCodecDesc.name = "FMOD ASF Codec";
    g_FmodAsfCodecDesc.close = reinterpret_cast<void*>(&sub_141CE4620);
    g_FmodAsfCodecDesc.time_units = 0x1u;
    g_FmodAsfCodecDesc.read = reinterpret_cast<void*>(&sub_141CE53D0);
    g_FmodAsfCodecDesc.set_position = reinterpret_cast<void*>(&sub_141CE5670);
    g_FmodAsfCodecDesc.sound_create = reinterpret_cast<void*>(&sub_141CE58E0);
    g_FmodAsfCodecDesc.codec_type = 0x2;
    g_FmodAsfCodecDesc.state_size = 0x230u;
    return &g_FmodAsfCodecDesc;
}

// 0x141D04A10 (160B) - Sound_InitFmodOggVorbisCodecDesc
FmodCodecDescription* Sound_InitFmodOggVorbisCodecDesc() {
    sub_1404FFA10(&g_FmodOggVorbisCodecDesc, 0, sizeof(g_FmodOggVorbisCodecDesc));
    g_FmodOggVorbisCodecDesc.version = 0x10100u;
    g_FmodOggVorbisCodecDesc.open = reinterpret_cast<void*>(&sub_141D04B90);
    g_FmodOggVorbisCodecDesc.name = "FMOD Ogg Vorbis Codec";
    g_FmodOggVorbisCodecDesc.close = reinterpret_cast<void*>(&sub_141D049C0);
    g_FmodOggVorbisCodecDesc.time_units = 0x2u;
    g_FmodOggVorbisCodecDesc.read = reinterpret_cast<void*>(&sub_141D05220);
    g_FmodOggVorbisCodecDesc.set_position = reinterpret_cast<void*>(&sub_141D05580);
    g_FmodOggVorbisCodecDesc.sync_point_fn = reinterpret_cast<void*>(&sub_141D04AB0);
    g_FmodOggVorbisCodecDesc.codec_type = 0xD;
    g_FmodOggVorbisCodecDesc.state_size = 0x660u;
    return &g_FmodOggVorbisCodecDesc;
}

// 0x141CE3490 (146B) - Sound_InitFmodAiffCodecDesc
FmodCodecDescription* Sound_InitFmodAiffCodecDesc() {
    sub_1404FFA10(&g_FmodAiffCodecDesc, 0, sizeof(g_FmodAiffCodecDesc));
    g_FmodAiffCodecDesc.version = 0x10100u;
    g_FmodAiffCodecDesc.name = "FMOD AIFF Codec";
    g_FmodAiffCodecDesc.time_units = 0x2u;
    g_FmodAiffCodecDesc.open = reinterpret_cast<void*>(&sub_141CE3530);
    g_FmodAiffCodecDesc.close = reinterpret_cast<void*>(&sub_141CE33C0);
    g_FmodAiffCodecDesc.read = reinterpret_cast<void*>(&sub_141CE3D30);
    g_FmodAiffCodecDesc.set_position = reinterpret_cast<void*>(&sub_141CE4070);
    g_FmodAiffCodecDesc.codec_type = 0x1;
    g_FmodAiffCodecDesc.state_size = 0x1F8u;
    return &g_FmodAiffCodecDesc;
}

// 0x141CE5B60 (146B) - Sound_InitFmodCddaCodecDesc
FmodCodecDescription* Sound_InitFmodCddaCodecDesc() {
    sub_1404FFA10(&g_FmodCddaCodecDesc, 0, sizeof(g_FmodCddaCodecDesc));
    g_FmodCddaCodecDesc.version = 0x10100u;
    g_FmodCddaCodecDesc.name = "FMOD CDDA Codec";
    g_FmodCddaCodecDesc.time_units = 0x2u;
    g_FmodCddaCodecDesc.open = reinterpret_cast<void*>(&sub_141CE5C00);
    g_FmodCddaCodecDesc.close = reinterpret_cast<void*>(&sub_141CE5AD0);
    g_FmodCddaCodecDesc.read = reinterpret_cast<void*>(&sub_141CE5FC0);
    g_FmodCddaCodecDesc.set_position = reinterpret_cast<void*>(&sub_141CE6030);
    g_FmodCddaCodecDesc.codec_type = 0x4;
    g_FmodCddaCodecDesc.state_size = 0x1F8u;
    return &g_FmodCddaCodecDesc;
}

// 0x141CE6610 (146B) - Sound_InitFmodDlsCodecDesc
FmodCodecDescription* Sound_InitFmodDlsCodecDesc() {
    sub_1404FFA10(&g_FmodDlsCodecDesc, 0, sizeof(g_FmodDlsCodecDesc));
    g_FmodDlsCodecDesc.version = 0x10100u;
    g_FmodDlsCodecDesc.name = "FMOD DLS Codec";
    g_FmodDlsCodecDesc.time_units = 0x2u;
    g_FmodDlsCodecDesc.open = reinterpret_cast<void*>(&sub_141CE66B0);
    g_FmodDlsCodecDesc.close = reinterpret_cast<void*>(&sub_141CE6240);
    g_FmodDlsCodecDesc.read = reinterpret_cast<void*>(&sub_141CE78D0);
    g_FmodDlsCodecDesc.set_position = reinterpret_cast<void*>(&sub_141CE7A00);
    g_FmodDlsCodecDesc.codec_type = 0x5;
    g_FmodDlsCodecDesc.state_size = 0x218u;
    return &g_FmodDlsCodecDesc;
}

// 0x141D0B950 (146B) - Sound_InitFmodTagReaderCodecDesc
FmodCodecDescription* Sound_InitFmodTagReaderCodecDesc() {
    sub_1404FFA10(&g_FmodTagReaderCodecDesc, 0, sizeof(g_FmodTagReaderCodecDesc));
    g_FmodTagReaderCodecDesc.version = 0x10100u;
    g_FmodTagReaderCodecDesc.name = "FMOD Tag Reader Codec";
    g_FmodTagReaderCodecDesc.time_units = 0x2u;
    g_FmodTagReaderCodecDesc.open = reinterpret_cast<void*>(&sub_141D0B9F0);
    g_FmodTagReaderCodecDesc.close = reinterpret_cast<void*>(&sub_14020A9C0);
    g_FmodTagReaderCodecDesc.read = reinterpret_cast<void*>(&sub_14020A9C0);
    g_FmodTagReaderCodecDesc.set_position = reinterpret_cast<void*>(&sub_14020A9C0);
    g_FmodTagReaderCodecDesc.codec_type = 0x3E8;
    g_FmodTagReaderCodecDesc.state_size = 0x1F0u;
    return &g_FmodTagReaderCodecDesc;
}
