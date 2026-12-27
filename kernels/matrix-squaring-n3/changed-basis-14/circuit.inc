/* Generated from circuit C001572, matrix-squaring-changed-basis-14-n3.txt by
 * tools/circuit_body.py: 14 products and 44 linear gates, of which 3 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 2 negations.
 * Inputs x and output out. */
    const V d0 = x[4] + x[8];
    const V d4 = x[0] + x[8];
    const V d8 = x[0] + x[4];
    const V tr = x[0] + d0;

    const V tt = tr * tr;

    const V w0 = d0 + x[2];
    const V w1 = w0 + x[1];
    const V w2 = d4 + x[3];
    const V w3 = x[5] - x[2];
    const V w4 = w2 - x[5];
    const V w5 = x[6] + d0;
    const V w6 = x[3] + w5;
    const V w7 = x[1] - x[7];
    const V w8 = d4 + w7;
    const V w9 = d8 + x[6];
    const V w10 = w3 - d8;
    const V w11 = w9 - x[7];
    const V w12 = w1 + w4;
    const V w13 = w6 + w8;
    const V w14 = w0 + w9;
    const V w15 = w13 - w10;
    const V w16 = w3 + w12;

    const V p17 = d4 * d8;
    const V p18 = x[5] * x[7];
    const V p19 = x[3] * w11;
    const V p20 = w4 * x[6];
    const V p21 = w2 * w9;
    const V p22 = x[1] * w10;
    const V p23 = x[2] * w8;
    const V p24 = d0 * w15;
    const V p25 = w1 * w6;
    const V p26 = w0 * w13;
    const V p27 = w3 * w7;
    const V p28 = w12 * w5;
    const V p29 = w16 * w14;

    const V w30 = p20 - p28;
    const V w31 = p24 + w30 - p26;
    const V w32 = p18 + p27;
    const V w33 = w32 - p22;
    const V w34 = p21 - p17;
    const V w35 = p29 - p21 - w31 - w33;
    const V w36 = OT_FMA(p23, w35, -0.5f);
    const V w37 = p17 - p18;
    out[2] = w32 + p23;
    out[3] = w34 - p20;
    const V w40 = OT_FMA(-w31, w35, -0.5f);
    out[5] = w30 - w36;
    out[6] = w34 - p19;
    out[7] = OT_FMA(-p26, w35, 0.5f);
    const V w44 = p25 + w36;
    const V s = tt + w44;
    out[0] = s + w40;
    out[4] = s - w37;
    out[8] = tt + w40 - w37;
    out[1] = w33;
