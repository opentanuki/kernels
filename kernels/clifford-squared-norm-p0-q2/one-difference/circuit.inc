/* Generated from circuit C001562,
 * clifford-squared-norm-one-difference-p0-q2.txt by tools/circuit_body.py: 3
 * products and 4 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x and output out. */
    const V u0 = x[0] + x[1];
    const V v0 = x[0] - x[1];

    const V p0 = u0 * v0;
    const V s0 = x[3] * x[3];
    const V s1 = x[2] * x[2];

    out[0] = p0 + s0 - s1;
