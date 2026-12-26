/* Generated from circuit C002825,
 * partial-rotation-monoid-multiplication-10-products-n2.txt by
 * tools/circuit_body.py: 10 products and 43 linear gates, of which 2 are
 * weighted gates OT_FMA(v, u, w), with 2 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V l0 = x[3] + x[4];
    const V l1 = x[1] + x[6];
    const V l2 = x[5] + x[6];
    const V l3 = x[2] + x[4];
    const V l4 = y[3] + y[4];
    const V l5 = y[1] + y[6];
    const V l6 = y[5] + y[6];
    const V l7 = y[2] + y[4];
    const V l8 = l2 + l3;
    const V l9 = l8 - l0;
    const V l10 = l0 - l2;
    const V l11 = l1 - l9;
    const V l12 = l5 + l4;
    const V l13 = l7 - l12;
    const V l14 = l7 - l5;
    const V l15 = l13 + l6;

    const V l16 = l0 * l4;
    const V l17 = l1 * l6;
    const V l18 = l11 * l7;
    const V l19 = l3 * l15;
    const V l20 = l8 * l12;
    const V l21 = l9 * l13;
    const V l22 = l10 * l14;

    const V l23 = l21 - l16;
    const V l24 = l23 + l22;
    const V l25 = l23 + l20;
    const V l26 = l16 + l17;
    const V l27 = l25 + l18;
    const V l28 = l19 - l24;
    const V l29 = l24 + l20;
    const V l30 = x[0] + l8 + x[1] + x[3];
    const V l31 = y[0] + l12 + y[2] + y[5];
    const V l32 = x[4] + x[6];
    const V l33 = y[4] + y[6];

    const V l34 = l32 * l33;

    const V l35 = x[4] - x[6];
    const V l36 = y[4] - y[6];

    const V l37 = l35 * l36;

    const V l38 = OT_FMA(0.5f*l34, l37, 0.5f);
    const V l39 = OT_FMA(0.5f*l34, l37, -0.5f);
    out[1] = l27 - l39;
    const V l41 = l29 - l38;
    out[3] = l26 - l38;
    const V l43 = l28 - l39;

    const V l44 = l30 * l31;

    out[0] = l44 - l26 - l27 - l41 - l43;
    out[2] = l41;
    out[4] = l38;
    out[5] = l43;
    out[6] = l39;
