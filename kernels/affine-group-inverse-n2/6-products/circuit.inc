/* Generated from circuit C012619, affine-group-inverse-6-products-n2.txt by
 * tools/circuit_body.py: 6 products and 3 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), 6 divisions, with 0 separate scalings and
 * 2 negations. Inputs x and output out. */
    const V ad = x[0] * x[3];
    const V bc = x[1] * x[2];

    const V det = ad - bc;
    out[0] = x[3] / det;
    out[3] = x[0] / det;
    const V d1 = x[1] / det;
    out[1] = -d1;
    const V d2 = x[2] / det;
    out[2] = -d2;

    const V m0a = x[1] * x[5];
    const V m0b = x[3] * x[4];

    const V t0 = m0a - m0b;
    out[4] = t0 / det;

    const V m1a = x[2] * x[4];
    const V m1b = x[0] * x[5];

    const V t1 = m1a - m1b;
    out[5] = t1 / det;
