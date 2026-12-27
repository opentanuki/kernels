/* Generated from circuit C003471,
 * boolean-semilattice-multiplication-5-products-n2.txt by
 * tools/circuit_body.py: 5 products and 11 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V s0 = x[0] + x[1];
    const V s1 = x[0] + x[2];
    const V s2 = x[1] + x[3];
    const V t0 = y[0] + y[1];
    const V t1 = y[0] + y[2];
    const V t2 = y[1] + y[3];
    const V t3 = t1 + t2;

    const V p0 = s2 * t3;
    const V p1 = x[0] * y[0];
    const V p2 = s1 * t2;
    const V p3 = s1 * t1;
    const V p4 = s0 * t0;

    const V h2 = p4 - p1;
    out[0] = p1;
    out[1] = h2;
    out[2] = p3 - p1;
    out[3] = p0 + p2 - h2;
