/* Generated from circuit C002851,
 * erdmann-schroll-squaring-vertex-doubles.txt by tools/circuit_body.py: 19
 * products and 12 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 2 separate scalings and 0 negations. Inputs x and output out. */
    const V t = x[0] + x[1];
    const V q = x[5] + x[6];
    const V h = 2*x[0];
    const V g = 2*x[1];

    const V b = x[2] * x[3];
    const V w5 = x[2] * x[8];
    const V w6 = x[3] * x[7];

    const V w = w5 + w6;

    out[0] = x[0] * x[0];
    out[1] = x[1] * x[1];
    out[2] = t * x[2];
    out[3] = t * x[3];
    out[4] = h * x[4];
    const V w13 = h * x[5];

    out[5] = w13 + b;

    const V w15 = g * x[6];

    out[6] = w15 + b;

    const V w17 = t * x[7];
    const V w18 = q * x[2];

    out[7] = w17 + w18;

    const V w20 = t * x[8];
    const V w21 = q * x[3];

    out[8] = w20 + w21;

    const V w23 = h * x[9];
    const V w24 = x[4] * x[4];
    const V w25 = x[5] * x[5];

    out[9] = w23 + w + w24 + w25;

    const V w27 = g * x[10];
    const V w28 = x[6] * x[6];

    out[10] = w27 + w + w28;
