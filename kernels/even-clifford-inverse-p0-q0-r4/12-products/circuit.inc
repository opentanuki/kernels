/* Generated from circuit C001041,
 * even-clifford-inverse-12-products-p0-q0-r4.txt by tools/circuit_body.py:
 * 12 products and 3 linear gates, of which 2 are weighted gates OT_FMA(v, u,
 * w), 3 divisions, with 1 separate scaling and 6 negations. Inputs x and
 * output out. */
    out[0] = 1 / x[0];
    const V p2 = x[0] * x[0];
    const V i2 = 1 / p2;
    out[1] = -(x[1] * i2);
    out[2] = -(x[2] * i2);
    out[3] = -(x[3] * i2);
    out[4] = -(x[4] * i2);
    out[5] = -(x[5] * i2);
    out[6] = -(x[6] * i2);
    const V p3 = p2 * x[0];
    const V m1 = x[1] * x[6];
    const V m2 = x[2] * x[5];
    const V m3 = x[3] * x[4];
    const V m4 = x[0] * x[7];

    const V z = OT_FMA(OT_FMA(2*m1, m2, -2), m3, 2) - m4;
    out[7] = z / p3;
