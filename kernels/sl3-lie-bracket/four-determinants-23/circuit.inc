/* Generated from circuit C000566, sl3-lie-bracket-four-determinants-23.txt
 * by tools/circuit_body.py: 23 products and 46 linear gates, of which 4 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 2 negations.
 * Inputs x, y and output out. */
    const V aform0 = x[1] - x[0];
    const V aform1 = x[3] - x[2];
    const V aform2 = x[5] - x[4];
    const V aform3 = aform2 - aform0;
    const V aform4 = aform3 - aform1;
    const V aform5 = x[7] + x[6];
    const V aform6 = aform5 - aform1;
    const V aform7 = aform0 + x[6];
    const V aform8 = OT_FMA(-aform7, x[7], 2);
    const V aform9 = aform2 + x[7];
    const V aform10 = OT_FMA(aform9, x[6], -2);
    const V bform0 = y[1] - y[0];
    const V bform1 = y[3] - y[2];
    const V bform2 = y[5] - y[4];
    const V bform3 = bform1 + bform0;
    const V bform4 = bform2 - bform3;
    const V bform5 = y[7] + y[6];
    const V bform6 = bform5 - bform1;
    const V bform7 = bform0 + y[6];
    const V bform8 = OT_FMA(-bform7, y[7], 2);
    const V bform9 = bform2 + y[7];
    const V bform10 = OT_FMA(bform9, y[6], -2);

    const V p0 = aform2 * bform1;
    const V p1 = aform1 * bform2;
    const V p2 = aform3 * bform3;
    const V p3 = aform4 * bform0;
    const V p4 = aform0 * bform4;
    const V p5 = aform10 * y[0];
    const V p6 = x[0] * y[2];
    const V p7 = x[2] * bform10;
    const V p8 = aform10 * y[2];
    const V p9 = x[2] * y[0];
    const V p10 = x[0] * bform10;
    const V p11 = aform8 * y[3];
    const V p12 = x[3] * y[5];
    const V p13 = x[5] * bform8;
    const V p14 = aform8 * y[5];
    const V p15 = x[5] * y[3];
    const V p16 = x[3] * bform8;
    const V p17 = aform6 * y[4];
    const V p18 = x[4] * y[1];
    const V p19 = x[1] * bform6;
    const V p20 = aform6 * y[1];
    const V p21 = x[1] * y[4];
    const V p22 = x[4] * bform6;

    const V sum0 = p21 - p18;
    const V sum3 = p12 - p15;
    const V sum4 = p6 - p9;
    const V sum5 = p2 - p0;
    const V sum6 = sum5 - p4 - sum0;
    const V sum7 = p1 - p0 - sum3;
    const V sum8 = p3 - sum4 - sum5;
    out[0] = p10 - p5 - sum6;
    out[1] = p20 - p19 - sum8;
    out[2] = p8 - p7 - sum7;
    out[3] = p11 + sum8 - p16;
    out[4] = p22 + sum7 - p17;
    out[5] = p13 + sum6 - p14;
    out[6] = sum0 + sum4;
    out[7] = sum0 + sum3;
