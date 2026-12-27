/* Generated from circuit C001797,
 * cayley-dickson-loop-algebra-squaring-unit-five-n1.txt by
 * tools/circuit_body.py: 5 products and 6 linear gates, of which 2 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x and output out. */
    const V d = x[0] - x[2];
    const V e = x[1] - x[3];

    const V j = d * e;
    const V k = e * e;
    const V l = d * d;

    out[0] = 1 - k;
    out[2] = 1 - l;

    const V v = x[0] * x[1];
    const V u = x[2] * x[3];

    const V c1 = OT_FMA(2*v, u, 2);
    out[3] = OT_FMA(c1, j, -2);
    out[1] = c1;
