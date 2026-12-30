/* Generated from circuit C012657, pin-group-inverse-8-products-p0-q2.txt by
 * tools/circuit_body.py: 8 products and 3 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 3 negations.
 * Inputs x and output out. */
    const V q0 = x[0] * x[0];
    const V q1 = x[1] * x[1];
    const V q2 = x[2] * x[2];
    const V q3 = x[3] * x[3];

    const V t = q0 + q1 + q2 + q3;

    out[0] = t * x[0];
    out[1] = -(t * x[1]);
    out[2] = -(t * x[2]);
    out[3] = -(t * x[3]);
