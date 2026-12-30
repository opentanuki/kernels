/* Generated from circuit C012276,
 * rotation-group-adjoint-action-9-products.txt by tools/circuit_body.py: 9
 * products and 6 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V p0 = x[0] * y[0];
    const V p1 = x[1] * y[1];
    const V p2 = x[2] * y[2];

    out[0] = p0 + p1 + p2;

    const V p3 = x[3] * y[0];
    const V p4 = x[4] * y[1];
    const V p5 = x[5] * y[2];

    out[1] = p3 + p4 + p5;

    const V p6 = x[6] * y[0];
    const V p7 = x[7] * y[1];
    const V p8 = x[8] * y[2];

    out[2] = p6 + p7 + p8;
