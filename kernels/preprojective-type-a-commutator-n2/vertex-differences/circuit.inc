/* Generated from circuit C001748,
 * preprojective-type-a-commutator-vertex-differences-n2.txt by
 * tools/circuit_body.py: 4 products and 5 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V a = x[0] - x[3];
    const V b = y[0] - y[3];

    const V p = a * y[1];
    const V q = x[1] * b;
    const V r = x[2] * b;
    const V s = a * y[2];

    out[1] = p - q;
    out[2] = r - s;
    const V zero = p - p;
    out[0] = zero;
    out[3] = zero;
