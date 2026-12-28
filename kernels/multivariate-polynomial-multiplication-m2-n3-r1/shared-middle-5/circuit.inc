/* Generated from circuit C004153,
 * multivariate-polynomial-multiplication-shared-middle-5-m2-n3-r1.txt by
 * tools/circuit_body.py: 5 products and 5 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V a = x[0] + x[1];
    const V b = y[0] - y[1];
    const V c = y[2] - y[1];

    out[0] = x[0] * y[0];
    out[3] = x[1] * y[2];
    const V mid = a * y[1];
    const V p = x[1] * b;
    const V q = x[0] * c;

    out[1] = p + mid;
    out[2] = q + mid;
