/* Generated from circuit C001669, zinbiel-z4-2-commutator-direct-table.txt
 * by tools/circuit_body.py: 2 products and 2 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V p = x[2] * y[0];
    const V q = x[0] * y[2];

    out[3] = p - q;
    const V zero = p - p;
    out[0] = zero;
    out[1] = zero;
    out[2] = zero;
