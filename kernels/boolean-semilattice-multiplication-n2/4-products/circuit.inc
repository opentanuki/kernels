/* Generated from circuit C003364,
 * boolean-semilattice-multiplication-4-products-n2.txt by
 * tools/circuit_body.py: 4 products and 12 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V alo = x[0] + x[1];
    const V ahi = x[2] + x[3];
    const V aside = x[0] + x[2];
    const V aall = alo + ahi;
    const V blo = y[0] + y[1];
    const V bhi = y[2] + y[3];
    const V bside = y[0] + y[2];
    const V ball = blo + bhi;

    const V p0 = x[0] * y[0];
    const V p1 = alo * blo;
    const V p2 = aside * bside;
    const V p3 = aall * ball;

    const V c1 = p1 - p0;
    out[2] = p2 - p0;
    const V d = p3 - p2;
    out[3] = d - c1;
    out[0] = p0;
    out[1] = c1;
