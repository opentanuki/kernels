/* Generated from circuit C002654,
 * metacyclic-group-algebra-multiplication-7-products-m1-n4-r0-t0.txt by
 * tools/circuit_body.py: 7 products and 19 linear gates, of which 4 are
 * weighted gates OT_FMA(v, u, w), with 4 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V s = x[0] + x[2];
    const V t = x[1] + x[3];
    const V v_x = x[0] - x[2];
    const V v_y = x[1] - x[3];
    const V u = y[0] + y[2];
    const V v = y[1] + y[3];
    const V z = y[0] - y[2];
    const V w = y[1] - y[3];

    const V p = s * u;
    const V q = t * v;
    const V r = s * v;
    const V j = t * u;

    const V f = p + q;
    const V g = r + j;
    const V e = v_x + v_y;
    const V h = z + w;

    const V l = v_x * z;
    const V m = v_y * w;
    const V v_n = e * h;

    const V d = l - m;
    const V c = v_n - l - m;
    out[0] = OT_FMA(0.5f*f, d, 0.5f);
    out[2] = OT_FMA(0.5f*f, d, -0.5f);
    out[1] = OT_FMA(0.5f*g, c, 0.5f);
    out[3] = OT_FMA(0.5f*g, c, -0.5f);
