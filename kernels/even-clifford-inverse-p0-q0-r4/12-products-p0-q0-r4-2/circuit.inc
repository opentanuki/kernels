/* Generated from circuit C003475,
 * even-clifford-inverse-12-products-p0-q0-r4-2.txt by tools/circuit_body.py:
 * 12 products and 3 linear gates, of which 1 is a weighted gate OT_FMA(v, u,
 * w), 1 division, with 0 separate scalings and 7 negations. Inputs x and
 * output out. */
    const V i = 1 / x[0];
    const V q = i * i;
    out[1] = -(x[1] * q);
    out[2] = -(x[2] * q);
    out[3] = -(x[3] * q);
    out[4] = -(x[4] * q);
    out[5] = -(x[5] * q);
    out[6] = -(x[6] * q);
    const V u = x[1] * x[6];
    const V v = x[2] * x[5];

    const V d = u - v;

    const V w = x[3] * x[4];

    const V z = d + w;

    const V k = z * i;

    const V h = OT_FMA(-x[7], k, 2);

    out[7] = h * q;
    out[0] = i;
