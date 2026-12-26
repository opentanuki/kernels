/* Generated from circuit C002305,
 * degenerate-clifford-squaring-26-products-p0-q0-r4.txt by
 * tools/circuit_body.py: 26 products and 43 linear gates, of which 5 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 1 negation.
 * Inputs x and output out. */
    const V u = 2*x[0];

    out[0] = x[0] * x[0];
    out[1] = u * x[1];
    out[2] = u * x[2];
    out[3] = u * x[3];
    out[4] = u * x[4];
    out[5] = u * x[5];
    out[6] = u * x[6];
    const V w7 = u * x[7];
    out[8] = u * x[8];
    out[9] = u * x[9];
    out[10] = u * x[10];
    const V w11 = u * x[11];
    out[12] = u * x[12];
    const V w13 = u * x[13];
    const V w14 = u * x[14];
    const V w15 = u * x[15];

    const V hp0 = x[6] + x[12] - x[10];

    const V p0 = x[1] * hp0;

    const V hq0 = x[5] + x[12] - x[9];

    const V q0 = x[2] * hq0;

    const V hp1 = x[12] + x[4] - x[8];

    const V p1 = x[3] * hp1;

    const V hq1 = x[10] + x[2] - x[8];

    const V q1 = x[5] * hq1;

    const V hp2 = x[1] + x[9] - x[8];

    const V p2 = x[6] * hp2;

    const V hq2 = x[5] + x[1] - x[4];

    const V q2 = x[10] * hq2;

    const V hp3 = x[1] + x[3] - x[2];

    const V p3 = x[12] * hp3;

    const V hq3 = x[9] - x[10] - x[3];

    const V q3 = x[4] * hq3;

    const V hp4 = x[5] - x[3] - x[6];

    const V p4 = x[8] * hp4;

    const V hq4 = x[4] - x[2] - x[6];

    const V q4 = x[9] * hq4;

    const V d0 = q4 - q3;
    const V d1 = p1 - p4;
    const V d2 = d1 - d0;
    const V d3 = q1 - q2;
    const V d4 = q0 + p3;
    const V d5 = d4 - d2;
    const V d6 = p0 - p2;
    const V d7 = d6 - d3;
    const V d8 = d7 - d5;
    const V d9 = p2 + d0;
    const V b0 = OT_FMA(d8, d9, 2);
    out[7] = w7 + b0;
    const V d10 = d2 - q1;
    const V b1 = OT_FMA(-d8, d10, 2);
    out[15] = w15 + b1;
    const V b2 = OT_FMA(d8, q0, 2);
    out[14] = w14 + b2;
    const V d11 = d5 - q4;
    const V b3 = OT_FMA(d8, d11, 2);
    out[13] = w13 + b3;
    const V d12 = d3 + p4;
    const V b4 = OT_FMA(d8, d12, 2);
    out[11] = w11 - b4;
