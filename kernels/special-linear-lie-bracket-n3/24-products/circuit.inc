/* Generated from circuit C003588,
 * special-linear-lie-bracket-24-products-n3.txt by tools/circuit_body.py: 24
 * products and 41 linear gates, of which 4 are weighted gates OT_FMA(v, u,
 * w), with 0 separate scalings and 2 negations. Inputs x, y and output out. */
    const V aform0 = x[1] - x[0];
    const V aform1 = x[3] - x[2];
    const V aform2 = x[5] - x[4];
    const V aform3 = x[7] + x[6];
    const V aform4 = aform3 - aform1;
    const V aform5 = aform0 + x[6];
    const V aform6 = OT_FMA(-aform5, x[7], 2);
    const V aform7 = aform2 + x[7];
    const V aform8 = OT_FMA(aform7, x[6], -2);
    const V bform0 = y[1] - y[0];
    const V bform1 = y[3] - y[2];
    const V bform2 = y[5] - y[4];
    const V bform3 = y[7] + y[6];
    const V bform4 = bform3 - bform1;
    const V bform5 = bform0 + y[6];
    const V bform6 = OT_FMA(-bform5, y[7], 2);
    const V bform7 = bform2 + y[7];
    const V bform8 = OT_FMA(bform7, y[6], -2);

    const V p0 = aform0 * bform1;
    const V p1 = aform0 * bform2;
    const V p2 = aform1 * bform0;
    const V p3 = aform1 * bform2;
    const V p4 = aform2 * bform0;
    const V p5 = aform2 * bform1;
    const V p6 = aform8 * y[0];
    const V p7 = aform6 * y[3];
    const V p8 = aform4 * y[4];
    const V p9 = aform8 * y[2];
    const V p10 = aform6 * y[5];
    const V p11 = aform4 * y[1];
    const V p12 = x[0] * bform8;
    const V p13 = x[3] * bform6;
    const V p14 = x[4] * bform4;
    const V p15 = x[0] * y[2];
    const V p16 = x[3] * y[5];
    const V p17 = x[4] * y[1];
    const V p18 = x[2] * bform8;
    const V p19 = x[5] * bform6;
    const V p20 = x[1] * bform4;
    const V p21 = x[2] * y[0];
    const V p22 = x[5] * y[3];
    const V p23 = x[1] * y[4];

    const V sum0 = p23 - p17;
    const V sum2 = p16 - p22;
    const V sum3 = p15 - p21;
    const V sum4 = p4 - p1 - sum0;
    const V sum5 = p3 - p5 - sum2;
    const V sum6 = p0 - p2 - sum3;
    out[0] = p12 - p6 - sum4;
    out[1] = p11 - p20 - sum6;
    out[2] = p9 - p18 - sum5;
    out[3] = p7 + sum6 - p13;
    out[4] = p14 + sum5 - p8;
    out[5] = p19 + sum4 - p10;
    out[6] = sum0 + sum3;
    out[7] = sum0 + sum2;
