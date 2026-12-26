/* Generated from circuit C002836,
 * partial-rotation-monoid-multiplication-13-products-n2.txt by
 * tools/circuit_body.py: 13 products and 30 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V l0 = x[3] + x[4];
    const V l1 = x[1] + x[6];
    const V l2 = x[5] + x[6];
    const V l3 = x[2] + x[4];
    const V l4 = y[3] + y[4];
    const V l5 = y[1] + y[6];
    const V l6 = y[5] + y[6];
    const V l7 = y[2] + y[4];

    const V l8 = l0 * l4;
    const V l9 = l1 * l6;

    const V l10 = l8 + l9;

    const V l11 = l0 * l5;
    const V l12 = l1 * l7;

    const V l13 = l11 + l12;

    const V l14 = l2 * l4;
    const V l15 = l3 * l6;

    const V l16 = l14 + l15;

    const V l17 = l2 * l5;
    const V l18 = l3 * l7;

    const V l19 = l17 + l18;
    const V l20 = x[0] + l0 + l1 + x[2] + x[5];
    const V l21 = y[0] + l4 + l5 + y[2] + y[5];

    const V l22 = x[4] * y[4];
    const V l23 = x[6] * y[6];

    const V l24 = l22 + l23;

    const V l25 = x[4] * y[6];
    const V l26 = x[6] * y[4];

    const V l27 = l25 + l26;
    out[1] = l13 - l27;
    const V l29 = l19 - l24;
    out[3] = l10 - l24;
    const V l31 = l16 - l27;

    const V l32 = l20 * l21;

    out[0] = l32 - l10 - l13 - l29 - l31;
    out[2] = l29;
    out[4] = l24;
    out[5] = l31;
    out[6] = l27;
