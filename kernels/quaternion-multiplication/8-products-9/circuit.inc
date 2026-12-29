/* Generated from circuit C009791, quaternion-multiplication-8-products-9.txt
 * by tools/circuit_body.py: 8 products and 52 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 4 separate scalings and 2 negations.
 * Inputs x, y and output out. */
    const V l0 = y[0] + y[1] + y[2] + y[3];

    const V p0 = x[0] * l0;

    const V l1 = y[0] - y[1] - y[2] + y[3];

    const V p1 = x[1] * l1;

    const V l2 = y[0] + y[1] - y[2] - y[3];

    const V p2 = x[2] * l2;

    const V l3 = y[0] - y[1] + y[2] - y[3];

    const V p3 = x[3] * l3;

    const V m0 = x[0] - x[1] - x[2] - x[3];

    const V q0 = m0 * y[0];

    const V m1 = -x[0] - x[1] - x[2] + x[3];

    const V q1 = m1 * y[1];

    const V m2 = x[1] - x[0] - x[2] - x[3];

    const V q2 = m2 * y[2];

    const V m3 = -x[0] - x[1] + x[2] - x[3];

    const V q3 = m3 * y[3];

    const V s0 = p0 + p1 + p2 + p3 + q0 + q1 + q2 + q3;
    const V s1 = p0 + p1 - p2 - p3 - q0 - q1 + q2 + q3;
    const V s2 = p0 - p1 + p2 - p3 - q0 + q1 - q2 + q3;
    const V s3 = p0 - p1 - p2 + p3 - q0 + q1 + q2 - q3;
    out[0] = 0.5f*s0;
    out[1] = 0.5f*s1;
    out[2] = 0.5f*s2;
    out[3] = 0.5f*s3;
