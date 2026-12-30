/* Generated from circuit C012688,
 * matrix-multiplication-over-field-extensions-8-products-d1-n2.txt by
 * tools/circuit_body.py: 8 products and 4 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V p0 = x[0] * y[0];
    const V p1 = x[1] * y[2];

    out[0] = p1 + p0;

    const V p2 = x[0] * y[1];
    const V p3 = x[1] * y[3];

    out[1] = p3 + p2;

    const V p4 = x[2] * y[0];
    const V p5 = x[3] * y[2];

    out[2] = p5 + p4;

    const V p6 = x[2] * y[1];
    const V p7 = x[3] * y[3];

    out[3] = p7 + p6;
