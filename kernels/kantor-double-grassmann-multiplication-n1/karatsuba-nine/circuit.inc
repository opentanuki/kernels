/* Generated from circuit C001858,
 * kantor-double-grassmann-multiplication-karatsuba-nine-n1.txt by
 * tools/circuit_body.py: 9 products and 8 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V B1 = x[0] * y[1];
    const V B2 = x[1] * y[0];
    const V C1 = x[0] * y[2];
    const V C2 = x[2] * y[0];
    const V j = x[2] * y[1];
    const V k = x[1] * y[2];

    out[1] = B1 + B2;
    out[2] = C1 + C2;
    const V s = x[0] + x[3];
    const V r = y[0] + y[3];

    const V P = x[0] * y[0];
    const V Q = x[3] * y[3];
    const V R = s * r;

    const V A = P + Q;
    out[3] = R - A + k - j;
    out[0] = A;
