/* Generated from circuit C012424, zinbiel-z4-2-associator-direct-table.txt
 * by tools/circuit_body.py: 2 products and 1 linear gate, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y, z and output out. */
    const V q = x[0] * y[0];
    const V p = q * z[0];

    const V zero = p - p;
    out[0] = zero;
    out[1] = zero;
    out[2] = zero;
    out[3] = p;
