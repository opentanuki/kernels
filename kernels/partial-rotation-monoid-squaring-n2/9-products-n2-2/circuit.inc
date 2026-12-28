/* Generated from circuit C003943,
 * partial-rotation-monoid-squaring-9-products-n2-2.txt by
 * tools/circuit_body.py: 9 products and 19 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x and output out. */
    const V l0 = x[2] + x[4];
    const V l1 = l0 + x[3];
    const V l2 = x[5] + x[6];
    const V l3 = x[1] + x[6];
    const V l4 = l1 + x[4];
    const V l5 = x[3] - x[2];
    const V l6 = l1 + x[0] + x[1] + l2;

    const V l7 = 2*(x[4] * x[6]);
    const V l8 = x[4] * x[4];
    const V l9 = x[6] * x[6];

    const V l10 = l8 + l9;

    const V l11 = l0 * l0;
    const V l12 = l3 * l2;

    const V l13 = l11 + l12;
    const V l14 = l13 - l10;

    const V l15 = l4 * l5;

    const V l16 = l14 + l15;

    const V l17 = l4 * l3;

    out[1] = l17 - l7;

    const V l19 = l4 * l2;

    const V l20 = l19 - l7;

    const V l21 = l6 * l6;

    out[0] = l21 - l13 - l16 - l17 - l20;
    out[2] = l14;
    out[3] = l16;
    out[4] = l10;
    out[5] = l20;
    out[6] = l7;
