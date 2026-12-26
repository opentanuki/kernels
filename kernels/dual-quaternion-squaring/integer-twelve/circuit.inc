/* Generated from circuit C000405,
 * dual-quaternion-squaring-integer-twelve.txt by tools/circuit_body.py: 12
 * products and 44 linear gates, of which 4 are weighted gates OT_FMA(v, u,
 * w), with 1 separate scaling and 0 negations. Inputs x and output out. */
    const V twice = 2*x[0];
    const V ap1 = x[0] + x[1];
    const V am1 = x[0] - x[1];
    const V ap2 = x[0] + x[2];
    const V am2 = x[0] - x[2];
    const V ap3 = x[0] + x[3];
    const V am3 = x[0] - x[3];
    const V app = ap2 + x[3];
    const V apm = ap2 - x[3];
    const V amp = am2 + x[3];
    const V h0 = OT_FMA(x[1], x[5], 2);
    const V bp1 = x[1] + x[5];
    const V h1 = x[4] + bp1;
    const V h2 = x[4] - bp1;
    const V bm3 = x[7] - x[3];
    const V bs0 = x[4] + x[0];
    const V h3 = bs0 + bm3;
    const V h4 = bs0 - bm3;
    const V bm2 = x[6] - x[2];
    const V h5 = x[4] + bm2;
    const V h8 = x[4] - bm2;
    const V bs2 = x[6] - bm3;
    const V h7 = x[4] + bs2;
    const V h9 = x[4] - bs2;
    const V bt0 = x[0] + x[7];
    const V h6 = h5 + bt0;

    const V m0 = x[1] * h0;
    const V m1 = ap1 * h1;
    const V m2 = am1 * h2;
    const V m3 = ap3 * h3;
    const V m4 = am3 * h4;
    const V m5 = ap2 * h5;
    const V m6 = app * h6;
    const V m7 = apm * h7;
    const V m8 = am2 * h8;
    const V m9 = amp * h9;
    const V c1 = twice * x[1];
    const V c2 = twice * x[2];

    out[5] = m1 - m2 - c1;
    const V c6 = m5 - m8 + c2;
    const V c7 = m3 - m4;
    out[3] = c7 - c6 + m7 - m9;
    const V s12 = m1 + m2;
    const V s69 = m6 + m9;
    const V base = OT_FMA(m5 + m8, m3, 2);
    out[0] = base + m0 - s12 - s69;
    out[4] = OT_FMA(OT_FMA(base + s12 + c7, m0, -2), s69, -2);
    out[1] = c1;
    out[2] = c2;
    out[6] = c6;
    out[7] = c7;
