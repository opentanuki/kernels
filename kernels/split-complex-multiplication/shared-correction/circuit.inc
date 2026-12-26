/* Generated from circuit C000833,
 * split-complex-multiplication-shared-correction.txt by
 * tools/circuit_body.py: 3 products and 4 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V s = x[0] - x[1];
    const V t = y[0] + y[1];

    const V p = s * y[0];
    const V q = s * y[1];
    const V r = x[1] * t;

    out[0] = p + r;
    out[1] = q + r;
