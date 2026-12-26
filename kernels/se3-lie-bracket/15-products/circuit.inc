/* Generated from circuit C000512, se3-lie-bracket-15-products.txt by
 * tools/circuit_body.py: 15 products and 21 linear gates, of which 0 are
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

    const V a3s = x[3] + x[5];
    const V a3st = a3s + x[4];

    const V v0 = x[3] * y[1];
    const V v1 = x[4] * y[0];
    const V v2 = a3s * b0s;
    const V v3 = a3st * y[2];
    const V v4 = x[5] * b0st;

    const V k0 = n0 + v0;
    const V k1 = n1 + v1;
    const V k2 = n2 + v2;
    const V k3 = n3 + v3;
    const V k4 = n4 + v4;
    const V krd = k2 - k0;
    out[3] = k3 - krd;
    out[4] = k4 - krd;
    out[5] = k0 - k1;
