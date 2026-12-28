/* Generated from circuit C003864,
 * alternating-group-algebra-group-commutator-augmentations-1-n3.txt by
 * tools/circuit_body.py: 1 product and 5 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V s = x[0] + x[1] + x[2];
    const V t = y[0] + y[1] + y[2];

    const V e = s * t;

    const V zero = e - e;
    out[0] = e;
    out[1] = zero;
    out[2] = zero;
