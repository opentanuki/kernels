/* Generated from circuit C001284,
 * clifford-squaring-integral-square-12-p0-q3.txt by tools/circuit_body.py:
 * 12 products and 28 linear gates, of which 3 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 1 negation. Inputs x and output out. */
    const V pa0 = x[0] + x[7];
    const V ma0 = x[0] - x[7];
    const V pa1 = x[1] - x[6];
    const V ma1 = x[1] + x[6];
    const V pa2 = x[2] + x[5];
    const V ma2 = x[2] - x[5];
    const V pa3 = x[3] - x[4];
    const V ma3 = x[3] + x[4];

    const V pc1 = pa0 * pa1;
    const V mc1 = ma0 * ma1;
    const V pc2 = pa0 * pa2;
    const V mc2 = ma0 * ma2;
    const V pc3 = pa0 * pa3;
    const V mc3 = ma0 * ma3;

    out[1] = pc1 + mc1;
    out[6] = mc1 - pc1;
    out[2] = pc2 + mc2;
    out[5] = pc2 - mc2;
    out[3] = pc3 + mc3;
    out[4] = mc3 - pc3;
    const V r = pa0 + pa1;
    const V s = pa0 + pa2;
    const V t = r + pa2;
    const V j = x[0] - x[6];
    const V e = j + x[2];
    const V f = j + x[5];
    const V g = ma0 - ma1;
    const V h = OT_FMA(s, x[6], -2);

    const V ab = r * s;
    const V ef = e * f;
    const V gh = g * h;
    const V zt = x[3] * x[4];
    const V ct = t * t;
    const V zz = pa3 * pa3;

    const V d = OT_FMA(OT_FMA(-gh, ef, 2), zt, -2);
    out[7] = ab - d;
    out[0] = ab + d - ct - zz;
