/* Generated from circuit C012648, general-linear-group-inverse-direct-n2.txt
 * by tools/circuit_body.py: 6 products and 1 linear gate, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 2 negations.
 * Inputs x and output out. */
    out[0] = x[3] * x[4];
    out[1] = -(x[1] * x[4]);
    out[2] = -(x[2] * x[4]);
    out[3] = x[0] * x[4];
    const V p = x[0] * x[3];
    const V q = x[1] * x[2];

    out[4] = p - q;
