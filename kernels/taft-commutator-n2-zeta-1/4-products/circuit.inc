/* Generated from circuit C003106, taft-commutator-4-products-n2-zeta-1.txt
 * by tools/circuit_body.py: 4 products and 3 linear gates, of which 2 are
 * weighted gates OT_FMA(v, u, w), with 2 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V ck = x[2] * y[3];
    const V dh = x[3] * y[2];
    const V cf = x[2] * y[1];
    const V bh = x[1] * y[2];

    out[1] = OT_FMA(2*ck, dh, -2);
    out[3] = OT_FMA(2*cf, bh, -2);
    const V z = ck - ck;
    out[0] = z;
    out[2] = z;
