/* Generated from circuit C001745,
 * cayley-dickson-loop-algebra-squaring-shared-seven-n1.txt by
 * tools/circuit_body.py: 7 products and 7 linear gates, of which 4 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 1 negation.
 * Inputs x and output out. */
    const V s = x[0] + x[2];
    const V t = x[1] + x[3];

    const V w = s * t;
    const V a = x[1] * x[3];
    const V b = x[0] * x[2];

    const V v = a - b;

    const V p = s * s;
    const V q = t * t;
    const V f = x[0] * x[1];
    const V g = x[2] * x[3];

    out[0] = OT_FMA(p, v, 2);
    out[2] = OT_FMA(q, v, -2);
    const V c1 = OT_FMA(2*f, g, 2);
    out[3] = OT_FMA(-c1, w, 2);
    out[1] = c1;
