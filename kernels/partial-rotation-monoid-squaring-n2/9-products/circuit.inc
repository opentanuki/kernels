/* Generated from circuit C002888,
 * partial-rotation-monoid-squaring-9-products-n2.txt by
 * tools/circuit_body.py: 9 products and 19 linear gates, of which 1 is a
 * weighted gate OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x and output out. */
    const V l0 = 2*(x[4] * x[6]);

    const V A = x[3] + x[4];
    const V B = x[1] + x[6];
    const V C = x[5] + x[6];
    const V D = x[2] + x[4];
    const V t = A + D;

    const V l6 = t * B;
    const V l7 = t * C;
    const V l8 = A * A;
    const V l9 = B * C;
    const V l10 = D * D;
    const V l11 = x[4] * x[4];
    const V l12 = x[6] * x[6];

    const V l13 = l12 + l11;
    const V s0 = l9 - l13;
    out[1] = l6 - l0;
    const V s2 = l7 - l0;
    out[2] = l10 + s0;
    const V s4 = l8 + s0;
    const V f = x[0] + B + x[3] + x[5];
    const V r = OT_FMA(f, D, 2);

    const V ext = f * r;

    out[0] = ext - l6 - l9 - s2 - s4;
    out[3] = s4;
    out[4] = l13;
    out[5] = s2;
    out[6] = l0;
