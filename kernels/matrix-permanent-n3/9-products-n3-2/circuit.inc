/* Generated from circuit C010049, matrix-permanent-9-products-n3-2.txt by
 * tools/circuit_body.py: 9 products and 5 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V w1 = x[4] * x[8];
    const V w2 = x[5] * x[7];

    const V w3 = w1 + w2;

    const V w4 = x[0] * w3;
    const V w5 = x[3] * x[8];
    const V w6 = x[5] * x[6];

    const V w7 = w5 + w6;

    const V w8 = x[1] * w7;
    const V w9 = x[3] * x[7];
    const V w10 = x[4] * x[6];

    const V w11 = w9 + w10;

    const V w12 = x[2] * w11;

    out[0] = w4 + w8 + w12;
