/* Generated from circuit C003444,
 * degenerate-clifford-inverse-12-products-p0-q0-r3.txt by
 * tools/circuit_body.py: 12 products and 3 linear gates, of which 1 is a
 * weighted gate OT_FMA(v, u, w), 1 division, with 0 separate scalings and 7
 * negations. Inputs x and output out. */
    const V t = 1 / x[0];
    const V u = t * t;
    const V v1 = u * x[1];
    const V v2 = u * x[2];
    const V v3 = u * x[3];

    out[1] = -v1;
    out[2] = -v2;
    out[3] = -v3;

    out[4] = -(u * x[4]);
    out[5] = -(u * x[5]);
    out[6] = -(u * x[6]);
    const V v7 = u * x[7];
    const V p = v1 * x[6];
    const V q = v2 * x[5];
    const V r = v3 * x[4];

    const V z = p - q + r;

    const V h = t * z;

    out[7] = OT_FMA(-v7, h, 2);
    out[0] = t;
