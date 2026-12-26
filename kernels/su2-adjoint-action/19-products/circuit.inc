/* Generated from circuit C000427, su2-adjoint-action-19-products.txt by
 * tools/circuit_body.py: 19 products and 18 linear gates, of which 4 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 1 negation.
 * Inputs x, y and output out. */
    const V ww = x[0] * x[0];
    const V xx = x[3] * x[3];
    const V yy = x[2] * x[2];
    const V zz = x[1] * x[1];

    const V d = ww - xx;
    const V e = yy - zz;
    const V f = ww - zz;
    const V r11 = d + e;
    const V r22 = d - e;
    const V r00 = OT_FMA(-r11, f, 2);

    const V xy = x[3] * x[2];
    const V wz = x[0] * x[1];
    const V xz = x[3] * x[1];
    const V wy = x[0] * x[2];
    const V yz = x[2] * x[1];
    const V wx = x[0] * x[3];

    const V h01 = xy + wz;
    const V h10 = xy - wz;
    const V h02 = wy - xz;
    const V h20 = xz + wy;
    const V h12 = yz + wx;
    const V h21 = wx - yz;

    const V p00 = r00 * y[0];
    const V p01 = h01 * y[1];
    const V p02 = h02 * y[2];
    const V p10 = h10 * y[0];
    const V p11 = r11 * y[1];
    const V p12 = h12 * y[2];
    const V p20 = h20 * y[0];
    const V p21 = h21 * y[1];
    const V p22 = r22 * y[2];

    const V t0 = p01 + p02;
    const V t1 = p10 - p12;
    const V t2 = p21 - p20;
    out[0] = OT_FMA(p00, t0, 2);
    out[1] = OT_FMA(p11, t1, 2);
    out[2] = OT_FMA(p22, t2, 2);
