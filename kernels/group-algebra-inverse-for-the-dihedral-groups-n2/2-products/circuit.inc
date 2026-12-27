/* Generated from circuit C003423,
 * group-algebra-inverse-for-the-dihedral-groups-2-products-n2.txt by
 * tools/circuit_body.py: 2 products and 12 linear gates, of which 2 are
 * weighted gates OT_FMA(v, u, w), 4 divisions, with 2 separate scalings and
 * 1 negation. Inputs x and output out. */
    const V p = x[0] + x[1];
    const V q = x[2] + x[3];
    const V r = x[0] - x[1];
    const V s = x[2] - x[3];
    const V l0 = OT_FMA(2*p, q, 2);
    const V l1 = OT_FMA(2*r, s, 2);
    const V l2 = p - q;
    const V l3 = r - s;

    const V P = l0 * l2;
    const V N = l1 * l3;
    const V j = p / P;
    const V k = q / P;
    const V f = r / N;
    const V g = s / N;

    out[0] = j + f;
    out[1] = j - f;
    out[2] = -k - g;
    out[3] = g - k;
