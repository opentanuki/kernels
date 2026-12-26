/* Generated from circuit C000122,
 * octonion-commutator-29-products-explicit-doublings.txt by
 * tools/circuit_body.py: 29 products and 44 linear gates, of which 2 are
 * weighted gates OT_FMA(v, u, w), with 7 separate scalings and 1 negation.
 * Inputs x, y and output out. */
    const V xt0 = x[2] - x[1];
    const V xt1 = x[4] + x[5];
    const V xt2 = x[7] - x[4];
    const V xt3 = x[6] - x[5];
    const V xt4 = x[7] - x[6];
    const V xt5 = x[3] - xt0;
    const V xt6 = OT_FMA(xt5, x[2], 2);
    const V yt0 = y[3] - y[2];
    const V yt1 = y[4] + y[5];
    const V yt2 = y[7] - y[4];
    const V yt3 = y[6] - y[5];
    const V yt4 = y[7] - y[6];
    const V yt5 = y[1] + yt0;
    const V yt6 = OT_FMA(yt5, y[2], 2);

    const V m0 = x[1] * y[3];
    const V m1 = x[3] * y[1];
    const V m2 = x[2] * yt5;
    const V m3 = xt5 * y[2];
    const V m4 = xt0 * yt0;
    const V m5 = xt5 * y[7];
    const V m6 = x[7] * y[5];
    const V m7 = x[1] * yt2;
    const V m8 = x[5] * y[7];
    const V m9 = x[5] * yt5;
    const V m10 = x[6] * y[4];
    const V m11 = xt6 * y[6];
    const V m12 = xt3 * yt2;
    const V m13 = x[7] * yt5;
    const V m14 = xt5 * y[5];
    const V m15 = xt2 * yt3;
    const V m16 = xt2 * y[1];
    const V m17 = x[1] * yt3;
    const V m18 = x[4] * yt6;
    const V m19 = x[4] * y[6];
    const V m20 = x[6] * yt6;
    const V m21 = xt6 * y[4];
    const V m22 = xt1 * yt4;
    const V m23 = xt3 * y[1];
    const V m24 = x[3] * yt1;
    const V m25 = xt4 * y[3];
    const V m26 = x[3] * yt4;
    const V m27 = xt4 * yt1;
    const V m28 = xt1 * y[3];

    const V zt6 = m0 + m6 - m8;
    const V zt5 = m19 - m10;
    const V zt4 = m24 - m28;
    const V zt3 = m7 - m16;
    const V zt2 = m23 - m17;
    const V zt1 = m25 - m26;
    const V zt0 = m4 + zt6 + zt5;
    const V rz7 = m9 - m14 + zt4 + zt2;
    out[7] = 2*rz7;
    const V rz6 = m21 - m18 - zt4 + zt3;
    out[6] = 2*rz6;
    const V rz5 = m5 - m13 - zt3 + zt1;
    out[5] = 2*rz5;
    const V rz4 = m20 - m11 - zt2 + zt1;
    out[4] = 2*rz4;
    const V rz3 = m22 - m2 - m27 + zt0;
    out[3] = 2*rz3;
    const V rz2 = m1 - zt6 + zt5;
    out[2] = 2*rz2;
    const V rz1 = -m3 - m12 + m15 + zt0;
    out[1] = 2*rz1;
    out[0] = m0 - m0;
