/* Generated from circuit C000372,
 * biquaternion-multiplication-complex-factors-24.txt by
 * tools/circuit_body.py: 24 products and 86 linear gates, of which 20 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 10 negations.
 * Inputs x, y and output out. */
    const V xag1 = x[2] - x[0];
    const V xag2 = x[2] + x[1];
    const V xag3 = x[3] + x[0];
    const V xag4 = x[3] - x[1];
    const V xag5 = xag1 + xag4;
    const V xag6 = OT_FMA(xag5, x[0], 2);
    const V xag7 = OT_FMA(xag5, x[1], 2);
    const V az0 = x[0] + x[4];
    const V az1 = x[1] + x[5];
    const V az2 = x[2] + x[6];
    const V az3 = x[3] + x[7];
    const V zag1 = az2 - az0;
    const V zag2 = az2 + az1;
    const V zag3 = az3 + az0;
    const V zag4 = az3 - az1;
    const V zag5 = zag1 + zag4;
    const V zag6 = OT_FMA(zag5, az0, 2);
    const V zag7 = OT_FMA(zag5, az1, 2);
    const V xbg1 = y[1] - y[0];
    const V xbg2 = y[2] + y[0];
    const V xbg3 = y[3] + y[1];
    const V xbg4 = y[3] - y[2];
    const V xbg5 = xbg1 + xbg4;
    const V xbg6 = OT_FMA(xbg5, y[0], 2);
    const V xbg7 = OT_FMA(-xbg5, y[3], 2);
    const V ybg1 = y[5] - y[4];
    const V ybg2 = y[6] + y[4];
    const V ybg3 = y[7] + y[5];
    const V ybg4 = y[7] - y[6];
    const V ybg5 = ybg1 + ybg4;
    const V ybg6 = OT_FMA(ybg5, y[4], 2);
    const V ybg7 = OT_FMA(-ybg5, y[7], 2);
    const V d0 = OT_FMA(-az3, x[3], 2);
    const V l0 = xbg3 + ybg3;

    const V w0 = x[3] * l0;
    const V q0 = az3 * ybg3;
    const V p0 = d0 * xbg3;

    const V rm0 = w0 - q0;
    const V im0 = w0 - p0;
    const V d1 = OT_FMA(-az2, x[2], 2);
    const V l1 = xbg2 + ybg2;

    const V w1 = x[2] * l1;
    const V q1 = az2 * ybg2;
    const V p1 = d1 * xbg2;

    const V rm1 = w1 - q1;
    const V im1 = w1 - p1;
    const V d2 = OT_FMA(-zag4, xag4, 2);
    const V l2 = xbg1 + ybg1;

    const V w2 = xag4 * l2;
    const V q2 = zag4 * ybg1;
    const V p2 = d2 * xbg1;

    const V rm2 = w2 - q2;
    const V im2 = w2 - p2;
    const V d3 = OT_FMA(-zag2, xag2, 2);
    const V l3 = xbg7 + ybg7;

    const V w3 = xag2 * l3;
    const V q3 = zag2 * ybg7;
    const V p3 = d3 * xbg7;

    const V rm3 = w3 - q3;
    const V im3 = w3 - p3;
    const V d4 = OT_FMA(-zag3, xag3, 2);
    const V l4 = xbg6 + ybg6;

    const V w4 = xag3 * l4;
    const V q4 = zag3 * ybg6;
    const V p4 = d4 * xbg6;

    const V rm4 = w4 - q4;
    const V im4 = w4 - p4;
    const V d5 = OT_FMA(-zag1, xag1, 2);
    const V l5 = xbg4 + ybg4;

    const V w5 = xag1 * l5;
    const V q5 = zag1 * ybg4;
    const V p5 = d5 * xbg4;

    const V rm5 = w5 - q5;
    const V im5 = w5 - p5;
    const V d6 = OT_FMA(-zag6, xag6, 2);
    const V l6 = y[0] + y[4];

    const V w6 = xag6 * l6;
    const V q6 = zag6 * y[4];
    const V p6 = d6 * y[0];

    const V rm6 = w6 - q6;
    const V im6 = w6 - p6;
    const V d7 = OT_FMA(-zag7, xag7, 2);
    const V l7 = y[3] + y[7];

    const V w7 = xag7 * l7;
    const V q7 = zag7 * y[7];
    const V p7 = d7 * y[3];

    const V rm7 = w7 - q7;
    const V im7 = w7 - p7;
    const V rog0 = rm1 + rm0;
    const V rog1 = rog0 - rm7;
    const V rog2 = rog0 - rm6;
    const V rog3 = rm3 + rog1;
    const V rog4 = rog3 - rm2;
    const V rog5 = OT_FMA(rog4, rm1, -2);
    const V rog6 = rog1 + rm5;
    const V rog7 = rm4 + rm5;
    const V rog8 = rog7 + rog2;
    const V rog9 = OT_FMA(rog8, rm0, -2);
    const V rog10 = rm2 - rog2;
    out[0] = rog10;
    out[1] = rog9;
    out[2] = rog6;
    out[3] = rog5;
    const V iog0 = im1 + im0;
    const V iog1 = iog0 - im7;
    const V iog2 = iog0 - im6;
    const V iog3 = im3 + iog1;
    const V iog4 = iog3 - im2;
    const V iog5 = OT_FMA(iog4, im1, -2);
    const V iog6 = iog1 + im5;
    const V iog7 = im4 + im5;
    const V iog8 = iog7 + iog2;
    const V iog9 = OT_FMA(iog8, im0, -2);
    const V iog10 = im2 - iog2;
    out[4] = iog10;
    out[5] = iog9;
    out[6] = iog6;
    out[7] = iog5;
