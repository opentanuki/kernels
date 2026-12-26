/* Generated from circuit C000023,
 * pure-quaternion-multiplication-7-products.txt by tools/circuit_body.py: 7
 * products and 11 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V s1 = x[0] - x[2];
    const V s2 = x[0] - x[1];
    const V t1 = y[0] - y[2];
    const V t2 = y[0] - y[1];
    const V v_x = y[1] + y[2];
    const V t3 = y[0] + v_x;

    const V p0 = x[0] * t3;
    const V p1 = s1 * y[2];
    const V p2 = x[2] * t1;
    const V p3 = s2 * y[1];
    const V p4 = x[1] * t2;
    const V p5 = x[1] * y[2];
    const V p6 = x[2] * y[1];

    const V r = p1 + p3;
    out[0] = r - p0;
    out[1] = p5 - p6;
    out[2] = p2 - p1;
    out[3] = p3 - p4;
