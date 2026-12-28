/* Generated from circuit C004062,
 * even-clifford-product-16-products-p0-q0-r4-2.txt by tools/circuit_body.py:
 * 16 products and 40 linear gates, of which 3 are weighted gates OT_FMA(v,
 * u, w), with 2 separate scalings and 0 negations. Inputs x, y and output
 * out. */
    const V p = x[0] * y[0];

    const V U1 = x[1] + x[6];
    const V V1 = x[1] - x[6];
    const V W1 = y[1] + y[6];
    const V Z1 = y[1] - y[6];
    const V S1 = x[0] + U1;
    const V T1 = x[0] + V1;
    const V H1 = y[0] + W1;
    const V K1 = y[0] + Z1;

    const V q1 = U1 * W1;
    const V r1 = V1 * Z1;
    const V P1 = S1 * H1;
    const V Q1 = T1 * K1;

    const V D1 = q1 - r1;
    const V E1 = P1 - Q1;
    const V N1 = Q1 - r1;
    const V c6 = OT_FMA(0.5f*E1, D1, -0.5f);
    out[1] = N1 + c6 - p;
    const V U2 = x[2] + x[5];
    const V V2 = x[2] - x[5];
    const V W2 = y[2] + y[5];
    const V Z2 = y[2] - y[5];
    const V S2 = x[0] + U2;
    const V T2 = x[0] + V2;
    const V H2 = y[0] + W2;
    const V K2 = y[0] + Z2;

    const V q2 = U2 * W2;
    const V r2 = V2 * Z2;
    const V P2 = S2 * H2;
    const V Q2 = T2 * K2;

    const V D2 = q2 - r2;
    const V E2 = P2 - Q2;
    const V N2 = Q2 - r2;
    const V c5 = OT_FMA(0.5f*E2, D2, -0.5f);
    out[2] = N2 + c5 - p;
    const V U3 = x[3] - x[0];
    const V V3 = y[0] - y[4];
    const V S3 = V3 + y[3];
    const V T3 = x[4] - U3;

    const V q3 = x[3] * y[4];
    const V r3 = x[4] * y[3];
    const V w3p = U3 * V3;

    const V w3 = w3p + q3;

    const V c3p = x[0] * S3;

    out[3] = c3p + w3;

    const V c4p = T3 * y[0];

    out[4] = c4p + w3;
    const V Vsum3 = q3 + r3;
    const V ds1 = D1 - D2;

    const V endleft = x[7] * y[0];
    const V endsp = x[0] * y[7];

    const V ends = endsp + endleft;
    const V vol2 = OT_FMA(Vsum3, ds1, 0.5f);
    out[7] = ends + vol2;
    out[0] = p;
    out[5] = c5;
    out[6] = c6;
