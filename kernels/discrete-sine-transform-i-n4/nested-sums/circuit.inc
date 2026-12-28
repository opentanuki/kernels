/* Generated from circuit C004239,
 * discrete-sine-transform-i-nested-sums-n4.txt by tools/circuit_body.py: 0
 * products and 7 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 7 separate scalings and 0 negations. Inputs x and output out. */
    const V w0 = OT_CONSTANT(1.6180340051651f, 1.618033988749895) * x[3];

    const V w1 = x[1] - w0;

    const V w2 = OT_CONSTANT(0.6180340051651001f, 0.6180339887498949) * x[0];

    const V w3 = w2 + x[2];
    const V w4 = w3 - w1;

    const V w5 = OT_CONSTANT(0.4472135901451111f, 0.4472135954999579) * w4;

    const V w6 = x[0] - w5;

    const V w7 = OT_CONSTANT(1.3143278360366821f, 1.314327780297834) * w6;

    const V w8 = w5 - x[3];

    const V w9 = OT_CONSTANT(2.126626968383789f, 2.1266270208801) * w8;
    const V w10 = OT_CONSTANT(1.9021130800247192f, 1.902113032590307) * w3;

    out[0] = w10 - w9;

    const V w12 = OT_CONSTANT(1.1755704879760742f, 1.1755705045849463) * w1;

    out[2] = w7 - w12;
    out[1] = w7;
    out[3] = w9;
