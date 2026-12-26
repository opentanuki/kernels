/* Generated from circuit C000074, biquaternion-norm-6-products.txt by
 * tools/circuit_body.py: 6 products and 18 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V fr0 = x[0] - x[5];
    const V fi0 = x[4] + x[1];
    const V gr0 = x[0] + x[5];
    const V gi0 = x[4] - x[1];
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

    const V mr = m0r + m1r;
    const V mi = m0i + m1i;
    const V ms = m0s + m1s;
    out[0] = mr - mi;
    out[1] = ms - mr - mi;
