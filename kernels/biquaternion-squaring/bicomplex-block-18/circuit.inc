/* Generated from circuit C000282,
 * biquaternion-squaring-bicomplex-block-18.txt by tools/circuit_body.py: 18
 * products and 20 linear gates, of which 9 are weighted gates OT_FMA(v, u,
 * w), with 6 separate scalings and 1 negation. Inputs x and output out. */
    const V t1 = x[0] - x[5];
    const V s1 = x[4] + x[1];

    const V w1 = t1 * s1;
    const V h1 = x[0] * x[4];
    const V j1 = x[1] * x[5];

    const V i1 = OT_FMA(2*h1, j1, -2);
    out[1] = OT_FMA(-i1, w1, 2);
    const V k1 = t1 - s1;
    const V l1 = t1 + s1;

    const V m1 = k1 * l1;
    const V X1 = x[0] * x[5];
    const V Y1 = x[4] * x[1];

    const V c5 = OT_FMA(2*X1, Y1, 2);
    const V s2 = x[2] + x[6];
    const V d2 = x[2] - x[6];

    const V p2 = s2 * d2;
    const V r2 = x[2] * x[6];
    const V A2 = x[0] * x[2];
    const V B2 = x[4] * x[6];

    out[2] = OT_FMA(2*A2, B2, -2);

    const V C2 = x[0] * x[6];
    const V D2 = x[4] * x[2];

    out[6] = OT_FMA(2*C2, D2, 2);
    const V s3 = x[3] + x[7];
    const V d3 = x[3] - x[7];

    const V p3 = s3 * d3;
    const V r3 = x[3] * x[7];
    const V A3 = x[0] * x[3];
    const V B3 = x[4] * x[7];

    out[3] = OT_FMA(2*A3, B3, -2);

    const V C3 = x[0] * x[7];
    const V D3 = x[4] * x[3];

    out[7] = OT_FMA(2*C3, D3, 2);
    out[0] = m1 + c5 - p2 - p3;
    out[4] = OT_FMA(OT_FMA(i1, r2, -2), r3, -2);
    out[5] = c5;
