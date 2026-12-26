/* Generated from circuit C001051,
 * even-clifford-squaring-shared-scalar-r4.txt by tools/circuit_body.py: 11
 * products and 3 linear gates, of which 1 is a weighted gate OT_FMA(v, u,
 * w), with 1 separate scaling and 0 negations. Inputs x and output out. */
    const V m0 = 2*x[0];

    out[0] = x[0] * x[0];
    out[1] = m0 * x[1];
    out[2] = m0 * x[2];
    out[3] = m0 * x[3];
    out[4] = m0 * x[4];
    out[5] = m0 * x[5];
    out[6] = m0 * x[6];
    const V m8 = x[1] * x[6];
    const V m9 = x[2] * x[5];
    const V m10 = x[3] * x[4];

    const V m11 = m10 + m8 - m9;

    const V m12 = m0 * x[7];

    out[7] = OT_FMA(m12, m11, 2);
