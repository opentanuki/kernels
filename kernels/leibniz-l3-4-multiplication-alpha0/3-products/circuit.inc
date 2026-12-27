/* Generated from circuit C002161,
 * leibniz-l3-4-multiplication-3-products-alpha0.txt by
 * tools/circuit_body.py: 3 products and 2 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V m0 = x[2] * y[2];
    const V m1 = x[1] * y[2];
    const V m2 = x[2] * y[1];

    out[1] = m1 - m2;
    out[2] = m0 - m0;
    out[0] = m0;
