/* Generated from circuit C000629,
 * discrete-sine-transform-i-mirror-sums-n4.txt by tools/circuit_body.py: 0
 * products and 10 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 6 separate scalings and 0 negations. Inputs x and output out. */
    const V w0 = x[0] + x[3];
    const V w1 = x[0] - x[3];
    const V w2 = x[1] + x[2];
    const V w3 = x[1] - x[2];
    const V w4 = w0 - w2;

    const V w5 = OT_CONSTANT(0.5877852439880371f, 0.5877852522924731) * w4;

    const V w6 = w1 + w3;

    const V w7 = OT_CONSTANT(0.5877852439880371f, 0.5877852522924731) * w6;
    const V w8 = OT_CONSTANT(1.538841724395752f, 1.5388417685876268) * w2;

    out[0] = w5 + w8;

    const V w10 = OT_CONSTANT(0.3632712662220001f, 0.36327126400268045) * w0;

    out[2] = w5 + w10;

    const V w12 = OT_CONSTANT(0.3632712662220001f, 0.36327126400268045) * w1;

    out[1] = w7 + w12;

    const V w14 = OT_CONSTANT(1.538841724395752f, 1.5388417685876268) * w3;

    out[3] = w7 - w14;
