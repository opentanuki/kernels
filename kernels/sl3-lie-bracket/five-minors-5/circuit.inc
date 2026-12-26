/* Generated from circuit C000494, sl3-lie-bracket-five-minors-5.txt by
 * tools/circuit_body.py: 25 products and 54 linear gates, of which 4 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 5 negations.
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
    const V t4ax = ah2 - x[1];
    const V t4at = t4ax - x[4];
    const V t4bx = bh2 - y[4];
    const V t4bt = t4bx - y[1];

    const V t4m1 = x[1] * y[4];
    const V t4m2 = x[4] * y[1];
    const V t4m3 = t4ax * t4bx;
    const V t4m4 = t4at * bh2;
    const V t4m5 = ah2 * t4bt;

    const V t4lo = t4m1 - t4m3;
    const V t4f = t4m2 - t4m1;
    const V t4g = t4lo + t4m5;
    const V t4h = t4lo + t4m4;
    out[0] = t2h - t1f;
    out[2] = t2g + t0f;
    out[3] = t3h - t1g;
    out[5] = t3g + t0g;
    out[4] = -t4h - t1h;
    out[1] = t0h - t4g;
    out[6] = t2f - t4f;
    out[7] = t3f - t4f;
