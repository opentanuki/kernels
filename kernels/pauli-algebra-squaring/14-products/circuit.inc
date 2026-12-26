/* Generated from circuit C000962, pauli-algebra-squaring-14-products.txt by
 * tools/circuit_body.py: 14 products and 30 linear gates, of which 7 are
 * weighted gates OT_FMA(v, u, w), with 5 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V u = x[0] - x[1];
    const V v = x[7] - x[6];

    const V r = u * v;

    const V w = x[0] + x[1];
    const V t = x[7] + x[6];

    const V s = w * t;

    out[6] = s - r;
    const V d = u + v;
    const V e = u - v;

    const V m = d * e;
    const V f = x[0] * x[1];
    const V g = x[7] * x[6];

    const V c1 = OT_FMA(2*f, g, -2);
    const V h = x[0] + x[7];
    const V h1 = x[3] - x[4];

    const V x1 = x[0] * x[3];
    const V y1 = x[7] * x[4];
    const V u1 = h * h1;

    out[3] = OT_FMA(2*x1, y1, 2);
    out[4] = OT_FMA(OT_FMA(2*x1, u1, -2), y1, -2);
    const V h3 = x[5] - x[2];

    const V x3 = x[0] * x[2];
    const V y3 = x[7] * x[5];
    const V u3 = h * h3;

    out[2] = OT_FMA(2*x3, y3, 2);
    out[5] = OT_FMA(OT_FMA(2*u3, x3, 2), y3, -2);
    const V z = x[2] + x[3];
    const V Z = x[3] - x[2];
    const V wz = x[5] + x[4];
    const V Wz = x[5] - x[4];
    const V a = h3 - h1;
    const V b = h3 + h1;

    const V p = z * Z;
    const V q = wz * Wz;
    const V l = a * b;

    out[0] = m + c1 - p - q;
    out[7] = s + r + l + p - q;
    out[1] = c1;
