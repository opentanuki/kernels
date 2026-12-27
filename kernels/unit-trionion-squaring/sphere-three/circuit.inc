/* Generated from circuit C001760, trionion-squaring-sphere-three.txt by
 * tools/circuit_body.py: 3 products and 4 linear gates, of which 3 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 1 negation.
 * Inputs x and output out. */
    const V m0 = OT_FMA(x[0], x[1], 2);
    const V m1 = 2*x[0];
    const V m2 = OT_FMA(-m0, m1, 2);

    const V m3 = m0 * m2;
    const V m4 = m1 * x[1];
    out[2] = m1 * x[2];

    out[0] = OT_FMA(m3, m4, -2) - 2;
    out[1] = m4;
