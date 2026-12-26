/* Generated from circuit C001351,
 * jordan-spin-factor-determinant-direct-m3.txt by tools/circuit_body.py: 4
 * products and 3 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x and output out. */
    const V v0 = x[0] * x[0];
    const V v1 = x[1] * x[1];
    const V v2 = x[2] * x[2];
    const V v3 = x[3] * x[3];

    out[0] = v0 - v1 - v2 - v3;
