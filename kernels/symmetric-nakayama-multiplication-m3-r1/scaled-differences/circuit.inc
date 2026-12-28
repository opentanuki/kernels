/* Generated from circuit C005492,
 * symmetric-nakayama-multiplication-scaled-differences-m3-r1.txt by
 * tools/circuit_body.py: 7 products and 20 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 3 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V a4 = x[2] - x[0];
    const V v_x = 0.5f*a4;
    const V v_y = x[2] - x[1];
    const V z = x[2] + x[1];
    const V m = x[0] + z;
    const V l = m - v_x;
    const V b4 = y[2] - y[1];
    const V i = OT_RATIO(1, 3)*b4;
    const V k = y[2] - y[0];
    const V h = y[2] + y[1];
    const V v_n = y[0] + y[1];
    const V v = v_n + i;

    const V c0 = x[0] * y[0];
    const V d = x[0] * y[3];
    const V e = x[3] * y[0];
    const V p = v_y * i;
    const V q = v_x * k;
    const V r = z * h;
    const V s = l * v;

    const V j0 = p - r;
    const V j = 0.5f*j0;
    const V w = p - q;
    const V u = w - j + c0;
    out[1] = s - c0 - u;
    out[2] = w + u;
    out[3] = d + e - p - j;
    out[0] = c0;
