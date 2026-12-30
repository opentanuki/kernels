/* Generated from circuit C012666,
 * verlinde-a1-fusion-inverse-28-products-k3.txt by tools/circuit_body.py: 28
 * products and 19 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), 4 divisions. Inputs x and output out. */
    const V l11 = x[0] + x[2];
    const V l12 = x[1] + x[3];

    const V u01 = x[2] * x[2];
    const V v01 = x[3] * l12;

    const V m01 = u01 - v01;

    const V u02 = x[2] * x[1];
    const V v02 = x[3] * l11;

    const V m02 = u02 - v02;

    const V u03 = x[2] * x[0];
    const V v03 = x[3] * x[1];

    const V m03 = u03 - v03;

    const V u12 = l12 * x[1];
    const V v12 = x[2] * l11;

    const V m12 = u12 - v12;

    const V u13 = l12 * x[0];
    const V v13 = x[2] * x[1];

    const V m13 = u13 - v13;

    const V u23 = l11 * x[0];
    const V v23 = x[1] * x[1];

    const V m23 = u23 - v23;

    const V p01 = l11 * m23;
    const V p02 = l12 * m13;
    const V p03 = x[2] * m12;

    const V c0 = p03 + p01 - p02;

    const V d0 = c0 * x[0];
    const V p10 = x[1] * m23;
    const V p12 = l12 * m03;
    const V p13 = x[2] * m02;

    const V c1 = p12 - p13 - p10;

    const V d1 = c1 * x[1];
    const V p20 = x[1] * m13;
    const V p21 = l11 * m03;
    const V p23 = x[2] * m01;

    const V c2 = p23 + p20 - p21;

    const V d2 = c2 * x[2];
    const V p30 = x[1] * m12;
    const V p31 = l11 * m02;
    const V p32 = l12 * m01;

    const V c3 = p31 - p32 - p30;

    const V d3 = c3 * x[3];

    const V det = d0 + d1 + d2 + d3;
    out[0] = c0 / det;
    out[1] = c1 / det;
    out[2] = c2 / det;
    out[3] = c3 / det;
