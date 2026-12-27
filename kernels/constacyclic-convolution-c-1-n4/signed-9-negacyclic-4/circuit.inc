/* Generated from circuit C002715,
 * constacyclic-convolution-signed-9-negacyclic-4.txt by
 * tools/circuit_body.py: 9 products and 23 linear gates, of which 4 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 1 negation.
 * Inputs x, y and output out. */
    const V w0 = x[2] - x[3];
    const V w1 = x[1] - x[3];
    const V w2 = x[0] - x[2];
    const V w3 = w2 - w1;
    const V w4 = OT_FMA(w3, w0, 2);
    const V w5 = y[2] - y[3];
    const V w6 = y[3] + y[1];
    const V w7 = y[2] + y[0];
    const V w8 = y[0] - y[1];
    const V w9 = w8 - w5;

    const V w10 = x[1] * y[3];
    const V w11 = x[2] * y[0];
    const V w12 = x[3] * y[1];
    const V w13 = w3 * w8;
    const V w14 = w4 * w5;
    const V w15 = x[0] * y[2];
    const V w16 = w2 * w7;
    const V w17 = w1 * w6;
    const V w18 = w0 * w9;

    const V w19 = w11 - w10 + w15 + w12;
    const V w20 = w19 - w18;
    const V w21 = OT_FMA(w16, w15, -2);
    out[0] = OT_FMA(w19, w12, -2) + w21;
    out[1] = w20 - w13 + w17 + w21;
    out[2] = w19 + w17;
    out[3] = OT_FMA(-w14, w10, 2) + w20;
