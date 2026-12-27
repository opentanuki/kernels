/* Generated from circuit C003418,
 * group-algebra-inverse-for-the-dihedral-groups-3-products-n3.txt by
 * tools/circuit_body.py: 3 products and 26 linear gates, of which 4 are
 * weighted gates OT_FMA(v, u, w), 6 divisions, with 2 separate scalings and
 * 0 negations. Inputs x and output out. */
    const V u = x[0] - x[2];
    const V v = x[1] - x[2];
    const V w = x[3] - x[5];
    const V k = x[4] - x[5];
    const V X = x[0] + x[1] + x[2];
    const V Y = x[3] + x[4] + x[5];
    const V m = X + Y;
    const V v_n = X - Y;

    const V L = m * v_n;

    const V l = 3*L;
    const V t = w - v;
    const V i = u - w;
    const V j = u + t;
    const V h = v - k;
    const V g = k - t;

    const V p = i * j;
    const V q = h * g;

    const V D = p + q;
    const V d = 3*D;
    const V v_x = X / l;
    const V a = u / d;
    const V b = v / d;
    const V y = Y / l;
    const V c = w / d;
    const V e = k / d;
    const V iA = v_x - a;
    const V jA = v_x - b;
    out[0] = OT_FMA(jA, a, 2);
    out[1] = jA - a;
    out[2] = OT_FMA(iA, b, 2);
    const V iB = c - y;
    const V jB = e - y;
    out[3] = OT_FMA(jB, c, -2);
    out[4] = OT_FMA(iB, e, -2);
    out[5] = jB + c;
