/* Generated from circuit C002839,
 * partial-rotation-monoid-squaring-8-products-n2.txt by
 * tools/circuit_body.py: 8 products and 21 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x and output out. */
    const V l0 = x[3] + x[4];
    const V l1 = x[1] + x[6];
    const V l2 = x[5] + x[6];
    const V l3 = x[2] + x[4];
    const V l4 = l0 + l3;
    const V l5 = x[4] + x[6];

    const V l6 = l5 * l5;

    const V l7 = x[0] + l0 + l1 + x[2] + x[5];

    const V l8 = 2*(x[4] * x[6]);

    const V l9 = l6 - l8;

    const V l10 = l1 * l2;

    const V l11 = l10 - l9;

    const V l12 = l4 * l1;

    const V l13 = l12 - l8;

    const V l14 = l4 * l2;

    const V l15 = l14 - l8;

    const V l16 = l3 * l3;

    const V l17 = l16 + l11;

    const V l18 = l0 * l0;

    const V l19 = l18 + l11;

    const V l20 = l7 * l7;

    out[0] = l20 - l6 - l13 - l17 - l19 - l15;
    out[1] = l13;
    out[2] = l17;
    out[3] = l19;
    out[4] = l9;
    out[5] = l15;
    out[6] = l8;
