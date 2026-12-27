/* Generated from circuit C001734,
 * symmetric-nakayama-multiplication-10-products-m3-r1.txt by
 * tools/circuit_body.py: 10 products and 6 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    out[0] = x[0] * y[0];
    const V p10 = x[0] * y[1];
    const V p11 = x[1] * y[0];

    out[1] = p10 + p11;

    const V p20 = x[0] * y[2];
    const V p21 = x[1] * y[1];
    const V p22 = x[2] * y[0];

    out[2] = p20 + p21 + p22;

    const V p30 = x[0] * y[3];
    const V p31 = x[1] * y[2];
    const V p32 = x[2] * y[1];
    const V p33 = x[3] * y[0];

    out[3] = p30 + p31 + p32 + p33;
