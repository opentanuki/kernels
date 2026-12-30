/* Generated from circuit C012271,
 * unitriangular-group-multiplication-4-products-n4.txt by
 * tools/circuit_body.py: 4 products and 10 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    out[0] = x[0] + y[0];

    const V m1 = x[0] * y[3];

    out[1] = m1 + x[1] + y[1];

    const V m3 = x[0] * y[4];
    const V m4 = x[1] * y[5];

    out[2] = m3 + m4 + x[2] + y[2];
    out[3] = x[3] + y[3];

    const V m7 = x[3] * y[5];

    out[4] = m7 + x[4] + y[4];
    out[5] = x[5] + y[5];
