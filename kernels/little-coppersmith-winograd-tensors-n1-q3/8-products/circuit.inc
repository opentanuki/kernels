/* Generated from circuit C003946,
 * little-coppersmith-winograd-tensors-8-products-n1-q3.txt by
 * tools/circuit_body.py: 8 products and 11 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V d = x[0] * y[0];
    const V d1 = x[1] * y[1];

    const V x1 = x[0] + x[1];
    const V y1 = y[0] + y[1];

    const V u1 = x1 * y1;

    const V w1 = d + d1;
    out[1] = u1 - w1;

    const V d2 = x[2] * y[2];

    const V x2 = x[0] + x[2];
    const V y2 = y[0] + y[2];

    const V u2 = x2 * y2;

    const V w2 = d + d2;
    out[2] = u2 - w2;

    const V d3 = x[3] * y[3];
    const V r3 = x[3] * y[0];
    const V z3 = x[0] * y[3];

    out[3] = r3 + z3;
    out[0] = d1 + d2 + d3;
