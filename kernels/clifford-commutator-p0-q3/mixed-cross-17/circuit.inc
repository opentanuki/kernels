/* Generated from circuit C004206,
 * clifford-commutator-mixed-cross-17-p0-q3.txt by tools/circuit_body.py: 17
 * products and 24 linear gates, of which 13 are weighted gates OT_FMA(v, u,
 * w), with 2 separate scalings and 1 negation. Inputs x, y and output out. */
    const V pa2 = x[2] + x[5];
    const V pb3 = y[3] - y[4];
    const V ma2 = x[2] - x[5];
    const V mb3 = y[3] + y[4];
    const V pa3 = x[3] - x[4];
    const V pb2 = y[2] + y[5];
    const V pb1 = y[1] - y[6];
    const V pa1 = x[1] - x[6];

    const V p0 = pa2 * pb3;
    const V m0 = ma2 * mb3;
    const V p1 = pa3 * pb2;
    const V c1 = x[3] * y[2];
    const V d1 = x[4] * y[5];

    const V w1 = OT_FMA(OT_FMA(m0, d1, 2), c1, -2);
    out[1] = p0 + w1;
    out[6] = OT_FMA(w1, p1, 2) - p0;

    const V p2 = pa3 * pb1;
    const V c2 = x[3] * y[1];
    const V d2 = x[4] * y[6];
    const V p3 = pa1 * pb3;
    const V c3 = x[1] * y[3];
    const V d3 = x[6] * y[4];

    const V o2 = OT_FMA(OT_FMA(OT_FMA(2*c2, d2, 2), c3, -2), d3, -2);
    out[5] = OT_FMA(OT_FMA(-o2, p2, 2), p3, -2);

    const V p4 = pa1 * pb2;
    const V c4 = x[1] * y[2];
    const V d4 = x[6] * y[5];
    const V p5 = pa2 * pb1;
    const V c5 = x[2] * y[1];
    const V d5 = x[5] * y[6];

    const V o3 = OT_FMA(OT_FMA(OT_FMA(2*c4, d5, 2), d4, -2), c5, -2);
    out[4] = OT_FMA(OT_FMA(o3, p5, 2), p4, -2);
    const V zero = c5 - c5;
    out[0] = zero;
    out[2] = o2;
    out[3] = o3;
    out[7] = zero;
