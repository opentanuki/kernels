/* Generated from circuit C000064, biquaternion-squaring-15-products.txt by
 * tools/circuit_body.py: 15 products and 31 linear gates, of which 9 are
 * weighted gates OT_FMA(v, u, w), with 6 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V fr0 = x[0] + x[1];
    const V fi0 = x[4] + x[5];
    const V gr0 = x[0] - x[1];
    const V gi0 = x[4] - x[5];
    const V fs0 = fr0 + fi0;
    const V gs0 = gr0 + gi0;

    const V m0r = fr0 * gr0;
    const V m0i = fi0 * gi0;
    const V m0s = fs0 * gs0;

    const V fr1 = x[2] - x[7];
    const V fi1 = x[6] + x[3];
    const V gr1 = x[2] + x[7];
    const V gi1 = x[6] - x[3];
    const V fs1 = fr1 + fi1;
    const V gs1 = gr1 + gi1;

    const V m1r = fr1 * gr1;
    const V m1i = fi1 * gi1;
    const V m1s = fs1 * gs1;

    const V mr = m0r - m1r;
    const V mi = m0i - m1i;
    const V ms = m0s - m1s;
    out[0] = mr - mi;
    out[4] = ms - mr - mi;
    const V s0 = x[0] + x[4];
    const V s1 = x[1] + x[5];
    const V s2 = x[2] + x[6];
    const V s3 = x[3] + x[7];

    const V x1 = x[0] * x[1];
    const V y1 = x[4] * x[5];
    const V z1 = s0 * s1;

    out[1] = OT_FMA(2*x1, y1, -2);
    out[5] = OT_FMA(OT_FMA(2*z1, x1, -2), y1, -2);

    const V x2 = x[0] * x[2];
    const V y2 = x[4] * x[6];
    const V z2 = s0 * s2;

    out[2] = OT_FMA(2*x2, y2, -2);
    out[6] = OT_FMA(OT_FMA(2*z2, x2, -2), y2, -2);

    const V x3 = x[0] * x[3];
    const V y3 = x[4] * x[7];
    const V z3 = s0 * s3;

    out[3] = OT_FMA(2*x3, y3, -2);
    out[7] = OT_FMA(OT_FMA(2*z3, x3, -2), y3, -2);
