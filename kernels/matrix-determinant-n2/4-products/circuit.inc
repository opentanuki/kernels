/* Generated from circuit C011645, matrix-determinant-4-products-n2.txt by
 * tools/circuit_body.py: 4 products and 7 linear gates, of which 3 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x and output out. */
    const V w1 = x[0] + x[3];

    const V w2 = w1 * w1;

    const V w3 = x[0] - x[3];

    const V w4 = w3 * w3;

    const V w5 = x[1] + x[2];

    const V w6 = w5 * w5;

    const V w7 = x[1] - x[2];

    const V w8 = w7 * w7;

    out[0] = OT_FMA(OT_FMA(OT_FMA(0.25f*w2, w4, -0.25f), w6, -0.25f), w8, 0.25f);
