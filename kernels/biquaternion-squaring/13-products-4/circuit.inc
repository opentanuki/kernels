/* Generated from circuit C002065, biquaternion-squaring-13-products-4.txt by
 * tools/circuit_body.py: 13 products and 30 linear gates, of which 6 are
 * weighted gates OT_FMA(v, u, w), with 5 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V u = x[0] + x[6];
    const V v = x[2] - x[4];

    const V r = u * v;

    const V d = u + v;
    const V e = u - v;

    const V m = d * e;

    const V p0 = x[0] - x[4];
    const V q0 = x[0] + x[4];
    const V w = x[0] - x[6];
    const V t = x[4] + x[2];

    const V s = w * t;

    out[2] = s + r;
    const V d2 = w - t;
    const V e2 = w + t;

    const V v_n = d2 * e2;

    const V c6 = OT_FMA(0.5f*m, v_n, -0.5f);
    const V h1 = x[1] + x[5];

    const V x1 = q0 * x[1];
    const V y1 = p0 * x[5];
    const V u1 = x[4] * h1;

    out[1] = OT_FMA(2*x1, u1, -2);
    out[5] = OT_FMA(2*y1, u1, 2);
    const V h3 = x[7] - x[3];

    const V x3 = q0 * x[7];
    const V y3 = p0 * x[3];
    const V u3 = x[4] * h3;

    out[7] = OT_FMA(2*x3, u3, -2);
    out[3] = OT_FMA(2*y3, u3, -2);
    const V a = h3 + h1;
    const V b = h3 - h1;
    const V U = x[3] - x[5];
    const V S = OT_FMA(a, U, 2);
    const V T = x[7] - x[1];
    const V v_V = x[3] + x[5];

    const V p = U * b;
    const V q = S * v_V;
    const V l = a * T;

    out[0] = m + p + l - c6;
    out[4] = s - r - p - q;
    out[6] = c6;
