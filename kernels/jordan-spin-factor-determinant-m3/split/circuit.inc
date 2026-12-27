/* Generated from circuit C003402,
 * jordan-spin-factor-determinant-split-m3.txt by tools/circuit_body.py: 3
 * products and 4 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x and output out. */
    const V s = x[0] + x[1];
    const V t = x[0] - x[1];

    const V p = s * t;
    const V u = x[2] * x[2];
    const V v = x[3] * x[3];

    const V q = u + v;
    out[0] = p - q;
