/* Generated from circuit C000606,
 * linear-cross-correlation-quadratic-residue-m4-n4.txt by
 * tools/circuit_body.py: 8 products and 41 linear gates, of which 12 are
 * weighted gates OT_FMA(v, u, w), with 5 separate scalings and 1 negation.
 * Inputs x, y and output out. */
    const V aS = x[3] + x[1];
    const V aT = x[2] + x[0];
    const V aU = aS + x[1];
    const V aV = aT + x[0];
    const V aP = aS + aT;
    const V aN = aS - aT;
    const V aD = OT_FMA(OT_FMA(OT_FMA(x[3], x[2], 2), x[1], 4), x[0], 8);
    const V aW = aU + aV;
    const V bS = y[0] + y[2];
    const V bT = y[1] + y[3];
    const V bU = bS + y[2];
    const V bV = bT + y[3];
    const V bP = bS + bT;
    const V bN = bS - bT;
    const V bD = OT_FMA(OT_FMA(OT_FMA(y[0], y[1], 2), y[2], 4), y[3], 8);
    const V bW = bU + bV;

    const V p0 = x[3] * y[0];
    const V p6 = x[0] * y[3];
    const V pPos = aP * bP;
    const V pNeg = aN * bN;
    const V pTwo = aD * bD;
    const V q0 = aU * bU;
    const V q1 = aV * bV;
    const V q2 = aW * bW;

    const V e = pPos + pNeg;
    const V m = 0.5f*e;
    const V v_n = pPos - m;
    const V s = m - p0 - p6;
    const V v = OT_FMA(OT_FMA(q0, q1, 2) - p0, p6, -8);
    const V o4 = OT_FMA(-s, v, 0.5f);
    out[2] = s - o4;
    const V t = q2 - q0 - q1 - v_n;
    const V d = OT_FMA(OT_FMA(OT_FMA(pTwo - p0, s, -4) - 12*o4, p6, -64), v_n, -2) - 6*t;
    const V o5 = OT_RATIO(1, 12)*d;
    const V o3 = t - 3*o5;
    out[1] = v_n - o3 - o5;
    out[0] = p0;
    out[3] = o3;
    out[4] = o4;
    out[5] = o5;
    out[6] = p6;
