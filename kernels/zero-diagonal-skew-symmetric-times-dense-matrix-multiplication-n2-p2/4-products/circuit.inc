/* Generated from circuit C004407, zero-diagonal-skew-symmetric-times-dense-m
 * atrix-multiplication-4-products-n2-p2.txt by tools/circuit_body.py: 4
 * products and 0 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 0 separate scalings and 2 negations. Inputs x, y and output out. */
    out[0] = x[0] * y[2];
    out[1] = x[0] * y[3];
    const V m2 = x[0] * y[0];

    out[2] = -m2;

    const V m4 = x[0] * y[1];

    out[3] = -m4;
