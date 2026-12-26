/* Generated from circuit C002847,
 * erdmann-schroll-squaring-five-path-products.txt by tools/circuit_body.py:
 * 18 products and 17 linear gates, of which 2 are weighted gates OT_FMA(v,
 * u, w), with 1 separate scaling and 0 negations. Inputs x and output out. */
    const V w0 = x[0] + x[1];
    const V w1 = x[5] + x[6];
    const V h = 2*x[0];

    const V b = x[2] * x[3];

    const V w4 = w0 - x[2];
    const V w5 = w1 + x[8];

    const V p = x[3] * x[7];
    const V q = x[2] * x[8];

    const V w8 = w4 - x[3];

    const V r = w8 * w1;
    const V s = w4 * w5;

    const V w11 = w5 + x[7];

    const V t = w0 * w11;

    const V w13 = q + s;
    const V w14 = p + q;

    out[0] = x[0] * x[0];
    out[1] = x[1] * x[1];
    out[2] = w0 * x[2];
    out[3] = w0 * x[3];
    out[4] = h * x[4];
    const V w20 = h * x[5];

    out[5] = w20 + b;

    const V w22 = x[1] * x[6];

    out[6] = OT_FMA(b, w22, 2);
    out[7] = t - w13;
    out[8] = w13 - r;

    const V w26 = h * x[9];
    const V w27 = x[4] * x[4];
    const V w28 = x[5] * x[5];

    out[9] = w26 + w14 + w27 + w28;

    const V w30 = x[1] * x[10];
    const V w31 = x[6] * x[6];

    out[10] = OT_FMA(w14, w30, 2) + w31;
