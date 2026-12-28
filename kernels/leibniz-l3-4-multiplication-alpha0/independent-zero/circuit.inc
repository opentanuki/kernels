/* Generated from circuit C005972,
 * leibniz-l3-4-multiplication-independent-zero-alpha0.txt by
 * tools/circuit_body.py: 3 products and 2 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    out[2] = x[0] - x[0];

    out[0] = x[2] * y[2];
    const V q = x[1] * y[2];
    const V r = x[2] * y[1];

    out[1] = q - r;
