/* Generated from circuit C012667,
 * special-euclidean-group-multiplication-12-products-n2.txt by
 * tools/circuit_body.py: 12 products and 8 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V pr0 = x[0] * y[0];
    const V qr0 = x[1] * y[2];

    out[0] = pr0 + qr0;

    const V pr1 = x[0] * y[1];
    const V qr1 = x[1] * y[3];

    out[1] = pr1 + qr1;

    const V pt0 = x[0] * y[4];
    const V qt0 = x[1] * y[5];

    out[4] = pt0 + qt0 + x[4];

    const V pr2 = x[2] * y[0];
    const V qr2 = x[3] * y[2];

    out[2] = pr2 + qr2;

    const V pr3 = x[2] * y[1];
    const V qr3 = x[3] * y[3];

    out[3] = pr3 + qr3;

    const V pt1 = x[2] * y[4];
    const V qt1 = x[3] * y[5];

    out[5] = pt1 + qt1 + x[5];
