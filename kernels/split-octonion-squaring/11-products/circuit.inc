/* Generated from circuit C000356, split-octonion-squaring-11-products.txt by
 * tools/circuit_body.py: 11 products and 5 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V s = x[0] + x[7];

    out[1] = s * x[1];
    out[2] = s * x[2];
    out[3] = s * x[3];
    out[4] = s * x[4];
    out[5] = s * x[5];
    out[6] = s * x[6];
    const V p = x[1] * x[4];
    const V q = x[2] * x[5];
    const V r = x[3] * x[6];

    const V d = p + q + r;

    const V v_x = x[0] * x[0];
    const V y = x[7] * x[7];

    out[0] = v_x + d;
    out[7] = y + d;
