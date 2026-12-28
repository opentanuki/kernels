/* Generated from circuit C006228,
 * characteristic-polynomial-column-shift-n2.txt by tools/circuit_body.py: 2
 * products and 4 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 0 separate scalings and 1 negation. Inputs x and output out. */
    const V u = x[3] - x[2];
    const V v = x[0] - x[1];

    const V p = x[0] * u;
    const V q = v * x[2];

    out[0] = p + q;
    out[1] = -x[0] - x[3];
