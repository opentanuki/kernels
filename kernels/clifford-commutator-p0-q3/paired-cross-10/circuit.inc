/* Generated from circuit C000902,
 * clifford-commutator-paired-cross-10-p0-q3.txt by tools/circuit_body.py: 10
 * products and 35 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V pa1 = x[1] - x[6];
    const V ma1 = x[1] + x[6];
    const V pa2 = x[2] + x[5];
    const V ma2 = x[2] - x[5];
    const V pa3 = x[3] - x[4];
    const V ma3 = x[3] + x[4];
    const V pb1 = y[1] - y[6];
    const V mb1 = y[1] + y[6];
    const V pb2 = y[2] + y[5];
    const V mb2 = y[2] - y[5];
    const V pb3 = y[3] - y[4];
    const V mb3 = y[3] + y[4];
    const V psa = pa1 + pa3;
    const V pta = psa + pa2;
    const V psb = pb2 + pb3;
    const V ptb = psb + pb1;

    const V pp0 = pa1 * pb2;
    const V pp1 = pa2 * pb1;
    const V pp2 = psa * psb;
    const V pp3 = pta * pb3;
    const V pp4 = pa3 * ptb;

    const V pd0 = pp2 - pp0;
    const V pc1 = pp3 - pd0;
    const V pc2 = pp4 - pd0;
    const V pc3 = pp0 - pp1;
    const V msa = ma1 + ma3;
    const V mta = msa + ma2;
    const V msb = mb2 + mb3;
    const V mtb = msb + mb1;

    const V mp0 = ma1 * mb2;
    const V mp1 = ma2 * mb1;
    const V mp2 = msa * msb;
    const V mp3 = mta * mb3;
    const V mp4 = ma3 * mtb;

    const V md0 = mp2 - mp0;
    const V mc1 = mp3 - md0;
    const V mc2 = mp4 - md0;
    const V mc3 = mp0 - mp1;
    out[1] = pc1 + mc1;
    out[6] = mc1 - pc1;
    out[2] = pc2 + mc2;
    out[5] = pc2 - mc2;
    out[3] = pc3 + mc3;
    out[4] = mc3 - pc3;
    const V zero = pp0 - pp0;
    out[0] = zero;
    out[7] = zero;
