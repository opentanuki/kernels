/* Generated from circuit C000707, sl3-lie-bracket-shifted-products-27.txt by
 * tools/circuit_body.py: 27 products and 40 linear gates, of which 3 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 1 negation.
 * Inputs x, y and output out. */
    const V aform0 = x[1] - x[0];
    const V aform1 = x[3] - x[2];
    const V aform2 = OT_FMA(x[7], x[6], -2);
    const V aform3 = x[7] + x[6];
    const V aform4 = aform3 - aform1;
    const V aform5 = aform3 + aform2;
    const V aform6 = aform5 - aform0;
    const V bform0 = y[1] - y[0];
    const V bform1 = y[3] - y[2];
    const V bform2 = y[5] - y[4];
    const V bform3 = OT_FMA(y[7], y[6], -2);
    const V bform4 = y[7] + y[6];
    const V bform5 = OT_FMA(-y[6], y[7], 2);
    const V bform6 = bform3 + bform2;
    const V bform7 = bform4 - bform1;
    const V bform8 = bform5 - bform0;

    const V p0 = aform0 * bform1;
    const V p1 = x[0] * y[2];
    const V p2 = aform6 * y[3];
    const V p3 = x[1] * bform7;
    const V p4 = aform0 * bform2;
    const V p5 = x[0] * bform6;
    const V p6 = aform6 * y[5];
    const V p7 = x[1] * y[4];
    const V p8 = aform1 * bform0;
    const V p9 = x[2] * y[0];
    const V p10 = x[3] * bform8;
    const V p11 = aform4 * y[1];
    const V p12 = x[3] * y[4];
    const V p13 = x[2] * y[5];
    const V p14 = x[2] * bform3;
    const V p15 = x[3] * y[5];
    const V p16 = aform3 * y[4];
    const V p17 = x[4] * y[0];
    const V p18 = x[5] * y[1];
    const V p19 = aform2 * y[0];
    const V p20 = x[5] * bform5;
    const V p21 = x[4] * y[1];
    const V p22 = x[4] * y[3];
    const V p23 = x[5] * y[2];
    const V p24 = aform2 * y[2];
    const V p25 = x[5] * y[3];
    const V p26 = x[4] * bform4;

    const V sum1 = p1 - p9;
    const V sum2 = p7 - p21;
    const V sum3 = p4 + p7;
    const V sum4 = p0 - p8 - sum1;
    out[0] = p5 + sum3 - p18 - p19;
    out[1] = p11 - p3 - sum4;
    out[2] = p12 + p24 - p14 - p22;
    out[3] = p2 + sum4 - p10;
    out[4] = p23 + p26 - p13 - p16;
    out[5] = p17 + p20 - p6 - sum3;
    out[6] = sum1 + sum2;
    out[7] = p15 + sum2 - p25;
