/* Generated from circuit C000386, complex-inverse-2-products.txt by
 * tools/circuit_body.py: 2 products and 1 linear gate, of which 0 are
 * weighted gates OT_FMA(v, u, w), 2 divisions, with 0 separate scalings and
 * 1 negation. Inputs x and output out. */
    const V p = x[0] * x[0];
    const V q = x[1] * x[1];

    const V v_n = p + q;
    out[0] = x[0] / v_n;
    const V v1 = x[1] / v_n;
    out[1] = -v1;
