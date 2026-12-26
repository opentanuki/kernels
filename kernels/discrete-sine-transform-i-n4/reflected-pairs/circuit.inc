/* Generated from circuit C000636,
 * discrete-sine-transform-i-reflected-pairs-n4.txt by tools/circuit_body.py:
 * 0 products and 8 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 8 separate scalings and 0 negations. Inputs x and output out. */
    const V w0 = x[0] + x[3];
    const V w1 = x[0] - x[3];
    const V w2 = x[1] + x[2];
    const V w3 = x[1] - x[2];

    const V w4 = OT_CONSTANT(0.5877852439880371f, 0.5877852522924731) * w0;
    const V w5 = OT_CONSTANT(0.9510565400123596f, 0.9510565162951535) * w2;

    out[0] = w4 + w5;

    const V w7 = OT_CONSTANT(0.9510565400123596f, 0.9510565162951535) * w0;
    const V w8 = OT_CONSTANT(0.5877852439880371f, 0.5877852522924731) * w2;

    out[2] = w7 - w8;

    const V w10 = OT_CONSTANT(0.9510565400123596f, 0.9510565162951535) * w1;
    const V w11 = OT_CONSTANT(0.5877852439880371f, 0.5877852522924731) * w3;

    out[1] = w10 + w11;

    const V w13 = OT_CONSTANT(0.5877852439880371f, 0.5877852522924731) * w1;
    const V w14 = OT_CONSTANT(0.9510565400123596f, 0.9510565162951535) * w3;

    out[3] = w13 - w14;
