// FMOD Studio DSP/Codec descriptor builders & parameter getters — Wave 2
// Exact 100.000% masked matches verified with MSVC 14.28:
//   /O2 /Oi /Gy /GS- /fp:strict /std:c++17

#include <cstdint>

extern "C" void* fmod_memset_0(void* p, int v, uint64_t n);
extern "C" char* fmod_strcpy(char* dst, const char* src);
extern "C" int fmod_sprintf(char* dst, const char* fmt, ...);
extern "C" const char kFmodDescName[];
extern "C" uint8_t g_fmod_desc_141caa520[248];
extern "C" void fmod_u_141caa520_1();
extern "C" void fmod_u_141caa520_2();
extern "C" void fmod_u_141caa520_3();
extern "C" void fmod_u_141caa520_4();
extern "C" void fmod_u_141caa520_5();
extern "C" uint8_t g_fmod_desc_141cac770[248];
extern "C" void fmod_ext_14285b228();
extern "C" void fmod_ext_141cad180();
extern "C" void fmod_ext_141cac4b0();
extern "C" void fmod_ext_141cadb80();
extern "C" void fmod_ext_141cadf20();
extern "C" void fmod_ext_141cae240();
extern "C" void fmod_ext_141cadf00();
extern "C" uint8_t g_fmod_desc_141cae850[248];
extern "C" void fmod_ext_14285b300();
extern "C" void fmod_ext_141cae900();
extern "C" void fmod_ext_141cae560();
extern "C" void fmod_ext_141caf1a0();
extern "C" void fmod_ext_141caf6d0();
extern "C" void fmod_ext_141cafa70();
extern "C" void fmod_ext_141cae440();
extern "C" uint8_t g_fmod_desc_141cb0580[248];
extern "C" void fmod_u_141cb0580_1();
extern "C" void fmod_u_141cb0580_2();
extern "C" void fmod_u_141cb0580_3();
extern "C" void fmod_u_141cb0580_4();
extern "C" void fmod_u_141cb0580_5();
extern "C" void fmod_u_141cb0580_6();
extern "C" uint8_t g_fmod_desc_141cb0c20[232];
extern "C" void fmod_u_141cb0c20_1();
extern "C" void fmod_u_141cb0c20_2();
extern "C" void fmod_u_141cb0c20_3();
extern "C" void fmod_u_141cb0c20_4();
extern "C" void fmod_u_141cb0c20_5();
extern "C" void fmod_u_141cb0c20_6();
extern "C" void fmod_u_141cb0c20_7();
extern "C" uint8_t g_fmod_desc_141cc3cf0[232];
extern "C" void fmod_u_141cc3cf0_1();
extern "C" void fmod_u_141cc3cf0_2();
extern "C" void fmod_u_141cc3cf0_3();
extern "C" void fmod_u_141cc3cf0_4();
extern "C" void fmod_u_141cc3cf0_5();
extern "C" void fmod_u_141cc3cf0_6();
extern "C" void fmod_u_141cc3cf0_7();
extern "C" void fmod_u_141cc3cf0_8();
extern "C" uint8_t g_fmod_desc_141ccc320[232];
extern "C" void fmod_u_141ccc320_1();
extern "C" void fmod_u_141ccc320_2();
extern "C" void fmod_u_141ccc320_3();
extern "C" void fmod_u_141ccc320_4();
extern "C" void fmod_u_141ccc320_5();
extern "C" void fmod_u_141ccc320_6();
extern "C" void fmod_u_141ccc320_7();
extern "C" void fmod_u_141ccc320_8();
extern "C" uint8_t g_fmod_desc_141ce9b10[248];
extern "C" void fmod_ext_14285ee40();
extern "C" void fmod_ext_141ceac00();
extern "C" void fmod_ext_141ce9530();
extern "C" void fmod_ext_141cecb40();
extern "C" void fmod_ext_141ced690();
extern "C" void fmod_ext_141ce9ff0();
extern "C" void fmod_ext_141cedf70();
extern "C" void fmod_ext_141cea2f0();
extern "C" void fmod_ext_141ced4a0();
extern "C" void fmod_ext_141ce94d0();
extern "C" void fmod_ext_141ce9c40();
extern "C" void fmod_ext_141ce9c20();
extern "C" void fmod_ext_141ce9a30();
extern "C" uint8_t g_fmod_desc_141cee5a0[248];
extern "C" void fmod_ext_14285eed0();
extern "C" void fmod_ext_141cef3a0();
extern "C" void fmod_ext_141cee1c0();
extern "C" void fmod_ext_141cf1300();
extern "C" void fmod_ext_141cf1dd0();
extern "C" void fmod_ext_141ceea20();
extern "C" void fmod_ext_141cf2510();
extern "C" void fmod_ext_141ceebf0();
extern "C" void fmod_ext_141cf1c70();
extern "C" void fmod_ext_141cee6c0();
extern "C" void fmod_ext_141cee6a0();
extern "C" uint8_t g_fmod_desc_141cf33c0[248];
extern "C" void fmod_ext_14285ef70();
extern "C" void fmod_ext_141cf34c0();
extern "C" void fmod_ext_141cf2890();
extern "C" void fmod_ext_141cf7430();
extern "C" void fmod_ext_141d53a20();
extern "C" void fmod_ext_141cf7a00();
extern "C" void fmod_ext_141d53c30();
extern "C" void fmod_ext_141d53bb0();
extern "C" void fmod_ext_141d541d0();
extern "C" void fmod_ext_141d53b20();
extern "C" void fmod_ext_141d54270();
extern "C" void fmod_ext_141d53c00();
extern "C" uint8_t g_fmod_desc_141cfba40[248];
extern "C" void fmod_ext_14285f2a8();
extern "C" void fmod_ext_141cfc200();
extern "C" void fmod_ext_141cfb360();
extern "C" void fmod_ext_141cfe6d0();
extern "C" void fmod_ext_141cfed10();
extern "C" void fmod_ext_141cfbc30();
extern "C" void fmod_ext_141cfebc0();
extern "C" void fmod_ext_141cfbb30();
extern "C" void fmod_ext_141cfecc0();
extern "C" void fmod_ext_141cfbf20();
extern "C" uint8_t g_fmod_desc_141d02410[248];
extern "C" void fmod_ext_14285f6e0();
extern "C" void fmod_ext_141d02510();
extern "C" void fmod_ext_141d021b0();
extern "C" void fmod_ext_141d03bc0();
extern "C" void fmod_ext_141d04060();
extern "C" uint8_t g_fmod_desc_141d06350[248];
extern "C" void fmod_u_141d06350_1();
extern "C" void fmod_u_141d06350_2();
extern "C" void fmod_u_141d06350_3();
extern "C" void fmod_u_141d06350_4();
extern "C" void fmod_u_141d06350_5();
extern "C" uint8_t g_fmod_desc_141d08d20[248];
extern "C" void fmod_ext_14285fa08();
extern "C" void fmod_ext_141d08e20();
extern "C" void fmod_ext_141d089e0();
extern "C" void fmod_ext_141d0a5c0();
extern "C" void fmod_ext_141d0aa60();
extern "C" uint8_t g_fmod_desc_141d0c550[248];
extern "C" void fmod_u_141d0c550_1();
extern "C" void fmod_u_141d0c550_2();
extern "C" void fmod_u_141d0c550_3();
extern "C" void fmod_u_141d0c550_4();
extern "C" void fmod_u_141d0c550_5();
extern "C" uint8_t g_fmod_desc_141d0f8c0[248];
extern "C" void fmod_ext_14285fc40();
extern "C" void fmod_ext_141d0fb00();
extern "C" void fmod_ext_141d0f580();
extern "C" void fmod_ext_141d11980();
extern "C" void fmod_ext_141d11e20();
extern "C" void fmod_ext_141d53980();
extern "C" void fmod_ext_141d122b0();

extern "C" void* fmod_init_desc_141caa520() noexcept {
    fmod_memset_0(g_fmod_desc_141caa520, 0, 0xf8);
    *reinterpret_cast<uint32_t*>(g_fmod_desc_141caa520 + 0x8) = 0x10100u;
    *reinterpret_cast<void**>(g_fmod_desc_141caa520 + 0x0) = reinterpret_cast<void*>(fmod_u_141caa520_1);
    *reinterpret_cast<uint32_t*>(g_fmod_desc_141caa520 + 0x10) = 0x2u;
    *reinterpret_cast<void**>(g_fmod_desc_141caa520 + 0x18) = reinterpret_cast<void*>(fmod_u_141caa520_2);
    *reinterpret_cast<void**>(g_fmod_desc_141caa520 + 0x20) = reinterpret_cast<void*>(fmod_u_141caa520_3);
    *reinterpret_cast<void**>(g_fmod_desc_141caa520 + 0x28) = reinterpret_cast<void*>(fmod_u_141caa520_4);
    *reinterpret_cast<void**>(g_fmod_desc_141caa520 + 0x38) = reinterpret_cast<void*>(fmod_u_141caa520_5);
    *reinterpret_cast<uint32_t*>(g_fmod_desc_141caa520 + 0x78) = 0x12u;
    *reinterpret_cast<uint32_t*>(g_fmod_desc_141caa520 + 0x7c) = 0x318u;
    return g_fmod_desc_141caa520;
}

extern "C" void* fmod_init_desc_141cac770() noexcept {
    fmod_memset_0(g_fmod_desc_141cac770, 0, 0xf8);
    *reinterpret_cast<void**>(g_fmod_desc_141cac770 + 0x0) = reinterpret_cast<void*>(fmod_ext_14285b228);
    *reinterpret_cast<uint32_t*>(g_fmod_desc_141cac770 + 0x8) = 0x10100u;
    *reinterpret_cast<uint32_t*>(g_fmod_desc_141cac770 + 0x10) = 0xau;
    *reinterpret_cast<void**>(g_fmod_desc_141cac770 + 0x18) = reinterpret_cast<void*>(fmod_ext_141cad180);
    *reinterpret_cast<void**>(g_fmod_desc_141cac770 + 0x20) = reinterpret_cast<void*>(fmod_ext_141cac4b0);
    *reinterpret_cast<void**>(g_fmod_desc_141cac770 + 0x28) = reinterpret_cast<void*>(fmod_ext_141cadb80);
    *reinterpret_cast<void**>(g_fmod_desc_141cac770 + 0x38) = reinterpret_cast<void*>(fmod_ext_141cadf20);
    *reinterpret_cast<void**>(g_fmod_desc_141cac770 + 0x48) = reinterpret_cast<void*>(fmod_ext_141cae240);
    *reinterpret_cast<uint32_t*>(g_fmod_desc_141cac770 + 0x78) = 0xcu;
    *reinterpret_cast<uint32_t*>(g_fmod_desc_141cac770 + 0x7c) = 0x220u;
    *reinterpret_cast<void**>(g_fmod_desc_141cac770 + 0x98) = reinterpret_cast<void*>(fmod_ext_141cadf00);
    return g_fmod_desc_141cac770;
}

extern "C" void* fmod_init_desc_141cae850() noexcept {
    fmod_memset_0(g_fmod_desc_141cae850, 0, 0xf8);
    *reinterpret_cast<void**>(g_fmod_desc_141cae850 + 0x0) = reinterpret_cast<void*>(fmod_ext_14285b300);
    *reinterpret_cast<uint32_t*>(g_fmod_desc_141cae850 + 0x8) = 0x10100u;
    *reinterpret_cast<uint32_t*>(g_fmod_desc_141cae850 + 0x10) = 0xau;
    *reinterpret_cast<void**>(g_fmod_desc_141cae850 + 0x18) = reinterpret_cast<void*>(fmod_ext_141cae900);
    *reinterpret_cast<void**>(g_fmod_desc_141cae850 + 0x20) = reinterpret_cast<void*>(fmod_ext_141cae560);
    *reinterpret_cast<void**>(g_fmod_desc_141cae850 + 0x28) = reinterpret_cast<void*>(fmod_ext_141caf1a0);
    *reinterpret_cast<void**>(g_fmod_desc_141cae850 + 0x38) = reinterpret_cast<void*>(fmod_ext_141caf6d0);
    *reinterpret_cast<void**>(g_fmod_desc_141cae850 + 0x48) = reinterpret_cast<void*>(fmod_ext_141cafa70);
    *reinterpret_cast<uint32_t*>(g_fmod_desc_141cae850 + 0x78) = 0x13u;
    *reinterpret_cast<uint32_t*>(g_fmod_desc_141cae850 + 0x7c) = 0x268u;
    *reinterpret_cast<void**>(g_fmod_desc_141cae850 + 0xa0) = reinterpret_cast<void*>(fmod_ext_141cae440);
    return g_fmod_desc_141cae850;
}

extern "C" void* fmod_init_desc_141cb0580() noexcept {
    fmod_memset_0(g_fmod_desc_141cb0580, 0, 0xf8);
    *reinterpret_cast<uint32_t*>(g_fmod_desc_141cb0580 + 0x8) = 0x10100u;
    *reinterpret_cast<void**>(g_fmod_desc_141cb0580 + 0x18) = reinterpret_cast<void*>(fmod_u_141cb0580_1);
    *reinterpret_cast<void**>(g_fmod_desc_141cb0580 + 0x0) = reinterpret_cast<void*>(fmod_u_141cb0580_2);
    *reinterpret_cast<void**>(g_fmod_desc_141cb0580 + 0x20) = reinterpret_cast<void*>(fmod_u_141cb0580_3);
    *reinterpret_cast<uint32_t*>(g_fmod_desc_141cb0580 + 0x10) = 0xau;
    *reinterpret_cast<void**>(g_fmod_desc_141cb0580 + 0x28) = reinterpret_cast<void*>(fmod_u_141cb0580_4);
    *reinterpret_cast<void**>(g_fmod_desc_141cb0580 + 0x38) = reinterpret_cast<void*>(fmod_u_141cb0580_5);
    *reinterpret_cast<void**>(g_fmod_desc_141cb0580 + 0xa0) = reinterpret_cast<void*>(fmod_u_141cb0580_6);
    *reinterpret_cast<uint32_t*>(g_fmod_desc_141cb0580 + 0x78) = 0xfu;
    *reinterpret_cast<uint32_t*>(g_fmod_desc_141cb0580 + 0x7c) = 0x320u;
    return g_fmod_desc_141cb0580;
}

extern "C" void* fmod_init_desc_141cb0c20() noexcept {
    fmod_memset_0(g_fmod_desc_141cb0c20, 0, 0xe8);
    fmod_strcpy(reinterpret_cast<char*>(g_fmod_desc_141cb0c20), kFmodDescName);
    *reinterpret_cast<uint32_t*>(g_fmod_desc_141cb0c20 + 0x20) = 0x10100u;
    *reinterpret_cast<void**>(g_fmod_desc_141cb0c20 + 0x38) = reinterpret_cast<void*>(fmod_u_141cb0c20_1);
    *reinterpret_cast<void**>(g_fmod_desc_141cb0c20 + 0x28) = reinterpret_cast<void*>(fmod_u_141cb0c20_2);
    *reinterpret_cast<void**>(g_fmod_desc_141cb0c20 + 0x40) = reinterpret_cast<void*>(fmod_u_141cb0c20_3);
    *reinterpret_cast<void**>(g_fmod_desc_141cb0c20 + 0x30) = reinterpret_cast<void*>(fmod_u_141cb0c20_4);
    *reinterpret_cast<void**>(g_fmod_desc_141cb0c20 + 0x58) = reinterpret_cast<void*>(fmod_u_141cb0c20_5);
    *reinterpret_cast<uint32_t*>(g_fmod_desc_141cb0c20 + 0x50) = 0x1u;
    *reinterpret_cast<void**>(g_fmod_desc_141cb0c20 + 0x60) = reinterpret_cast<void*>(fmod_u_141cb0c20_6);
    *reinterpret_cast<void**>(g_fmod_desc_141cb0c20 + 0x68) = reinterpret_cast<void*>(fmod_u_141cb0c20_7);
    *reinterpret_cast<uint32_t*>(g_fmod_desc_141cb0c20 + 0xa4) = 0x8u;
    *reinterpret_cast<uint64_t*>(g_fmod_desc_141cb0c20 + 0xa8) = 0x1e8u;
    return g_fmod_desc_141cb0c20;
}

extern "C" void* fmod_init_desc_141cc3cf0() noexcept {
    fmod_memset_0(g_fmod_desc_141cc3cf0, 0, 0xe8);
    fmod_strcpy(reinterpret_cast<char*>(g_fmod_desc_141cc3cf0), kFmodDescName);
    *reinterpret_cast<uint32_t*>(g_fmod_desc_141cc3cf0 + 0x20) = 0x10100u;
    *reinterpret_cast<void**>(g_fmod_desc_141cc3cf0 + 0x40) = reinterpret_cast<void*>(fmod_u_141cc3cf0_1);
    *reinterpret_cast<void**>(g_fmod_desc_141cc3cf0 + 0x28) = reinterpret_cast<void*>(fmod_u_141cc3cf0_2);
    *reinterpret_cast<void**>(g_fmod_desc_141cc3cf0 + 0x58) = reinterpret_cast<void*>(fmod_u_141cc3cf0_3);
    *reinterpret_cast<void**>(g_fmod_desc_141cc3cf0 + 0x30) = reinterpret_cast<void*>(fmod_u_141cc3cf0_4);
    *reinterpret_cast<void**>(g_fmod_desc_141cc3cf0 + 0x60) = reinterpret_cast<void*>(fmod_u_141cc3cf0_5);
    *reinterpret_cast<void**>(g_fmod_desc_141cc3cf0 + 0x38) = reinterpret_cast<void*>(fmod_u_141cc3cf0_6);
    *reinterpret_cast<void**>(g_fmod_desc_141cc3cf0 + 0x68) = reinterpret_cast<void*>(fmod_u_141cc3cf0_7);
    *reinterpret_cast<uint32_t*>(g_fmod_desc_141cc3cf0 + 0x50) = 0x3u;
    *reinterpret_cast<void**>(g_fmod_desc_141cc3cf0 + 0xd8) = reinterpret_cast<void*>(fmod_u_141cc3cf0_8);
    *reinterpret_cast<uint32_t*>(g_fmod_desc_141cc3cf0 + 0xa4) = 0x9u;
    *reinterpret_cast<uint64_t*>(g_fmod_desc_141cc3cf0 + 0xa8) = 0x200u;
    return g_fmod_desc_141cc3cf0;
}

extern "C" void* fmod_init_desc_141ccc320() noexcept {
    fmod_memset_0(g_fmod_desc_141ccc320, 0, 0xe8);
    fmod_strcpy(reinterpret_cast<char*>(g_fmod_desc_141ccc320), kFmodDescName);
    *reinterpret_cast<uint32_t*>(g_fmod_desc_141ccc320 + 0x20) = 0x10100u;
    *reinterpret_cast<void**>(g_fmod_desc_141ccc320 + 0x40) = reinterpret_cast<void*>(fmod_u_141ccc320_1);
    *reinterpret_cast<void**>(g_fmod_desc_141ccc320 + 0x28) = reinterpret_cast<void*>(fmod_u_141ccc320_2);
    *reinterpret_cast<void**>(g_fmod_desc_141ccc320 + 0x58) = reinterpret_cast<void*>(fmod_u_141ccc320_3);
    *reinterpret_cast<void**>(g_fmod_desc_141ccc320 + 0x30) = reinterpret_cast<void*>(fmod_u_141ccc320_4);
    *reinterpret_cast<void**>(g_fmod_desc_141ccc320 + 0x60) = reinterpret_cast<void*>(fmod_u_141ccc320_5);
    *reinterpret_cast<void**>(g_fmod_desc_141ccc320 + 0x38) = reinterpret_cast<void*>(fmod_u_141ccc320_6);
    *reinterpret_cast<void**>(g_fmod_desc_141ccc320 + 0x68) = reinterpret_cast<void*>(fmod_u_141ccc320_7);
    *reinterpret_cast<uint32_t*>(g_fmod_desc_141ccc320 + 0x50) = 0x8u;
    *reinterpret_cast<void**>(g_fmod_desc_141ccc320 + 0xd8) = reinterpret_cast<void*>(fmod_u_141ccc320_8);
    *reinterpret_cast<uint32_t*>(g_fmod_desc_141ccc320 + 0xa4) = 0x14u;
    *reinterpret_cast<uint64_t*>(g_fmod_desc_141ccc320 + 0xa8) = 0x3c8u;
    return g_fmod_desc_141ccc320;
}

extern "C" void* fmod_init_desc_141ce9b10() noexcept {
    fmod_memset_0(g_fmod_desc_141ce9b10, 0, 0xf8);
    *reinterpret_cast<uint32_t*>(g_fmod_desc_141ce9b10 + 0x8) = 0x10100u;
    *reinterpret_cast<void**>(g_fmod_desc_141ce9b10 + 0x0) = reinterpret_cast<void*>(fmod_ext_14285ee40);
    *reinterpret_cast<uint32_t*>(g_fmod_desc_141ce9b10 + 0x10) = 0xau;
    *reinterpret_cast<void**>(g_fmod_desc_141ce9b10 + 0x18) = reinterpret_cast<void*>(fmod_ext_141ceac00);
    *reinterpret_cast<void**>(g_fmod_desc_141ce9b10 + 0x20) = reinterpret_cast<void*>(fmod_ext_141ce9530);
    *reinterpret_cast<void**>(g_fmod_desc_141ce9b10 + 0x28) = reinterpret_cast<void*>(fmod_ext_141cecb40);
    *reinterpret_cast<void**>(g_fmod_desc_141ce9b10 + 0x38) = reinterpret_cast<void*>(fmod_ext_141ced690);
    *reinterpret_cast<void**>(g_fmod_desc_141ce9b10 + 0x40) = reinterpret_cast<void*>(fmod_ext_141ce9ff0);
    *reinterpret_cast<void**>(g_fmod_desc_141ce9b10 + 0x48) = reinterpret_cast<void*>(fmod_ext_141cedf70);
    *reinterpret_cast<void**>(g_fmod_desc_141ce9b10 + 0x50) = reinterpret_cast<void*>(fmod_ext_141cea2f0);
    *reinterpret_cast<void**>(g_fmod_desc_141ce9b10 + 0x98) = reinterpret_cast<void*>(fmod_ext_141ced4a0);
    *reinterpret_cast<void**>(g_fmod_desc_141ce9b10 + 0xa0) = reinterpret_cast<void*>(fmod_ext_141ce94d0);
    *reinterpret_cast<void**>(g_fmod_desc_141ce9b10 + 0xd0) = reinterpret_cast<void*>(fmod_ext_141ce9c40);
    *reinterpret_cast<void**>(g_fmod_desc_141ce9b10 + 0xe8) = reinterpret_cast<void*>(fmod_ext_141ce9c20);
    *reinterpret_cast<void**>(g_fmod_desc_141ce9b10 + 0xf0) = reinterpret_cast<void*>(fmod_ext_141ce9a30);
    *reinterpret_cast<uint32_t*>(g_fmod_desc_141ce9b10 + 0x78) = 0x7u;
    *reinterpret_cast<uint32_t*>(g_fmod_desc_141ce9b10 + 0x7c) = 0x2a8u;
    return g_fmod_desc_141ce9b10;
}

extern "C" void* fmod_init_desc_141cee5a0() noexcept {
    fmod_memset_0(g_fmod_desc_141cee5a0, 0, 0xf8);
    *reinterpret_cast<uint32_t*>(g_fmod_desc_141cee5a0 + 0x8) = 0x10100u;
    *reinterpret_cast<void**>(g_fmod_desc_141cee5a0 + 0x0) = reinterpret_cast<void*>(fmod_ext_14285eed0);
    *reinterpret_cast<uint32_t*>(g_fmod_desc_141cee5a0 + 0x10) = 0xau;
    *reinterpret_cast<void**>(g_fmod_desc_141cee5a0 + 0x18) = reinterpret_cast<void*>(fmod_ext_141cef3a0);
    *reinterpret_cast<void**>(g_fmod_desc_141cee5a0 + 0x20) = reinterpret_cast<void*>(fmod_ext_141cee1c0);
    *reinterpret_cast<void**>(g_fmod_desc_141cee5a0 + 0x28) = reinterpret_cast<void*>(fmod_ext_141cf1300);
    *reinterpret_cast<void**>(g_fmod_desc_141cee5a0 + 0x38) = reinterpret_cast<void*>(fmod_ext_141cf1dd0);
    *reinterpret_cast<void**>(g_fmod_desc_141cee5a0 + 0x40) = reinterpret_cast<void*>(fmod_ext_141ceea20);
    *reinterpret_cast<void**>(g_fmod_desc_141cee5a0 + 0x48) = reinterpret_cast<void*>(fmod_ext_141cf2510);
    *reinterpret_cast<void**>(g_fmod_desc_141cee5a0 + 0x50) = reinterpret_cast<void*>(fmod_ext_141ceebf0);
    *reinterpret_cast<void**>(g_fmod_desc_141cee5a0 + 0x98) = reinterpret_cast<void*>(fmod_ext_141cf1c70);
    *reinterpret_cast<void**>(g_fmod_desc_141cee5a0 + 0xa0) = reinterpret_cast<void*>(fmod_ext_141ce94d0);
    *reinterpret_cast<void**>(g_fmod_desc_141cee5a0 + 0xd0) = reinterpret_cast<void*>(fmod_ext_141cee6c0);
    *reinterpret_cast<void**>(g_fmod_desc_141cee5a0 + 0xe8) = reinterpret_cast<void*>(fmod_ext_141cee6a0);
    *reinterpret_cast<uint32_t*>(g_fmod_desc_141cee5a0 + 0x78) = 0x7u;
    *reinterpret_cast<uint32_t*>(g_fmod_desc_141cee5a0 + 0x7c) = 0x290u;
    return g_fmod_desc_141cee5a0;
}

extern "C" void* fmod_init_desc_141cf33c0() noexcept {
    fmod_memset_0(g_fmod_desc_141cf33c0, 0, 0xf8);
    *reinterpret_cast<uint32_t*>(g_fmod_desc_141cf33c0 + 0x8) = 0x10100u;
    *reinterpret_cast<void**>(g_fmod_desc_141cf33c0 + 0x0) = reinterpret_cast<void*>(fmod_ext_14285ef70);
    *reinterpret_cast<uint32_t*>(g_fmod_desc_141cf33c0 + 0x10) = 0x702u;
    *reinterpret_cast<uint32_t*>(g_fmod_desc_141cf33c0 + 0xc) = 0x1u;
    *reinterpret_cast<void**>(g_fmod_desc_141cf33c0 + 0x18) = reinterpret_cast<void*>(fmod_ext_141cf34c0);
    *reinterpret_cast<void**>(g_fmod_desc_141cf33c0 + 0x20) = reinterpret_cast<void*>(fmod_ext_141cf2890);
    *reinterpret_cast<void**>(g_fmod_desc_141cf33c0 + 0x28) = reinterpret_cast<void*>(fmod_ext_141cf7430);
    *reinterpret_cast<void**>(g_fmod_desc_141cf33c0 + 0x30) = reinterpret_cast<void*>(fmod_ext_141d53a20);
    *reinterpret_cast<void**>(g_fmod_desc_141cf33c0 + 0x38) = reinterpret_cast<void*>(fmod_ext_141cf7a00);
    *reinterpret_cast<void**>(g_fmod_desc_141cf33c0 + 0x40) = reinterpret_cast<void*>(fmod_ext_141d53c30);
    *reinterpret_cast<void**>(g_fmod_desc_141cf33c0 + 0xa8) = reinterpret_cast<void*>(fmod_ext_141d53bb0);
    *reinterpret_cast<void**>(g_fmod_desc_141cf33c0 + 0xb0) = reinterpret_cast<void*>(fmod_ext_141d541d0);
    *reinterpret_cast<void**>(g_fmod_desc_141cf33c0 + 0xb8) = reinterpret_cast<void*>(fmod_ext_141d53b20);
    *reinterpret_cast<void**>(g_fmod_desc_141cf33c0 + 0xd8) = reinterpret_cast<void*>(fmod_ext_141d54270);
    *reinterpret_cast<void**>(g_fmod_desc_141cf33c0 + 0xe0) = reinterpret_cast<void*>(fmod_ext_141d53c00);
    *reinterpret_cast<uint32_t*>(g_fmod_desc_141cf33c0 + 0x78) = 0x9u;
    *reinterpret_cast<uint32_t*>(g_fmod_desc_141cf33c0 + 0x7c) = 0x45e0u;
    return g_fmod_desc_141cf33c0;
}

extern "C" void* fmod_init_desc_141cfba40() noexcept {
    fmod_memset_0(g_fmod_desc_141cfba40, 0, 0xf8);
    *reinterpret_cast<void**>(g_fmod_desc_141cfba40 + 0x0) = reinterpret_cast<void*>(fmod_ext_14285f2a8);
    *reinterpret_cast<uint32_t*>(g_fmod_desc_141cfba40 + 0x8) = 0x10100u;
    *reinterpret_cast<uint32_t*>(g_fmod_desc_141cfba40 + 0x10) = 0x2u;
    *reinterpret_cast<uint32_t*>(g_fmod_desc_141cfba40 + 0xc) = 0x1u;
    *reinterpret_cast<void**>(g_fmod_desc_141cfba40 + 0x18) = reinterpret_cast<void*>(fmod_ext_141cfc200);
    *reinterpret_cast<void**>(g_fmod_desc_141cfba40 + 0x20) = reinterpret_cast<void*>(fmod_ext_141cfb360);
    *reinterpret_cast<void**>(g_fmod_desc_141cfba40 + 0x28) = reinterpret_cast<void*>(fmod_ext_141cfe6d0);
    *reinterpret_cast<void**>(g_fmod_desc_141cfba40 + 0x38) = reinterpret_cast<void*>(fmod_ext_141cfed10);
    *reinterpret_cast<uint32_t*>(g_fmod_desc_141cfba40 + 0x78) = 0xau;
    *reinterpret_cast<uint32_t*>(g_fmod_desc_141cfba40 + 0x7c) = 0x4548u;
    *reinterpret_cast<void**>(g_fmod_desc_141cfba40 + 0xa8) = reinterpret_cast<void*>(fmod_ext_141cfbc30);
    *reinterpret_cast<void**>(g_fmod_desc_141cfba40 + 0xb0) = reinterpret_cast<void*>(fmod_ext_141cfebc0);
    *reinterpret_cast<void**>(g_fmod_desc_141cfba40 + 0xb8) = reinterpret_cast<void*>(fmod_ext_141cfbb30);
    *reinterpret_cast<void**>(g_fmod_desc_141cfba40 + 0xd8) = reinterpret_cast<void*>(fmod_ext_141cfecc0);
    *reinterpret_cast<void**>(g_fmod_desc_141cfba40 + 0xe0) = reinterpret_cast<void*>(fmod_ext_141cfbf20);
    return g_fmod_desc_141cfba40;
}

extern "C" void* fmod_init_desc_141d02410() noexcept {
    fmod_memset_0(g_fmod_desc_141d02410, 0, 0xf8);
    *reinterpret_cast<uint32_t*>(g_fmod_desc_141d02410 + 0x8) = 0x10100u;
    *reinterpret_cast<void**>(g_fmod_desc_141d02410 + 0x0) = reinterpret_cast<void*>(fmod_ext_14285f6e0);
    *reinterpret_cast<uint32_t*>(g_fmod_desc_141d02410 + 0x10) = 0x702u;
    *reinterpret_cast<uint32_t*>(g_fmod_desc_141d02410 + 0xc) = 0x1u;
    *reinterpret_cast<void**>(g_fmod_desc_141d02410 + 0x18) = reinterpret_cast<void*>(fmod_ext_141d02510);
    *reinterpret_cast<void**>(g_fmod_desc_141d02410 + 0x20) = reinterpret_cast<void*>(fmod_ext_141d021b0);
    *reinterpret_cast<void**>(g_fmod_desc_141d02410 + 0x28) = reinterpret_cast<void*>(fmod_ext_141d03bc0);
    *reinterpret_cast<void**>(g_fmod_desc_141d02410 + 0x30) = reinterpret_cast<void*>(fmod_ext_141d53a20);
    *reinterpret_cast<void**>(g_fmod_desc_141d02410 + 0x38) = reinterpret_cast<void*>(fmod_ext_141d04060);
    *reinterpret_cast<void**>(g_fmod_desc_141d02410 + 0x40) = reinterpret_cast<void*>(fmod_ext_141d53c30);
    *reinterpret_cast<void**>(g_fmod_desc_141d02410 + 0xa8) = reinterpret_cast<void*>(fmod_ext_141d53bb0);
    *reinterpret_cast<void**>(g_fmod_desc_141d02410 + 0xb0) = reinterpret_cast<void*>(fmod_ext_141d541d0);
    *reinterpret_cast<void**>(g_fmod_desc_141d02410 + 0xb8) = reinterpret_cast<void*>(fmod_ext_141d53b20);
    *reinterpret_cast<void**>(g_fmod_desc_141d02410 + 0xd8) = reinterpret_cast<void*>(fmod_ext_141d54270);
    *reinterpret_cast<void**>(g_fmod_desc_141d02410 + 0xe0) = reinterpret_cast<void*>(fmod_ext_141d53c00);
    *reinterpret_cast<uint32_t*>(g_fmod_desc_141d02410 + 0x78) = 0xbu;
    *reinterpret_cast<uint32_t*>(g_fmod_desc_141d02410 + 0x7c) = 0x11e8u;
    return g_fmod_desc_141d02410;
}

extern "C" void* fmod_init_desc_141d06350() noexcept {
    fmod_memset_0(g_fmod_desc_141d06350, 0, 0xf8);
    *reinterpret_cast<uint32_t*>(g_fmod_desc_141d06350 + 0x8) = 0x10100u;
    *reinterpret_cast<void**>(g_fmod_desc_141d06350 + 0x0) = reinterpret_cast<void*>(fmod_u_141d06350_1);
    *reinterpret_cast<uint32_t*>(g_fmod_desc_141d06350 + 0x10) = 0x2u;
    *reinterpret_cast<void**>(g_fmod_desc_141d06350 + 0x18) = reinterpret_cast<void*>(fmod_u_141d06350_2);
    *reinterpret_cast<void**>(g_fmod_desc_141d06350 + 0x20) = reinterpret_cast<void*>(fmod_u_141d06350_3);
    *reinterpret_cast<void**>(g_fmod_desc_141d06350 + 0x28) = reinterpret_cast<void*>(fmod_u_141d06350_4);
    *reinterpret_cast<void**>(g_fmod_desc_141d06350 + 0x38) = reinterpret_cast<void*>(fmod_u_141d06350_5);
    *reinterpret_cast<uint32_t*>(g_fmod_desc_141d06350 + 0x78) = 0xeu;
    *reinterpret_cast<uint32_t*>(g_fmod_desc_141d06350 + 0x7c) = 0x318u;
    return g_fmod_desc_141d06350;
}

extern "C" void* fmod_init_desc_141d08d20() noexcept {
    fmod_memset_0(g_fmod_desc_141d08d20, 0, 0xf8);
    *reinterpret_cast<uint32_t*>(g_fmod_desc_141d08d20 + 0x8) = 0x10100u;
    *reinterpret_cast<void**>(g_fmod_desc_141d08d20 + 0x0) = reinterpret_cast<void*>(fmod_ext_14285fa08);
    *reinterpret_cast<uint32_t*>(g_fmod_desc_141d08d20 + 0x10) = 0x702u;
    *reinterpret_cast<uint32_t*>(g_fmod_desc_141d08d20 + 0xc) = 0x1u;
    *reinterpret_cast<void**>(g_fmod_desc_141d08d20 + 0x18) = reinterpret_cast<void*>(fmod_ext_141d08e20);
    *reinterpret_cast<void**>(g_fmod_desc_141d08d20 + 0x20) = reinterpret_cast<void*>(fmod_ext_141d089e0);
    *reinterpret_cast<void**>(g_fmod_desc_141d08d20 + 0x28) = reinterpret_cast<void*>(fmod_ext_141d0a5c0);
    *reinterpret_cast<void**>(g_fmod_desc_141d08d20 + 0x30) = reinterpret_cast<void*>(fmod_ext_141d53a20);
    *reinterpret_cast<void**>(g_fmod_desc_141d08d20 + 0x38) = reinterpret_cast<void*>(fmod_ext_141d0aa60);
    *reinterpret_cast<void**>(g_fmod_desc_141d08d20 + 0x40) = reinterpret_cast<void*>(fmod_ext_141d53c30);
    *reinterpret_cast<void**>(g_fmod_desc_141d08d20 + 0xa8) = reinterpret_cast<void*>(fmod_ext_141d53bb0);
    *reinterpret_cast<void**>(g_fmod_desc_141d08d20 + 0xb0) = reinterpret_cast<void*>(fmod_ext_141d541d0);
    *reinterpret_cast<void**>(g_fmod_desc_141d08d20 + 0xb8) = reinterpret_cast<void*>(fmod_ext_141d53b20);
    *reinterpret_cast<void**>(g_fmod_desc_141d08d20 + 0xd8) = reinterpret_cast<void*>(fmod_ext_141d54270);
    *reinterpret_cast<void**>(g_fmod_desc_141d08d20 + 0xe0) = reinterpret_cast<void*>(fmod_ext_141d53c00);
    *reinterpret_cast<uint32_t*>(g_fmod_desc_141d08d20 + 0x78) = 0x10u;
    *reinterpret_cast<uint32_t*>(g_fmod_desc_141d08d20 + 0x7c) = 0x20c8u;
    return g_fmod_desc_141d08d20;
}

extern "C" void* fmod_init_desc_141d0c550() noexcept {
    fmod_memset_0(g_fmod_desc_141d0c550, 0, 0xf8);
    *reinterpret_cast<uint32_t*>(g_fmod_desc_141d0c550 + 0x8) = 0x10100u;
    *reinterpret_cast<void**>(g_fmod_desc_141d0c550 + 0x0) = reinterpret_cast<void*>(fmod_u_141d0c550_1);
    *reinterpret_cast<uint32_t*>(g_fmod_desc_141d0c550 + 0x10) = 0x2u;
    *reinterpret_cast<void**>(g_fmod_desc_141d0c550 + 0x18) = reinterpret_cast<void*>(fmod_u_141d0c550_2);
    *reinterpret_cast<void**>(g_fmod_desc_141d0c550 + 0x20) = reinterpret_cast<void*>(fmod_u_141d0c550_3);
    *reinterpret_cast<void**>(g_fmod_desc_141d0c550 + 0x28) = reinterpret_cast<void*>(fmod_u_141d0c550_4);
    *reinterpret_cast<void**>(g_fmod_desc_141d0c550 + 0x38) = reinterpret_cast<void*>(fmod_u_141d0c550_5);
    *reinterpret_cast<uint32_t*>(g_fmod_desc_141d0c550 + 0x78) = 0x3e8u;
    *reinterpret_cast<uint32_t*>(g_fmod_desc_141d0c550 + 0x7c) = 0x1f0u;
    return g_fmod_desc_141d0c550;
}

extern "C" void* fmod_init_desc_141d0f8c0() noexcept {
    fmod_memset_0(g_fmod_desc_141d0f8c0, 0, 0xf8);
    *reinterpret_cast<uint32_t*>(g_fmod_desc_141d0f8c0 + 0x8) = 0x10100u;
    *reinterpret_cast<void**>(g_fmod_desc_141d0f8c0 + 0x0) = reinterpret_cast<void*>(fmod_ext_14285fc40);
    *reinterpret_cast<uint32_t*>(g_fmod_desc_141d0f8c0 + 0x10) = 0x702u;
    *reinterpret_cast<uint32_t*>(g_fmod_desc_141d0f8c0 + 0xc) = 0x1u;
    *reinterpret_cast<void**>(g_fmod_desc_141d0f8c0 + 0x18) = reinterpret_cast<void*>(fmod_ext_141d0fb00);
    *reinterpret_cast<void**>(g_fmod_desc_141d0f8c0 + 0x20) = reinterpret_cast<void*>(fmod_ext_141d0f580);
    *reinterpret_cast<void**>(g_fmod_desc_141d0f8c0 + 0x28) = reinterpret_cast<void*>(fmod_ext_141d11980);
    *reinterpret_cast<void**>(g_fmod_desc_141d0f8c0 + 0x30) = reinterpret_cast<void*>(fmod_ext_141d53a20);
    *reinterpret_cast<void**>(g_fmod_desc_141d0f8c0 + 0x38) = reinterpret_cast<void*>(fmod_ext_141d11e20);
    *reinterpret_cast<void**>(g_fmod_desc_141d0f8c0 + 0x40) = reinterpret_cast<void*>(fmod_ext_141d53c30);
    *reinterpret_cast<void**>(g_fmod_desc_141d0f8c0 + 0xa8) = reinterpret_cast<void*>(fmod_ext_141d53bb0);
    *reinterpret_cast<void**>(g_fmod_desc_141d0f8c0 + 0xb0) = reinterpret_cast<void*>(fmod_ext_141d541d0);
    *reinterpret_cast<void**>(g_fmod_desc_141d0f8c0 + 0xb8) = reinterpret_cast<void*>(fmod_ext_141d53b20);
    *reinterpret_cast<void**>(g_fmod_desc_141d0f8c0 + 0xc0) = reinterpret_cast<void*>(fmod_ext_141d53980);
    *reinterpret_cast<void**>(g_fmod_desc_141d0f8c0 + 0xc8) = reinterpret_cast<void*>(fmod_ext_141d122b0);
    *reinterpret_cast<void**>(g_fmod_desc_141d0f8c0 + 0xd8) = reinterpret_cast<void*>(fmod_ext_141d54270);
    *reinterpret_cast<void**>(g_fmod_desc_141d0f8c0 + 0xe0) = reinterpret_cast<void*>(fmod_ext_141d53c00);
    *reinterpret_cast<uint32_t*>(g_fmod_desc_141d0f8c0 + 0x78) = 0x14u;
    *reinterpret_cast<uint32_t*>(g_fmod_desc_141d0f8c0 + 0x7c) = 0xb30u;
    return g_fmod_desc_141d0f8c0;
}

namespace fmod_dsp_w2 {
static __forceinline void fmt_float(char* s, float v) noexcept { fmod_sprintf(s, "%.02f", static_cast<double>(v)); }
static __forceinline void fmt_percent(char* s, float v) noexcept { fmod_sprintf(s, "%.0f %%", static_cast<double>(v)); }
static __forceinline void fmt_int(char* s, int32_t v) noexcept { fmod_sprintf(s, "%d", v); }
struct FmodPad38 { uint8_t pad[0x38]; };
struct FmodDspIface { uint8_t pad[8]; };
struct FmodDsp1E0 : FmodPad38, FmodDspIface { uint8_t pad40[0x1a0]; float f1e0; };
struct FmodDsp1F0 : FmodPad38, FmodDspIface {
    uint8_t pad40[0x1b0]; int32_t i1f0; float f1f4, f1f8, f1fc, f200;
};
struct FmodDspB2 : FmodPad38, FmodDspIface {
    uint8_t pad40[0x1a4]; float f1e4; uint8_t p1[4]; float f1ec; uint8_t p2[4]; float f1f4; uint8_t p3[4]; float f1fc;
};
struct FmodDsp2P : FmodPad38, FmodDspIface {
    uint8_t pad40[0x1a4]; float f1e4; uint8_t p1[4]; float f1ec;
};
struct FmodDsp3P : FmodPad38, FmodDspIface {
    uint8_t pad40[0x1ac]; float f1ec, f1f0, f1f4;
};
} // namespace fmod_dsp_w2

extern "C" int32_t fmod_dsp_get_param_141cb0cf0(fmod_dsp_w2::FmodDspIface* base, int32_t, float* val, char* str) noexcept {
    auto* self = static_cast<fmod_dsp_w2::FmodDsp1E0*>(base);
    *val = self->f1e0;
    fmod_dsp_w2::fmt_float(str, self->f1e0);
    return 0;
}
extern "C" int32_t fmod_dsp_get_param_141cb15e0(fmod_dsp_w2::FmodDspIface* base, int32_t index, float* val, char* str) noexcept {
    auto* self = static_cast<fmod_dsp_w2::FmodDsp1F0*>(base);
    switch (index) {
    case 0: *val = self->f1f4; fmod_dsp_w2::fmt_float(str, self->f1f4); return 0;
    case 1: *val = self->f1f8; fmod_dsp_w2::fmt_percent(str, self->f1f8 * 100.0f); return 0;
    case 2: *val = static_cast<float>(self->i1f0); fmod_dsp_w2::fmt_int(str, self->i1f0); return 0;
    case 3: *val = self->f1fc; fmod_dsp_w2::fmt_percent(str, self->f1fc * 100.0f); return 0;
    case 4: *val = self->f200; fmod_dsp_w2::fmt_percent(str, self->f200 * 100.0f); return 0;
    default: return 0;
    }
}
extern "C" int32_t fmod_dsp_get_param_141cbb190(fmod_dsp_w2::FmodDspIface* base, int32_t index, float* val, char* str) noexcept {
    auto* self = static_cast<fmod_dsp_w2::FmodDspB2*>(base);
    switch (index) {
    case 0: *val = self->f1f4; fmod_dsp_w2::fmt_float(str, self->f1f4); return 0;
    case 1: *val = self->f1e4; fmod_dsp_w2::fmt_float(str, self->f1e4); return 0;
    case 2: *val = self->f1ec; fmod_dsp_w2::fmt_float(str, self->f1ec); return 0;
    case 3: *val = self->f1fc; fmod_dsp_w2::fmt_float(str, self->f1fc); return 0;
    default: return 0;
    }
}
extern "C" int32_t fmod_dsp_get_param_141cbf510(fmod_dsp_w2::FmodDsp2P* self, int32_t index, float* val, char* str) noexcept {
    switch (index) {
    case 0: *val = self->f1ec; fmod_dsp_w2::fmt_float(str, self->f1ec); return 0;
    case 1: *val = self->f1e4; fmod_dsp_w2::fmt_float(str, self->f1e4); return 0;
    default: return 0;
    }
}
extern "C" int32_t fmod_dsp_get_param_141cc5630(fmod_dsp_w2::FmodDsp3P* self, int32_t index, float* val, char* str) noexcept {
    switch (index) {
    case 0: *val = self->f1ec; fmod_dsp_w2::fmt_float(str, self->f1ec); return 0;
    case 1: *val = self->f1f0; fmod_dsp_w2::fmt_float(str, self->f1f0); return 0;
    case 2: *val = self->f1f4; fmod_dsp_w2::fmt_float(str, self->f1f4); return 0;
    default: return 0;
    }
}
