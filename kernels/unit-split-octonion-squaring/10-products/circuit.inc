/* Generated from circuit C000607, split-octonion-squaring-10-products.txt by
 * tools/circuit_body.py: 10 products and 10 linear gates, of which 2 are
 * weighted gates OT_FMA(v, u, w), with 2 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V s = x[0] + x[7];

    out[1] = s * x[1];
    out[2] = s * x[2];
    out[3] = s * x[3];
    out[4] = s * x[4];
    out[5] = s * x[5];
    out[6] = s * x[6];

    const V g = x[0] - x[7];

    const V t = g * s;

    const V v_x = x[1] - x[4];
    const V y = x[2] - x[5];
    const V z = x[3] - x[6];

    const V p = v_x * v_x;
    const V q = y * y;
    const V r = z * z;

    const V h = 1 - p - q - r;
    out[0] = OT_FMA(0.5f*h, t, 0.5f);
    out[7] = OT_FMA(0.5f*h, t, -0.5f);
