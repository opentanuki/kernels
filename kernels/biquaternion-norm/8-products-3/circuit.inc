/* Generated from circuit C005682, biquaternion-norm-8-products-3.txt by
 * tools/circuit_body.py: 8 products and 14 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V f0 = x[0] - x[7];
    const V g0 = x[4] + x[3];
    const V h0 = x[0] + x[7];
    const V k0 = x[4] - x[3];

    const V p0 = f0 * h0;
    const V q0 = g0 * k0;
    const V u0 = f0 * k0;
    const V v0 = g0 * h0;

    const V f1 = x[1] - x[6];
    const V g1 = x[5] + x[2];
    const V h1 = x[1] + x[6];
    const V k1 = x[5] - x[2];

    const V p1 = f1 * h1;
    const V q1 = g1 * k1;
    const V u1 = f1 * k1;
    const V v1 = g1 * h1;

    const V r = p0 - q1;
    const V s = p1 - q0;
    out[0] = r + s;
    const V t = u0 + u1;
    const V w = v0 + v1;
    out[1] = t + w;
