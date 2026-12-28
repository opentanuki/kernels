/* Generated from circuit C004708,
 * degenerate-clifford-inverse-squared-reciprocal-p0-q0-r2.txt by
 * tools/circuit_body.py: 4 products and 0 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), 1 division, with 0 separate scalings and 3
 * negations. Inputs x and output out. */
    const V r = 1 / x[0];
    const V t = r * r;
    out[1] = -(x[1] * t);
    out[2] = -(x[2] * t);
    out[3] = -(x[3] * t);
    out[0] = r;
