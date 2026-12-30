/* Generated from circuit C012411,
 * symmetric-matrix-jordan-quadratic-representation-42-products-n3.txt by
 * tools/circuit_body.py: 42 products and 30 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w0 = x[0] * y[0];
    const V w1 = x[3] * y[3];
    const V w2 = x[4] * y[4];

    const V w3 = w0 + w1 + w2;

    const V w4 = x[0] * y[3];
    const V w5 = x[3] * y[1];
    const V w6 = x[4] * y[5];

    const V w7 = w4 + w5 + w6;

    const V w8 = x[0] * y[4];
    const V w9 = x[3] * y[5];
    const V w10 = x[4] * y[2];

    const V w11 = w8 + w9 + w10;

    const V w12 = x[3] * y[0];
    const V w13 = x[1] * y[3];
    const V w14 = x[5] * y[4];

    const V w15 = w12 + w13 + w14;

    const V w16 = x[1] * y[1];
    const V w17 = x[5] * y[5];

    const V w18 = w1 + w16 + w17;

    const V w19 = x[3] * y[4];
    const V w20 = x[1] * y[5];
    const V w21 = x[5] * y[2];

    const V w22 = w19 + w20 + w21;

    const V w23 = x[4] * y[0];
    const V w24 = x[5] * y[3];
    const V w25 = x[2] * y[4];

    const V w26 = w23 + w24 + w25;

    const V w27 = x[4] * y[3];
    const V w28 = x[5] * y[1];
    const V w29 = x[2] * y[5];

    const V w30 = w27 + w28 + w29;

    const V w31 = x[2] * y[2];

    const V w32 = w2 + w17 + w31;

    const V w33 = w3 * x[0];
    const V w34 = w7 * x[3];
    const V w35 = w11 * x[4];

    out[0] = w33 + w34 + w35;

    const V w37 = w15 * x[3];
    const V w38 = w18 * x[1];
    const V w39 = w22 * x[5];

    out[1] = w37 + w38 + w39;

    const V w41 = w26 * x[4];
    const V w42 = w30 * x[5];
    const V w43 = w32 * x[2];

    out[2] = w41 + w42 + w43;

    const V w45 = w3 * x[3];
    const V w46 = w7 * x[1];
    const V w47 = w11 * x[5];

    out[3] = w45 + w46 + w47;

    const V w49 = w3 * x[4];
    const V w50 = w7 * x[5];
    const V w51 = w11 * x[2];

    out[4] = w49 + w50 + w51;

    const V w53 = w15 * x[4];
    const V w54 = w18 * x[5];
    const V w55 = w22 * x[2];

    out[5] = w53 + w54 + w55;
