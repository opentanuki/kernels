/* Generated from circuit C003668,
 * matrix-multiplication-corner-26-m3-n3-p3.txt by tools/circuit_body.py: 26
 * products and 29 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V u0 = x[3] - x[0];
    const V u1 = x[4] + u0;
    const V u2 = x[3] + x[4];
    const V u3 = u1 - x[1];
    const V v0 = y[1] - y[0];
    const V v1 = y[4] - y[1];
    const V v2 = y[0] + v1;
    const V v3 = v2 - y[3];

    const V p0 = x[0] * y[0];
    const V p1 = x[1] * y[3];
    const V p2 = u2 * v0;
    const V p3 = u1 * v2;
    const V p4 = u0 * v1;
    const V p5 = u3 * y[4];
    const V p6 = x[4] * v3;
    const V p7 = x[0] * y[2];
    const V p8 = x[1] * y[5];
    const V p9 = x[2] * y[6];
    const V p10 = x[2] * y[7];
    const V p11 = x[2] * y[8];
    const V p12 = x[3] * y[2];
    const V p13 = x[4] * y[5];
    const V p14 = x[5] * y[6];
    const V p15 = x[5] * y[7];
    const V p16 = x[5] * y[8];
    const V p17 = x[6] * y[0];
    const V p18 = x[6] * y[1];
    const V p19 = x[6] * y[2];
    const V p20 = x[7] * y[3];
    const V p21 = x[7] * y[4];
    const V p22 = x[7] * y[5];
    const V p23 = x[8] * y[6];
    const V p24 = x[8] * y[7];
    const V p25 = x[8] * y[8];

    const V h1 = p0 + p3;
    const V h2 = h1 - p4;
    const V k0 = p0 + p1;
    out[0] = k0 + p9;
    const V k1 = p10 + p2;
    const V k2 = k1 - p5;
    out[1] = h1 + k2;
    const V k3 = p11 + p7;
    out[2] = k3 + p8;
    const V k4 = p14 - p6;
    out[3] = h2 + k4;
    const V k5 = p15 + p2;
    out[4] = h2 + k5;
    const V k6 = p12 + p13;
    out[5] = k6 + p16;
    const V k7 = p17 + p20;
    out[6] = k7 + p23;
    const V k8 = p18 + p21;
    out[7] = k8 + p24;
    const V k9 = p19 + p22;
    out[8] = k9 + p25;
