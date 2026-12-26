/* Generated from circuit C000847, split-quaternion-norm-paired-squares.txt
 * by tools/circuit_body.py: 2 products and 5 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V u = x[0] + x[2];
    const V v = x[0] - x[2];
    const V s = x[1] + x[3];
    const V t = x[1] - x[3];

    const V p = u * v;
    const V q = s * t;

    out[0] = p + q;
