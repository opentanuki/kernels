/* Generated from circuit C011577,
 * vandermonde-matrix-vector-product-26-products-n4.txt by
 * tools/circuit_body.py: 26 products and 27 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w0 = x[0] * x[1];

    const V w1 = x[0] + x[1];

    const V w2 = x[2] * x[3];

    const V w3 = x[2] + x[3];

    const V w5 = w0 * w3;
    const V w6 = w1 * w2;

    const V w7 = w5 + w6;

    const V w8 = w1 * w3;

    const V w9 = w0 + w8;
    const V w10 = w9 + w2;
    const V w11 = w1 + w3;

    const V w12 = w11 * w11;

    const V w13 = w10 - w12;

    const V w14 = w11 * w13;
    const V w15 = w10 * w11;

    const V w16 = w14 + w15;
    const V w17 = w16 - w7;

    const V w18 = w11 * y[1];

    const V w19 = y[0] + w18;

    const V w20 = w13 * y[2];

    const V w21 = w19 - w20;

    const V w22 = w17 * y[3];

    const V w23 = w21 - w22;

    const V w24 = w11 * y[2];

    const V w25 = y[1] + w24;

    const V w26 = w13 * y[3];

    const V w27 = w25 - w26;

    const V w28 = w11 * y[3];

    const V w29 = y[2] + w28;

    const V w30 = w2 * y[3];
    const V w31 = w3 * w29;

    const V w32 = w30 - w31;
    const V w33 = w32 + w27;

    const V w34 = w2 * w29;
    const V w35 = w3 * w27;

    const V w36 = w34 - w35;
    const V w37 = w36 + w23;

    const V w38 = w0 * y[3];
    const V w39 = w1 * w29;

    const V w40 = w38 - w39;
    const V w41 = w40 + w27;

    const V w42 = w0 * w29;
    const V w43 = w1 * w27;

    const V w44 = w42 - w43;
    const V w45 = w44 + w23;

    const V w46 = x[1] * w33;

    out[0] = w37 - w46;

    const V w48 = x[0] * w33;

    out[1] = w37 - w48;

    const V w50 = x[3] * w41;

    out[2] = w45 - w50;

    const V w52 = x[2] * w41;

    out[3] = w45 - w52;
