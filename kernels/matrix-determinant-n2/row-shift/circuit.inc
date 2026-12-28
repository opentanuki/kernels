/* Generated from circuit C006167, matrix-determinant-row-shift-n2.txt by
 * tools/circuit_body.py: 2 products and 3 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V u = x[0] - x[1];
    const V v = x[3] - x[2];

    const V p = u * x[3];
    const V q = x[1] * v;

    out[0] = p + q;
