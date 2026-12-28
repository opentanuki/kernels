/* Generated from circuit C003952, dual-quaternion-norm-unit-shared-cross.txt
 * by tools/circuit_body.py: 7 products and 18 linear gates, of which 2 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x and output out. */
    const V u = x[0] + x[5];
    const V v = x[0] - x[5];
    const V w = x[1] + x[4];
    const V z = x[1] - x[4];
    const V b = v + w;
    const V c = z - u;
    const V d = z + u;
    const V e = x[2] + x[6];
    const V f = x[2] - x[6];
    const V g = x[3] + x[7];
    const V h = x[3] - x[7];

    const V p = u * b;
    const V q = w * c;
    const V r = v * d;
    const V s = e * f;
    const V t = g * h;
    const V m = x[2] * x[6];
    const V v_n = x[3] * x[7];

    const V low = p + q;
    const V high = 1 + s + t;
    const V diff = p - r;
    const V dot = m + v_n;
    out[0] = OT_FMA(0.5f*low, high, 0.5f);
    out[1] = OT_FMA(diff, dot, 2);
