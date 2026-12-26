/* Generated from circuit C002838,
 * erdmann-schroll-commutator-dual-triples-14.txt by tools/circuit_body.py:
 * 14 products and 37 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 2 negations. Inputs x, y and output
 * out. */
    const V w0 = x[0] - x[1];
    const V w1 = x[5] - x[6];
    const V w2 = w0 + x[2];
    const V w3 = w0 + x[7];
    const V w4 = x[3] + x[7];
    const V w5 = w1 - x[2];
    const V w6 = x[8] - x[2];
    const V w7 = x[3] - w2;
    const V w8 = w6 - w0;
    const V w9 = w5 - x[3];
    const V w10 = y[0] - y[1];
    const V w11 = y[5] - y[6];
    const V w12 = w10 + y[2];
    const V w13 = y[2] + y[3];
    const V w14 = y[3] - w10;
    const V w15 = y[7] - y[2];
    const V w16 = y[8] - w15;
    const V w17 = w16 - w13;
    const V w18 = w16 - w11;

    const V p0 = x[3] * w11;
    const V p1 = x[7] * w14;
    const V p2 = w3 * y[3];
    const V p3 = w7 * w15;
    const V p4 = w4 * w10;
    const V p5 = w9 * y[2];
    const V p6 = w0 * y[8];
    const V p7 = w8 * y[2];
    const V p8 = w1 * y[3];
    const V p9 = w6 * w12;
    const V p10 = x[8] * w10;
    const V p11 = w5 * w13;
    const V p12 = w2 * w17;
    const V p13 = x[2] * w18;

    const V w33 = p8 - p11;
    const V w34 = p6 - p12;
    const V w35 = p1 - p2;
    const V w36 = p5 + w33;
    const V w37 = p2 - p3 - w34 - p7 + w36;
    out[8] = p0 - p8 - p6 + p10;
    out[7] = p13 - w33 + w34 + w35;
    out[3] = p4 + w35;
    const V w41 = p9 - p10 - p7;
    const V w43 = w41 - w41;
    out[6] = -w36;
    out[10] = -w37;
    out[0] = w43;
    out[1] = w43;
    out[2] = w41;
    out[4] = w43;
    out[5] = w36;
    out[9] = w37;
