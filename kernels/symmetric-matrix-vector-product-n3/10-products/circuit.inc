/* Generated from circuit C011564,
 * symmetric-matrix-vector-product-10-products-n3.txt by
 * tools/circuit_body.py: 10 products and 61 linear gates, of which 50 are
 * weighted gates OT_FMA(v, u, w), with 10 separate scalings and 4 negations.
 * Inputs x, y and output out. */
    const V w1 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.25f*x[0], x[1], 0.5f), x[2], 0.5f), x[3], 0.25f), x[4], 0.5f), x[5], 0.25f);
    const V w2 = y[0] + y[1] + y[2];

    const V w3 = w1 * w2;

    const V w4 = OT_FMA(OT_FMA(OT_FMA(-0.25f*x[0], x[2], -0.5f), x[3], 0.25f), x[5], -0.25f);

    const V w5 = w4 * y[1];

    const V w6 = OT_FMA(OT_FMA(OT_FMA(0.25f*x[0], x[3], -0.25f), x[4], -0.5f), x[5], -0.25f);

    const V w7 = w6 * y[0];

    const V w8 = OT_FMA(OT_FMA(OT_FMA(-0.25f*x[0], x[1], -0.5f), x[3], -0.25f), x[5], 0.25f);

    const V w9 = w8 * y[2];

    const V w10 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.25f*x[0], x[1], -0.5f), x[2], 0.5f), x[3], 0.25f), x[4], -0.5f), x[5], 0.25f);
    const V w11 = y[1] - y[0] - y[2];

    const V w12 = w10 * w11;

    const V w13 = OT_FMA(OT_FMA(OT_FMA(-0.25f*x[0], x[1], 0.5f), x[3], -0.25f), x[5], 0.25f);
    const V w14 = -y[2];

    const V w15 = w13 * w14;

    const V w16 = OT_FMA(OT_FMA(OT_FMA(0.25f*x[0], x[3], -0.25f), x[4], 0.5f), x[5], -0.25f);
    const V w17 = -y[0];

    const V w18 = w16 * w17;

    const V w19 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.25f*x[0], x[1], -0.5f), x[2], -0.5f), x[3], 0.25f), x[4], 0.5f), x[5], 0.25f);
    const V w20 = y[0] - y[1] - y[2];

    const V w21 = w19 * w20;

    const V w22 = OT_FMA(OT_FMA(OT_FMA(-0.25f*x[0], x[2], 0.5f), x[3], 0.25f), x[5], -0.25f);
    const V w23 = -y[1];

    const V w24 = w22 * w23;

    const V w25 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.25f*x[0], x[1], 0.5f), x[2], -0.5f), x[3], 0.25f), x[4], -0.5f), x[5], 0.25f);
    const V w26 = -y[0] - y[1] + y[2];

    const V w27 = w25 * w26;

    out[0] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(w7, w3, 0.5f), w12, -0.5f) - w18, w21, 0.5f), w27, -0.5f);
    out[1] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(w5, w3, 0.5f), w12, 0.5f), w21, -0.5f) - w24, w27, -0.5f);
    out[2] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(w9, w3, 0.5f), w12, -0.5f) - w15, w21, -0.5f), w27, 0.5f);
