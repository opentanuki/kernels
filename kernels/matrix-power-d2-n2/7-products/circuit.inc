/* Generated from circuit C012305, matrix-power-7-products-d2-n2.txt by
 * tools/circuit_body.py: 7 products and 4 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V m0 = x[0] * x[0];
    const V m1 = x[1] * x[2];

    out[0] = m0 + m1;

    const V m3 = x[0] * x[1];
    const V m4 = x[1] * x[3];

    out[1] = m3 + m4;

    const V m6 = x[2] * x[0];
    const V m7 = x[3] * x[2];

    out[2] = m6 + m7;

    const V m9 = x[3] * x[3];

    out[3] = m1 + m9;
