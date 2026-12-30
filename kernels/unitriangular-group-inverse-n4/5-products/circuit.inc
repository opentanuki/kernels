/* Generated from circuit C012173,
 * unitriangular-group-inverse-5-products-n4.txt by tools/circuit_body.py: 5
 * products and 5 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 0 separate scalings and 3 negations. Inputs x and output out. */
    out[0] = -x[0];

    const V m1 = x[0] * x[3];

    out[1] = m1 - x[1];

    const V m3 = m1 * x[5];
    const V m4 = x[0] * x[4];
    const V m5 = x[1] * x[5];

    out[2] = m4 + m5 - m3 - x[2];
    out[3] = -x[3];

    const V m8 = x[3] * x[5];

    out[4] = m8 - x[4];
    out[5] = -x[5];
