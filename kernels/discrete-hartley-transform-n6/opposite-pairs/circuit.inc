/* Generated from circuit C001127,
 * discrete-hartley-transform-opposite-pairs-n6.txt by tools/circuit_body.py:
 * 0 products and 18 linear gates, of which 2 are weighted gates OT_FMA(v, u,
 * w), with 2 separate scalings and 0 negations. Inputs x and output out. */
    const V s0 = x[0] + x[3];
    const V s1 = x[4] + x[1];
    const V s2 = x[2] + x[5];
    const V d0 = x[0] - x[3];
    const V d1 = x[4] - x[1];
    const V d2 = x[2] - x[5];
    const V su = s1 + s2;
    const V sv = s2 - s1;
    out[0] = s0 + su;
    const V sr = OT_FMA(s0, su, -0.5f);

    const V st = OT_CONSTANT(0.8660253882408142f, 0.8660254037844386) * sv;

    out[4] = sr + st;
    out[2] = sr - st;
    const V du = d1 + d2;
    const V dv = d2 - d1;
    out[3] = d0 + du;
    const V dr = OT_FMA(d0, du, -0.5f);

    const V dt = OT_CONSTANT(0.8660253882408142f, 0.8660254037844386) * dv;

    out[1] = dr + dt;
    out[5] = dr - dt;
