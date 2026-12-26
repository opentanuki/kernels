/* Generated from circuit C002843,
 * partial-rotation-monoid-multiplication-11-products-n2.txt by
 * tools/circuit_body.py: 11 products and 38 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V l0 = x[2] + x[4];
    const V l1 = x[1] + x[6];
    const V l2 = x[4] + x[6];
    const V l3 = x[5] + x[6];
    const V l4 = x[3] + x[4];
    const V l5 = l1 + l4;
    const V l6 = l3 + l4;
    const V l7 = l3 + l5;
    const V l8 = l0 + l7;
    const V l9 = l2 - x[0];
    const V l10 = l8 - l9;
    const V l11 = y[2] + y[4];
    const V l12 = y[3] + y[4];
    const V l13 = y[4] + y[6];
    const V l14 = l11 + l12;
    const V l15 = y[1] + y[6];
    const V l16 = l15 - l11;
    const V l17 = l12 + l15;
    const V l18 = y[2] + y[5];
    const V l19 = l13 + l18;
    const V l20 = l19 - l14;
    const V l21 = y[0] + l17;
    const V l22 = l18 + l21;

    const V l23 = l0 * l19;
    const V l24 = l3 * l17;
    const V l25 = l5 * l12;
    const V l26 = l6 * l16;
    const V l27 = l8 * l11;
    const V l28 = l7 * l14;
    const V l29 = l1 * l20;
    const V l30 = l10 * l22;
    const V l31 = l2 * l13;
    const V l32 = x[4] * y[4];
    const V l33 = x[6] * y[6];

    const V l34 = l32 + l33;
    const V l35 = l34 - l25;
    const V l36 = l28 + l35;
    const V l37 = l23 + l36 - l31;
    const V l38 = l29 - l35;
    const V l39 = l24 - l36;
    out[0] = l30 - l37 - l38 - l26;
    out[1] = l26 - l31 - l39;
    out[2] = l27 + l39;
    out[5] = l37 - l27;
    out[6] = l31 - l34;
    out[3] = l38;
    out[4] = l34;
