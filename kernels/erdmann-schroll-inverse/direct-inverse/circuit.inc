/* Generated from circuit C012518, erdmann-schroll-inverse-direct-inverse.txt
 * by tools/circuit_body.py: 22 products and 13 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), 11 divisions, with 0 separate scalings and
 * 9 negations. Inputs x and output out. */
    const V z0 = 1 / x[0];
    const V z1 = 1 / x[1];
    const V w2 = x[2] * z1;

    const V w3 = -w2;
    const V z2 = w3 / x[0];

    const V w5 = x[3] * z0;

    const V w6 = -w5;
    const V z3 = w6 / x[1];

    const V w8 = x[4] * z0;

    const V w9 = -w8;
    const V z4 = w9 / x[0];

    const V w11 = x[2] * z3;
    const V w12 = x[5] * z0;

    const V w13 = -w11 - w12;
    const V z5 = w13 / x[0];

    const V w15 = x[3] * z2;
    const V w16 = x[6] * z1;

    const V w17 = -w15 - w16;
    const V z6 = w17 / x[1];

    const V w19 = x[2] * z6;
    const V w20 = x[5] * z2;
    const V w21 = x[7] * z1;

    const V w22 = -w19 - w20 - w21;
    const V z7 = w22 / x[0];

    const V w24 = x[3] * z5;
    const V w25 = x[6] * z3;
    const V w26 = x[8] * z0;

    const V w27 = -w24 - w25 - w26;
    const V z8 = w27 / x[1];

    const V w29 = x[2] * z8;
    const V w30 = x[4] * z4;
    const V w31 = x[5] * z5;
    const V w32 = x[7] * z3;
    const V w33 = x[9] * z0;

    const V w34 = -w29 - w30 - w31 - w32 - w33;
    out[9] = w34 / x[0];

    const V w36 = x[3] * z7;
    const V w37 = x[6] * z6;
    const V w38 = x[8] * z2;
    const V w39 = x[10] * z1;

    const V w40 = -w36 - w37 - w38 - w39;
    out[10] = w40 / x[1];
    out[0] = z0;
    out[1] = z1;
    out[2] = z2;
    out[3] = z3;
    out[4] = z4;
    out[5] = z5;
    out[6] = z6;
    out[7] = z7;
    out[8] = z8;
