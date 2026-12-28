/* Generated from circuit C003984, hurwitz-quaternion-norm-sphere-fused.txt
 * by tools/circuit_body.py: 0 products and 2 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), 1 fused multiply-add OT_MULADD(x, y, w).
 * Inputs x and output out. */
    const V s = x[0] + x[1] + x[2];
    out[0] = OT_MULADD(x[3], s, OT_SPLAT(1));
