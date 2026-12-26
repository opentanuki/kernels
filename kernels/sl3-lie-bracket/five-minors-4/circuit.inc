/* Generated from circuit C001144, sl3-lie-bracket-five-minors-4.txt by
 * tools/circuit_body.py: 26 products and 49 linear gates, of which 4 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 4 negations.
 * Inputs x, y and output out. */
    const V ah0 = OT_FMA(-x[7], x[6], 2);
    const V ah1 = OT_FMA(-x[6], x[7], 2);
    const V ah2 = x[6] + x[7];
    const V bh0 = OT_FMA(-y[7], y[6], 2);
    const V bh1 = OT_FMA(-y[6], y[7], 2);
    const V bh2 = y[6] + y[7];
    const V t0ax = x[0] - x[4];
    const V t0at = t0ax - x[3];
    const V t0bx = y[0] - y[3];
    const V t0bt = t0bx - y[4];

    const V t0m1 = x[4] * y[3];
    const V t0m2 = x[3] * y[4];
    const V t0m3 = t0ax * t0bx;
    const V t0m4 = t0at * y[0];
    const V t0m5 = x[0] * t0bt;

    const V t0lo = t0m1 - t0m3;
    const V t0f = t0m2 - t0m1;
    const V t0g = t0lo + t0m5;
    const V t0h = t0lo + t0m4;
    const V t1ax = x[2] - x[1];
    const V t1at = t1ax - x[5];
    const V t1bx = y[2] - y[5];
    const V t1bt = t1bx - y[1];

    const V t1m1 = x[1] * y[5];
    const V t1m2 = x[5] * y[1];
    const V t1m3 = t1ax * t1bx;
    const V t1m4 = t1at * y[2];
    const V t1m5 = x[2] * t1bt;

    const V t1lo = t1m1 - t1m3;
    const V t1f = t1m2 - t1m1;
    const V t1g = t1lo + t1m5;
    const V t1h = t1lo + t1m4;
    const V t2ax = ah0 - x[2];
    const V t2at = t2ax - x[0];
    const V t2bx = bh0 - y[0];
    const V t2bt = t2bx - y[2];

    const V t2m1 = x[2] * y[0];
    const V t2m2 = x[0] * y[2];
    const V t2m3 = t2ax * t2bx;
    const V t2m4 = t2at * bh0;
    const V t2m5 = ah0 * t2bt;

    const V t2lo = t2m1 - t2m3;
    const V t2f = t2m2 - t2m1;
    const V t2g = t2lo + t2m5;
    const V t2h = t2lo + t2m4;
    const V t3ax = ah1 - x[5];
    const V t3at = t3ax - x[3];
    const V t3bx = bh1 - y[3];
    const V t3bt = t3bx - y[5];

    const V t3m1 = x[5] * y[3];
    const V t3m2 = x[3] * y[5];
    const V t3m3 = t3ax * t3bx;
    const V t3m4 = t3at * bh1;
    const V t3m5 = ah1 * t3bt;

    const V t3lo = t3m1 - t3m3;
    const V t3f = t3m2 - t3m1;
    const V t3g = t3lo + t3m5;
    const V t3h = t3lo + t3m4;

    const V ru2v2 = x[4] * y[1];
    const V rv2u2 = x[1] * y[4];

    const V wu2v2 = ru2v2 - rv2u2;

    const V rh2v2 = ah2 * y[1];
    const V rv2h2 = x[1] * bh2;

    const V wh2v2 = rh2v2 - rv2h2;

    const V ru2h2 = x[4] * bh2;
    const V rh2u2 = ah2 * y[4];

    const V wu2h2 = ru2h2 - rh2u2;
    out[0] = t2h - t1f;
    out[2] = t2g + t0f;
    out[3] = t3h - t1g;
    out[5] = t3g + t0g;
    out[4] = wu2h2 - t1h;
    out[1] = wh2v2 + t0h;
    out[6] = t2f - wu2v2;
    out[7] = t3f - wu2v2;
