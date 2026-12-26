/* Generated from circuit C000604, sl3-lie-bracket-shifted-products-28.txt by
 * tools/circuit_body.py: 28 products and 37 linear gates, of which 3 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 1 negation.
 * Inputs x, y and output out. */
    const V aform0 = x[1] - x[0];
    const V aform1 = OT_FMA(x[7], x[6], -2);
    const V aform2 = x[7] + x[6];
    const V aform3 = aform2 + aform1;
    const V aform4 = aform3 - aform0;
    const V bform0 = y[3] - y[2];
    const V bform1 = y[5] - y[4];
    const V bform2 = OT_FMA(y[7], y[6], -2);
    const V bform3 = y[7] + y[6];
    const V bform4 = OT_FMA(-y[6], y[7], 2);
    const V bform5 = bform2 + bform1;
    const V bform6 = bform3 - bform0;

    const V p0 = aform0 * bform0;
    const V p1 = x[0] * y[2];
    const V p2 = aform4 * y[3];
    const V p3 = x[1] * bform6;
    const V p4 = aform0 * bform1;
    const V p5 = x[0] * bform5;
    const V p6 = aform4 * y[5];
    const V p7 = x[1] * y[4];
    const V p8 = x[3] * y[0];
    const V p9 = x[2] * y[1];
    const V p10 = x[2] * y[0];
    const V p11 = x[3] * bform4;
    const V p12 = aform2 * y[1];
    const V p13 = x[3] * y[4];
    const V p14 = x[2] * y[5];
    const V p15 = x[2] * bform2;
    const V p16 = x[3] * y[5];
    const V p17 = aform2 * y[4];
    const V p18 = x[4] * y[0];
    const V p19 = x[5] * y[1];
    const V p20 = aform1 * y[0];
    const V p21 = x[5] * bform4;
    const V p22 = x[4] * y[1];
    const V p23 = x[4] * y[3];
    const V p24 = x[5] * y[2];
    const V p25 = aform1 * y[2];
    const V p26 = x[5] * y[3];
    const V p27 = x[4] * bform3;

    const V sum2 = p7 - p22;
    const V sum3 = p4 + p7;
    const V sum4 = p0 - p1;
    out[0] = p5 + sum3 - p19 - p20;
    out[1] = p12 - p3 - p8 - sum4;
    out[2] = p13 + p25 - p15 - p23;
    out[3] = p2 + p9 + sum4 - p11;
    out[4] = p24 + p27 - p14 - p17;
    out[5] = p18 + p21 - p6 - sum3;
    out[6] = p1 + sum2 - p10;
    out[7] = p16 + sum2 - p26;
