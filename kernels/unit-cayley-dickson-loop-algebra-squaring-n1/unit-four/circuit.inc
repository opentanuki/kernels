/* Generated from circuit C001804,
 * cayley-dickson-loop-algebra-squaring-unit-four-n1.txt by
 * tools/circuit_body.py: 4 products and 8 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V s = x[0] + x[2];
    const V t = x[1] + x[3];

    const V w = s * t;

    const V d = x[0] - x[2];
    const V e = x[1] - x[3];

    const V j = d * e;
    const V k = e * e;
    const V l = d * d;

    out[0] = 1 - k;
    out[2] = 1 - l;
    out[1] = w + j;
    out[3] = w - j;
