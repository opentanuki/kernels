/* Generated from circuit C002318,
 * quaternion-sandwich-product-18-products.txt by tools/circuit_body.py: 18
 * products and 21 linear gates, of which 2 are weighted gates OT_FMA(v, u,
 * w), with 2 separate scalings and 0 negations. Inputs x, y and output out. */
    const V f1 = x[0] + x[1];
    const V f2 = x[0] - x[1];
    const V f3 = x[2] + x[3];
    const V f4 = x[2] - x[3];
    const V f5 = f1 + f3;
    const V f6 = f1 - f3;

    const V p = f1 * f2;
    const V q = f3 * f4;
    const V u = f1 * f3;
    const V v = f2 * f4;
    const V m = f1 * f4;
    const V v_n = f2 * f3;
    const V d = f5 * f6;
    const V h = x[0] * x[1];
    const V k = x[2] * x[3];

    const V r01 = m - v_n;
    const V r02 = u + v;
    const V r10 = u - v;
    const V r11 = p + q;
    const V r12 = OT_FMA(2*k, h, -2);
    const V r20 = m + v_n;
    const V r21 = OT_FMA(2*k, h, 2);
    const V r22 = p - q;
    const V r00 = d + r12;

    const V t00 = r00 * y[0];
    const V t01 = r01 * y[1];
    const V t02 = r02 * y[2];

    out[0] = t00 + t01 + t02;

    const V t10 = r10 * y[0];
    const V t11 = r11 * y[1];
    const V t12 = r12 * y[2];

    out[1] = t10 + t11 + t12;

    const V t20 = r20 * y[0];
    const V t21 = r21 * y[1];
    const V t22 = r22 * y[2];

    out[2] = t21 + t22 - t20;
