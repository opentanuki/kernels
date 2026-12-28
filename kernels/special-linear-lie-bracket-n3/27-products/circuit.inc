/* Generated from circuit C005206,
 * special-linear-lie-bracket-27-products-n3.txt by tools/circuit_body.py: 27
 * products and 40 linear gates, of which 2 are weighted gates OT_FMA(v, u,
 * w), with 0 separate scalings and 1 negation. Inputs x, y and output out. */
    const V aform0 = x[1] - x[0];
    const V aform1 = x[3] - x[2];
    const V aform2 = OT_FMA(x[7], x[6], -2);
    const V aform3 = x[7] + x[6];
    const V aform4 = aform3 - aform1;
    const V aform5 = aform3 + aform2;
    const V aform6 = aform5 - aform0;
    const V bform0 = y[3] - y[2];
    const V bform1 = y[5] - y[4];
    const V bform2 = y[7] + y[6];
    const V bform3 = OT_FMA(-y[6], y[7], 2);
    const V bform4 = bform2 - bform0;
    const V bform5 = bform3 - bform2;
    const V bform6 = bform5 + bform1;

    const V p0 = aform0 * bform0;
    const V p1 = aform0 * bform1;
    const V p2 = x[3] * y[0];
    const V p3 = aform1 * bform1;
    const V p4 = x[4] * y[0];
    const V p5 = x[4] * y[3];
    const V p6 = aform2 * y[0];
    const V p7 = aform6 * y[3];
    const V p8 = aform4 * y[4];
    const V p9 = x[2] * y[1];
    const V p10 = aform2 * y[2];
    const V p11 = aform6 * y[5];
    const V p12 = aform3 * y[1];
    const V p13 = x[5] * y[2];
    const V p14 = x[0] * bform6;
    const V p15 = x[3] * bform3;
    const V p16 = x[4] * bform2;
    const V p17 = x[5] * y[1];
    const V p18 = x[0] * y[2];
    const V p19 = x[3] * y[5];
    const V p20 = x[4] * y[1];
    const V p21 = x[2] * bform6;
    const V p22 = x[5] * bform3;
    const V p23 = x[1] * bform4;
    const V p24 = x[2] * y[0];
    const V p25 = x[5] * y[3];
    const V p26 = x[1] * y[4];

    const V sum3 = p26 - p20;
    const V sum4 = p1 + p26;
    const V sum5 = p3 - p19;
    const V sum6 = p0 - p18;
    out[0] = p14 + sum4 - p6 - p17;
    out[1] = p12 - p2 - p23 - sum6;
    out[2] = p10 - p5 - p21 - sum5;
    out[3] = p7 + p9 + sum6 - p15;
    out[4] = p13 + p16 + sum5 - p8;
    out[5] = p4 + p22 - p11 - sum4;
    out[6] = p18 + sum3 - p24;
    out[7] = p19 + sum3 - p25;
