/* Generated from circuit C012233,
 * quaternion-matrix-inverse-4-products-n1.txt by tools/circuit_body.py: 4
 * products and 3 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), 4 divisions, with 0 separate scalings and 3 negations. Inputs x and
 * output out. */
    const V m0 = x[0] * x[0];
    const V m1 = x[1] * x[1];
    const V m2 = x[2] * x[2];
    const V m3 = x[3] * x[3];

    const V m4 = m0 + m1 + m2 + m3;
    out[0] = x[0] / m4;
    const V m6 = x[1] / m4;
    const V m7 = x[2] / m4;
    const V m8 = x[3] / m4;
    out[1] = -m6;
    out[2] = -m7;
    out[3] = -m8;
