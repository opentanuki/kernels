/* Generated from circuit C000986,
 * exterior-algebra-squaring-shared-top-n3.txt by tools/circuit_body.py: 11
 * products and 3 linear gates, of which 1 is a weighted gate OT_FMA(v, u,
 * w), with 1 separate scaling and 0 negations. Inputs x and output out. */
    const V s = 2*x[0];

    out[0] = x[0] * x[0];
    out[1] = s * x[1];
    out[2] = s * x[2];
    out[3] = s * x[3];
    out[4] = s * x[4];
    out[5] = s * x[5];
    out[6] = s * x[6];
    const V p7 = s * x[7];
    const V q1 = x[1] * x[6];
    const V q2 = x[2] * x[5];
    const V q3 = x[3] * x[4];

    const V t = q1 - q2 + q3;
    out[7] = OT_FMA(p7, t, 2);
