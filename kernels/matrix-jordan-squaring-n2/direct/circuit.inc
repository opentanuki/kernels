/* Generated from circuit C012334, matrix-jordan-squaring-direct-n2.txt by
 * tools/circuit_body.py: 7 products and 4 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V v0 = x[0] * x[0];
    const V v1 = x[1] * x[2];

    out[0] = v0 + v1;

    const V v3 = x[0] * x[1];
    const V v4 = x[1] * x[3];

    out[1] = v3 + v4;

    const V v6 = x[2] * x[0];
    const V v7 = x[3] * x[2];

    out[2] = v6 + v7;

    const V v9 = x[3] * x[3];

    out[3] = v1 + v9;
