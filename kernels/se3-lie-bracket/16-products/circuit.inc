/* Generated from circuit C000521, se3-lie-bracket-16-products.txt by
 * tools/circuit_body.py: 16 products and 20 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V a0s = x[0] + x[2];
    const V a0st = a0s + x[1];
    const V b0s = y[1] + y[2];
    const V b0st = b0s + y[0];

    const V m0 = x[0] * y[1];
    const V m1 = x[1] * y[0];
    const V m2 = a0s * b0s;
    const V m3 = a0st * y[2];
    const V m4 = x[2] * b0st;

    const V mrd = m2 - m0;
    out[0] = m3 - mrd;
    out[1] = m4 - mrd;
    out[2] = m0 - m1;
    const V b3s = y[4] + y[5];
    const V b3st = b3s + y[3];

    const V n0 = x[0] * y[4];
    const V n1 = x[1] * y[3];
    const V n2 = a0s * b3s;
    const V n3 = a0st * y[5];
    const V n4 = x[2] * b3st;

    const V nrd = n2 - n0;
    const V s0 = n3 - nrd;
    const V s1 = n4 - nrd;
    const V s2 = n0 - n1;

    const V v0 = x[4] * y[2];
    const V v1 = x[5] * y[1];

    const V t0 = v0 - v1;

    const V v2 = x[5] * y[0];
    const V v3 = x[3] * y[2];

    const V t1 = v2 - v3;

    const V v4 = x[3] * y[1];
    const V v5 = x[4] * y[0];

    const V t2 = v4 - v5;
    out[3] = s0 + t0;
    out[4] = s1 + t1;
    out[5] = s2 + t2;
