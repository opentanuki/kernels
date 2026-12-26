/* Generated from circuit C000669, quaternion-squaring-4-products.txt by
 * tools/circuit_body.py: 4 products and 1 linear gate, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x and output out. */
    const V s = 2*x[0];

    const V p = s * x[0];

    out[0] = p - 1;

    out[1] = s * x[1];
    out[2] = s * x[2];
    out[3] = s * x[3];
