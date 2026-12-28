/* Generated from circuit C005576,
 * two-block-upper-triangular-matrix-squaring-9-products-a1-b2-2.txt by
 * tools/circuit_body.py: 9 products and 19 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V c0 = x[0] * x[0];

    const V t = x[3] + x[6];
    const V l = x[3] - x[6];

    const V J = t * l;
    out[4] = t * x[4];
    out[5] = t * x[5];

    const V h = x[0] + x[3];
    const V k = x[0] + x[6];
    const V m = h + x[4];
    const V v_n = k + x[5];
    const V r = x[1] + x[5];
    const V s = x[0] - x[6] - x[2];
    const V v = x[0] - x[3] - x[1];

    const V P = x[1] * m;
    const V Q = x[2] * v_n;
    const V R = x[4] * r;
    const V U = s * k;
    const V v_V = v * h;

    const V b = U - v_V - J;
    out[1] = Q + b;
    out[2] = P - b;
    const V Y = R + c0;
    const V Z = P + v_V;
    const V c3 = Y - Z;
    out[6] = c3 - J;
    out[0] = c0;
    out[3] = c3;
