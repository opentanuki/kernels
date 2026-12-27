/* Generated from circuit C002701,
 * constacyclic-convolution-quadratic-9-negacyclic-4.txt by
 * tools/circuit_body.py: 9 products and 24 linear gates, of which 2 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w0 = x[0] + x[1];
    const V w1 = x[2] + x[3];
    const V w2 = y[0] + y[1];
    const V w3 = y[2] + y[3];

    const V w4 = x[0] * y[0];
    const V w5 = x[2] * y[2];

    const V w6 = x[0] + x[2];
    const V w7 = y[0] + y[2];

    const V w8 = w6 * w7;
    const V w9 = x[1] * y[1];
    const V w10 = x[3] * y[3];

    const V w11 = x[1] + x[3];
    const V w12 = y[1] + y[3];

    const V w13 = w11 * w12;
    const V w14 = w0 * w2;
    const V w15 = w1 * w3;

    const V w16 = w0 + w1;
    const V w17 = w2 + w3;

    const V w18 = w16 * w17;

    const V w19 = w4 + w9;
    const V w20 = w5 + w10;
    const V w21 = w19 - w20;
    const V w22 = w8 - w19 - w20;
    out[0] = OT_FMA(w21, w10, 2) - w13;
    out[2] = OT_FMA(w22, w9, 2);
    out[1] = w14 - w15 - w21;
    out[3] = w18 - w22 - w13 - w14 - w15;
