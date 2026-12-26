/* Generated from circuit C000005, quaternion-multiplication-9-products.txt
 * by tools/circuit_body.py: 9 products and 23 linear gates, of which 3 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 1 negation.
 * Inputs x, y and output out. */
    const V ag1 = x[2] + x[1];
    const V ag2 = x[3] + x[0];
    const V ag3 = x[3] - x[2];
    const V ag4 = ag2 - ag1;
    const V ag5 = OT_FMA(-ag4, ag3, 2);
    const V bg1 = y[1] + y[0];
    const V bg2 = y[2] + y[0];
    const V bg3 = y[3] - y[1];
    const V bg4 = y[3] + y[2];
    const V bg5 = bg3 - bg2;

    const V m0 = ag3 * bg5;
    const V m1 = x[2] * y[3];
    const V m2 = x[1] * y[0];
    const V m3 = ag5 * bg1;
    const V m4 = x[0] * y[1];
    const V m5 = x[3] * y[2];
    const V m6 = ag1 * bg2;
    const V m7 = ag2 * bg3;
    const V m8 = ag4 * bg4;

    const V og0 = m1 + m4;
    const V og1 = og0 - m5;
    const V og2 = m2 + og1;
    const V og3 = OT_FMA(m7, m4, 2);
    const V og4 = m6 - m2;
    const V og5 = og4 + og1;
    const V og6 = OT_FMA(m0, og0, 2);
    const V og7 = og3 + og5;
    const V og8 = og7 - og6;
    const V og9 = m8 - og3;
    const V og10 = og9 + og5;
    const V og11 = og2 - m3;
    const V og12 = og11 - og6;
    out[0] = og12;
    out[1] = og2;
    out[2] = og10;
    out[3] = og8;
