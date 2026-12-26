/* Generated from circuit C002857,
 * partial-rotation-monoid-squaring-8-products-n2-2.txt by
 * tools/circuit_body.py: 8 products and 20 linear gates, of which 1 is a
 * weighted gate OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x and output out. */
    const V l0 = 2*(x[4] * x[6]);

    const V w = x[4] + x[6];
    const V A = x[3] + x[4];
    const V B = x[1] + x[6];
    const V C = x[5] + x[6];
    const V D = x[2] + x[4];
    const V t = A + D;

    const V l7 = w * w;

    const V l8 = l7 - l0;

    const V l9 = t * B;
    const V l10 = t * C;
    const V l11 = A * A;
    const V l12 = B * C;
    const V l13 = D * D;

    const V s0 = l12 - l8;
    out[1] = l9 - l0;
    const V s2 = l10 - l0;
    out[2] = l13 + s0;
    const V s4 = l11 + s0;
    const V f = x[0] + B + x[3] + x[5];
    const V r = OT_FMA(f, D, 2);

    const V ext = f * r;

    out[0] = ext - l9 - l12 - s2 - s4;
    out[3] = s4;
    out[4] = l8;
    out[5] = s2;
    out[6] = l0;
