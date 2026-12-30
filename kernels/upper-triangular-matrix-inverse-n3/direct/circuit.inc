/* Generated from circuit C012607,
 * upper-triangular-matrix-inverse-direct-n3.txt by tools/circuit_body.py: 8
 * products and 1 linear gate, of which 0 are weighted gates OT_FMA(v, u, w),
 * 6 divisions, with 0 separate scalings and 2 negations. Inputs x and output
 * out. */
    const V w0 = x[0] * x[3];
    const V w1 = w0 * x[5];
    const V w2 = x[3] * x[5];
    const V w3 = x[1] * x[5];
    const V w4 = x[1] * x[4];
    const V w5 = x[2] * x[3];

    const V w6 = w4 - w5;

    const V w7 = x[0] * x[5];
    const V w8 = x[0] * x[4];
    out[0] = w2 / w1;
    const V w10 = w3 / w1;
    out[2] = w6 / w1;
    out[3] = w7 / w1;
    const V w13 = w8 / w1;
    out[5] = w0 / w1;

    out[1] = -w10;
    out[4] = -w13;
