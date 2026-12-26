/* Generated from circuit.txt by tools/circuit_body.py: 2 products and 0
 * linear gates, of which 0 are weighted gates OT_FMA(v, u, w), 2 fused
 * multiply-adds OT_MULADD(x, y, w), with 0 separate scalings and 1 negation.
 * Inputs x, y and output z. */
    const V p = -(x[1] * y[1]);
    z[0] = OT_MULADD(x[0], y[0], p);
    const V q = x[1] * y[0];
    z[1] = OT_MULADD(x[0], y[1], q);
