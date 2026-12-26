/* Generated from circuit C000366, pentarnion-associator-skew-dot.txt by
 * tools/circuit_body.py: 38 products and 113 linear gates, of which 8 are
 * weighted gates OT_FMA(v, u, w), with 3 separate scalings and 6 negations.
 * Inputs x, y, z and output out. */
    const V aminus = x[1] - x[4];
    const V aplus = x[1] + x[4];
    const V apair = x[2] - x[3];
    const V aj1 = apair - x[4];
    const V aj2 = x[3] - aplus;
    const V aj3 = aminus - x[2];
    const V aj4 = x[1] + x[2] + x[3];
    const V aextend = OT_FMA(apair, x[4], 2);
    const V aright = OT_FMA(aminus, x[2], 2);
    const V bminus = y[1] - y[4];
    const V bpair = y[2] - y[3];
    const V bj1 = bpair - y[4];
    const V bj3 = bminus - y[2];
    const V bj4 = y[1] + y[2] + y[3];
    const V bright = OT_FMA(bminus, y[2], 2);
    const V dminus = z[1] - z[4];
    const V dplus = z[1] + z[4];
    const V dpair = z[2] - z[3];
    const V dj1 = dpair - z[4];
    const V dj2 = z[3] - dplus;
    const V dj3 = dminus - z[2];
    const V dj4 = z[1] + z[2] + z[3];
    const V dextend = OT_FMA(dpair, z[4], 2);
    const V dright = OT_FMA(dminus, z[2], 2);

    const V lm1 = aj1 * y[1];
    const V ln1 = x[1] * bj1;
    const V lm2 = aj2 * y[2];
    const V lm3 = aj3 * y[3];
    const V ln3 = x[3] * bj3;
    const V lm4 = aj4 * y[4];
    const V ln4 = x[4] * bj4;

    const V ltu = lm2 + ln1;
    const V ltv = lm2 + lm1;
    const V lf1 = -ltu - lm3 - lm4;
    const V lf2 = ltu + ln3 + ln4;
    const V lf3 = -ltv - lm4 - ln3;
    const V lf4 = -ltv - lm3 - ln4;

    const V ldot1 = aminus * bright;
    const V ldot2 = aextend * bpair;

    const V ldi = ln1 - ln4 - lm2;
    const V ldj = ldot1 + ldot2 - lm3;
    const V lbias = OT_FMA(2*ldi, ldj, -2);
    const V lpair = lf2 - lf3;
    const V lminus = lf1 - lf4;
    const V lsh = lbias - lf4;
    const V lj1 = lpair + lsh;
    const V lj2 = lsh + lf3 - lf1;
    const V lj3 = lminus + lbias - lf2;
    const V lj4 = lbias + lf1 + lf2 + lf3;
    const V lextend = lpair + lf4 - lsh;

    const V lp1 = lj1 * z[1];
    const V lq1 = lf1 * dj1;
    const V lp2 = lj2 * z[2];
    const V lq2 = lf2 * dj2;
    const V lp3 = lj3 * z[3];
    const V lq3 = lf3 * dj3;
    const V lp4 = lj4 * z[4];
    const V lq4 = lf4 * dj4;
    const V ltail1 = lminus * dright;
    const V ltail2 = lextend * dpair;
    const V rm1 = dj1 * y[1];
    const V rn1 = z[1] * bj1;
    const V rm2 = dj2 * y[2];
    const V rm3 = dj3 * y[3];
    const V rn3 = z[3] * bj3;
    const V rm4 = dj4 * y[4];
    const V rn4 = z[4] * bj4;

    const V rtu = rm2 + rn1;
    const V rtv = rm2 + rm1;
    const V rf1 = -rtu - rm3 - rm4;
    const V rf2 = rtu + rn3 + rn4;
    const V rf3 = -rtv - rm4 - rn3;
    const V rf4 = -rtv - rm3 - rn4;

    const V rdot1 = dminus * bright;
    const V rdot2 = dextend * bpair;

    const V rdi = rn1 - rn4 - rm2;
    const V rdj = rdot1 + rdot2 - rm3;
    const V rbias = OT_FMA(2*rdi, rdj, -2);
    const V rpair = rf2 - rf3;
    const V rminus = rf1 - rf4;
    const V rsh = rbias - rf4;
    const V rj1 = rpair + rsh;
    const V rj2 = rsh + rf3 - rf1;
    const V rj3 = rminus + rbias - rf2;
    const V rj4 = rbias + rf1 + rf2 + rf3;
    const V rextend = rpair + rf4 - rsh;

    const V rp1 = rj1 * x[1];
    const V rq1 = rf1 * aj1;
    const V rp2 = rj2 * x[2];
    const V rq2 = rf2 * aj2;
    const V rp3 = rj3 * x[3];
    const V rq3 = rf3 * aj3;
    const V rp4 = rj4 * x[4];
    const V rq4 = rf4 * aj4;
    const V rtail1 = rminus * aright;
    const V rtail2 = rextend * apair;

    const V pd1 = lp1 - rp1;
    const V qd1 = lq1 - rq1;
    const V pd2 = lp2 - rp2;
    const V qd2 = lq2 - rq2;
    const V pd3 = lp3 - rp3;
    const V qd3 = lq3 - rq3;
    const V pd4 = lp4 - rp4;
    const V qd4 = lq4 - rq4;
    const V adj = qd1 + qd2 + qd3 + qd4;
    out[1] = pd1 - qd1 + adj;
    out[2] = pd2 - qd2 + adj;
    out[3] = pd3 - qd3 + adj;
    out[4] = pd4 - qd4 + adj;
    const V lend = lq1 - lq4 - lp2 + lp3 - ltail1 - ltail2;
    const V rend = rq1 - rq4 - rp2 + rp3 - rtail1 - rtail2;
    out[0] = OT_FMA(2*lend, rend, 2);
