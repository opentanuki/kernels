/* Generated from circuit C000889, split-quaternion-norm-one-difference.txt
 * by tools/circuit_body.py: 3 products and 4 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V u = x[0] + x[2];
    const V v = x[0] - x[2];

    const V p = u * v;
    const V q = x[1] * x[1];
    const V r = x[3] * x[3];

    out[0] = p + q - r;
