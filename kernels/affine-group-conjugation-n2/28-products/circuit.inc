/* Generated from circuit C012594,
 * affine-group-conjugation-28-products-n2.txt by tools/circuit_body.py: 28
 * products and 17 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), 6 divisions. Inputs x, y and output out. */
    const V ad = x[0] * x[3];
    const V bc = x[1] * x[2];

    const V det = ad - bc;

    const V p00 = x[0] * y[0];
    const V p01 = x[1] * y[2];

    const V g0 = p00 + p01;

    const V p10 = x[0] * y[1];
    const V p11 = x[1] * y[3];

    const V g1 = p10 + p11;

    const V p40 = x[0] * y[4];
    const V p41 = x[1] * y[5];

    const V g4 = p40 + p41 + x[4];

    const V p20 = x[2] * y[0];
    const V p21 = x[3] * y[2];

    const V g2 = p20 + p21;

    const V p30 = x[2] * y[1];
    const V p31 = x[3] * y[3];

    const V g3 = p30 + p31;

    const V p50 = x[2] * y[4];
    const V p51 = x[3] * y[5];

    const V g5 = p50 + p51 + x[5];

    const V t0a = g0 * x[3];
    const V t0b = g1 * x[2];

    const V m0 = t0a - t0b;
    out[0] = m0 / det;

    const V t1a = g1 * x[0];
    const V t1b = g0 * x[1];

    const V m1 = t1a - t1b;
    out[1] = m1 / det;

    const V n0 = g4 * det;
    const V w00 = m0 * x[4];
    const V w01 = m1 * x[5];

    const V v0 = n0 - w00 - w01;
    out[4] = v0 / det;

    const V t2a = g2 * x[3];
    const V t2b = g3 * x[2];

    const V m2 = t2a - t2b;
    out[2] = m2 / det;

    const V t3a = g3 * x[0];
    const V t3b = g2 * x[1];

    const V m3 = t3a - t3b;
    out[3] = m3 / det;

    const V n1 = g5 * det;
    const V w10 = m2 * x[4];
    const V w11 = m3 * x[5];

    const V v1 = n1 - w10 - w11;
    out[5] = v1 / det;
