/* Generated from circuit C000006, quaternion-multiplication-10-products.txt
 * by tools/circuit_body.py: 10 products and 21 linear gates, of which 4 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V ag1 = x[1] + x[0];
    const V ag2 = x[2] + x[0];
    const V ag3 = x[3] - x[1];
    const V ag4 = x[3] - x[2];
    const V bg1 = y[1] - y[0];
    const V bg2 = y[2] - y[1];
    const V bg3 = y[3] + y[0];
    const V bg4 = y[3] + y[2];

    const V m0 = ag1 * bg4;
    const V m1 = ag4 * bg4;
    const V m2 = x[2] * y[1];
    const V m3 = ag2 * bg2;
    const V m4 = ag4 * bg1;
    const V m5 = ag1 * bg1;
    const V m6 = ag3 * bg3;
    const V m7 = x[1] * y[0];
    const V m8 = x[3] * y[3];
    const V m9 = x[0] * y[2];

    const V og0 = m9 - m2;
    const V og1 = og0 - m8;
    const V og2 = og1 + m7;
    const V og3 = m6 + og2;
    const V og4 = og2 - m3;
    const V og5 = m0 + og3;
    const V og6 = OT_FMA(og5, m9, -2);
    const V og7 = m4 + og3;
    const V og8 = OT_FMA(og7, m2, 2);
    const V og9 = og4 - m1;
    const V og10 = OT_FMA(og9, m8, 2);
    const V og11 = og4 - m5;
    const V og12 = OT_FMA(og11, m7, -2);
    out[0] = og12;
    out[1] = og10;
    out[2] = og8;
    out[3] = og6;
