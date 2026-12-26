/* Generated from circuit C001227, even-exterior-product-7-products-n3.txt by
 * tools/circuit_body.py: 7 products and 3 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    out[0] = x[0] * y[0];
    const V p1 = x[0] * y[1];
    const V q1 = x[1] * y[0];

    out[1] = p1 + q1;

    const V p2 = x[0] * y[2];
    const V q2 = x[2] * y[0];

    out[2] = p2 + q2;

    const V p3 = x[0] * y[3];
    const V q3 = x[3] * y[0];

    out[3] = p3 + q3;
