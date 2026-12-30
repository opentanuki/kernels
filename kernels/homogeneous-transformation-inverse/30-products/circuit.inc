/* Generated from circuit C012659,
 * homogeneous-transformation-inverse-30-products.txt by
 * tools/circuit_body.py: 30 products and 17 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), 9 divisions, with 0 separate scalings and
 * 3 negations. Inputs x and output out. */
    const V p00 = x[5] * x[10];
    const V q00 = x[6] * x[9];

    const V m00 = p00 - q00;

    const V p01 = x[9] * x[2];
    const V q01 = x[10] * x[1];

    const V m01 = p01 - q01;

    const V p02 = x[1] * x[6];
    const V q02 = x[2] * x[5];

    const V m02 = p02 - q02;

    const V p10 = x[6] * x[8];
    const V q10 = x[4] * x[10];

    const V m10 = p10 - q10;

    const V p11 = x[10] * x[0];
    const V q11 = x[8] * x[2];

    const V m11 = p11 - q11;

    const V p12 = x[2] * x[4];
    const V q12 = x[0] * x[6];

    const V m12 = p12 - q12;

    const V p20 = x[4] * x[9];
    const V q20 = x[5] * x[8];

    const V m20 = p20 - q20;

    const V p21 = x[8] * x[1];
    const V q21 = x[9] * x[0];

    const V m21 = p21 - q21;

    const V p22 = x[0] * x[5];
    const V q22 = x[1] * x[4];

    const V m22 = p22 - q22;

    const V d0 = x[0] * m00;
    const V d1 = x[1] * m10;
    const V d2 = x[2] * m20;

    const V det = d0 + d1 + d2;
    const V o0 = m00 / det;
    const V o1 = m01 / det;
    const V o2 = m02 / det;

    const V t00 = o0 * x[3];
    const V t01 = o1 * x[7];
    const V t02 = o2 * x[11];

    out[3] = -t00 - t01 - t02;
    const V o4 = m10 / det;
    const V o5 = m11 / det;
    const V o6 = m12 / det;

    const V t10 = o4 * x[3];
    const V t11 = o5 * x[7];
    const V t12 = o6 * x[11];

    out[7] = -t10 - t11 - t12;
    const V o8 = m20 / det;
    const V o9 = m21 / det;
    const V o10 = m22 / det;

    const V t20 = o8 * x[3];
    const V t21 = o9 * x[7];
    const V t22 = o10 * x[11];

    out[11] = -t20 - t21 - t22;
    out[0] = o0;
    out[1] = o1;
    out[2] = o2;
    out[4] = o4;
    out[5] = o5;
    out[6] = o6;
    out[8] = o8;
    out[9] = o9;
    out[10] = o10;
