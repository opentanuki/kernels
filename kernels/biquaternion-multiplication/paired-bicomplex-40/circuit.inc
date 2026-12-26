/* Generated from circuit C001145,
 * biquaternion-multiplication-paired-bicomplex-40.txt by
 * tools/circuit_body.py: 40 products and 60 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V x0 = x[0] - x[4];
    const V x1 = x[0] - x[5];
    const V x2 = x[1] + x[4];
    const V x3 = x[1] + x[5];
    const V y0 = x[2] - x[6];
    const V y1 = x[2] - x[7];
    const V y2 = x[3] + x[6];
    const V y3 = x[3] + x[7];
    const V z0 = y[0] - y[4];
    const V z1 = y[0] - y[5];
    const V z2 = y[1] + y[4];
    const V z3 = y[1] + y[5];
    const V z4 = y[0] + y[5];
    const V z5 = y[4] - y[1];
    const V w0 = y[2] - y[6];
    const V w1 = y[2] - y[7];
    const V w2 = y[3] + y[6];
    const V w3 = y[3] + y[7];
    const V w4 = y[2] + y[7];
    const V w5 = y[6] - y[3];

    const V m0a0 = x[4] * y[4];
    const V m0a1 = x1 * z1;
    const V m0a2 = x0 * z0;
    const V m0a3 = x[1] * y[1];
    const V m0a4 = x[5] * y[5];
    const V m0a5 = x[0] * y[0];
    const V m0a6 = x1 * z2;
    const V m0a7 = x2 * z2;
    const V m0a8 = x3 * z3;
    const V m0a9 = x2 * z1;
    const V m0b0 = x[6] * y[6];
    const V m0b1 = y1 * w4;
    const V m0b2 = y0 * w0;
    const V m0b3 = x[3] * y[3];
    const V m0b4 = x[7] * y[7];
    const V m0b5 = x[2] * y[2];
    const V m0b6 = y1 * w5;
    const V m0b7 = y2 * w5;
    const V m0b8 = y3 * w3;
    const V m0b9 = y2 * w4;

    const V r0 = m0a4 + m0a5 + m0b4 - m0b5;
    const V s0 = m0b0 - m0a0 - m0a3 - m0b3;
    const V c0 = r0 + s0;
    const V c4 = m0b2 + r0 - m0a2 - m0a8 - m0b8 - s0;
    out[5] = c0 + m0a7 + m0b1 - m0a1 - m0b7;
    out[1] = m0a6 + m0a9 - c4 - m0b6 - m0b9;

    const V m2a0 = x[4] * y[6];
    const V m2a1 = x1 * w1;
    const V m2a2 = x0 * w0;
    const V m2a3 = x[1] * y[3];
    const V m2a4 = x[5] * y[7];
    const V m2a5 = x[0] * y[2];
    const V m2a6 = x1 * w2;
    const V m2a7 = x2 * w2;
    const V m2a8 = x3 * w3;
    const V m2a9 = x2 * w1;
    const V m2b0 = x[6] * y[4];
    const V m2b1 = y1 * z4;
    const V m2b2 = y0 * z0;
    const V m2b3 = x[3] * y[1];
    const V m2b4 = x[7] * y[5];
    const V m2b5 = x[2] * y[0];
    const V m2b6 = y1 * z5;
    const V m2b7 = y2 * z5;
    const V m2b8 = y3 * z3;
    const V m2b9 = y2 * z4;

    const V r2 = m2a4 + m2a5 + m2b5 - m2b4;
    const V s2 = m2b3 - m2a0 - m2a3 - m2b0;
    const V c2 = r2 + s2;
    const V c6 = m2b8 + r2 - m2a2 - m2a8 - m2b2 - s2;
    out[7] = c2 + m2a7 + m2b7 - m2a1 - m2b1;
    out[3] = m2a6 + m2a9 + m2b6 + m2b9 - c6;
    out[0] = c0;
    out[2] = c2;
    out[4] = c4;
    out[6] = c6;
