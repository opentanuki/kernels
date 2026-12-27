/* Generated from circuit C003245,
 * kaplansky-superalgebra-multiplication-halve-sums.txt by
 * tools/circuit_body.py: 7 products and 4 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 2 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V p00 = x[0] * y[0];
    const V p12 = x[1] * y[2];
    const V p21 = x[2] * y[1];
    const V p01 = x[0] * y[1];
    const V p10 = x[1] * y[0];
    const V p02 = x[0] * y[2];
    const V p20 = x[2] * y[0];

    out[0] = p00 + p12 - p21;
    const V s = p01 + p10;
    const V t = p02 + p20;
    out[1] = 0.5f*s;
    out[2] = 0.5f*t;
