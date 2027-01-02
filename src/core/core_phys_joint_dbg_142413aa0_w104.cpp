#include "wow/core.h"
#include <cstdint>
#include <emmintrin.h>

static inline __m128 QuatRotVec(__m128 q, __m128 v) {
    __m128 qxyz = _mm_shuffle_ps(q, q, 201);
    __m128 qw = _mm_shuffle_ps(q, q, 255);
    __m128 t = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(v, v, 201), q), _mm_mul_ps(qxyz, v));
    __m128 u = _mm_add_ps(_mm_shuffle_ps(t, t, 201), _mm_mul_ps(qw, v));
    __m128 c = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(u, u, 201), q), _mm_mul_ps(qxyz, u));
    c = _mm_shuffle_ps(c, c, 201);
    return _mm_add_ps(_mm_add_ps(c, c), v);
}

static inline __m128 QuatMul(__m128 a, __m128 b) {
    const __m128 s1 = _mm_setr_ps(1.0f, 1.0f, -1.0f, -1.0f);
    const __m128 s2 = _mm_setr_ps(-1.0f, 1.0f, 1.0f, -1.0f);
    const __m128 s3 = _mm_setr_ps(1.0f, -1.0f, 1.0f, -1.0f);
    return _mm_add_ps(
        _mm_add_ps(
            _mm_add_ps(_mm_mul_ps(_mm_mul_ps(_mm_shuffle_ps(a, a, 27), _mm_shuffle_ps(b, b, 0)), s1),
                       _mm_mul_ps(_mm_shuffle_ps(b, b, 255), a)),
            _mm_mul_ps(_mm_mul_ps(_mm_shuffle_ps(a, a, 78), _mm_shuffle_ps(b, b, 85)), s2)),
        _mm_mul_ps(_mm_mul_ps(_mm_shuffle_ps(a, a, 177), _mm_shuffle_ps(b, b, 170)), s3));
}

// 0x142413AA0 (1838B) - PhysicsJoint_DebugDraw
void PhysicsJoint_DebugDraw(const __m128* joint, const uint8_t* world, const uint8_t* link, __m128* ctx) {
    const uint8_t* bodies = *reinterpret_cast<const uint8_t* const*>(world + 1528);
    intptr_t offA = static_cast<intptr_t>(*reinterpret_cast<const int32_t*>(link + 160)) * 448;
    intptr_t offB = static_cast<intptr_t>(*reinterpret_cast<const int32_t*>(link + 172)) * 448;
    __m128 posA = *reinterpret_cast<const __m128*>(bodies + offA + 16);
    __m128 rotA = *reinterpret_cast<const __m128*>(bodies + offA + 32);
    __m128 posB = *reinterpret_cast<const __m128*>(bodies + offB + 16);
    __m128 rotB = *reinterpret_cast<const __m128*>(bodies + offB + 32);

    bool inA = ((_mm_movemask_ps(_mm_cmple_ps(ctx[0], posA)) & 7) == 7) && ((_mm_movemask_ps(_mm_cmple_ps(posA, ctx[1])) & 7) == 7);
    bool inB = ((_mm_movemask_ps(_mm_cmple_ps(ctx[0], posB)) & 7) == 7) && ((_mm_movemask_ps(_mm_cmple_ps(posB, ctx[1])) & 7) == 7);
    if (!inA && !inB) return;

    __m128 pA = _mm_add_ps(QuatRotVec(rotA, joint[1]), posA);
    __m128 pB = _mm_add_ps(QuatRotVec(rotB, joint[3]), posB);
    __m128 comA = *reinterpret_cast<const __m128*>(bodies + offA + 80);
    __m128 comB = *reinterpret_cast<const __m128*>(bodies + offB + 80);

    using DrawLineFn = void(__fastcall*)(void*, const __m128*, const __m128*, const __m128*);
    using DrawAxesFn = void(__fastcall*)(void*, const __m128*, int64_t, const __m128*);
    void* dbg = reinterpret_cast<void*>(ctx[2].m128_u64[1]);
    DrawLineFn drawLine = (*reinterpret_cast<DrawLineFn**>(dbg))[11];
    DrawAxesFn drawAxes = (*reinterpret_cast<DrawAxesFn**>(dbg))[6];

    const __m128 cA = _mm_setr_ps(0.5f, 0.8f, 0.8f, 1.0f);
    const __m128 cB = _mm_setr_ps(0.8f, 0.5f, 0.8f, 1.0f);
    const __m128 cLink = _mm_setr_ps(0.8f, 0.8f, 0.5f, 1.0f);
    const __m128 cAxis = _mm_setr_ps(0.8f, 0.8f, 0.8f, 1.0f);
    drawLine(dbg, &comA, &pA, &cA);
    drawLine(dbg, &comB, &pB, &cB);
    drawLine(dbg, &pB, &pA, &cLink);

    __m128 q = joint[2];
    __m128 q2 = _mm_add_ps(q, q);
    __m128 qq = _mm_mul_ps(q2, q);
    __m128 mask = _mm_castsi128_ps(_mm_setr_epi32(-1, -1, -1, 0));
    __m128 ones = _mm_setr_ps(1.0f, 1.0f, 1.0f, 0.0f);
    __m128 diag = _mm_sub_ps(_mm_sub_ps(ones, _mm_and_ps(_mm_shuffle_ps(qq, qq, 193), mask)),
                             _mm_and_ps(_mm_shuffle_ps(qq, qq, 218), mask));
    __m128 yz = _mm_mul_ps(_mm_shuffle_ps(q2, q2, 230), _mm_shuffle_ps(q, q, 208));
    __m128 xw = _mm_mul_ps(_mm_shuffle_ps(q2, q2, 201), _mm_shuffle_ps(q, q, 255));
    __m128 addv = _mm_add_ps(xw, yz);
    __m128 subv = _mm_sub_ps(yz, xw);
    __m128 p1 = _mm_shuffle_ps(addv, subv, 73);
    __m128 p2 = _mm_shuffle_ps(addv, subv, 160);
    __m128 p1s = _mm_shuffle_ps(p1, p1, 120);
    __m128 m1 = _mm_shuffle_ps(_mm_shuffle_ps(diag, p1s, 237), _mm_shuffle_ps(diag, p1s, 237), 114);
    __m128 m0 = _mm_shuffle_ps(_mm_shuffle_ps(p2, p2, 136), diag, 228);
    __m128 m2 = _mm_shuffle_ps(_mm_shuffle_ps(diag, p1s, 76), _mm_shuffle_ps(diag, p1s, 76), 120);

    __m128 pAxis = _mm_add_ps(_mm_mul_ps(QuatRotVec(rotA, m0), _mm_set1_ps(0.5f)), pA);
    drawLine(dbg, &pA, &pAxis, &cAxis);

    auto sincosOne = [](float a, float& s, float& c) {
        double r = reinterpret_cast<double (*)(float)>(0x142344D00ULL)(a);
        __m128 tmp = _mm_castpd_ps(_mm_set_sd(r));
        s = tmp.m128_f32[0];
        c = tmp.m128_f32[1];
    };
    float ang = joint[47].m128_f32[2];
    float s0, c0;
    sincosOne(ang, s0, c0);
    s0 *= 0.15000001f;
    c0 *= 0.15000001f;
    float curAng = reinterpret_cast<float (*)(const __m128*, const uint8_t*, const uint8_t*)>(0x1424146F0ULL)(joint, world, link);
    __m128 arcColor = (curAng >= ang) ? _mm_setr_ps(0.8f, 0.4f, 0.4f, 1.0f) : _mm_setr_ps(0.4f, 0.8f, 0.4f, 1.0f);
    __m128 sV = _mm_set1_ps(s0);
    __m128 cV = _mm_mul_ps(_mm_set1_ps(c0), m0);
    __m128 prev = _mm_add_ps(QuatRotVec(rotA, _mm_add_ps(_mm_add_ps(_mm_mul_ps(m2, sV), joint[1]), cV)), posA);
    for (int i = 1; i <= 16; ++i) {
        float sa, ca;
        sincosOne(ang + (static_cast<float>(i) * (6.2831855f - 2.0f * ang) / 16.0f), sa, ca);
        __m128 nextLocal = _mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_mul_ps(_mm_set1_ps(ca), sV), m2), joint[1]),
                                      _mm_add_ps(_mm_mul_ps(_mm_mul_ps(_mm_set1_ps(sa), sV), m1), cV));
        __m128 next = _mm_add_ps(QuatRotVec(rotA, nextLocal), posA);
        drawLine(dbg, &prev, &next, &arcColor);
        prev = next;
    }

    __m128 center = _mm_add_ps(QuatRotVec(rotA, joint[1]), posA);
    __m128 sL, cL;
    sincosOne(joint[47].m128_f32[0], sL.m128_f32[0], cL.m128_f32[0]);
    __m128 lim1 = _mm_add_ps(QuatRotVec(rotA, _mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_mul_ps(_mm_set1_ps(cL.m128_f32[0]), sV), m2), joint[1]),
                                                         _mm_add_ps(_mm_mul_ps(_mm_mul_ps(_mm_set1_ps(sL.m128_f32[0]), sV), m1), cV))), posA);
    const __m128 cGreen = _mm_setr_ps(0.5f, 0.9f, 0.5f, 1.0f);
    const __m128 cRed = _mm_setr_ps(0.9f, 0.5f, 0.5f, 1.0f);
    const __m128 cBlue = _mm_setr_ps(0.5f, 0.5f, 0.9f, 1.0f);
    drawLine(dbg, &center, &lim1, &cGreen);
    drawLine(dbg, &center, &lim1, &cRed);
    reinterpret_cast<void (*)()>(0x1424136B0ULL)();
    float sCur, cCur;
    sincosOne(curAng, sCur, cCur);
    __m128 curPt = _mm_add_ps(QuatRotVec(rotA, _mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_mul_ps(_mm_set1_ps(cCur), sV), m2), joint[1]),
                                                          _mm_add_ps(_mm_mul_ps(_mm_mul_ps(_mm_set1_ps(sCur), sV), m1), cV))), posA);
    drawLine(dbg, &center, &curPt, &cBlue);

    __m128 qb = QuatMul(rotB, joint[4]);
    __m128 zAxis = _mm_setr_ps(0.0f, 0.0f, 1.0f, 0.0f);
    __m128 bEnd = _mm_add_ps(_mm_mul_ps(QuatRotVec(qb, zAxis), _mm_set1_ps(0.15f)), pB);
    const __m128 cWhite = _mm_setr_ps(0.95f, 0.95f, 0.95f, 1.0f);
    const __m128 cYellow = _mm_setr_ps(0.9f, 0.9f, 0.6f, 1.0f);
    drawLine(dbg, &pB, &bEnd, &cWhite);
    __m128 xf[2] = {bEnd, qb};
    drawAxes(dbg, xf, 0, &cYellow);
}
