/* Generated from circuit.txt by tools/circuit_body.py: 3 products and 5
 * linear gates, of which 1 is a weighted gate OT_FMA(v, u, w), 2 divisions,
 * with 1 separate scaling and 0 negations. Inputs x and output z. */
    const V s1 = x[1] * x[1];
    const V s2 = x[2] * x[2];

    const V t = s1 + s2;
    const V v_n = t + 1;
    const V a = x[0] + OT_RATIO(1, 3);
    z[0] = a / v_n;

    const V q = x[0] * x[0];

    const V m = OT_FMA(OT_SPLAT(0.5f), q, 2);
    const V r = 1 / m;
    z[1] = r - 1.5f*x[2];
    z[2] = x[1];
    z[3] = OT_SPLAT(1);
