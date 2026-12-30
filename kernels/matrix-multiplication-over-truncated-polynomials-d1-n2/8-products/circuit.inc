/* Generated from circuit C012254,
 * matrix-multiplication-over-truncated-polynomials-8-products-d1-n2.txt by
 * tools/circuit_body.py: 8 products and 4 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V p00 = x[0] * y[0];
    const V p12 = x[1] * y[2];

    out[0] = p00 + p12;

    const V p01 = x[0] * y[1];
    const V p13 = x[1] * y[3];

    out[1] = p01 + p13;

    const V p20 = x[2] * y[0];
    const V p32 = x[3] * y[2];

    out[2] = p20 + p32;

    const V p21 = x[2] * y[1];
    const V p33 = x[3] * y[3];

    out[3] = p21 + p33;
