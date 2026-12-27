/* Generated from circuit C001890,
 * spacetime-algebra-rotor-sandwich-product-hermitian-38.txt by
 * tools/circuit_body.py: 38 products and 44 linear gates, of which 1 is a
 * weighted gate OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x, y and output out. */
    const V w0 = x[0] - x[1];
    const V w1 = x[6] - x[7];
    const V w2 = x[2] + x[3];
    const V w3 = x[5] + x[4];
    const V w4 = x[3] - x[2];
    const V w5 = x[4] - x[5];
    const V w6 = x[0] + x[1];
    const V w7 = x[6] + x[7];
    const V w8 = y[0] + y[1];
    const V w9 = y[0] - y[1];

    const V w10 = w0 * w8;
    const V w11 = w1 * w8;
    const V w12 = w2 * w9;
    const V w13 = w3 * w9;
    const V w14 = w2 * y[2];
    const V w15 = w0 * y[2];
    const V w16 = w3 * y[3];
    const V w17 = w0 * y[3];
    const V w18 = w2 * y[3];
    const V w19 = w1 * y[3];
    const V w20 = w3 * y[2];
    const V w21 = w1 * y[2];

    const V w22 = w10 - w14 - w16;
    const V w23 = w11 + w18 - w20;
    const V w24 = w15 - w12 - w19;
    const V w25 = w17 + w21 - w13;

    const V w26 = w4 * w8;
    const V w27 = w5 * w8;
    const V w28 = w6 * w9;
    const V w29 = w7 * w9;
    const V w30 = w6 * y[2];
    const V w31 = w4 * y[2];
    const V w32 = w7 * y[3];
    const V w33 = w4 * y[3];
    const V w34 = w6 * y[3];
    const V w35 = w5 * y[3];
    const V w36 = w7 * y[2];
    const V w37 = w5 * y[2];

    const V w38 = w26 + w30 - w32;
    const V w39 = w27 - w34 - w36;
    const V w40 = w28 + w31 - w35;
    const V w41 = w33 + w37 - w29;

    const V w42 = w0 * w22;
    const V w43 = w1 * w23;
    const V w44 = w2 * w24;
    const V w45 = w3 * w25;

    const V w46 = w42 + w43 - w44 - w45;

    const V w47 = w4 * w38;
    const V w48 = w5 * w39;
    const V w49 = w6 * w40;
    const V w50 = w7 * w41;

    const V w51 = w47 + w48 + w49 - w50;
    const V w52 = OT_FMA(0.5f*w46, w51, 0.5f);

    const V w53 = w22 * w4;
    const V w54 = w23 * w5;

    const V w55 = w22 + w23;
    const V w56 = w4 - w5;

    const V w57 = w55 * w56;
    const V w58 = w24 * w6;
    const V w59 = w25 * w7;

    const V w60 = w24 + w25;
    const V w61 = w6 + w7;

    const V w62 = w60 * w61;

    const V w63 = w53 + w58;
    const V w64 = w54 - w59;
    const V w65 = w57 + w62;
    out[1] = w46 - w52;
    out[2] = w63 + w64;
    out[3] = w65 + w64 - w63;
    out[0] = w52;
