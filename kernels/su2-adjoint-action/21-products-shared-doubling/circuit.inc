/* Generated from circuit C000308,
 * su2-adjoint-action-21-products-shared-doubling.txt by
 * tools/circuit_body.py: 21 products and 16 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x, y and output out. */
    const V s = x[0] + x[3];
    const V t = x[0] - x[3];

    const V v = s * t;
    const V yy = x[2] * x[2];
    const V zz = x[1] * x[1];

    const V e = v - yy - zz;

    const V p0 = x[3] * y[0];
    const V p1 = x[2] * y[1];
    const V p2 = x[1] * y[2];

    const V h = p0 + p1 - p2;
    const V d = 2*h;
    const V w = s + t;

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
    const V g0 = w * c0;
    const V g1 = w * c1;
    const V g2 = w * c2;

    const V t0 = f0 + g0;
    const V t1 = f1 - g1;
    const V t2 = g2 - f2;

    const V r0 = e * y[0];
    const V r1 = e * y[1];
    const V r2 = e * y[2];

    out[0] = r0 + t0;
    out[1] = r1 + t1;
    out[2] = r2 + t2;
