/* Generated from circuit C001592, matrix-determinant-cross-five-n3.txt by
 * tools/circuit_body.py: 8 products and 10 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V w0 = x[0] - x[1];
    const V w1 = w0 + x[2];
    const V w2 = x[4] - x[5];
    const V w3 = w2 - x[3];

    const V p4 = x[0] * x[5];
    const V p5 = x[2] * x[3];
    const V p6 = x[1] * w3;
    const V p7 = w1 * x[4];
    const V p8 = w0 * w2;

    const V w9 = p4 + p8;
    const V w10 = w9 - p7;
    const V w11 = p5 - p4;
    const V w12 = w9 + p6;

    const V p13 = w10 * x[6];
    const V p14 = w11 * x[7];
    const V p15 = w12 * x[8];

    out[0] = p13 + p14 + p15;
