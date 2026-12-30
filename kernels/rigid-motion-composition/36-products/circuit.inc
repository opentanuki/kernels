/* Generated from circuit C012590, rigid-motion-composition-36-products.txt
 * by tools/circuit_body.py: 36 products and 27 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V m000 = x[0] * y[0];
    const V m010 = x[1] * y[3];
    const V m020 = x[2] * y[6];

    out[0] = m000 + m010 + m020;

    const V m100 = x[3] * y[0];
    const V m110 = x[4] * y[3];
    const V m120 = x[5] * y[6];

    out[3] = m100 + m110 + m120;

    const V m200 = x[6] * y[0];
    const V m210 = x[7] * y[3];
    const V m220 = x[8] * y[6];

    out[6] = m200 + m210 + m220;

    const V m001 = x[0] * y[1];
    const V m011 = x[1] * y[4];
    const V m021 = x[2] * y[7];

    out[1] = m001 + m011 + m021;

    const V m101 = x[3] * y[1];
    const V m111 = x[4] * y[4];
    const V m121 = x[5] * y[7];

    out[4] = m101 + m111 + m121;

    const V m201 = x[6] * y[1];
    const V m211 = x[7] * y[4];
    const V m221 = x[8] * y[7];

    out[7] = m201 + m211 + m221;

    const V m002 = x[0] * y[2];
    const V m012 = x[1] * y[5];
    const V m022 = x[2] * y[8];

    out[2] = m002 + m012 + m022;

    const V m102 = x[3] * y[2];
    const V m112 = x[4] * y[5];
    const V m122 = x[5] * y[8];

    out[5] = m102 + m112 + m122;

    const V m202 = x[6] * y[2];
    const V m212 = x[7] * y[5];
    const V m222 = x[8] * y[8];

    out[8] = m202 + m212 + m222;

    const V m003 = x[0] * y[9];
    const V m013 = x[1] * y[10];
    const V m023 = x[2] * y[11];

    out[9] = m003 + m013 + m023 + x[9];

    const V m103 = x[3] * y[9];
    const V m113 = x[4] * y[10];
    const V m123 = x[5] * y[11];

    out[10] = m103 + m113 + m123 + x[10];

    const V m203 = x[6] * y[9];
    const V m213 = x[7] * y[10];
    const V m223 = x[8] * y[11];

    out[11] = m203 + m213 + m223 + x[11];
