/* Generated from circuit C000315, biquaternion-inverse-20-products.txt by
 * tools/circuit_body.py: 20 products and 33 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), 2 divisions, with 0 separate scalings and
 * 3 negations. Inputs x and output out. */
    const V r0 = x[0] - x[5];
    const V R0 = x[0] + x[5];
    const V j0 = x[4] + x[1];
    const V J0 = x[4] - x[1];
    const V s0 = x[0] + x[4];
    const V s1 = x[1] - x[5];
    const V k0 = s0 + s1;
    const V K0 = s0 - s1;

    const V p0 = r0 * R0;
    const V q0 = j0 * J0;
    const V w0 = k0 * K0;

    const V r2 = x[2] - x[7];
    const V R2 = x[2] + x[7];
    const V j2 = x[6] + x[3];
    const V J2 = x[6] - x[3];
    const V s2 = x[2] + x[6];
    const V s3 = x[3] - x[7];
    const V k2 = s2 + s3;
    const V K2 = s2 - s3;

    const V p2 = r2 * R2;
    const V q2 = j2 * J2;
    const V w2 = k2 * K2;

    const V p = p0 + p2;
    const V q = q0 + q2;
    const V u = p - q;
    const V v = w0 + w2 - p - q;

    const V uu = u * u;
    const V vv = v * v;

    const V d = uu + vv;
    const V U = u / d;
    const V v_V = v / d;
    const V L = U + v_V;
    const V H = v_V - U;

    const V x0 = U * s0;
    const V y0 = H * x[4];
    const V z0 = L * x[0];

    out[0] = x0 + y0;
    out[4] = x0 - z0;

    const V x1 = U * s1;
    const V y1 = L * x[5];
    const V z1 = H * x[1];

    out[1] = -x1 - y1;
    out[5] = x1 + z1;

    const V x2 = U * s2;
    const V y2 = H * x[6];
    const V z2 = L * x[2];

    out[2] = -x2 - y2;
    out[6] = z2 - x2;

    const V x3 = U * s3;
    const V y3 = L * x[7];
    const V z3 = H * x[3];

    out[3] = -x3 - y3;
    out[7] = x3 + z3;
