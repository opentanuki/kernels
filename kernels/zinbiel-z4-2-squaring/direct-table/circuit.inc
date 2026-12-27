/* Generated from circuit C001656, zinbiel-z4-2-squaring-direct-table.txt by
 * tools/circuit_body.py: 3 products and 2 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x and output out. */
    const V p = x[0] * x[0];
    const V q = x[0] * x[2];
    const V r = x[1] * x[1];

    const V s = 3*q;
    out[3] = r + s;
    const V zero = p - p;
    out[0] = zero;
    out[1] = zero;
    out[2] = p;
