/* Generated from circuit C012507, heisenberg-group-inverse-direct-m2.txt by
 * tools/circuit_body.py: 2 products and 2 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 4 negations.
 * Inputs x and output out. */
    out[0] = -x[0];
    out[1] = -x[1];
    out[2] = -x[2];
    out[3] = -x[3];

    const V p = x[0] * x[2];
    const V q = x[1] * x[3];

    out[4] = p + q - x[4];
