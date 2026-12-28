/* Generated from circuit C006313,
 * two-block-upper-triangular-matrix-multiplication-13-products-a1-b2-3.txt
 * by tools/circuit_body.py: 13 products and 24 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    out[0] = x[0] * y[0];
    const V h = y[4] * y[5];

    const V p0 = x[1] - y[5];
    const V q0 = x[2] - y[4];

    const V pq0 = p0 * q0;

    const V u0 = q0 + y[3];
    const V v0 = p0 + y[6];

    const V x0 = x[1] * u0;
    const V y0 = x[2] * v0;

    const V p1 = x[3] - y[5];
    const V q1 = x[4] - y[4];

    const V pq1 = p1 * q1;

    const V s1 = pq1 - h;
    const V u1 = q1 + y[3];
    const V v1 = p1 + y[6];

    const V x1 = x[3] * u1;
    const V y1 = x[4] * v1;

    out[3] = x1 - s1;
    out[4] = y1 - s1;
    const V p2 = x[5] - y[5];
    const V q2 = x[6] - y[4];

    const V pq2 = p2 * q2;

    const V s2 = pq2 - h;
    const V u2 = q2 + y[3];
    const V v2 = p2 + y[6];

    const V x2 = x[5] * u2;
    const V y2 = x[6] * v2;

    out[5] = x2 - s2;
    out[6] = y2 - s2;

    const V c1p = x[0] * y[1];

    const V wh1 = c1p + h;
    const V uwh1 = wh1 - pq0;
    out[1] = x0 + uwh1;

    const V c2p = x[0] * y[2];

    const V wh2 = c2p + h;
    const V uwh2 = wh2 - pq0;
    out[2] = y0 + uwh2;
