/* Generated from circuit C000907,
 * clifford-product-three-quaternions-24-p0-q3.txt by tools/circuit_body.py:
 * 24 products and 78 linear gates, of which 12 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 2 negations. Inputs x, y and output
 * out. */
    const V lu0 = x[3] + x[1];
    const V lu1 = x[2] + x[1];
    const V lu2 = x[3] + x[0];
    const V lu3 = x[2] + x[0];
    const V lu4 = lu0 + lu3;
    const V lu5 = OT_FMA(lu4, x[3], -2);
    const V lu6 = OT_FMA(lu4, x[2], -2);
    const V lv0 = y[3] + y[2];
    const V lv1 = y[3] + y[1];
    const V lv2 = y[2] + y[0];
    const V lv3 = y[1] + y[0];
    const V lv4 = lv0 + lv3;
    const V lv5 = OT_FMA(lv4, y[2], -2);
    const V lv6 = OT_FMA(lv4, y[1], -2);
    const V mu0 = -x[4] - x[6];
    const V mu1 = x[5] - x[6];
    const V mu2 = x[7] - x[4];
    const V mu3 = x[5] + x[7];
    const V mu4 = mu0 + mu3;
    const V mu5 = OT_FMA(mu4, x[4], 2);
    const V mu6 = OT_FMA(mu4, x[5], -2);
    const V mv0 = y[5] - y[4];
    const V mv1 = -y[4] - y[6];
    const V mv2 = y[5] + y[7];
    const V mv3 = y[7] - y[6];
    const V mv4 = mv0 + mv3;
    const V mv5 = OT_FMA(mv4, y[5], -2);
    const V mv6 = OT_FMA(mv4, y[6], 2);

    const V lp0 = x[3] * lv6;
    const V mp0 = x[4] * mv6;

    const V wp0 = lp0 - mp0;
    const V pa3 = x[3] - x[4];
    const V pv6 = lv6 + mv6;

    const V pp0 = pa3 * pv6;
    const V lp1 = x[2] * lv5;
    const V mp1 = x[5] * mv5;

    const V wp1 = lp1 + mp1;
    const V pa2 = x[2] + x[5];
    const V pv5 = lv5 + mv5;

    const V pp1 = pa2 * pv5;
    const V lp2 = lu0 * y[1];
    const V mp2 = mu0 * y[6];

    const V wp2 = lp2 - mp2;
    const V pu0 = lu0 + mu0;
    const V pb1 = y[1] - y[6];

    const V pp2 = pu0 * pb1;
    const V lp3 = lu1 * lv1;
    const V mp3 = mu1 * mv1;

    const V wp3 = lp3 + mp3;
    const V pu1 = lu1 + mu1;
    const V pv1 = lv1 + mv1;

    const V pp3 = pu1 * pv1;
    const V lp4 = lu2 * lv2;
    const V mp4 = mu2 * mv2;

    const V wp4 = lp4 + mp4;
    const V pu2 = lu2 + mu2;
    const V pv2 = lv2 + mv2;

    const V pp4 = pu2 * pv2;
    const V lp5 = lu3 * y[2];
    const V mp5 = mu3 * y[5];

    const V wp5 = lp5 + mp5;
    const V pu3 = lu3 + mu3;
    const V pb2 = y[2] + y[5];

    const V pp5 = pu3 * pb2;
    const V lp6 = lu6 * lv3;
    const V mp6 = mu6 * mv3;

    const V wp6 = lp6 + mp6;
    const V pu6 = lu6 + mu6;
    const V pv3 = lv3 + mv3;

    const V pp6 = pu6 * pv3;
    const V lp7 = lu5 * lv0;
    const V mp7 = mu5 * mv0;

    const V wp7 = lp7 + mp7;
    const V pu5 = lu5 + mu5;
    const V pv0 = lv0 + mv0;

    const V pp7 = pu5 * pv0;

    const V wh0 = wp2 + wp5;
    const V wh1 = wp4 - wh0;
    const V wh2 = wp3 - wh0;
    const V wc3 = OT_FMA(wp7 + wp0 - wh2, wp5, -2);
    const V wc2 = wp1 - wh2;
    const V wc1 = OT_FMA(wp6 + wp1 - wh1, wp2, -2);
    const V wc0 = wh1 - wp0;
    const V ph0 = pp2 + pp5;
    const V ph1 = pp4 - ph0;
    const V ph2 = pp3 - ph0;
    const V pc3 = OT_FMA(pp7 + pp0 - ph2, pp5, -2);
    const V pc2 = pp1 - ph2;
    const V pc1 = OT_FMA(pp6 + pp1 - ph1, pp2, -2);
    const V pc0 = ph1 - pp0;
    out[0] = wc0;
    out[7] = pc0 - wc0;
    out[1] = wc1;
    out[6] = wc1 - pc1;
    out[2] = wc2;
    out[5] = pc2 - wc2;
    out[3] = wc3;
    out[4] = wc3 - pc3;
