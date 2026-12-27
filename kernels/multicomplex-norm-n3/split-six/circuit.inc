/* Generated from circuit C001980, multicomplex-norm-split-six-n3.txt by
 * tools/circuit_body.py: 6 products and 30 linear gates, of which 4 are
 * weighted gates OT_FMA(v, u, w), with 4 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V a0 = x[0] - x[5];
    const V a1 = x[1] + x[4];
    const V a2 = x[2] - x[7];
    const V a3 = x[3] + x[6];
    const V b0 = x[0] + x[5];
    const V b1 = x[1] - x[4];
    const V b2 = x[2] + x[7];
    const V b3 = x[3] - x[6];
    const V ap = a0 + a3;
    const V ar = a1 - a2;
    const V aq = a0 - a3;
    const V asum = a1 + a2;
    const V bp = b0 + b3;
    const V br = b1 - b2;
    const V bq = b0 - b3;
    const V bs = b1 + b2;

    const V ux = ap * bp;
    const V uy = ar * br;

    const V ul = ap + ar;
    const V ur = bp + br;

    const V uz = ul * ur;

    const V ui = uz - ux - uy;
    const V uh = ux - uy;

    const V vx = aq * bq;
    const V vy = asum * bs;

    const V vl = aq + asum;
    const V vr = bq + bs;

    const V vz = vl * vr;

    const V vi = vz - vx - vy;
    const V vh = vx - vy;
    out[0] = OT_FMA(0.5f*uh, vh, 0.5f);
    out[3] = OT_FMA(0.5f*uh, vh, -0.5f);
    out[1] = OT_FMA(0.5f*ui, vi, 0.5f);
    out[2] = OT_FMA(-0.5f*ui, vi, 0.5f);
