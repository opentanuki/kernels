/* Generated from circuit C000536,
 * bicomplex-inverse-successive-norm-divisions.txt by tools/circuit_body.py:
 * 6 products and 9 linear gates, of which 2 are weighted gates OT_FMA(v, u,
 * w), 4 divisions, with 1 separate scaling and 1 negation. Inputs x and
 * output out. */
    const V p = x[0] + x[3];
    const V r = x[1] - x[2];

    const V pp = p * p;
    const V rr = r * r;

    const V A = pp + rr;

    const V ad = x[0] * x[3];
    const V bc = x[1] * x[2];

    const V z = OT_FMA(2*ad, bc, -2);
    const V B = OT_FMA(A, z, -2);
    const V v_x = p / A;
    const V y = r / A;

    const V zx = z * v_x;
    const V zy = z * y;

    const V u = x[0] - zx;
    const V v = x[1] - zy;
    const V c0 = u / B;
    const V w = v / B;
    out[1] = -w;
    out[2] = y - w;
    out[3] = v_x - c0;
    out[0] = c0;
