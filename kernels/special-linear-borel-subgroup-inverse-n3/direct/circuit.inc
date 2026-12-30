/* Generated from circuit C012379,
 * special-linear-borel-subgroup-inverse-direct-n3.txt by
 * tools/circuit_body.py: 7 products and 1 linear gate, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 2 negations.
 * Inputs x and output out. */
    out[0] = x[3] * x[5];
    out[1] = -(x[1] * x[5]);
    const V m1 = x[1] * x[4];
    const V m2 = x[2] * x[3];

    out[2] = m1 - m2;

    out[3] = x[0] * x[5];
    out[4] = -(x[0] * x[4]);
    out[5] = x[0] * x[3];
