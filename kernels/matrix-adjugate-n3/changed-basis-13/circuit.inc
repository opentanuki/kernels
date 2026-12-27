/* Generated from circuit C001563, matrix-adjugate-changed-basis-13-n3.txt by
 * tools/circuit_body.py: 13 products and 35 linear gates, of which 3 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V w0 = x[0] - x[2];
    const V w1 = w0 - x[1];
    const V w2 = x[4] - x[3];
    const V w3 = x[5] - x[2];
    const V w4 = x[5] + w2;
    const V w5 = x[6] - x[0];
    const V w6 = x[3] + w5;
    const V w7 = x[1] - x[7];
    const V w8 = x[4] - w7;
    const V w9 = x[8] - x[6];
    const V w10 = x[8] + w3;
    const V w11 = x[7] + w9;
    const V w12 = w1 + w4;
    const V w13 = w6 - w8;
    const V w14 = w0 + w9;
    const V w15 = w10 - w13;
    const V w16 = w3 - w12;

    const V p17 = x[4] * x[8];
    const V p18 = x[5] * x[7];
    const V p19 = x[3] * w11;
    const V p20 = w4 * x[6];
    const V p21 = w2 * w9;
    const V p22 = x[1] * w10;
    const V p23 = x[2] * w8;
    const V p24 = x[0] * w15;
    const V p25 = w1 * w6;
    const V p26 = w0 * w13;
    const V p27 = w3 * w7;
    const V p28 = w12 * w5;
    const V p29 = w16 * w14;

    const V w30 = p28 - p20;
    const V w31 = p24 + p26 + w30;
    const V w32 = p18 + p27;
    const V w33 = w32 - p22;
    const V w34 = p17 - p21;
    const V w35 = p21 + p29 + w31 + w33;
    const V w36 = OT_FMA(p23, w35, -0.5f);
    out[0] = p17 - p18;
    out[2] = w32 - p23;
    out[3] = p20 - w34;
    out[4] = OT_FMA(w31, w35, -0.5f);
    out[5] = w30 + w36;
    out[6] = p19 - w34;
    out[7] = OT_FMA(p26, w35, -0.5f);
    out[8] = p25 + w36;
    out[1] = w33;
