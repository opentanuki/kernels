/* Generated from circuit C003110,
 * full-transformation-monoid-commutator-two-minor-n2.txt by
 * tools/circuit_body.py: 2 products and 6 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 1 negation.
 * Inputs x, y and output out. */
    const V l = x[0] + x[2];
    const V r = x[2] + x[3];
    const V u = y[0] + y[2];
    const V v = y[2] + y[3];

    const V p = l * v;
    const V q = r * u;

    const V v_x = p - q;
    out[3] = -v_x;
    const V zero = p - p;
    out[0] = v_x;
    out[1] = zero;
    out[2] = zero;
