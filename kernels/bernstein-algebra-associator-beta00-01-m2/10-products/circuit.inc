/* Generated from circuit C012685,
 * bernstein-algebra-associator-10-products-beta00-01-m2.txt by
 * tools/circuit_body.py: 10 products and 4 linear gates, of which 3 are
 * weighted gates OT_FMA(v, u, w), with 5 separate scalings and 0 negations.
 * Inputs x, y, z and output out. */
    const V p = x[0] * y[0];
    const V q = y[0] * z[0];
    const V r = p * z[1];
    const V s = x[1] * q;
    const V t = p * z[2];
    const V u = x[2] * q;
    const V j = x[0] * y[2];
    const V k = y[2] * z[0];
    const V g = j * z[2];
    const V h = x[2] * k;

    out[0] = r - r;
    const V v1 = OT_FMA(0.5f*r, s, -0.5f);
    out[1] = 0.5f*v1;
    const V v2 = OT_FMA(0.5f*t, u, -0.5f);
    out[2] = 0.5f*v2;
    out[3] = OT_FMA(0.5f*g, h, -0.5f);
