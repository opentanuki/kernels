/* Generated from circuit C004436,
 * even-clifford-inverse-4-products-p0-q0-r3.txt by tools/circuit_body.py: 4
 * products and 0 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), 1 division, with 0 separate scalings and 3 negations. Inputs x and
 * output out. */
    const V t = 1 / x[0];
    const V h = t * t;
    out[1] = -(x[1] * h);
    out[2] = -(x[2] * h);
    out[3] = -(x[3] * h);
    out[0] = t;
