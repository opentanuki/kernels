/* Generated from circuit C012502, cayley-transform-8-products-n2.txt by
 * tools/circuit_body.py: 8 products and 9 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), 4 divisions, with 0 separate scalings and
 * 2 negations. Inputs x and output out. */
    const V p = 1 + x[0];
    const V q = 1 + x[3];
    const V r = 1 - x[0];
    const V s = 1 - x[3];

    const V h = x[1] * x[2];
    const V k = p * q;

    const V det = k - h;

    const V m0 = r * q;
    const V m1 = r * x[1];
    const V m2 = x[1] * p;
    const V m3 = x[2] * q;
    const V m4 = s * x[2];
    const V m5 = s * p;

    const V n0 = m0 + h;
    const V n1 = -m1 - m2;
    const V n2 = -m3 - m4;
    const V n3 = m5 + h;
    out[0] = n0 / det;
    out[1] = n1 / det;
    out[2] = n2 / det;
    out[3] = n3 / det;
