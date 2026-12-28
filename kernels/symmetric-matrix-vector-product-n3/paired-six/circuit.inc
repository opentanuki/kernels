/* Generated from circuit C004038,
 * symmetric-matrix-vector-product-paired-six-n3.txt by
 * tools/circuit_body.py: 6 products and 15 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V s01 = y[0] + y[1];

    const V p01 = x[1] * s01;

    const V s02 = y[0] + y[2];

    const V p02 = x[2] * s02;

    const V s12 = y[1] + y[2];

    const V p12 = x[4] * s12;

    const V d0 = x[0] - x[1] - x[2];

    const V p00 = d0 * y[0];

    out[0] = p00 + p01 + p02;
    const V d1 = x[3] - x[1] - x[4];

    const V p11 = d1 * y[1];

    out[1] = p11 + p01 + p12;
    const V d2 = x[5] - x[2] - x[4];

    const V p22 = d2 * y[2];

    out[2] = p22 + p02 + p12;
