/* Generated from circuit C003040, clifford-product-four-halvings-p0-q3.txt
 * by tools/circuit_body.py: 24 products and 56 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 4 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V pa0 = x[0] + x[7];
    const V ma0 = x[0] - x[7];
    const V pa1 = x[1] - x[6];
    const V ma1 = x[1] + x[6];
    const V pa2 = x[2] + x[5];
    const V ma2 = x[2] - x[5];
    const V pa3 = x[3] - x[4];
    const V ma3 = x[3] + x[4];
    const V pb0 = y[0] + y[7];
    const V mb0 = y[0] - y[7];
    const V pb1 = y[1] - y[6];
    const V mb1 = y[1] + y[6];
    const V pb2 = y[2] + y[5];
    const V mb2 = y[2] - y[5];
    const V pb3 = y[3] - y[4];
    const V mb3 = y[3] + y[4];
    const V pu0 = pa2 + pa1;
    const V pu1 = pa3 + pa0;
    const V pv0 = pb2 + pb1;
    const V pv1 = pb3 + pb0;

    const V pp0 = pa1 * pb2;
    const V pp1 = pa1 * pb3;
    const V pp2 = pa2 * pb1;
    const V pp3 = pa2 * pb0;
    const V pp4 = pu0 * pv0;
    const V pp5 = pu0 * pv1;
    const V pp6 = pa3 * pb2;
    const V pp7 = pa3 * pb3;
    const V pp8 = pa0 * pb1;
    const V pp9 = pa0 * pb0;
    const V pp10 = pu1 * pv0;
    const V pp11 = pu1 * pv1;

    const V ph0 = pp0 - pp7;
    const V ph1 = pp2 + pp9;
    const V ph2 = pp3 - pp8;
    const V ph3 = pp1 + pp6;
    const V pc3 = pp11 + ph0 - ph1;
    const V pc2 = pp10 + ph2 - ph3;
    const V pc1 = pp5 - ph2 - ph3;
    const V pc0 = ph0 + ph1 - pp4;
    const V mu0 = ma2 + ma1;
    const V mu1 = ma3 + ma0;
    const V mv0 = mb2 + mb1;
    const V mv1 = mb3 + mb0;

    const V mp0 = ma1 * mb2;
    const V mp1 = ma1 * mb3;
    const V mp2 = ma2 * mb1;
    const V mp3 = ma2 * mb0;
    const V mp4 = mu0 * mv0;
    const V mp5 = mu0 * mv1;
    const V mp6 = ma3 * mb2;
    const V mp7 = ma3 * mb3;
    const V mp8 = ma0 * mb1;
    const V mp9 = ma0 * mb0;
    const V mp10 = mu1 * mv0;
    const V mp11 = mu1 * mv1;

    const V mh0 = mp0 - mp7;
    const V mh1 = mp2 + mp9;
    const V mh2 = mp3 - mp8;
    const V mh3 = mp1 + mp6;
    const V mc3 = mp11 + mh0 - mh1;
    const V mc2 = mp10 + mh2 - mh3;
    const V mc1 = mp5 - mh2 - mh3;
    const V mc0 = mh0 + mh1 - mp4;
    const V sum0 = pc0 + mc0;
    const V o0 = 0.5f*sum0;
    out[7] = pc0 - o0;
    const V sum1 = pc1 + mc1;
    const V o1 = 0.5f*sum1;
    out[6] = o1 - pc1;
    const V sum2 = pc2 + mc2;
    const V o2 = 0.5f*sum2;
    out[5] = pc2 - o2;
    const V sum3 = pc3 + mc3;
    const V o3 = 0.5f*sum3;
    out[4] = o3 - pc3;
    out[0] = o0;
    out[1] = o1;
    out[2] = o2;
    out[3] = o3;
