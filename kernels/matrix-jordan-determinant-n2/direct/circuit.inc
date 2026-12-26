/* Generated from circuit C001250, matrix-jordan-determinant-direct-n2.txt by
 * tools/circuit_body.py: 2 products and 1 linear gate, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V v0 = x[0] * x[3];
    const V v1 = x[1] * x[2];

    out[0] = v0 - v1;
