/* Generated from circuit C000343, pentarnion-squaring-eight-integral.txt by
 * tools/circuit_body.py: 8 products and 7 linear gates, of which 1 is a
 * weighted gate OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x and output out. */
    const V sum12 = x[1] + x[2];
    const V diff12 = x[1] - x[2];
    const V sp = x[0] + sum12;
    const V sm = x[0] - sum12;

    const V m0 = sp * sm;
    const V m1 = diff12 * diff12;
    const V m3 = x[3] * x[3];
    const V m4 = x[4] * x[4];

    const V tail = m3 + m4;
    out[0] = OT_FMA(m0 - m1, tail, -2);
    const V twice = 2*x[0];

    out[1] = twice * x[1];
    out[2] = twice * x[2];
    out[3] = twice * x[3];
    out[4] = twice * x[4];
