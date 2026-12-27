/* Generated from circuit C001854,
 * kantor-double-grassmann-multiplication-split-eight-n1.txt by
 * tools/circuit_body.py: 8 products and 10 linear gates, of which 2 are
 * weighted gates OT_FMA(v, u, w), with 2 separate scalings and 0 negations.
 * Inputs x, y and output out. */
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
    const V q = x[0] - x[3];
    const V w = y[0] - y[3];

    const V P = s * r;
    const V Q = q * w;

    out[0] = OT_FMA(0.5f*P, Q, 0.5f);
    out[3] = OT_FMA(0.5f*P, Q, -0.5f) + k - j;
