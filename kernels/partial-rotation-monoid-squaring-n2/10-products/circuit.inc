/* Generated from circuit C002873,
 * partial-rotation-monoid-squaring-10-products-n2.txt by
 * tools/circuit_body.py: 10 products and 19 linear gates, of which 4 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x and output out. */
    const V l0 = x[3] + x[2];
    const V l1 = x[1] + x[5];
    const V l2 = x[4] + x[6];
    const V l3 = OT_FMA(l0, x[4], 2);

    const V l6 = 2*(x[4] * x[6]);
    const V l7 = l2 * l2;

    out[4] = l7 - l6;

    const V l9 = l0 * x[6];
    const V l10 = l3 * x[1];

    const V l11 = l10 + l9;

    const V l12 = l3 * x[5];

    const V l13 = l12 + l9;

    const V l14 = x[1] * x[5];
    const V l15 = x[6] * l1;

    const V l16 = l14 + l15;
    const V l17 = OT_FMA(x[2], x[4], 2);

    const V l18 = x[2] * l17;

    const V l19 = l18 + l16;
    const V l20 = OT_FMA(x[3], x[4], 2);

    const V l21 = x[3] * l20;

    const V l22 = l21 + l16;
    const V fleft = l0 + l1 + x[0];
    const V fright = OT_FMA(fleft, l2, 2);

    const V ext = fleft * fright;

    out[0] = ext - l11 - l13 - l19 - l22;
    out[1] = l11;
    out[2] = l19;
    out[3] = l22;
    out[5] = l13;
    out[6] = l6;
