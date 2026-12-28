/* Generated from circuit C004221,
 * clifford-commutator-mixed-cross-23-p0-q3.txt by tools/circuit_body.py: 23
 * products and 21 linear gates, of which 18 are weighted gates OT_FMA(v, u,
 * w), with 5 separate scalings and 0 negations. Inputs x, y and output out. */
    const V pa2 = x[2] + x[5];
    const V pb3 = y[3] - y[4];

    const V p0 = pa2 * pb3;
    const V c0 = x[2] * y[3];
    const V d0 = x[5] * y[4];
    const V c1 = x[3] * y[2];
    const V d1 = x[4] * y[5];
    const V f1 = x[3] * y[5];
    const V g1 = x[4] * y[2];

    const V w1 = OT_FMA(2*c0, d0, -2);
    out[1] = OT_FMA(OT_FMA(w1, d1, 2), c1, -2);
    out[6] = OT_FMA(OT_FMA(OT_FMA(w1, f1, 2), p0, -2), g1, -2);

    const V c2 = x[3] * y[1];
    const V d2 = x[4] * y[6];
    const V f2 = x[3] * y[6];
    const V g2 = x[4] * y[1];
    const V c3 = x[1] * y[3];
    const V d3 = x[6] * y[4];
    const V f3 = x[1] * y[4];
    const V g3 = x[6] * y[3];

    out[2] = OT_FMA(OT_FMA(OT_FMA(2*c2, d2, 2), c3, -2), d3, -2);
    out[5] = OT_FMA(OT_FMA(OT_FMA(2*f3, g3, 2), f2, -2), g2, -2);

    const V c4 = x[1] * y[2];
    const V d4 = x[6] * y[5];
    const V f4 = x[1] * y[5];
    const V g4 = x[6] * y[2];
    const V c5 = x[2] * y[1];
    const V d5 = x[5] * y[6];
    const V f5 = x[2] * y[6];
    const V g5 = x[5] * y[1];

    out[3] = OT_FMA(OT_FMA(OT_FMA(2*c4, d5, 2), d4, -2), c5, -2);
    out[4] = OT_FMA(OT_FMA(OT_FMA(2*g4, g5, 2), f4, -2), f5, -2);
    const V zero = c5 - c5;
    out[0] = zero;
    out[7] = zero;
