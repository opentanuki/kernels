/* Generated from circuit C000808,
 * split-complex-norm-difference-of-squares.txt by tools/circuit_body.py: 1
 * product and 2 linear gates, of which 0 are weighted gates OT_FMA(v, u, w).
 * Inputs x and output out. */
    const V s = x[0] + x[1];
    const V t = x[0] - x[1];

    out[0] = s * t;
