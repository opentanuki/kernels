/* Generated from circuit C002852,
 * partial-rotation-monoid-multiplication-10-products-n2-2.txt by
 * tools/circuit_body.py: 10 products and 40 linear gates, of which 1 is a
 * weighted gate OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x, y and output out. */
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
    const V l11 = x[4] - x[6];
    const V l12 = y[2] + y[4];
    const V l13 = y[3] + y[4];
    const V l14 = y[4] + y[6];
    const V l15 = l12 + l13;
    const V l16 = y[1] + y[6];
    const V l17 = l16 - l12;
    const V l18 = l13 + l16;
    const V l19 = y[2] + y[5];
    const V l20 = l14 + l19;
    const V l21 = l15 - l20;
    const V l22 = y[0] + l18;
    const V l23 = l19 + l22;
    const V l24 = y[4] - y[6];

    const V l25 = l0 * l20;
    const V l26 = l3 * l18;
    const V l27 = l5 * l13;
    const V l28 = l6 * l17;
    const V l29 = l8 * l12;
    const V l30 = l7 * l15;
    const V l31 = l1 * l21;
    const V l32 = l10 * l23;
    const V l33 = l2 * l14;
    const V l34 = l11 * l24;

    const V l35 = OT_FMA(0.5f*l33, l34, 0.5f);
    const V l36 = l27 - l35;
    const V l37 = l36 - l30;
    const V l38 = l25 - l33 - l37;
    const V l39 = l36 - l31;
    const V l40 = l26 + l37;
    out[0] = l32 - l38 - l39 - l28;
    out[1] = l28 - l33 - l40;
    out[2] = l29 + l40;
    out[5] = l38 - l29;
    out[6] = l33 - l35;
    out[3] = l39;
    out[4] = l35;
