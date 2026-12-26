/* Generated from circuit C002616,
 * characteristic-polynomial-2-products-n2.txt by tools/circuit_body.py: 2
 * products and 2 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 0 separate scalings and 1 negation. Inputs x and output out. */
    const V m0 = x[0] * x[3];
    const V m1 = x[1] * x[2];

    out[0] = m0 - m1;
    out[1] = -x[0] - x[3];
