/* Generated from circuit C012405,
 * matrix-squaring-over-field-extensions-7-products-d1-gx-n2.txt by
 * tools/circuit_body.py: 7 products and 4 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V p0 = x[0] * x[0];
    const V p1 = x[1] * x[2];

    out[0] = p1 + p0;

    const V p2 = x[0] * x[1];
    const V p3 = x[1] * x[3];

    out[1] = p3 + p2;

    const V p4 = x[0] * x[2];
    const V p5 = x[2] * x[3];

    out[2] = p5 + p4;

    const V p6 = x[3] * x[3];

    out[3] = p6 + p1;
