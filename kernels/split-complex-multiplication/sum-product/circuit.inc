/* Generated from circuit C000777,
 * split-complex-multiplication-sum-product.txt by tools/circuit_body.py: 3
 * products and 4 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V p = x[0] * y[0];
    const V q = x[1] * y[1];

    const V v_x = p + q;
    const V s = x[0] + x[1];
    const V t = y[0] + y[1];

    const V r = s * t;

    out[1] = r - v_x;
    out[0] = v_x;
