/* Generated from circuit C005136,
 * constacyclic-convolution-squaring-7-products-c-1-n4-2.txt by
 * tools/circuit_body.py: 7 products and 8 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 3 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V p = x[0] + x[2];
    const V m = x[0] - x[2];
    const V q = x[1] + x[3];
    const V v_n = x[1] - x[3];
    const V v_x = 2*x[0];
    const V z = 2*x[2];
    const V w = 2*x[3];

    const V u = p * m;
    const V v = q * v_n;
    const V f = x[1] * w;
    const V g = v_x * x[2];
    const V r = v_x * q;
    const V s = p * w;
    const V t = z * v_n;

    out[0] = u - f;
    out[1] = r - s;
    out[2] = v + g;
    out[3] = s + t;
