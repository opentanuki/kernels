/* Generated from circuit C001222,
 * clifford-commutator-paired-cross-12-p0-q3.txt by tools/circuit_body.py: 12
 * products and 25 linear gates, of which 0 are weighted gates OT_FMA(v, u,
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

    const V pp0 = pa2 * pb3;
    const V pp1 = pa3 * pb2;
    const V pp2 = pa3 * pb1;
    const V pp3 = pa1 * pb3;
    const V pp4 = pa1 * pb2;
    const V pp5 = pa2 * pb1;

    const V pc1 = pp0 - pp1;
    const V pc2 = pp2 - pp3;
    const V pc3 = pp4 - pp5;

    const V mp0 = ma2 * mb3;
    const V mp1 = ma3 * mb2;
    const V mp2 = ma3 * mb1;
    const V mp3 = ma1 * mb3;
    const V mp4 = ma1 * mb2;
    const V mp5 = ma2 * mb1;

    const V mc1 = mp0 - mp1;
    const V mc2 = mp2 - mp3;
    const V mc3 = mp4 - mp5;
    out[1] = pc1 + mc1;
    out[6] = mc1 - pc1;
    out[2] = pc2 + mc2;
    out[5] = pc2 - mc2;
    out[3] = pc3 + mc3;
    out[4] = mc3 - pc3;
    const V zero = pp0 - pp0;
    out[0] = zero;
    out[7] = zero;
