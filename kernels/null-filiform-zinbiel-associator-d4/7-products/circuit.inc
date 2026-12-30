/* Generated from circuit C012682,
 * null-filiform-zinbiel-associator-7-products-d4.txt by
 * tools/circuit_body.py: 7 products and 3 linear gates, of which 1 is a
 * weighted gate OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x, y, z and output out. */
    const V p11 = x[0] * y[0];
    const V p12 = x[0] * y[1];
    const V p21 = x[1] * y[0];
    const V u3 = p11 * z[0];
    const V p121 = p12 * z[0];
    const V p112 = p11 * z[1];
    const V p211 = p21 * z[0];

    const V q211 = 3*p211;
    out[3] = OT_FMA(p121, p112, 2) + q211;
    const V zero = u3 - u3;
    out[0] = zero;
    out[1] = zero;
    out[2] = u3;
