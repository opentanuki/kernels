/* Generated from circuit C012581, displacement-structured-matrix-times-dense
 * -matrix-12-products-lsteinz-alpha1-n2-p2.txt by tools/circuit_body.py: 12
 * products and 5 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y, z and output out. */
    const V a00 = x[0] * y[0];
    const V a01 = x[0] * y[1];
    const V a10 = x[1] * y[0];
    const V w11 = x[1] * y[1];

    const V a11 = w11 + a00;

    const V p00 = a00 * z[0];
    const V q00 = a01 * z[2];

    out[0] = p00 + q00;

    const V p01 = a00 * z[1];
    const V q01 = a01 * z[3];

    out[1] = p01 + q01;

    const V p10 = a10 * z[0];
    const V q10 = a11 * z[2];

    out[2] = p10 + q10;

    const V p11 = a10 * z[1];
    const V q11 = a11 * z[3];

    out[3] = p11 + q11;
