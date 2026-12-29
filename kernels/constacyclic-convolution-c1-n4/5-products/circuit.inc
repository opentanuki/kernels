/* Generated from circuit C009720,
 * constacyclic-convolution-5-products-c1-n4.txt by tools/circuit_body.py: 5
 * products and 23 linear gates, of which 6 are weighted gates OT_FMA(v, u,
 * w), with 2 separate scalings and 0 negations. Inputs x, y and output out. */
    const V e0 = x[0] + x[2];
    const V e1 = x[1] + x[3];
    const V f0 = y[0] + y[2];
    const V f1 = y[1] + y[3];
    const V ap = e0 + e1;
    const V am = e0 - e1;
    const V bp = f0 + f1;
    const V bm = f0 - f1;
    const V u0 = x[0] - x[2];
    const V u1 = x[1] - x[3];
    const V v0 = y[0] - y[2];
    const V v1 = y[1] - y[3];

    const V m1 = ap * bp;
    const V m2 = am * bm;
    const V p0 = u0 * v0;
    const V p1 = u1 * v1;

    const V w = u0 + u1;
    const V z = v0 + v1;

    const V p2 = w * z;

    const V t0 = p0 - p1;
    const V t1 = p2 - p0 - p1;
    const V h = OT_FMA(0.25f*m1, m2, 0.25f);
    const V g = OT_FMA(0.25f*m1, m2, -0.25f);
    out[0] = OT_FMA(h, t0, 0.5f);
    out[1] = OT_FMA(g, t1, 0.5f);
    out[2] = OT_FMA(h, t0, -0.5f);
    out[3] = OT_FMA(g, t1, -0.5f);
