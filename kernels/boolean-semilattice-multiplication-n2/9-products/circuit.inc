/* Generated from circuit C003485,
 * boolean-semilattice-multiplication-9-products-n2.txt by
 * tools/circuit_body.py: 9 products and 9 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V s0 = x[0] + x[1];
    const V s1 = x[2] + x[3];
    const V t0 = y[0] + y[2];
    const V t1 = y[1] + y[3];

    const V p0 = x[3] * t0;
    const V p1 = x[2] * t0;
    const V p2 = s1 * t1;
    const V p3 = x[1] * y[2];
    const V p4 = x[1] * y[0];
    const V p5 = x[0] * y[2];
    const V p6 = x[0] * y[0];
    const V p7 = s0 * y[3];
    const V p8 = s0 * y[1];
    out[0] = p6;

    out[1] = p4 + p8;
    out[2] = p1 + p5;
    out[3] = p0 + p2 + p3 + p7;
