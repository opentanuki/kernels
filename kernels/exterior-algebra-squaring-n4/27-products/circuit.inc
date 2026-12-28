/* Generated from circuit C003536,
 * exterior-algebra-squaring-27-products-n4.txt by tools/circuit_body.py: 27
 * products and 33 linear gates, of which 5 are weighted gates OT_FMA(v, u,
 * w), with 1 separate scaling and 0 negations. Inputs x and output out. */
    out[0] = x[0] * x[0];

    const V s = 2*x[0];

    out[1] = s * x[1];
    out[2] = s * x[2];
    out[3] = s * x[3];
    out[4] = s * x[4];
    out[5] = s * x[5];
    out[6] = s * x[6];
    out[8] = s * x[8];
    out[9] = s * x[9];
    out[10] = s * x[10];
    out[12] = s * x[12];
    const V w7 = s * x[7];
    const V w11 = s * x[11];
    const V w13 = s * x[13];
    const V w14 = s * x[14];
    const V w15 = s * x[15];

    const V ek = x[5] + x[12];
    const V bc = x[2] + x[3];
    const V cf = x[3] + x[6];
    const V hk = x[9] - x[12];
    const V ag = x[1] - x[8];
    const V gh = x[8] + x[9];
    const V ab = x[1] - x[2];
    const V ef = x[5] - x[6];
    const V u = cf - hk + x[10];
    const V v = bc - gh + x[10];
    const V y = ab - ef - x[4];
    const V z = ag - ek - x[4];

    const V p0 = ek * bc;
    const V p1 = x[1] * u;
    const V p2 = ag * cf;
    const V p3 = x[5] * v;
    const V p4 = x[9] * y;
    const V p5 = x[10] * x[4];
    const V p6 = x[3] * z;
    const V p7 = hk * ab;
    const V p8 = gh * ef;
    const V p9 = x[2] * x[12];
    const V p10 = x[8] * x[6];

    const V t = p9 + p10;
    const V r = p0 - t;
    const V q = p7 - t;
    const V c7 = p2 - p6 - r;
    const V c11 = p1 - p2 + q;
    const V c13 = p4 + p8 - q;
    const V c14 = t - p5;
    const V c15 = r - p3 - p8;
    out[7] = OT_FMA(w7, c7, 2);
    out[11] = OT_FMA(w11, c11, 2);
    out[13] = OT_FMA(w13, c13, 2);
    out[14] = OT_FMA(w14, c14, 2);
    out[15] = OT_FMA(w15, c15, 2);
