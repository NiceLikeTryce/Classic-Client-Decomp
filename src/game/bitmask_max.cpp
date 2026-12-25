namespace wow {

void bm_touch();

template <unsigned int ArrOff, unsigned int PctOff>
float bitmask_max(const unsigned char* self) { return 0.0f; }

template <unsigned int ArrOff, unsigned int PctOff>
float bm_eval(const unsigned char* self, unsigned int mask) {
    const unsigned char* data = *reinterpret_cast<const unsigned char* const*>(self + 0x11eb8);
    bool has = false;
    float best = 1.0f;
    for (int i = 0; i < 7; ++i) {
        if ((mask & (1u << i)) != 0) {
            if (!has || *reinterpret_cast<const float*>(data + ArrOff + i * 4) > best) {
                best = *reinterpret_cast<const float*>(data + ArrOff + i * 4);
                has = true;
            }
        }
    }
    bm_touch();
    const unsigned char* data2 = *reinterpret_cast<const unsigned char* const*>(self + 0x11eb8);
    float s = (*reinterpret_cast<const float*>(data2 + PctOff)) * 0.01f + 1.0f;
    if (s < 0.01f) s = 0.01f;
    return s * best;
}

template float bm_eval<0x1ed0u, 0x16fcu>(const unsigned char*, unsigned int);

} // namespace wow
