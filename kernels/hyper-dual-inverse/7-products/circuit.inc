/* Generated from circuit C002901, hyper-dual-inverse-7-products.txt by
 * tools/circuit_body.py: 7 products and 1 linear gate, of which 1 is a
 * weighted gate OT_FMA(v, u, w), 1 division, with 0 separate scalings and 3
 * negations. Inputs x and output out. */
    const V u = 1 / x[0];
    const V v = u * u;
    const V w = v * u;
    out[1] = -(v * x[1]);
    out[2] = -(v * x[2]);
    const V p = w * x[1];
    const V q = p * x[2];
    const V r = v * x[3];

    out[3] = OT_FMA(-r, q, 2);
    out[0] = u;
