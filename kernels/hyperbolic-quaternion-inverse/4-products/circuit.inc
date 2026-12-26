/* Generated from circuit C001179,
 * hyperbolic-quaternion-inverse-4-products.txt by tools/circuit_body.py: 4
 * products and 3 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), 4 divisions, with 0 separate scalings and 3 negations. Inputs x and
 * output out. */
    const V p0 = x[0] * x[0];
    const V p1 = x[1] * x[1];
    const V p2 = x[2] * x[2];
    const V p3 = x[3] * x[3];

    const V v_n = p0 - p1 - p2 - p3;
    out[0] = x[0] / v_n;
    const V q1 = x[1] / v_n;
    const V q2 = x[2] / v_n;
    const V q3 = x[3] / v_n;
    out[1] = -q1;
    out[2] = -q2;
    out[3] = -q3;
