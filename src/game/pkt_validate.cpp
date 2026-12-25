namespace wow {
short pktv_dclass(double v);
bool pktv_sub(const void* obj);

bool pktv_v0(const char* self) {
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x0))) > 0) return false;
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x4))) > 0) return false;
    return true;
}
bool pktv_v1(const char* self) {
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x0))) > 0) return false;
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x4))) > 0) return false;
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x8))) > 0) return false;
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0xc))) > 0) return false;
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x10))) > 0) return false;
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x14))) > 0) return false;
    return true;
}
bool pktv_v2(const char* self) {
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x0))) > 0) return false;
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x4))) > 0) return false;
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x8))) > 0) return false;
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0xc))) > 0) return false;
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x10))) > 0) return false;
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x14))) > 0) return false;
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x18))) > 0) return false;
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x1c))) > 0) return false;
    return true;
}
bool pktv_v3(const char* self) {
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x0))) > 0) return false;
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x8))) > 0) return false;
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x4))) > 0) return false;
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0xc))) > 0) return false;
    return true;
}
bool pktv_v4(const char* self) {
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x4))) > 0) return false;
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x0))) > 0) return false;
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x8))) > 0) return false;
    return true;
}
bool pktv_v5(const char* self) {
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x8))) > 0) return false;
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x4))) > 0) return false;
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x0))) > 0) return false;
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x14))) > 0) return false;
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x10))) > 0) return false;
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0xc))) > 0) return false;
    return true;
}
bool pktv_v6(const char* self) {
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x8))) > 0) return false;
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x4))) > 0) return false;
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x0))) > 0) return false;
    if (static_cast<unsigned char>(*reinterpret_cast<const unsigned long long*>(self + 0x18) >> 58) >= 0x35u) return false;
    return true;
}
bool pktv_v7(const char* self) {
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x8))) > 0) return false;
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0xc))) > 0) return false;
    return true;
}
bool pktv_v8(const char* self) {
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x8))) > 0) return false;
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0xc))) > 0) return false;
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x10))) > 0) return false;
    return true;
}
bool pktv_v9(const char* self) {
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0xc))) > 0) return false;
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x8))) > 0) return false;
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x4))) > 0) return false;
    return true;
}
bool pktv_v10(const char* self) {
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0xc))) > 0) return false;
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x8))) > 0) return false;
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x4))) > 0) return false;
    if (!pktv_sub(self + 0x18)) return false;
    return true;
}
bool pktv_v11(const char* self) {
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x14))) > 0) return false;
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x18))) > 0) return false;
    return true;
}
bool pktv_v12(const char* self) {
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x1c))) > 0) return false;
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x20))) > 0) return false;
    return true;
}
bool pktv_v13(const char* self) {
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x24))) > 0) return false;
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x28))) > 0) return false;
    return true;
}
bool pktv_v14(const char* self) {
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x218))) > 0) return false;
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x21c))) > 0) return false;
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x220))) > 0) return false;
    return true;
}
bool pktv_v15(const char* self) {
    if (static_cast<unsigned char>(*reinterpret_cast<const unsigned long long*>(self + 0x8) >> 58) >= 0x35u) return false;
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x10))) > 0) return false;
    return true;
}
bool pktv_v16(const char* self) {
    if (static_cast<unsigned char>(*reinterpret_cast<const unsigned long long*>(self + 0x8) >> 58) >= 0x35u) return false;
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x10))) > 0) return false;
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x14))) > 0) return false;
    return true;
}
bool pktv_v17(const char* self) {
    if (static_cast<unsigned char>(*reinterpret_cast<const unsigned long long*>(self + 0x8) >> 58) >= 0x35u) return false;
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x14))) > 0) return false;
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x10))) > 0) return false;
    return true;
}
bool pktv_v18(const char* self) {
    if (static_cast<unsigned char>(*reinterpret_cast<const unsigned long long*>(self + 0x8) >> 58) >= 0x35u) return false;
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x18))) > 0) return false;
    return true;
}
bool pktv_v19(const char* self) {
    if (static_cast<unsigned char>(*reinterpret_cast<const unsigned long long*>(self + 0x8) >> 58) >= 0x35u) return false;
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x18))) > 0) return false;
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x14))) > 0) return false;
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x10))) > 0) return false;
    return true;
}
bool pktv_v20(const char* self) {
    if (static_cast<unsigned char>(*reinterpret_cast<const unsigned long long*>(self + 0x8) >> 58) >= 0x35u) return false;
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x18))) > 0) return false;
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x14))) > 0) return false;
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x10))) > 0) return false;
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x1c))) > 0) return false;
    return true;
}
bool pktv_v21(const char* self) {
    if (static_cast<unsigned char>(*reinterpret_cast<const unsigned long long*>(self + 0x8) >> 58) >= 0x35u) return false;
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x1c))) > 0) return false;
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x18))) > 0) return false;
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x14))) > 0) return false;
    return true;
}
bool pktv_v22(const char* self) {
    if (static_cast<unsigned char>(*reinterpret_cast<const unsigned long long*>(self + 0x8) >> 58) >= 0x35u) return false;
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x20))) > 0) return false;
    return true;
}
bool pktv_v23(const char* self) {
    if (static_cast<unsigned char>(*reinterpret_cast<const unsigned long long*>(self + 0x8) >> 58) >= 0x35u) return false;
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x20))) > 0) return false;
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x24))) > 0) return false;
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x28))) > 0) return false;
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x38))) > 0) return false;
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x3c))) > 0) return false;
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x40))) > 0) return false;
    return true;
}
bool pktv_v24(const char* self) {
    if (static_cast<unsigned char>(*reinterpret_cast<const unsigned long long*>(self + 0x8) >> 58) >= 0x35u) return false;
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x7c))) > 0) return false;
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x78))) > 0) return false;
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x74))) > 0) return false;
    if (static_cast<unsigned char>(*reinterpret_cast<const unsigned long long*>(self + 0x88) >> 58) >= 0x35u) return false;
    return true;
}
bool pktv_v25(const char* self) {
    if (static_cast<unsigned char>(*reinterpret_cast<const unsigned long long*>(self + 0x8) >> 58) >= 0x35u) return false;
    if (static_cast<unsigned char>(*reinterpret_cast<const unsigned long long*>(self + 0x18) >> 58) >= 0x35u) return false;
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x30))) > 0) return false;
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x2c))) > 0) return false;
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x28))) > 0) return false;
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x3c))) > 0) return false;
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x38))) > 0) return false;
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x34))) > 0) return false;
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x40))) > 0) return false;
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x44))) > 0) return false;
    if (static_cast<unsigned char>(*reinterpret_cast<const unsigned long long*>(self + 0x58) >> 58) >= 0x35u) return false;
    return true;
}
bool pktv_v26(const char* self) {
    if (static_cast<unsigned char>(*reinterpret_cast<const unsigned long long*>(self + 0x8) >> 58) >= 0x35u) return false;
    if (!pktv_sub(self + 0x38)) return false;
    return true;
}
bool pktv_v27(const char* self) {
    if (static_cast<unsigned char>(*reinterpret_cast<const unsigned long long*>(self + 0x8) >> 58) >= 0x35u) return false;
    if (!pktv_sub(self + 0x38)) return false;
    if (!pktv_sub(self + 0x20)) return false;
    return true;
}
bool pktv_v28(const char* self) {
    if (static_cast<unsigned char>(*reinterpret_cast<const unsigned long long*>(self + 0x110) >> 58) >= 0x35u) return false;
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x168))) > 0) return false;
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x164))) > 0) return false;
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x160))) > 0) return false;
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x16c))) > 0) return false;
    return true;
}
bool pktv_v29(const char* self) {
    if (!pktv_sub(self + 0x40)) return false;
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x90))) > 0) return false;
    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x94))) > 0) return false;
    return true;
}
} // namespace wow
