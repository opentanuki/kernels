/* Generated from circuit C003666, jordan-spin-factor-product-shared-8-m3.txt
 * by tools/circuit_body.py: 8 products and 11 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V x1 = x[0] - x[1];
    const V y1 = y[0] - y[1];
    const V x2 = x[0] - x[2];
    const V y2 = y[0] - y[2];

    const V p0 = x[0] * y[0];
    const V p1 = x[1] * y[1];
    const V p2 = x[2] * y[2];
    const V p3 = x[3] * y[3];
    const V q1 = x1 * y1;
    const V q2 = x2 * y2;
    const V q3 = x[0] * y[3];
    const V r3 = x[3] * y[0];

    const V s = p0 + p1;
    const V t = p2 + p3;
    out[0] = s + t;
    out[1] = s - q1;
    out[2] = p0 + p2 - q2;
    out[3] = q3 + r3;
