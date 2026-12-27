/* Generated from circuit C003351,
 * even-clifford-squaring-26-products-p0-q0-r5.txt by tools/circuit_body.py:
 * 26 products and 40 linear gates, of which 4 are weighted gates OT_FMA(v,
 * u, w), with 1 separate scaling and 1 negation. Inputs x and output out. */
    const V s = 2*x[0];

    out[0] = x[0] * x[0];
    out[1] = s * x[1];
    out[2] = s * x[2];
    out[3] = s * x[3];
    out[4] = s * x[4];
    out[5] = s * x[5];
    out[6] = s * x[6];
    const V w7 = s * x[7];
    out[8] = s * x[8];
    out[9] = s * x[9];
    out[10] = s * x[10];
    const V w11 = s * x[11];
    out[12] = s * x[12];
    const V w13 = s * x[13];
    const V w14 = s * x[14];
    const V w15 = s * x[15];

    const V h0 = x[1] + x[8];
    const V h1 = x[1] + x[5];
    const V h2 = x[2] + x[6];
    const V h3 = x[3] - x[10];
    const V h4 = x[9] - x[10];
    const V h5 = x[8] + x[9];
    const V h6 = x[4] + x[6];
    const V h7 = x[4] + x[5];
    const V h8 = h5 - x[12];
    const V h9 = h7 - x[12];
    const V h10 = x[3] + h2;
    const V h11 = h1 - h10;
    const V h12 = x[6] + h0;
    const V h13 = h10 - h12;
    const V h14 = x[10] - h13;
    const V h15 = x[8] + h13;
    const V h16 = h6 - h9;
    const V h17 = h12 - h16;
    const V h18 = h14 - h16;

    const V p0 = x[4] * h4;
    const V p1 = x[1] * h18;
    const V p2 = h0 * h11;
    const V p3 = x[2] * h8;
    const V p4 = h1 * h14;
    const V p5 = h17 * h15;
    const V p6 = h2 * h5;
    const V p7 = x[9] * h6;
    const V p8 = x[3] * h9;
    const V p9 = h3 * h7;

    const V d7 = p6 + p2;
    const V d5 = p0 - p7;
    const V d4 = p9 - d5;
    const V d2 = p3 + p8 - p5;
    const V d1 = d7 + p1 - d4 - p4;
    const V d0 = d2 + d1;
    const V t15 = d4 - p8;
    out[15] = OT_FMA(w15, t15, 2);
    const V t14 = p6 - p3 + d5;
    out[14] = OT_FMA(w14, t14, 2);
    const V t13 = d7 - p7;
    out[13] = OT_FMA(w13 - d0, t13, 2);
    out[11] = OT_FMA(-d0, p1, 2) + w11;
    out[7] = d2 - d1 + w7;
