/* Generated from circuit C004799, walsh-hadamard-transform-0-products-n2.txt
 * by tools/circuit_body.py: 0 products and 8 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V p = x[0] + x[1];
    const V q = x[2] + x[3];
    const V r = x[0] - x[1];
    const V s = x[2] - x[3];
    out[0] = p + q;
    out[1] = r + s;
    out[2] = p - q;
    out[3] = r - s;
