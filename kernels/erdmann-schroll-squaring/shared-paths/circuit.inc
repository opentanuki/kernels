/* Generated from circuit C002816, erdmann-schroll-squaring-shared-paths.txt
 * by tools/circuit_body.py: 19 products and 12 linear gates, of which 2 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x and output out. */
    const V t = x[0] + x[1];
    const V q = x[5] + x[6];
    const V h = 2*x[0];

    const V b = x[2] * x[3];
    const V w4 = x[2] * x[8];
    const V w5 = x[3] * x[7];

    const V w = w4 + w5;

    out[0] = x[0] * x[0];
    out[1] = x[1] * x[1];
    out[2] = t * x[2];
    out[3] = t * x[3];
    out[4] = h * x[4];
    const V w12 = h * x[5];

    out[5] = w12 + b;

    const V w14 = x[1] * x[6];

    out[6] = OT_FMA(b, w14, 2);

    const V w16 = t * x[7];
    const V w17 = q * x[2];

    out[7] = w16 + w17;

    const V w19 = t * x[8];
    const V w20 = q * x[3];

    out[8] = w19 + w20;

    const V w22 = h * x[9];
    const V w23 = x[4] * x[4];
    const V w24 = x[5] * x[5];

    out[9] = w22 + w + w23 + w24;

    const V w26 = x[1] * x[10];
    const V w27 = x[6] * x[6];

    out[10] = OT_FMA(w, w26, 2) + w27;
