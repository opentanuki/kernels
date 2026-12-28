/* Generated from circuit C004079,
 * matrix-commutator-shared-minors-five-n2.txt by tools/circuit_body.py: 5
 * products and 10 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 0 separate scalings and 2 negations. Inputs x, y and output out. */
    const V v_x = x[0] - x[3];
    const V v_y = y[0] - y[3];
    const V s = -x[1] - v_x;
    const V t = y[2] + v_y;
    const V u = x[2] - s;
    const V v = y[1] + t;

    const V p = x[1] * y[2];
    const V q = x[2] * y[1];
    const V r = s * t;
    const V d = u * v_y;
    const V e = v_x * v;

    const V h = p + r;
    const V c0 = p - q;
    out[1] = h + e;
    out[2] = h + d;
    out[3] = -c0;
    out[0] = c0;
