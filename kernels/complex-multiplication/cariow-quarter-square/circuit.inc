/* Generated from circuit C003437,
 * complex-multiplication-cariow-quarter-square.txt by tools/circuit_body.py:
 * 6 products and 14 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 2 separate scalings and 0 negations. Inputs x, y and output out. */
    const V u = y[0] - y[1];
    const V v = y[0] + y[1];
    const V w = x[0] - x[1];
    const V h0 = u + x[0];
    const V h1 = u - x[0];
    const V h2 = v + x[1];
    const V h3 = v - x[1];
    const V h4 = y[1] + w;
    const V h5 = y[1] - w;

    const V s0 = h0 * h0;
    const V s1 = h1 * h1;
    const V s2 = h2 * h2;
    const V s3 = h3 * h3;
    const V s4 = h4 * h4;
    const V s5 = h5 * h5;

    const V p0 = s0 - s1;
    const V p1 = s2 - s3;
    const V p2 = s4 - s5;
    const V cr = p0 + p2;
    const V ci = p1 + p2;
    out[0] = 0.25f*cr;
    out[1] = 0.25f*ci;
