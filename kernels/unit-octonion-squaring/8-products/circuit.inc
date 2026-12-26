/* Generated from circuit C000619, octonion-squaring-8-products.txt by
 * tools/circuit_body.py: 8 products and 1 linear gate, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x and output out. */
    const V s = 2*x[0];

    const V p = x[0] * s;

    out[0] = p - 1;

    out[1] = x[1] * s;
    out[2] = x[2] * s;
    out[3] = x[3] * s;
    out[4] = x[4] * s;
    out[5] = x[5] * s;
    out[6] = x[6] * s;
    out[7] = x[7] * s;
