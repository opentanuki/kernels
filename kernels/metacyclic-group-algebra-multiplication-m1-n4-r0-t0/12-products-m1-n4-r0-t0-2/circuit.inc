/* Generated from circuit C005382,
 * metacyclic-group-algebra-multiplication-12-products-m1-n4-r0-t0-2.txt by
 * tools/circuit_body.py: 12 products and 14 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V x0 = x[0] + x[2];
    const V x1 = x[1] + x[3];
    const V y0 = y[0] + y[2];
    const V y1 = y[1] + y[3];

    const V p00 = x0 * y0;
    const V p01 = x0 * y1;
    const V p10 = x1 * y0;
    const V p11 = x1 * y1;
    const V t02 = x[0] * y[2];
    const V t11 = x[1] * y[1];
    const V t20 = x[2] * y[0];
    const V t33 = x[3] * y[3];
    const V t01 = x[0] * y[1];
    const V t12 = x[1] * y[2];
    const V t23 = x[2] * y[3];
    const V t30 = x[3] * y[0];

    const V he = t02 + t33;
    const V hf = t11 + t20;
    const V h0 = he + hf;
    const V hg = t01 - t12;
    const V hh = t23 - t30;
    const V h1 = hg + hh;
    out[0] = p11 - h0 + p00;
    out[1] = p10 + h1;
    out[2] = h0;
    out[3] = p01 - h1;
