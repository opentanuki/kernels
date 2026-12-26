/* Generated from circuit C000078, biquaternion-inverse-reciprocal.txt by
 * tools/circuit_body.py: 24 products and 25 linear gates, of which 1 is a
 * weighted gate OT_FMA(v, u, w), 1 division, with 1 separate scaling and 6
 * negations. Inputs x and output out. */
    const V sum0 = x[0] + x[4];
    const V dif0 = x[0] - x[4];

    const V d0 = sum0 * dif0;
    const V r0 = x[0] * x[4];

    const V sum1 = x[1] + x[5];
    const V dif1 = x[1] - x[5];

    const V d1 = sum1 * dif1;
    const V r1 = x[1] * x[5];

    const V sum2 = x[2] + x[6];
    const V dif2 = x[2] - x[6];

    const V d2 = sum2 * dif2;
    const V r2 = x[2] * x[6];

    const V sum3 = x[3] + x[7];
    const V dif3 = x[3] - x[7];

    const V d3 = sum3 * dif3;
    const V r3 = x[3] * x[7];

    const V u01 = d0 + d1;
    const V u23 = d2 + d3;
    const V u = u01 + u23;
    const V s01 = r0 + r1;
    const V s23 = r2 + r3;
    const V v = OT_FMA(2*s01, s23, 2);

    const V uu = u * u;
    const V vv = v * v;

    const V delta = uu + vv;
    const V inv = 1 / delta;

    const V U = u * inv;
    const V v_V = v * inv;

    const V L = U + v_V;
    const V H = v_V - U;

    const V t0 = U * sum0;
    const V l0 = L * x[0];
    const V h0 = H * x[4];

    out[0] = t0 + h0;
    out[4] = t0 - l0;

    const V t1 = U * sum1;
    const V l1 = L * x[1];
    const V h1 = H * x[5];

    const V b1 = t1 + h1;
    const V b5 = t1 - l1;

    const V t2 = U * sum2;
    const V l2 = L * x[2];
    const V h2 = H * x[6];

    const V b2 = t2 + h2;
    const V b6 = t2 - l2;

    const V t3 = U * sum3;
    const V l3 = L * x[3];
    const V h3 = H * x[7];

    const V b3 = t3 + h3;
    const V b7 = t3 - l3;
    out[1] = -b1;
    out[2] = -b2;
    out[3] = -b3;
    out[5] = -b5;
    out[6] = -b6;
    out[7] = -b7;
