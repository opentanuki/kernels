/* Generated from circuit C000677,
 * quaternion-rotation-matrix-9-products-2.txt by tools/circuit_body.py: 9
 * products and 15 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 2 separate scalings and 1 negation. Inputs x and output out. */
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
    const V h0 = x[0] * x[1];
    const V k0 = x[2] * x[3];

    const V h = 2*h0;
    const V k = 2*k0;
    out[1] = m - v_n;
    out[2] = u + v;
    out[3] = u - v;
    out[4] = p + q;
    const V o5 = k - h;
    out[6] = -m - v_n;
    out[7] = k + h;
    out[8] = p - q;
    out[0] = d + o5;
    out[5] = o5;
