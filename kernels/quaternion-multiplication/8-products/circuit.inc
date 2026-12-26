/* Generated from circuit C000004, quaternion-multiplication-8-products.txt
 * by tools/circuit_body.py: 8 products and 25 linear gates, of which 6 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 1 negation.
 * Inputs x, y and output out. */
    const V ag1 = x[2] - x[0];
    const V ag2 = x[2] + x[1];
    const V ag3 = x[3] + x[0];
    const V ag4 = x[3] - x[1];
    const V ag5 = ag1 + ag4;
    const V ag6 = OT_FMA(ag5, x[0], 2);
    const V ag7 = OT_FMA(ag5, x[1], 2);
    const V bg1 = y[1] - y[0];
    const V bg2 = y[2] + y[0];
    const V bg3 = y[3] + y[1];
    const V bg4 = y[3] - y[2];
    const V bg5 = bg1 + bg4;
    const V bg6 = OT_FMA(bg5, y[0], 2);
    const V bg7 = OT_FMA(-bg5, y[3], 2);

    const V m0 = x[3] * bg3;
    const V m1 = x[2] * bg2;
    const V m2 = ag4 * bg1;
    const V m3 = ag2 * bg7;
    const V m4 = ag3 * bg6;
    const V m5 = ag1 * bg4;
    const V m6 = ag6 * y[0];
    const V m7 = ag7 * y[3];

    const V og0 = m1 + m0;
    const V og1 = og0 - m7;
    const V og2 = og0 - m6;
    const V og3 = m3 + og1;
    const V og4 = og3 - m2;
    const V og5 = OT_FMA(og4, m1, -2);
    const V og6 = og1 + m5;
    const V og7 = m4 + m5;
    const V og8 = og7 + og2;
    const V og9 = OT_FMA(og8, m0, -2);
    const V og10 = m2 - og2;
    out[0] = og10;
    out[1] = og9;
    out[2] = og6;
    out[3] = og5;
