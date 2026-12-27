/* Generated from circuit C001785,
 * cayley-dickson-loop-algebra-squaring-integral-five-n1.txt by
 * tools/circuit_body.py: 5 products and 11 linear gates, of which 1 is a
 * weighted gate OT_FMA(v, u, w). Inputs x and output out. */
    const V d = x[0] - x[2];
    const V e = x[1] - x[3];

    const V j = d * e;

    const V a = x[0] - x[1];
    const V b = x[2] - x[3];
    const V g = x[0] + x[1];
    const V h = x[2] + x[3];

    const V r = a * b;
    const V v = g * h;

    const V m = r + v;

    const V p = d * d;
    const V q = e * e;

    out[0] = m + p;
    out[2] = m + q;
    const V c3 = v - r;
    out[1] = OT_FMA(c3, j, 2);
    out[3] = c3;
