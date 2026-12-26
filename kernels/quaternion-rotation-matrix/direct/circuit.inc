/* Generated from circuit C000027, quaternion-rotation-matrix-direct.txt by
 * tools/circuit_body.py: 10 products and 12 linear gates, of which 7 are
 * weighted gates OT_FMA(v, u, w), with 6 separate scalings and 1 negation.
 * Inputs x and output out. */
    const V W = x[0] * x[0];
    const V X = x[1] * x[1];
    const V Y = x[2] * x[2];
    const V Z = x[3] * x[3];
    const V xy = x[1] * x[2];
    const V wz = x[0] * x[3];
    const V xz = x[1] * x[3];
    const V wy = x[0] * x[2];
    const V yz = x[2] * x[3];
    const V wx = x[0] * x[1];

    out[1] = OT_FMA(2*xy, wz, -2);
    out[3] = OT_FMA(2*xy, wz, 2);
    out[2] = OT_FMA(2*wy, xz, 2);
    out[6] = OT_FMA(2*xz, wy, -2);
    out[5] = OT_FMA(2*yz, wx, -2);
    out[7] = OT_FMA(2*yz, wx, 2);
    const V g1 = W - X;
    const V g2 = Y - Z;
    const V r11 = g1 + g2;
    out[8] = g1 - g2;
    const V h = W - Z;
    out[0] = OT_FMA(-r11, h, 2);
    out[4] = r11;
