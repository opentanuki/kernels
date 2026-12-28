/* Generated from circuit C004149,
 * special-linear-lie-bracket-29-products-n3.txt by tools/circuit_body.py: 29
 * products and 34 linear gates, of which 4 are weighted gates OT_FMA(v, u,
 * w), with 0 separate scalings and 2 negations. Inputs x, y and output out. */
    const V aform0 = x[3] - x[2];
    const V aform1 = OT_FMA(x[7], x[6], -2);
    const V aform2 = x[7] + x[6];
    const V aform3 = OT_FMA(-x[6], x[7], 2);
    const V aform4 = aform2 - aform0;
    const V bform0 = y[5] - y[4];
    const V bform1 = OT_FMA(y[7], y[6], -2);
    const V bform2 = y[7] + y[6];
    const V bform3 = OT_FMA(-y[6], y[7], 2);
    const V bform4 = bform1 + bform0;

    const V p0 = x[0] * y[3];
    const V p1 = x[0] * y[4];
    const V p2 = x[3] * y[0];
    const V p3 = aform0 * bform0;
    const V p4 = x[4] * y[0];
    const V p5 = x[4] * y[3];
    const V p6 = aform1 * y[0];
    const V p7 = aform3 * y[3];
    const V p8 = aform4 * y[4];
    const V p9 = x[2] * y[1];
    const V p10 = aform1 * y[2];
    const V p11 = aform3 * y[5];
    const V p12 = aform2 * y[1];
    const V p13 = x[5] * y[2];
    const V p14 = x[0] * bform1;
    const V p15 = x[3] * bform3;
    const V p16 = x[4] * bform2;
    const V p17 = x[5] * y[1];
    const V p18 = x[0] * y[2];
    const V p19 = x[3] * y[5];
    const V p20 = x[4] * y[1];
    const V p21 = x[1] * y[2];
    const V p22 = x[2] * bform4;
    const V p23 = x[5] * bform3;
    const V p24 = x[1] * bform2;
    const V p25 = x[1] * y[5];
    const V p26 = x[2] * y[0];
    const V p27 = x[5] * y[3];
    const V p28 = x[1] * y[4];

    const V sum1 = p28 - p20;
    const V sum2 = p3 - p19;
    out[0] = p14 + p25 - p6 - p17;
    out[1] = p0 + p12 - p2 - p24;
    out[2] = p10 - p5 - p22 - sum2;
    out[3] = p7 + p9 - p15 - p21;
    out[4] = p13 + p16 + sum2 - p8;
    out[5] = p4 + p23 - p1 - p11;
    out[6] = p18 + sum1 - p26;
    out[7] = p19 + sum1 - p27;
