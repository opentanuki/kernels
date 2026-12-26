/* Generated from circuit C000725,
 * quaternion-sandwich-product-19-products.txt by tools/circuit_body.py: 19
 * products and 18 linear gates, of which 7 are weighted gates OT_FMA(v, u,
 * w), with 0 separate scalings and 1 negation. Inputs x, y and output out. */
    const V w = x[0] * x[0];
    const V v_x = x[1] * x[1];
    const V v_y = x[2] * x[2];
    const V z = x[3] * x[3];
    const V xy = x[1] * x[2];
    const V yz = x[2] * x[3];
    const V zx = x[3] * x[1];
    const V wx = x[0] * x[1];
    const V wy = x[0] * x[2];
    const V wz = x[0] * x[3];

    const V p = w - v_x;
    const V q = v_y - z;
    const V r = w - z;
    const V m11 = p + q;
    const V m22 = p - q;
    const V m00 = OT_FMA(-m11, r, 2);
    const V m01 = xy - wz;
    const V m10 = xy + wz;
    const V m12 = yz - wx;
    const V m21 = yz + wx;
    const V m20 = zx - wy;
    const V m02 = zx + wy;

    const V t00 = m00 * y[0];
    const V t01 = m01 * y[1];
    const V t02 = m02 * y[2];

    out[0] = OT_FMA(OT_FMA(t00, t01, 2), t02, 2);

    const V t11 = m11 * y[1];
    const V t12 = m12 * y[2];
    const V t10 = m10 * y[0];

    out[1] = OT_FMA(OT_FMA(t11, t12, 2), t10, 2);

    const V t22 = m22 * y[2];
    const V t20 = m20 * y[0];
    const V t21 = m21 * y[1];

    out[2] = OT_FMA(OT_FMA(t22, t20, 2), t21, 2);
