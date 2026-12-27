/* Generated from circuit C001840,
 * kantor-double-grassmann-multiplication-integral-eight-n1.txt by
 * tools/circuit_body.py: 8 products and 13 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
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

    const V P = x[0] * y[0];
    const V Q = x[3] * y[3];
    const V R = s * r;

    const V A = P + Q;
    out[3] = R - A + k - j;
    out[0] = A;
