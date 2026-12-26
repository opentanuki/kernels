/* Generated from circuit C002868,
 * partial-rotation-monoid-squaring-12-products-n2.txt by
 * tools/circuit_body.py: 12 products and 16 linear gates, of which 3 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x and output out. */
    const V l0 = x[3] + x[2];
    const V l1 = x[1] + x[5];
    const V l2 = x[4] + x[6];
    const V l3 = OT_FMA(l0, x[4], 2);
    const V l4 = l0 + l1;
    const V l5 = l4 + l2;

    const V l6 = 2*(x[4] * x[6]);
    const V l7 = l2 * l2;

    out[4] = l7 - l6;

    const V l9 = l0 * x[6];
    const V l10 = l3 * x[1];

    out[1] = l10 + l9;

    const V l12 = l3 * x[5];

    out[5] = l12 + l9;

    const V l14 = x[1] * x[5];
    const V l15 = x[3] * x[2];

    const V l16 = l14 - l15;

    const V l17 = x[6] * l1;

    const V l18 = l16 + l17;

    const V l19 = l3 * x[2];

    out[2] = l19 + l18;

    const V l21 = l3 * x[3];

    out[3] = l21 + l18;
    const V l23 = OT_FMA(x[0], l5, 2);

    const V l24 = x[0] * l23;
    const V l25 = l1 * l4;

    out[0] = OT_FMA(l24 + l25, l16, -2);
    out[6] = l6;
