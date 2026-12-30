/* Generated from circuit C012523,
 * two-step-nilpotent-multiplication-1-product-b000-000-010-d4.txt by
 * tools/circuit_body.py: 1 product and 1 linear gate, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 1 negation.
 * Inputs x, y and output out. */
    const V zn = -x[0];
    const V zero = x[0] + zn;

    out[3] = x[2] * y[1];
    out[0] = zero;
    out[1] = zero;
    out[2] = zero;
