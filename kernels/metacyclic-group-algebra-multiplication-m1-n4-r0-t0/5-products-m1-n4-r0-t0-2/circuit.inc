/* Generated from circuit C003833,
 * metacyclic-group-algebra-multiplication-5-products-m1-n4-r0-t0-2.txt by
 * tools/circuit_body.py: 5 products and 20 linear gates, of which 7 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 1 negation.
 * Inputs x, y and output out. */
    const V w0 = x[0] - x[2];
    const V w1 = x[1] - x[3];
    const V w2 = w0 - w1;
    const V w3 = OT_FMA(x[2], w2, 0.5f);
    const V w4 = w3 + x[1];
    const V w5 = w3 - x[3];
    const V w6 = y[1] - y[3];
    const V w7 = y[0] + y[2];
    const V w8 = w7 - w6;
    const V w9 = OT_FMA(w8, y[1], 2);
    const V w10 = OT_FMA(w8, y[3], -2);
    const V w11 = OT_FMA(y[0], w8, -0.5f);
    const V w12 = OT_FMA(-y[2], w8, 0.5f);

    const V w13 = w0 * w12;
    const V w14 = w4 * w9;
    const V w15 = w1 * w11;
    const V w16 = w5 * w10;
    const V w17 = w2 * w6;

    const V w18 = w14 + w16;
    const V w19 = w18 + w17;
    const V o0 = OT_FMA(w13, w19, 0.5f);
    const V w21 = OT_FMA(w15, w19, 0.5f);
    out[1] = w21 - w16;
    out[2] = w18 - o0;
    out[3] = w14 - w21;
    out[0] = o0;
