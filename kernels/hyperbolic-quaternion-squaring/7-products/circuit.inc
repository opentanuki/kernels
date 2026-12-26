/* Generated from circuit C001162,
 * hyperbolic-quaternion-squaring-7-products.txt by tools/circuit_body.py: 7
 * products and 3 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 3 separate scalings and 0 negations. Inputs x and output out. */
    const V p0 = x[0] * x[0];
    const V p1 = x[1] * x[1];
    const V p2 = x[2] * x[2];
    const V p3 = x[3] * x[3];

    out[0] = p0 + p1 + p2 + p3;

    const V q1 = x[0] * x[1];

    out[1] = 2*q1;

    const V q2 = x[0] * x[2];

    out[2] = 2*q2;

    const V q3 = x[0] * x[3];

    out[3] = 2*q3;
