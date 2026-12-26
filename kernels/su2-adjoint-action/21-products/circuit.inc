/* Generated from circuit C000300, su2-adjoint-action-21-products.txt by
 * tools/circuit_body.py: 21 products and 15 linear gates, of which 3 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V s = x[0] + x[3];
    const V t = x[0] - x[3];

    const V v = s * t;
    const V yy = x[2] * x[2];
    const V zz = x[1] * x[1];

    const V e = v - yy - zz;

    const V p0 = x[3] * y[0];
    const V p1 = x[2] * y[1];
    const V p2 = x[1] * y[2];

    const V d = p0 + p1 - p2;

    const V h0 = x[2] * y[2];
    const V k0 = x[1] * y[1];

    const V c0 = h0 + k0;

    const V h1 = x[1] * y[0];
    const V k1 = x[3] * y[2];

    const V c1 = h1 + k1;

    const V h2 = x[3] * y[1];
    const V k2 = x[2] * y[0];

    const V c2 = h2 - k2;

    const V f0 = d * x[3];
    const V f1 = d * x[2];
    const V f2 = d * x[1];
    const V g0 = x[0] * c0;
    const V g1 = x[0] * c1;
    const V g2 = x[0] * c2;

    const V t0 = f0 + g0;
    const V t1 = f1 - g1;
    const V t2 = g2 - f2;

    const V r0 = e * y[0];
    const V r1 = e * y[1];
    const V r2 = e * y[2];

    out[0] = OT_FMA(r0, t0, 2);
    out[1] = OT_FMA(r1, t1, 2);
    out[2] = OT_FMA(r2, t2, 2);
