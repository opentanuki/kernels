/* Generated from circuit C003329,
 * even-clifford-product-45-products-p0-q0-r5.txt by tools/circuit_body.py:
 * 45 products and 126 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 3 negations. Inputs x, y and output
 * out. */
    const V o0 = x[0] * y[0];

    const V aaaux0 = x[5] - x[9];
    const V ahq0 = x[12] + aaaux0;
    const V aaaux2 = x[6] - x[10];
    const V ahp0 = x[12] + aaaux2;
    const V aaaux4 = x[1] + x[3];
    const V ahp3 = aaaux4 - x[2];
    const V aaaux6 = x[1] + x[5];
    const V ahq2 = aaaux6 - x[4];
    const V aaaux8 = x[10] + aaaux4;
    const V aaaux9 = aaaux8 - x[8];
    const V ahq1 = aaaux9 - ahp3;
    const V aaaux13 = aaaux6 - aaaux8;
    const V ahq3 = aaaux13 - aaaux0;
    const V ahp4 = aaaux13 - aaaux2;
    const V ahp2 = aaaux9 + ahq3;
    const V aaaux17 = ahp3 + ahp4;
    const V ahq4 = aaaux17 - ahq2;
    const V baaux0 = y[5] - y[9];
    const V bhq0 = y[12] + baaux0;
    const V baaux2 = y[6] - y[10];
    const V bhp0 = y[12] + baaux2;
    const V baaux4 = y[1] + y[3];
    const V bhp3 = baaux4 - y[2];
    const V baaux6 = y[1] + y[5];
    const V bhq2 = baaux6 - y[4];
    const V baaux8 = y[10] + baaux4;
    const V baaux9 = baaux8 - y[8];
    const V bhq1 = baaux9 - bhp3;
    const V baaux11 = y[12] + y[4];
    const V bhp1 = baaux11 - y[8];
    const V baaux13 = baaux6 - baaux8;
    const V bhq3 = baaux13 - baaux0;
    const V bhp4 = baaux13 - baaux2;
    const V bhp2 = baaux9 + bhq3;
    const V baaux17 = bhp3 + bhp4;
    const V bhq4 = baaux17 - bhq2;

    const V p1 = x[1] * bhp0;
    const V q1 = ahp0 * y[1];

    const V ax1 = x[0] + x[1];
    const V ay1 = ahp0 - x[1];
    const V by1 = y[0] + bhp0;
    const V u1 = y[1] - bhp0;

    const V g1 = ax1 * by1;
    const V h1 = ay1 * y[0];
    const V t1 = x[0] * u1;

    const V w1 = g1 - p1;
    const V e1 = w1 + t1;
    const V f1 = w1 + h1;
    const V o1 = e1 - o0;

    const V p2 = x[2] * bhq0;
    const V q2 = ahq0 * y[2];

    const V ax2 = x[0] - x[2];
    const V ay2 = x[2] + ahq0;
    const V by2 = y[0] + bhq0;
    const V u2 = -y[2] - bhq0;

    const V g2 = ax2 * by2;
    const V h2 = ay2 * y[0];
    const V t2 = x[0] * u2;

    const V w2 = g2 + p2;
    const V e2 = w2 + t2;
    const V f2 = w2 + h2;
    const V o2 = o0 - e2;

    const V p3 = x[3] * bhp1;
    const V p4 = x[4] * bhq3;
    const V q4 = ahq3 * y[4];
    const V p5 = x[5] * bhq1;
    const V q5 = ahq1 * y[5];

    const V ax5 = x[0] + x[5];
    const V ay5 = -x[5] - ahq1;
    const V by5 = y[0] - bhq1;
    const V u5 = y[5] + bhq1;

    const V g5 = ax5 * by5;
    const V h5 = ay5 * y[0];
    const V t5 = x[0] * u5;

    const V w5 = g5 + p5;
    const V e5 = w5 + t5;
    const V f5 = w5 + h5;
    const V o5 = e5 - o0;

    const V p6 = x[6] * bhp2;
    const V q6 = ahp2 * y[6];
    const V p8 = x[8] * bhp4;
    const V q8 = ahp4 * y[8];
    const V p9 = x[9] * bhq4;
    const V q9 = ahq4 * y[9];
    const V p10 = x[10] * bhq2;
    const V q10 = ahq2 * y[10];

    const V ax10 = x[0] - x[10];
    const V ay10 = x[10] + ahq2;
    const V by10 = y[0] + bhq2;
    const V u10 = -y[10] - bhq2;

    const V g10 = ax10 * by10;
    const V h10 = ay10 * y[0];
    const V t10 = x[0] * u10;

    const V w10 = g10 + p10;
    const V e10 = w10 + t10;
    const V f10 = w10 + h10;
    const V o10 = o0 - e10;

    const V p12 = x[12] * bhp3;
    const V q12 = ahp3 * y[12];

    const V ax12 = x[0] + x[12];
    const V ay12 = ahp3 - x[12];
    const V by12 = y[0] + bhp3;
    const V u12 = y[12] - bhp3;

    const V g12 = ax12 * by12;
    const V h12 = ay12 * y[0];
    const V t12 = x[0] * u12;

    const V w12 = g12 - p12;
    const V e12 = w12 + t12;
    const V f12 = w12 + h12;
    const V o12 = e12 - o0;
    out[6] = f1 + o10 - e12;
    out[4] = e1 + o5 - f10;
    out[8] = f5 + o2 - e10;
    out[9] = e5 + o12 - f2;
    out[3] = f12 - e2 - o1;
    const V c30 = p3 - q12;
    const V c28 = c30 - p2;
    const V c21 = p6 - q8;
    const V c13 = q4 - p10;
    const V c20 = q9 + c28 + c21;
    const V c18 = q10 + p1 - p5;
    const V c12 = q5 + c13;
    const V c10 = q6 + p9;

    const V l7 = x[0] * y[7];
    const V r7 = x[7] * y[0];

    out[7] = l7 + r7 + c20 + c18 - p4;

    const V l11 = x[0] * y[11];
    const V r11 = x[11] * y[0];

    out[11] = l11 + r11 + c10 - p8 - c28 - p1 - c12;

    const V l13 = x[0] * y[13];
    const V r13 = x[13] * y[0];

    out[13] = l13 + r13 + q1 - c20 - c12;

    const V l14 = x[0] * y[14];
    const V r14 = x[14] * y[0];

    out[14] = l14 + r14 + c30 + q4 + c18 + q2 - q8 - c10;

    const V l15 = x[0] * y[15];
    const V r15 = x[15] * y[0];

    out[15] = l15 + r15 + p12 + p3 + c21 + c13 + q2 - p5 - p9 - q1;
    out[0] = o0;
    out[1] = o1;
    out[2] = o2;
    out[5] = o5;
    out[10] = o10;
    out[12] = o12;
