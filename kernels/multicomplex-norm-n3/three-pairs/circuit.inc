/* Generated from circuit C004208, multicomplex-norm-three-pairs-n3.txt by
 * tools/circuit_body.py: 9 products and 25 linear gates, of which 3 are
 * weighted gates OT_FMA(v, u, w), with 2 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V p = x[0] - x[3];
    const V q = x[1] + x[2];
    const V r = x[4] - x[7];
    const V s = x[5] + x[6];
    const V v_x = p + s;
    const V y = p - s;
    const V z = q - r;
    const V w = q + r;
    const V i1 = v_x + z;
    const V j1 = y + w;
    const V i2 = x[0] + x[1];
    const V j2 = x[2] - x[3];
    const V i3 = x[4] + x[5];
    const V j3 = x[6] - x[7];

    const V A = v_x * y;
    const V B = z * w;
    const V C = i1 * j1;
    const V ad = x[0] * x[3];
    const V bc = x[1] * x[2];
    const V eh = x[4] * x[7];
    const V fg = x[5] * x[6];
    const V M = i2 * j2;
    const V N = i3 * j3;

    const V P = ad + eh;
    const V Q = bc + fg;
    const V R1 = M + N;
    const V c3 = OT_FMA(2*P, Q, 2);
    const V c2 = OT_FMA(OT_FMA(2*R1, P, 2), Q, -2);
    out[0] = A - B + c3;
    out[1] = C - A - B - c2;
    out[2] = c2;
    out[3] = c3;
