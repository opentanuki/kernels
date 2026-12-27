/* Generated from circuit C002913,
 * upper-triangular-matrix-commutator-paired-seven-n3.txt by
 * tools/circuit_body.py: 7 products and 20 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V d1 = x[0] - x[3];
    const V d2 = x[3] - x[5];
    const V f1 = y[0] - y[3];
    const V f2 = y[3] - y[5];
    const V f3 = y[0] - y[5];
    const V u = d1 + x[1];
    const V v = d2 + x[4];
    const V m = f1 + y[1];
    const V v_n = f2 + y[4];
    const V v_x = u - x[4];
    const V v_y = v - x[1];
    const V i = y[1] + y[2];
    const V j = y[4] - y[2];

    const V s = u * y[1];
    const V t = x[1] * m;
    const V g = v * y[4];
    const V w = x[4] * v_n;
    const V h = v_x * i;
    const V k = v_y * j;
    const V z = x[2] * f3;

    out[1] = s - t;
    out[4] = g - w;
    const V l = g - s;
    const V o = h - k;
    const V a = l - z;
    out[2] = a + o;
    const V zero = z - z;
    out[0] = zero;
    out[3] = zero;
    out[5] = zero;
