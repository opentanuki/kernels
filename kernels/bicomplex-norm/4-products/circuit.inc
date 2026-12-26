/* Generated from circuit C000101, bicomplex-norm-4-products.txt by
 * tools/circuit_body.py: 4 products and 6 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V ap = x[0] + x[3];
    const V ar = x[1] - x[2];
    const V aq = x[0] - x[3];
    const V as = x[1] + x[2];

    const V ux = ap * aq;
    const V uy = ar * as;
    const V uz = ap * as;
    const V uw = ar * aq;

    const V ui = uz + uw;
    const V uh = ux - uy;
    out[0] = uh;
    out[1] = ui;
