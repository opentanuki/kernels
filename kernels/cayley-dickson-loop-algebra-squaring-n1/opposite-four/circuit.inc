/* Generated from circuit C001767,
 * cayley-dickson-loop-algebra-squaring-opposite-four-n1.txt by
 * tools/circuit_body.py: 4 products and 12 linear gates, of which 3 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V s = x[0] + x[2];
    const V t = x[1] + x[3];

    const V w = s * t;

    const V d = x[0] - x[2];
    const V e = x[1] - x[3];

    const V j = d * e;

    const V p = s - t;
    const V q = d - e;
    const V h = d + e;

    const V f = p * p;
    const V k = q * h;

    const V m = OT_FMA(w, f, 0.5f);
    out[0] = OT_FMA(m, k, 0.5f);
    out[2] = OT_FMA(m, k, -0.5f);
    out[1] = w + j;
    out[3] = w - j;
