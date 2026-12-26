/* Generated from circuit C000412, biquaternion-squaring-three-squares-13.txt
 * by tools/circuit_body.py: 13 products and 38 linear gates, of which 5 are
 * weighted gates OT_FMA(v, u, w), with 5 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V t1 = x[0] - x[5];
    const V s1 = x[4] + x[1];

    const V w1 = t1 * s1;

    const V T1 = x[0] + x[5];
    const V S1 = x[4] - x[1];

    const V W1 = T1 * S1;

    out[1] = w1 - W1;
    const V k1 = t1 - s1;
    const V l1 = t1 + s1;

    const V m1 = k1 * l1;

    const V K1 = T1 - S1;
    const V L1 = T1 + S1;

    const V M1 = K1 * L1;

    out[5] = OT_FMA(0.5f*M1, m1, -0.5f);
    const V R1 = OT_FMA(0.5f*m1, M1, 0.5f);
    const V I1 = w1 + W1;
    const V t2 = x[0] - x[2];
    const V s2 = x[4] - x[6];

    const V w2 = t2 * s2;

    const V T2 = x[0] + x[2];
    const V S2 = x[4] + x[6];

    const V W2 = T2 * S2;

    out[6] = W2 - w2;
    const V k2 = t2 - s2;
    const V l2 = t2 + s2;

    const V m2 = k2 * l2;

    const V K2 = T2 - S2;
    const V L2 = T2 + S2;

    const V M2 = K2 * L2;

    out[2] = OT_FMA(0.5f*M2, m2, -0.5f);
    const V R2 = OT_FMA(0.5f*m2, M2, 0.5f);
    const V I2 = w2 + W2;
    const V t3 = x[0] - x[7];
    const V s3 = x[4] + x[3];

    const V w3 = t3 * s3;

    const V T3 = x[0] + x[7];
    const V S3 = x[4] - x[3];

    const V W3 = T3 * S3;

    out[3] = w3 - W3;
    const V k3 = t3 - s3;
    const V l3 = t3 + s3;

    const V m3 = k3 * l3;
    const V X3 = x[0] * x[7];
    const V Y3 = x[4] * x[3];

    const V c7 = OT_FMA(2*X3, Y3, 2);
    const V R3 = m3 + c7;
    const V I3 = w3 + W3;
    out[0] = R1 - R2 + R3;
    out[4] = I1 - I2 + I3;
    out[7] = c7;
