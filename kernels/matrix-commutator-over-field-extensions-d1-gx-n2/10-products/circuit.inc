/* Generated from circuit C012548,
 * matrix-commutator-over-field-extensions-10-products-d1-gx-n2.txt by
 * tools/circuit_body.py: 10 products and 8 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V p0 = x[1] * y[2];
    const V p1 = x[2] * y[1];

    out[0] = p0 - p1;

    const V p2 = x[0] * y[1];
    const V p3 = x[1] * y[0];
    const V p4 = x[1] * y[3];
    const V p5 = x[3] * y[1];

    out[1] = p4 + p2 - p5 - p3;

    const V p6 = x[2] * y[0];
    const V p7 = x[0] * y[2];
    const V p8 = x[3] * y[2];
    const V p9 = x[2] * y[3];

    out[2] = p8 + p6 - p9 - p7;
    out[3] = p1 - p0;
