/* Generated from circuit C012269,
 * matrix-squaring-over-truncated-polynomials-7-products-d1-n2.txt by
 * tools/circuit_body.py: 7 products and 4 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V p00 = x[0] * x[0];
    const V p12 = x[1] * x[2];

    out[0] = p00 + p12;

    const V p01 = x[0] * x[1];
    const V p13 = x[1] * x[3];

    out[1] = p01 + p13;

    const V p02 = x[0] * x[2];
    const V p23 = x[2] * x[3];

    out[2] = p02 + p23;

    const V p33 = x[3] * x[3];

    out[3] = p12 + p33;
