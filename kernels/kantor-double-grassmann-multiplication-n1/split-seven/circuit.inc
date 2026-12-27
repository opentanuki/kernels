/* Generated from circuit C001833,
 * kantor-double-grassmann-multiplication-split-seven-n1.txt by
 * tools/circuit_body.py: 7 products and 15 linear gates, of which 2 are
 * weighted gates OT_FMA(v, u, w), with 2 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V u = x[0] + x[2];
    const V v = y[0] - y[1];
    const V v_x = u + x[1];
    const V v_y = v - y[2];

    const V i = u * v;
    const V j = x[2] * y[1];
    const V k = x[1] * y[2];
    const V l = v_x * y[0];
    const V m = x[0] * v_y;

    const V t = i + j;
    out[1] = l - t;
    out[2] = t - m;
    const V s = x[0] + x[3];
    const V r = y[0] + y[3];
    const V q = x[0] - x[3];
    const V w = y[0] - y[3];

    const V P = s * r;
    const V Q = q * w;

    out[0] = OT_FMA(0.5f*P, Q, 0.5f);
    out[3] = OT_FMA(0.5f*P, Q, -0.5f) + k - j;
