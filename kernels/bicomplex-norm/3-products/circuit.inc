/* Generated from circuit C000102, bicomplex-norm-3-products.txt by
 * tools/circuit_body.py: 3 products and 9 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V ap = x[0] + x[3];
    const V ar = x[1] - x[2];
    const V aq = x[0] - x[3];
    const V as = x[1] + x[2];

    const V ux = ap * aq;
    const V uy = ar * as;

    const V ul = ap + ar;
    const V ur = aq + as;

    const V uz = ul * ur;

    const V ui = uz - ux - uy;
    const V uh = ux - uy;
    out[0] = uh;
    out[1] = ui;
