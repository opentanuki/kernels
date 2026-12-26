/* Generated from circuit C000329, su2-adjoint-action-18-products.txt by
 * tools/circuit_body.py: 18 products and 21 linear gates, of which 3 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V s = x[0] + x[3];
    const V t = x[0] - x[3];
    const V v = x[2] - x[1];
    const V h = x[2] + x[1];
    const V f = s + v;
    const V g = s - v;

    const V p = t * s;
    const V q = h * v;
    const V m = s * v;
    const V v_n = t * h;
    const V k = s * h;
    const V l = t * v;
    const V yz = x[2] * x[1];
    const V wx = x[0] * x[3];
    const V d = f * g;

    const V r10 = m - v_n;
    const V r02 = m + v_n;
    const V r01 = k - l;
    const V r20 = k + l;
    const V r12 = yz + wx;
    const V r21 = wx - yz;
    const V r11 = p + q;
    const V r22 = p - q;
    const V r00 = OT_FMA(d, r12, -2);

    const V p00 = r00 * y[0];
    const V p01 = r01 * y[1];
    const V p02 = r02 * y[2];
    const V p10 = r10 * y[0];
    const V p11 = r11 * y[1];
    const V p12 = r12 * y[2];
    const V p20 = r20 * y[0];
    const V p21 = r21 * y[1];
    const V p22 = r22 * y[2];

    out[0] = p00 + p01 + p02;
    out[1] = OT_FMA(p10 + p11, p12, -2);
    out[2] = OT_FMA(p22, p21, 2) - p20;
