/* Generated from circuit C004220,
 * polynomial-multiplication-reflected-difference-4-m2-n2.txt by
 * tools/circuit_body.py: 4 products and 3 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    out[0] = x[0] * y[0];
    out[2] = x[1] * y[1];

    const V s = x[0] - y[0];
    const V v = x[1] + y[1];

    const V u = s * y[1];
    const V w = v * y[0];

    out[1] = u + w;
