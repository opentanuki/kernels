/* Generated from circuit C004660,
 * clifford-inner-product-39-products-p0-q3.txt by tools/circuit_body.py: 39
 * products and 43 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 0 separate scalings and 2 negations. Inputs x, y and output out. */
    const V l = x[0] - x[7];
    const V r = y[0] - y[7];

    const V p07 = x[0] * y[7];
    const V p70 = x[7] * y[0];

    const V o7 = p07 + p70;

    const V p00 = l * r;
    const V p11 = x[1] * y[1];
    const V p22 = x[2] * y[2];
    const V p33 = x[3] * y[3];
    const V p44 = x[4] * y[4];
    const V p55 = x[5] * y[5];
    const V p66 = x[6] * y[6];

    out[0] = p00 + o7 - p11 - p22 - p33 - p44 - p55 - p66;
    const V x1 = x[6] - x[1];
    const V y1 = y[6] - y[1];

    const V h1 = x[7] * y1;
    const V g1 = x1 * y[7];

    const V z1 = h1 + g1;

    const V u6 = l * y[6];
    const V v6 = x[6] * r;

    out[6] = u6 + v6 + z1;

    const V u1 = l * y[1];
    const V v1 = x[1] * r;
    const V p23 = x[2] * y[3];
    const V p32 = x[3] * y[2];
    const V p45 = x[4] * y[5];
    const V p54 = x[5] * y[4];

    out[1] = u1 + v1 - z1 + p23 - p32 + p45 - p54;
    const V x2 = -x[5] - x[2];
    const V y2 = -y[5] - y[2];

    const V h2 = x[7] * y2;
    const V g2 = x2 * y[7];

    const V z2 = h2 + g2;

    const V u5 = l * y[5];
    const V v5 = x[5] * r;

    out[5] = u5 + v5 - z2;

    const V u2 = l * y[2];
    const V v2 = x[2] * r;
    const V p13 = x[1] * y[3];
    const V p31 = x[3] * y[1];
    const V p46 = x[4] * y[6];
    const V p64 = x[6] * y[4];

    out[2] = u2 + v2 - z2 - p13 + p31 + p46 - p64;
    const V x4 = x[3] - x[4];
    const V y4 = y[3] - y[4];

    const V h4 = x[7] * y4;
    const V g4 = x4 * y[7];

    const V z4 = h4 + g4;

    const V u3 = l * y[3];
    const V v3 = x[3] * r;

    out[3] = u3 + v3 + z4;

    const V u4 = l * y[4];
    const V v4 = x[4] * r;
    const V p15 = x[1] * y[5];
    const V p26 = x[2] * y[6];
    const V p51 = x[5] * y[1];
    const V p62 = x[6] * y[2];

    out[4] = u4 + v4 - z4 - p15 - p26 + p51 + p62;
    out[7] = o7;
