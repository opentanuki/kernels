/* Generated from circuit C011745,
 * characteristic-polynomial-5-products-n2.txt by tools/circuit_body.py: 5
 * products and 5 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 1 separate scaling and 2 negations. Inputs x and output out. */
    const V w0 = x[0] + x[3];

    const V w1 = x[0] * x[0];
    const V w2 = x[1] * x[2];

    const V w3 = w1 + w2;

    const V w10 = x[2] * x[1];
    const V w11 = x[3] * x[3];

    const V w12 = w10 + w11;
    const V w13 = w3 + w12;

    const V w14 = w0 * w0;

    const V w15 = w13 - w14;
    const V w16 = 0.5f*w15;
    out[0] = -w16;
    out[1] = -w0;
