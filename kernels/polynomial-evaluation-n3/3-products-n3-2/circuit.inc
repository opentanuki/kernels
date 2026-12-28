/* Generated from circuit C004198, polynomial-evaluation-3-products-n3-2.txt
 * by tools/circuit_body.py: 0 products and 7 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), 3 fused multiply-adds OT_MULADD(x, y, w).
 * Inputs x, y and output out. */
    const V s = x[2] + x[3];
    const V t = x[1] + s;
    const V p1 = x[0] + t;
    const V h = s + x[3];
    const V q1 = t + h;
    const V r = OT_MULADD(y[0], x[3], h);
    const V u = q1 - r;
    const V q = OT_MULADD(y[0], r, u);
    const V v = p1 - q;
    out[0] = OT_MULADD(y[0], q, v);
