/* Generated from circuit C001819,
 * cayley-dickson-loop-algebra-squaring-diagonal-six-n1.txt by
 * tools/circuit_body.py: 6 products and 9 linear gates, of which 4 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x and output out. */
    const V d = x[0] - x[2];
    const V e = x[1] - x[3];

    const V j = d * e;

    const V a = x[0] + x[3];
    const V b = x[1] + x[2];

    const V r = a * b;
    const V f = x[0] * x[2];
    const V g = x[1] * x[3];

    const V v = f + g;

    const V p = d * d;
    const V q = e * e;

    out[0] = OT_FMA(p, v, 2);
    out[2] = OT_FMA(q, v, 2);
    const V c1 = OT_FMA(2*r, v, -2);
    out[3] = OT_FMA(c1, j, -2);
    out[1] = c1;
