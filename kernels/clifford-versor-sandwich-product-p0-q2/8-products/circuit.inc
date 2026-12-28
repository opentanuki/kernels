/* Generated from circuit C004618,
 * clifford-versor-sandwich-product-8-products-p0-q2.txt by
 * tools/circuit_body.py: 8 products and 10 linear gates, of which 2 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V sp = x[0] + x[3];
    const V sm = x[0] - x[3];

    const V s = sp * sm;
    const V sb = x[0] * x[3];

    const V dp = x[1] + x[2];
    const V dm = x[1] - x[2];

    const V d = dp * dm;
    const V db = x[1] * x[2];

    const V r = s - d;
    const V t = s + d;
    const V g = sb + db;
    const V f = sb - db;

    const V r0 = r * y[0];
    const V g1 = g * y[1];

    out[0] = OT_FMA(r0, g1, -2);

    const V t1 = t * y[1];
    const V f0 = f * y[0];

    out[1] = OT_FMA(t1, f0, 2);
