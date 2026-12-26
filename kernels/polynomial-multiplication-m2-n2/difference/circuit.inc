/* Generated from circuit C000625,
 * polynomial-multiplication-m2-n2-difference.txt by tools/circuit_body.py: 3
 * products and 4 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V p = x[0] * y[0];
    const V q = x[1] * y[1];

    const V s = x[0] - x[1];
    const V t = y[0] - y[1];

    const V r = s * t;

    const V u = p + q;
    out[1] = u - r;
    out[0] = p;
    out[2] = q;
