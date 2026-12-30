/* Generated from circuit C012328,
 * general-linear-group-adjoint-action-20-products-n2.txt by
 * tools/circuit_body.py: 20 products and 8 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V p = x[0] * y[0];
    const V q = x[1] * y[2];

    const V i = p + q;

    const V r = x[0] * y[1];
    const V s = x[1] * y[3];

    const V j = r + s;

    const V m = x[2] * y[0];
    const V v_n = x[3] * y[2];

    const V k = m + v_n;

    const V t = x[2] * y[1];
    const V u = x[3] * y[3];

    const V l = t + u;

    const V p0 = i * x[3];
    const V q0 = j * x[2];

    const V r0 = p0 - q0;

    out[0] = x[4] * r0;
    const V p1 = j * x[0];
    const V q1 = i * x[1];

    const V r1 = p1 - q1;

    out[1] = x[4] * r1;
    const V p2 = k * x[3];
    const V q2 = l * x[2];

    const V r2 = p2 - q2;

    out[2] = x[4] * r2;
    const V p3 = l * x[0];
    const V q3 = k * x[1];

    const V r3 = p3 - q3;

    out[3] = x[4] * r3;
