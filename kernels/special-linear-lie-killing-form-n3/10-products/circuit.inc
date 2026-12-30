/* Generated from circuit C012236,
 * special-linear-lie-killing-form-10-products-n3.txt by
 * tools/circuit_body.py: 10 products and 9 linear gates, of which 2 are
 * weighted gates OT_FMA(v, u, w), with 2 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V v0 = x[0] * y[2];
    const V v1 = x[1] * y[4];
    const V v2 = x[2] * y[0];
    const V v3 = x[3] * y[5];
    const V v4 = x[4] * y[1];
    const V v5 = x[5] * y[3];
    const V v6 = x[6] * y[6];
    const V v7 = x[6] * y[7];
    const V v8 = x[7] * y[6];
    const V v9 = x[7] * y[7];

    const V v10 = OT_FMA(OT_FMA(v0 + v1 + v2 + v3 + v4 + v5, v6, 2), v9, 2) - v7 - v8;
    const V v11 = 3*v10;
    out[0] = 2*v11;
