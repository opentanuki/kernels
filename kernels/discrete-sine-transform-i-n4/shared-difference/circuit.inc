/* Generated from circuit C004228,
 * discrete-sine-transform-i-shared-difference-n4.txt by
 * tools/circuit_body.py: 0 products and 7 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 8 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V w0 = x[1] + x[2];
    const V w1 = x[0] - x[3];

    const V w2 = OT_CONSTANT(0.5877852439880371f, 0.5877852522924731) * w1;
    const V w3 = OT_CONSTANT(0.9510565400123596f, 0.9510565162951535) * w0;

    const V w4 = w2 - w3;

    const V w5 = OT_CONSTANT(1.1755704879760742f, 1.1755705045849463) * x[0];

    const V w6 = w5 - w4;

    const V w7 = OT_CONSTANT(1.9021130800247192f, 1.902113032590307) * x[2];

    const V w8 = w7 + w4;

    const V w9 = OT_CONSTANT(1.6180340051651f, 1.618033988749895) * w6;
    const V w10 = OT_CONSTANT(2.126626968383789f, 2.1266270208801) * w0;

    out[2] = w9 - w10;

    const V w12 = OT_CONSTANT(1.3143278360366821f, 1.314327780297834) * w1;
    const V w13 = OT_CONSTANT(0.6180340051651001f, 0.6180339887498949) * w8;

    out[1] = w12 - w13;
    out[0] = w6;
    out[3] = w8;
