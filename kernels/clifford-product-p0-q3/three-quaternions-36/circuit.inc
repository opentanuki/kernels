/* Generated from circuit C001331,
 * clifford-product-three-quaternions-36-p0-q3.txt by tools/circuit_body.py:
 * 36 products and 60 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V lu0 = x[2] + x[1];
    const V lu1 = x[3] + x[0];
    const V lv0 = y[2] + y[1];
    const V lv1 = y[3] + y[0];
    const V mu0 = x[5] - x[6];
    const V mu1 = x[7] - x[4];
    const V mv0 = y[5] - y[6];
    const V mv1 = y[7] - y[4];
    const V pa0 = x[0] + x[7];
    const V pb0 = y[0] + y[7];
    const V pa1 = x[1] - x[6];
    const V pb1 = y[1] - y[6];
    const V pa2 = x[2] + x[5];
    const V pb2 = y[2] + y[5];
    const V pa3 = x[3] - x[4];
    const V pb3 = y[3] - y[4];
    const V pu0 = pa2 + pa1;
    const V pu1 = pa3 + pa0;
    const V pv0 = pb2 + pb1;
    const V pv1 = pb3 + pb0;

    const V lp0 = x[1] * y[2];
    const V mp0 = x[6] * y[5];

    const V wp0 = lp0 - mp0;

    const V pp0 = pa1 * pb2;
    const V lp1 = x[1] * y[3];
    const V mp1 = x[6] * y[4];

    const V wp1 = lp1 + mp1;

    const V pp1 = pa1 * pb3;
    const V lp2 = x[2] * y[1];
    const V mp2 = x[5] * y[6];

    const V wp2 = lp2 - mp2;

    const V pp2 = pa2 * pb1;
    const V lp3 = x[2] * y[0];
    const V mp3 = x[5] * y[7];

    const V wp3 = lp3 + mp3;

    const V pp3 = pa2 * pb0;
    const V lp4 = lu0 * lv0;
    const V mp4 = mu0 * mv0;

    const V wp4 = lp4 + mp4;

    const V pp4 = pu0 * pv0;
    const V lp5 = lu0 * lv1;
    const V mp5 = mu0 * mv1;

    const V wp5 = lp5 + mp5;

    const V pp5 = pu0 * pv1;
    const V lp6 = x[3] * y[2];
    const V mp6 = x[4] * y[5];

    const V wp6 = lp6 - mp6;

    const V pp6 = pa3 * pb2;
    const V lp7 = x[3] * y[3];
    const V mp7 = x[4] * y[4];

    const V wp7 = lp7 + mp7;

    const V pp7 = pa3 * pb3;
    const V lp8 = x[0] * y[1];
    const V mp8 = x[7] * y[6];

    const V wp8 = lp8 - mp8;

    const V pp8 = pa0 * pb1;
    const V lp9 = x[0] * y[0];
    const V mp9 = x[7] * y[7];

    const V wp9 = lp9 + mp9;

    const V pp9 = pa0 * pb0;
    const V lp10 = lu1 * lv0;
    const V mp10 = mu1 * mv0;

    const V wp10 = lp10 + mp10;

    const V pp10 = pu1 * pv0;
    const V lp11 = lu1 * lv1;
    const V mp11 = mu1 * mv1;

    const V wp11 = lp11 + mp11;

    const V pp11 = pu1 * pv1;

    const V wh0 = wp0 - wp7;
    const V wh1 = wp2 + wp9;
    const V wh2 = wp3 - wp8;
    const V wh3 = wp1 + wp6;
    const V wc3 = wp11 + wh0 - wh1;
    const V wc2 = wp10 + wh2 - wh3;
    const V wc1 = wp5 - wh2 - wh3;
    const V wc0 = wh0 + wh1 - wp4;
    const V ph0 = pp0 - pp7;
    const V ph1 = pp2 + pp9;
    const V ph2 = pp3 - pp8;
    const V ph3 = pp1 + pp6;
    const V pc3 = pp11 + ph0 - ph1;
    const V pc2 = pp10 + ph2 - ph3;
    const V pc1 = pp5 - ph2 - ph3;
    const V pc0 = ph0 + ph1 - pp4;
    out[0] = wc0;
    out[7] = pc0 - wc0;
    out[1] = wc1;
    out[6] = wc1 - pc1;
    out[2] = wc2;
    out[5] = pc2 - wc2;
    out[3] = wc3;
    out[4] = wc3 - pc3;
