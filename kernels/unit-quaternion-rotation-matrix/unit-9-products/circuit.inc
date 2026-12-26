/* Generated from circuit C000028,
 * quaternion-rotation-matrix-unit-9-products.txt by tools/circuit_body.py: 9
 * products and 11 linear gates, of which 10 are weighted gates OT_FMA(v, u,
 * w), with 9 separate scalings and 2 negations. Inputs x and output out. */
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
    const V g1 = X - 0.5f;
    const V t = OT_FMA(2*g1, Z, 2);
    const V g2 = OT_FMA(-X, t, 0.5f);
    out[0] = OT_FMA(-2*g2, Y, -2);
    out[8] = OT_FMA(-2*g1, Y, -2);
    out[4] = -t;
