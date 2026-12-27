/* Generated from circuit C002067, multicomplex-norm-sphere-ten-n3.txt by
 * tools/circuit_body.py: 10 products and 18 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V p = x[0] - x[3];
    const V q = x[1] + x[2];
    const V r = x[4] - x[7];
    const V s = x[5] + x[6];
    const V u = x[0] + x[3];
    const V v = x[1] - x[2];
    const V w = x[4] + x[7];
    const V z = x[5] - x[6];

    const V pq = p * q;
    const V rs = r * s;
    const V uv = u * v;
    const V wz = w * z;

    const V A = pq + rs;
    const V B = uv + wz;
    out[1] = A + B;
    out[2] = A - B;

    const V vv = v * v;
    const V zz = z * z;
    const V pp = p * p;
    const V rr = r * r;
    const V qq = q * q;
    const V ss = s * s;

    const V L = 1 - vv - zz;
    out[0] = L - qq - ss;
    out[3] = L - pp - rr;
