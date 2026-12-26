/* Generated from circuit C000075,
 * biquaternion-norm-8-products-unit-weights.txt by tools/circuit_body.py: 8
 * products and 14 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x and output out. */
    const V fr0 = x[0] - x[5];
    const V fi0 = x[4] + x[1];
    const V gr0 = x[0] + x[5];
    const V gi0 = x[4] - x[1];

    const V p00 = fr0 * gr0;
    const V p01 = fi0 * gi0;
    const V p02 = fr0 * gi0;
    const V p03 = fi0 * gr0;

    const V fr1 = x[2] - x[7];
    const V fi1 = x[6] + x[3];
    const V gr1 = x[2] + x[7];
    const V gi1 = x[6] - x[3];

    const V p10 = fr1 * gr1;
    const V p11 = fi1 * gi1;
    const V p12 = fr1 * gi1;
    const V p13 = fi1 * gr1;

    out[0] = p00 - p01 + p10 - p11;
    out[1] = p02 + p03 + p12 + p13;
