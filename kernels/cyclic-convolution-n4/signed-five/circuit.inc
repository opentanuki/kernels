/* Generated from circuit C003152, cyclic-convolution-signed-five-n4.txt by
 * tools/circuit_body.py: 5 products and 20 linear gates, of which 12 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 3 negations.
 * Inputs x, y and output out. */
    const V w0 = x[0] - x[2];
    const V w1 = x[1] - x[3];
    const V w2 = w0 - w1;
    const V w3 = OT_FMA(w2, x[2], 2);
    const V w4 = OT_FMA(x[1], w3, 0.5f);
    const V w5 = OT_FMA(-x[3], w3, 0.5f);
    const V w6 = y[1] - y[3];
    const V w7 = y[0] + y[2];
    const V w8 = w7 - w6;
    const V w9 = OT_FMA(w8, y[1], 2);
    const V w10 = OT_FMA(w8, y[3], -2);
    const V w11 = OT_FMA(-w8, y[0], 2);
    const V w12 = OT_FMA(w8, y[2], -2);

    const V w13 = w0 * w12;
    const V w14 = w4 * w9;
    const V w15 = w1 * w11;
    const V w16 = w5 * w10;
    const V w17 = w2 * w6;

    const V w18 = OT_FMA(0.5f*w14, w16, 0.5f);
    const V w19 = OT_FMA(w18, w17, 0.5f);
    const V w20 = OT_FMA(w19, w13, 0.5f);
    const V w21 = OT_FMA(w19, w15, 0.5f);
    out[1] = w21 - w16;
    out[2] = OT_FMA(-w20, w18, 2);
    out[3] = w14 - w21;
    out[0] = w20;
