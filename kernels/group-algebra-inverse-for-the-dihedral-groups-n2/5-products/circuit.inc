/* Generated from circuit C003385,
 * group-algebra-inverse-for-the-dihedral-groups-5-products-n2.txt by
 * tools/circuit_body.py: 5 products and 10 linear gates, of which 2 are
 * weighted gates OT_FMA(v, u, w), 4 divisions, with 1 separate scaling and 1
 * negation. Inputs x and output out. */
    const V p = x[0] + x[1];
    const V q = x[2] + x[3];
    const V g = p + q;
    const V h = p - q;

    const V P = g * h;
    const V ab = x[0] * x[1];
    const V cd = x[2] * x[3];

    const V v = OT_FMA(2*ab, cd, -2);
    const V N = OT_FMA(P, v, -2);
    const V j = p / P;
    const V k = q / P;

    const V jv = j * v;
    const V kv = k * v;

    const V u = x[0] - jv;
    const V w = kv - x[2];
    const V o0 = u / N;
    out[1] = j - o0;
    const V o2 = w / N;
    out[3] = -k - o2;
    out[0] = o0;
    out[2] = o2;
