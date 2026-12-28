/* Generated from circuit C006211,
 * two-block-upper-triangular-matrix-multiplication-14-products-a1-b2-5.txt
 * by tools/circuit_body.py: 14 products and 22 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    out[0] = x[0] * y[0];
    const V w0 = x[0] * y[1];
    const V w1 = x[0] * y[2];
    const V l0 = x[1] * y[3];
    const V l1 = x[1] * y[4];
    const V r0 = x[2] * y[5];
    const V r1 = x[2] * y[6];

    out[1] = l0 + r0 + w0;
    out[2] = l1 + r1 + w1;
    const V s = x[3] + x[6];
    const V t = y[3] + y[6];

    const V p = s * t;

    const V q1 = x[5] + x[6];

    const V q = q1 * y[3];

    const V rr = y[4] - y[6];

    const V r = x[3] * rr;

    const V s2 = y[5] - y[3];

    const V z = x[6] * s2;

    const V t2 = x[3] + x[4];

    const V v = t2 * y[6];

    const V ul = x[5] - x[3];
    const V ur = y[3] + y[4];

    const V u = ul * ur;

    const V wl = x[4] - x[6];
    const V wr = y[5] + y[6];

    const V w = wl * wr;

    out[4] = r + v;
    out[5] = q + z;
    const V left3 = p + w;
    const V right3 = z - v;
    out[3] = left3 + right3;
    const V left6 = p + u;
    const V right6 = r - q;
    out[6] = left6 + right6;
