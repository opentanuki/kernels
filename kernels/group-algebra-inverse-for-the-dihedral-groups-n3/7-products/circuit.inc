/* Generated from circuit C003398,
 * group-algebra-inverse-for-the-dihedral-groups-7-products-n3.txt by
 * tools/circuit_body.py: 7 products and 16 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), 7 divisions, with 1 separate scaling and 0
 * negations. Inputs x and output out. */
    const V u = x[0] + x[1];
    const V v = x[3] + x[4];
    const V X = u + x[2];
    const V Y = v + x[5];
    const V l = X - Y;
    const V h = X + Y;

    const V L = h * l;
    const V r0 = x[0] * x[1];
    const V r1 = u * x[2];
    const V r2 = x[3] * x[4];
    const V r3 = v * x[5];

    const V T = r0 + r1 - r2 - r3;
    const V t3 = 3*T;
    const V D = L - t3;
    const V w = T / L;

    const V m = X * w;
    const V v_n = Y * w;

    const V c0 = x[0] - m;
    out[0] = c0 / D;
    const V c1 = x[2] - m;
    out[1] = c1 / D;
    const V c2 = x[1] - m;
    out[2] = c2 / D;
    const V c3 = v_n - x[3];
    out[3] = c3 / D;
    const V c4 = v_n - x[4];
    out[4] = c4 / D;
    const V c5 = v_n - x[5];
    out[5] = c5 / D;
