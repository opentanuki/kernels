/* Generated from circuit C012133,
 * special-euclidean-group-inverse-4-products-n2.txt by
 * tools/circuit_body.py: 4 products and 2 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 2 negations.
 * Inputs x and output out. */
    const V p = x[0] * x[4];
    const V q = x[2] * x[5];
    const V r = x[1] * x[4];
    const V s = x[3] * x[5];

    out[4] = -p - q;
    out[5] = -r - s;
    out[0] = x[0];
    out[1] = x[2];
    out[2] = x[1];
    out[3] = x[3];
