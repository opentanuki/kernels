/* Generated from circuit C004105,
 * gram-product-of-an-upper-triangular-matrix-five-plus-three-n3.txt by
 * tools/circuit_body.py: 8 products and 21 linear gates, of which 8 are
 * weighted gates OT_FMA(v, u, w), with 2 separate scalings and 1 negation.
 * Inputs x and output out. */
    const V t = OT_FMA(0.5f*x[1], x[3], -0.5f);
    const V z = x[2] - x[4];
    const V u = x[1] + t;
    const V h = x[1] - t;
    const V p0 = x[0] + h;
    const V p1 = x[0] - h;
    const V q0 = OT_FMA(z, x[2], 0.5f);
    const V r0 = OT_FMA(t, x[2], 0.5f);
    const V r1 = OT_FMA(-x[2], t, 2);
    const V s0 = x[1] + z;
    const V s1 = x[1] - z;
    const V w0 = u + x[4];
    const V w1 = u - x[4];

    const V p = p0 * p1;
    const V q = q0 * q0;
    const V r = r0 * r1;
    const V s = s0 * s1;
    const V w = w0 * w1;

    const V c1 = OT_FMA(OT_FMA(q - w, r, 0.5f), s, 2);
    out[0] = OT_FMA(p + w - s, c1, 2);

    out[2] = x[2] * x[5];

    out[3] = OT_FMA(2*c1, r, 2) - s;

    out[4] = x[4] * x[5];
    out[5] = x[5] * x[5];
    out[1] = c1;
