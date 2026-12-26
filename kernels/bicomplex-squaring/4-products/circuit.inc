/* Generated from circuit C000094, bicomplex-squaring-4-products.txt by
 * tools/circuit_body.py: 4 products and 12 linear gates, of which 2 are
 * weighted gates OT_FMA(v, u, w), with 2 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V ap = x[0] + x[3];
    const V ar = x[1] - x[2];
    const V aq = x[0] - x[3];
    const V as = x[1] + x[2];

    const V u = ap * ar;
    const V v = aq * as;

    out[1] = u + v;
    out[2] = v - u;
    const V t = ap + ar;
    const V w = ap - ar;

    const V m = t * w;

    const V f = aq + as;
    const V g = aq - as;

    const V v_n = f * g;

    out[0] = OT_FMA(0.5f*m, v_n, 0.5f);
    out[3] = OT_FMA(0.5f*m, v_n, -0.5f);
