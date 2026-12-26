/* Generated from circuit C000026, quaternion-rotation-matrix-9-products.txt
 * by tools/circuit_body.py: 9 products and 15 linear gates, of which 2 are
 * weighted gates OT_FMA(v, u, w), with 2 separate scalings and 1 negation.
 * Inputs x and output out. */
    const V f1 = x[0] + x[1];
    const V f2 = x[0] - x[1];
    const V f3 = x[2] + x[3];
    const V f4 = x[2] - x[3];
    const V f5 = f1 + f3;
    const V f6 = f1 - f3;

    const V P1 = f2 * f1;
    const V P2 = f4 * f3;
    const V P3 = f1 * f3;
    const V P4 = f2 * f4;
    const V P5 = f1 * f4;
    const V P6 = f2 * f3;
    const V M1 = x[2] * x[3];
    const V M2 = x[0] * x[1];
    const V P9 = f5 * f6;

    out[3] = P3 - P4;
    out[2] = P3 + P4;
    out[1] = P5 - P6;
    const V t = P5 + P6;
    const V r12 = OT_FMA(2*M1, M2, -2);
    out[7] = OT_FMA(2*M1, M2, 2);
    out[4] = P1 + P2;
    out[8] = P1 - P2;
    out[0] = P9 + r12;
    out[6] = -t;
    out[5] = r12;
