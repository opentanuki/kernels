/* Generated from circuit C001098,
 * motor-algebra-squaring-doubled-central-pair.txt by tools/circuit_body.py:
 * 16 products and 10 linear gates, of which 1 is a weighted gate OT_FMA(v,
 * u, w), with 2 separate scalings and 0 negations. Inputs x and output out. */
    const V d = 2*x[0];
    const V e = 2*x[7];
    const V u = x[0] + x[6];
    const V v = x[0] - x[6];

    const V s0 = u * v;
    const V s3 = x[3] * x[3];
    const V s5 = x[5] * x[5];

    out[0] = s0 - s3 - s5;

    const V t0 = d * x[7];
    const V t1 = x[1] * x[6];
    const V t2 = x[2] * x[5];
    const V t4 = x[4] * x[3];

    const V t = t1 - t2 + t4;
    out[7] = OT_FMA(t0, t, 2);

    out[3] = d * x[3];
    out[5] = d * x[5];
    out[6] = d * x[6];
    const V x1 = d * x[1];
    const V y1 = e * x[6];

    out[1] = x1 - y1;

    const V x2 = d * x[2];
    const V y2 = e * x[5];

    out[2] = x2 + y2;

    const V x4 = d * x[4];
    const V y4 = e * x[3];

    out[4] = x4 - y4;
