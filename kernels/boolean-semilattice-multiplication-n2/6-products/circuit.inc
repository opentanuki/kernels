/* Generated from circuit C003453,
 * boolean-semilattice-multiplication-6-products-n2.txt by
 * tools/circuit_body.py: 6 products and 10 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V s0 = x[0] + x[2];
    const V s1 = x[1] + x[3];
    const V t0 = y[0] + y[1];
    const V t1 = y[0] + y[2];
    const V t2 = y[1] + y[3];
    const V t3 = t1 + t2;

    const V p0 = x[1] * t0;
    const V p1 = s1 * t3;
    const V p2 = x[0] * y[1];
    const V p3 = x[0] * y[0];
    const V p4 = s0 * t2;
    const V p5 = s0 * t1;

    const V h0 = p0 + p2;
    out[0] = p3;
    out[1] = h0;
    out[2] = p5 - p3;
    out[3] = p1 + p4 - h0;
