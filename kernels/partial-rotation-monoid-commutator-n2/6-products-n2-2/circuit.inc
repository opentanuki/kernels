/* Generated from circuit C003914,
 * partial-rotation-monoid-commutator-6-products-n2-2.txt by
 * tools/circuit_body.py: 6 products and 11 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 2 negations.
 * Inputs x, y and output out. */
    const V l0 = x[3] - x[2];
    const V l1 = x[1] + x[6];
    const V l2 = x[5] - x[1];
    const V l3 = y[3] - y[2];
    const V l4 = y[1] + y[6];
    const V l5 = y[5] - y[1];

    const V l6 = l1 * l5;
    const V l7 = l2 * l4;

    const V l8 = l6 - l7;

    const V l9 = l0 * l5;
    const V l10 = l2 * l3;

    const V l11 = l9 - l10;

    const V l12 = l0 * l4;
    const V l13 = l1 * l3;

    const V l14 = l12 - l13;
    out[5] = -l11 - l14;
    const V l17 = l8 - l8;
    out[2] = -l8;
    out[0] = l11;
    out[1] = l14;
    out[3] = l8;
    out[4] = l17;
    out[6] = l17;
