/* Generated from circuit C006015,
 * product-of-two-zero-diagonal-skew-symmetric-matrices-parallel-zero-n2.txt
 * by tools/circuit_body.py: 1 product and 1 linear gate, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 1 negation.
 * Inputs x, y and output out. */
    const V p = -(x[0] * y[0]);

    const V z = x[0] - x[0];
    out[0] = p;
    out[1] = z;
    out[2] = z;
    out[3] = p;
