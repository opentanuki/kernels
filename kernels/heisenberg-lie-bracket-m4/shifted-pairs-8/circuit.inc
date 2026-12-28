/* Generated from circuit C004163,
 * heisenberg-lie-bracket-shifted-pairs-8-m4.txt by tools/circuit_body.py: 4
 * products and 12 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), 4 fused multiply-adds OT_MULADD(x, y, w). Inputs x, y and output out. */
    const V u0 = x[0] - y[0];
    const V v0 = y[4] - x[4];

    const V p0 = v0 * y[0];
    const V r0 = OT_MULADD(u0, y[4], p0);

    const V u1 = x[1] - y[1];
    const V v1 = y[5] - x[5];

    const V p1 = v1 * y[1];
    const V r1 = OT_MULADD(u1, y[5], p1);

    const V u2 = x[2] - y[2];
    const V v2 = y[6] - x[6];

    const V p2 = v2 * y[2];
    const V r2 = OT_MULADD(u2, y[6], p2);

    const V u3 = x[3] - y[3];
    const V v3 = y[7] - x[7];

    const V p3 = v3 * y[3];
    const V r3 = OT_MULADD(u3, y[7], p3);

    const V s = r0 + r1;
    const V t = r2 + r3;
    out[8] = s + t;
    const V zero = x[8] - x[8];
    out[0] = zero;
    out[1] = zero;
    out[2] = zero;
    out[3] = zero;
    out[4] = zero;
    out[5] = zero;
    out[6] = zero;
    out[7] = zero;
