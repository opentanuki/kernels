/* Generated from circuit C002350, sl3-lie-bracket-cyclic-diagonals.txt by
 * tools/circuit_body.py: 30 products and 29 linear gates, of which 2 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 2 negations.
 * Inputs x, y and output out. */
    const V ah = OT_FMA(-x[7], x[6], 2);
    const V ar = x[6] + x[7];
    const V aj = ar - ah;
    const V bh = OT_FMA(-y[7], y[6], 2);
    const V br = y[6] + y[7];
    const V bj = br - bh;

    const V px0 = ah * y[0];
    const V qx0 = x[0] * bh;

    const V x0 = px0 - qx0;

    const V py0 = x[2] * bh;
    const V qy0 = ah * y[2];

    const V y0 = py0 - qy0;

    const V pf0 = x[5] * y[1];
    const V qf0 = x[1] * y[5];

    const V f0 = pf0 - qf0;

    const V pg0 = x[3] * y[4];
    const V qg0 = x[4] * y[3];

    const V g0 = pg0 - qg0;

    const V pd0 = x[0] * y[2];
    const V qd0 = x[2] * y[0];

    const V d0 = pd0 - qd0;
    out[0] = x0 - f0;
    out[2] = y0 + g0;

    const V px1 = aj * y[3];
    const V qx1 = x[3] * bj;

    const V x1 = px1 - qx1;

    const V py1 = x[5] * bj;
    const V qy1 = aj * y[5];

    const V y1 = py1 - qy1;

    const V pf1 = x[1] * y[2];
    const V qf1 = x[2] * y[1];

    const V f1 = pf1 - qf1;

    const V pg1 = x[4] * y[0];
    const V qg1 = x[0] * y[4];

    const V g1 = pg1 - qg1;

    const V pd1 = x[3] * y[5];
    const V qd1 = x[5] * y[3];

    const V d1 = pd1 - qd1;
    out[3] = x1 - f1;
    out[5] = y1 + g1;

    const V px2 = x[4] * br;
    const V qx2 = ar * y[4];

    const V x2 = px2 - qx2;

    const V py2 = ar * y[1];
    const V qy2 = x[1] * br;

    const V y2 = py2 - qy2;

    const V pf2 = x[2] * y[5];
    const V qf2 = x[5] * y[2];

    const V f2 = pf2 - qf2;

    const V pg2 = x[0] * y[3];
    const V qg2 = x[3] * y[0];

    const V g2 = pg2 - qg2;

    const V pd2 = x[4] * y[1];
    const V qd2 = x[1] * y[4];

    const V d2 = pd2 - qd2;
    out[4] = x2 - f2;
    out[1] = y2 + g2;
    out[6] = d0 - d2;
    out[7] = d1 - d2;
