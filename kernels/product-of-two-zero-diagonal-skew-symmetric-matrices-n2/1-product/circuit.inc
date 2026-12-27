/* Generated from circuit C003247,
 * product-of-two-zero-diagonal-skew-symmetric-matrices-1-product-n2.txt by
 * tools/circuit_body.py: 1 product and 1 linear gate, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 1 negation.
 * Inputs x, y and output out. */
    const V m0 = x[0] * y[0];

    const V m1 = -m0;
    const V m3 = m0 - m0;
    out[0] = m1;
    out[1] = m3;
    out[2] = m3;
    out[3] = m1;
