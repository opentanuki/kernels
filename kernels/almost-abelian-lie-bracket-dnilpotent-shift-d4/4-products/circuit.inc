/* Generated from circuit C012554,
 * almost-abelian-lie-bracket-4-products-dnilpotent-shift-d4.txt by
 * tools/circuit_body.py: 4 products and 3 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V m0 = x[0] * y[1];
    const V m1 = x[1] * y[0];

    out[2] = m0 - m1;

    const V m3 = x[0] * y[2];
    const V m4 = x[2] * y[0];

    out[3] = m3 - m4;
    const V m7 = m0 - m0;
    out[0] = m7;
    out[1] = m7;
