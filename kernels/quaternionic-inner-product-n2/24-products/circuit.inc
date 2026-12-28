/* Generated from circuit C004783,
 * quaternionic-inner-product-24-products-n2.txt by tools/circuit_body.py: 24
 * products and 32 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V rm = x[3] - x[2];
    const V tm = x[0] - x[1];
    const V um = y[3] - y[2];
    const V wm = y[1] + y[0];

    const V m1 = x[3] * y[2];
    const V m2 = x[3] * y[1];
    const V m3 = x[2] * y[3];
    const V m4 = x[2] * y[0];
    const V m5 = rm * um;
    const V m6 = rm * wm;
    const V m7 = x[1] * y[2];
    const V m8 = x[1] * y[1];
    const V m9 = x[0] * y[3];
    const V m10 = x[0] * y[0];
    const V m11 = tm * um;
    const V m12 = tm * wm;

    const V rn = x[7] - x[6];
    const V tn = x[4] - x[5];
    const V un = y[7] - y[6];
    const V wn = y[5] + y[4];

    const V n1 = x[7] * y[6];
    const V n2 = x[7] * y[5];
    const V n3 = x[6] * y[7];
    const V n4 = x[6] * y[4];
    const V n5 = rn * un;
    const V n6 = rn * wn;
    const V n7 = x[5] * y[6];
    const V n8 = x[5] * y[5];
    const V n9 = x[4] * y[7];
    const V n10 = x[4] * y[4];
    const V n11 = tn * un;
    const V n12 = tn * wn;

    const V q1 = m1 + m8 + n1 + n8;
    const V q2 = m3 + m10 + n3 + n10;
    const V q3 = m9 - m4 + n9 - n4;
    const V q4 = m2 - m7 + n2 - n7;
    const V p5 = m5 + n5;
    const V p6 = m6 + n6;
    const V p11 = m11 + n11;
    const V p12 = m12 + n12;
    out[0] = q2 + q1 + p5;
    out[1] = q1 - q2 + p12;
    out[2] = q3 - q4 - p11;
    out[3] = q3 + q4 - p6;
