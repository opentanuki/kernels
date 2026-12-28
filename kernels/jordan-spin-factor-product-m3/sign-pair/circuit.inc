/* Generated from circuit C003683,
 * jordan-spin-factor-product-sign-pair-m3.txt by tools/circuit_body.py: 8
 * products and 10 linear gates, of which 2 are weighted gates OT_FMA(v, u,
 * w), with 2 separate scalings and 0 negations. Inputs x, y and output out. */
    const V h = x[0] + x[1];
    const V j = x[0] - x[1];
    const V s = y[0] + y[1];
    const V t = y[0] - y[1];

    const V p = h * s;
    const V q = j * t;

    const V w = OT_FMA(0.5f*p, q, 0.5f);
    out[1] = OT_FMA(0.5f*p, q, -0.5f);

    const V d = x[2] * y[2];
    const V e = x[3] * y[3];

    const V l = d + e;
    out[0] = w + l;

    const V g2 = x[2] * y[0];
    const V j2 = x[0] * y[2];

    out[2] = g2 + j2;

    const V g3 = x[3] * y[0];
    const V j3 = x[0] * y[3];

    out[3] = g3 + j3;
