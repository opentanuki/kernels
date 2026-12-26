/* Generated from circuit C001365, jordan-spin-factor-inverse-direct-m3.txt
 * by tools/circuit_body.py: 4 products and 3 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), 4 divisions, with 0 separate scalings and
 * 3 negations. Inputs x and output out. */
    const V v0 = x[0] * x[0];
    const V v1 = x[1] * x[1];
    const V v2 = x[2] * x[2];
    const V v3 = x[3] * x[3];

    const V v4 = v0 - v1 - v2 - v3;
    out[0] = x[0] / v4;
    const V v6 = x[1] / v4;
    const V v7 = x[2] / v4;
    const V v8 = x[3] / v4;
    out[1] = -v6;
    out[2] = -v7;
    out[3] = -v8;
