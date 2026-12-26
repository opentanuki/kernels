/* Generated from circuit C000113, octonion-squaring-14-products.txt by
 * tools/circuit_body.py: 14 products and 8 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x and output out. */
    const V p = x[0] + x[1];
    const V q = x[0] - x[1];

    const V u0 = p * q;
    const V u2 = x[2] * x[2];
    const V u3 = x[3] * x[3];
    const V u4 = x[4] * x[4];
    const V u5 = x[5] * x[5];
    const V u6 = x[6] * x[6];
    const V u7 = x[7] * x[7];

    out[0] = u0 - u2 - u3 - u4 - u5 - u6 - u7;
    const V t = 2*x[0];

    out[1] = t * x[1];
    out[2] = t * x[2];
    out[3] = t * x[3];
    out[4] = t * x[4];
    out[5] = t * x[5];
    out[6] = t * x[6];
    out[7] = t * x[7];
