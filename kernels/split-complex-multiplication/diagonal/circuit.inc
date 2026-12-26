/* Generated from circuit C000763, split-complex-multiplication-diagonal.txt
 * by tools/circuit_body.py: 2 products and 6 linear gates, of which 1 is a
 * weighted gate OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x, y and output out. */
    const V u0 = x[0] + x[1];
    const V u1 = x[0] - x[1];
    const V v0 = y[0] + y[1];
    const V v1 = y[0] - y[1];

    const V p = u0 * v0;
    const V q = u1 * v1;

    const V v_x = OT_FMA(0.5f*p, q, 0.5f);
    out[1] = p - v_x;
    out[0] = v_x;
