/* Generated from circuit C004074,
 * even-clifford-product-17-products-p0-q0-r4-2.txt by tools/circuit_body.py:
 * 17 products and 34 linear gates, of which 2 are weighted gates OT_FMA(v,
 * u, w), with 1 separate scaling and 1 negation. Inputs x, y and output out. */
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
    const V U2 = x[2] - x[0];
    const V V2 = y[0] - y[5];
    const V S2 = V2 + y[2];
    const V T2 = x[5] - U2;

    const V q2 = x[2] * y[5];
    const V r2 = x[5] * y[2];
    const V w2p = U2 * V2;

    const V w2 = w2p + q2;

    const V c2p = x[0] * S2;

    out[2] = c2p + w2;

    const V c5p = T2 * y[0];

    out[5] = c5p + w2;
    const V Vsum2 = q2 + r2;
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

    const V endleft = x[7] * y[0];
    const V endsp = x[0] * y[7];

    const V ends = endsp + endleft;
    const V vol3 = Vsum2 - Vsum3;
    const V vol2 = OT_FMA(-vol3, D1, 0.5f);
    out[7] = ends + vol2;
    out[0] = p;
    out[6] = c6;
