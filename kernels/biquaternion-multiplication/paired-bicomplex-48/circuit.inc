/* Generated from circuit C000291,
 * biquaternion-multiplication-paired-bicomplex-48.txt by
 * tools/circuit_body.py: 48 products and 52 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V x0 = x[0] + x[5];
    const V x1 = x[1] - x[4];
    const V y0 = x[2] + x[7];
    const V y1 = x[3] - x[6];
    const V z0 = y[0] - y[5];
    const V z1 = y[1] - y[4];
    const V w0 = y[2] - y[7];
    const V w1 = y[3] - y[6];

    const V m0a0 = x[4] * y[4];
    const V m0a1 = x1 * y[0];
    const V m0a2 = x1 * z1;
    const V m0a3 = x0 * y[0];
    const V m0a4 = x1 * y[5];
    const V m0a5 = x[0] * z0;
    const V m0a6 = x[5] * y[4];
    const V m0a7 = x[0] * y[1];
    const V m0a8 = x[1] * z0;
    const V m0a9 = x0 * y[5];
    const V m0a10 = x[1] * y[1];
    const V m0a11 = x0 * z1;
    const V m0b0 = x[6] * y[7];
    const V m0b1 = y1 * y[3];
    const V m0b2 = y1 * w0;
    const V m0b3 = y0 * y[3];
    const V m0b4 = y1 * y[6];
    const V m0b5 = x[2] * w1;
    const V m0b6 = x[7] * y[7];
    const V m0b7 = x[2] * y[2];
    const V m0b8 = x[3] * w1;
    const V m0b9 = y0 * y[6];
    const V m0b10 = x[3] * y[2];
    const V m0b11 = y0 * w0;

    const V r0 = m0a5 + m0b6 - m0a0 - m0a10 - m0b7 - m0b8;
    const V s0 = m0a7 + m0a8 + m0b5 - m0a6 - m0b0 - m0b10;
    out[0] = m0a9 + r0 - m0b4;
    out[1] = m0a4 + m0b9 + s0;
    out[4] = m0b2 + s0 - m0a1 - m0a11 - m0b3;
    out[5] = m0a3 - m0a2 - m0b1 - m0b11 - r0;

    const V m2a0 = x[4] * y[6];
    const V m2a1 = x1 * y[2];
    const V m2a2 = x1 * w1;
    const V m2a3 = x0 * y[2];
    const V m2a4 = x1 * y[7];
    const V m2a5 = x[0] * w0;
    const V m2a6 = x[5] * y[6];
    const V m2a7 = x[0] * y[3];
    const V m2a8 = x[1] * w0;
    const V m2a9 = x0 * y[7];
    const V m2a10 = x[1] * y[3];
    const V m2a11 = x0 * w1;
    const V m2b0 = x[6] * y[5];
    const V m2b1 = y1 * y[1];
    const V m2b2 = y1 * z0;
    const V m2b3 = y0 * y[1];
    const V m2b4 = y1 * y[4];
    const V m2b5 = x[2] * z1;
    const V m2b6 = x[7] * y[5];
    const V m2b7 = x[2] * y[0];
    const V m2b8 = x[3] * z1;
    const V m2b9 = y0 * y[4];
    const V m2b10 = x[3] * y[0];
    const V m2b11 = y0 * z0;

    const V r2 = m2a5 + m2b7 + m2b8 - m2a0 - m2a10 - m2b6;
    const V s2 = m2a7 + m2a8 + m2b0 + m2b10 - m2a6 - m2b5;
    out[2] = m2a9 + m2b4 + r2;
    out[3] = m2a4 + s2 - m2b9;
    out[6] = m2b3 + s2 - m2a1 - m2a11 - m2b2;
    out[7] = m2a3 + m2b1 + m2b11 - m2a2 - r2;
