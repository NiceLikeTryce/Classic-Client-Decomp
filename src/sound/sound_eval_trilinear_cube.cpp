// 0x14159AD40 (536B) - Sound_EvalTrilinearCube  [real=0x14159B940]
#include "wow/sound.h"
#include <cstdint>

extern "C" {
extern float sub_14159B450(float x, float y, float z); // 0x14159B450
}

// 0x14159AD40 (536B) - Sound_EvalTrilinearCube
extern "C" float Sound_EvalTrilinearCube(
    float x, float y, float z,
    float x1, float x0, float y1, float y0, float z1, float z0) {
    float dx = x - x1;
    float dxInv = x1 - x;
    float dy = y1 - y;
    float dyInv = y - y0;
    float dz = z - z0;
    float dzInv = z0 - z1;

    float v000 = sub_14159B450(x, dy, z);
    float v100 = sub_14159B450(dx, dy, z);
    float v010 = sub_14159B450(x, y, z1);
    float v110 = sub_14159B450(dx, y, z1);

    float slice0 = (v000 * dxInv + v100 * x) * y;
    float slice1 = (v010 * dxInv + v110 * x) * dyInv;
    float acc = (slice0 + slice1) * dzInv;

    float v001 = sub_14159B450(x, dy, dz);
    float v101 = sub_14159B450(x, dy, dz);
    float v111 = sub_14159B450(dx, dy, dz);
    float v011 = sub_14159B450(dx, y, dz);

    acc += v001 * dxInv * (dyInv * z1);
    float back = v101 * dxInv * (z1 * y) + v111 * x * (z1 * y) + v011 * x * (dyInv * z1);
    float vol = x0 * y0 * z0;
    return (acc + back) / vol;
}
