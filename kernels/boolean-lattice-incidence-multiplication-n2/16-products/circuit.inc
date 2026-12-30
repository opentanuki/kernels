/* Generated from circuit C012343,
 * boolean-lattice-incidence-multiplication-16-products-n2.txt by
 * tools/circuit_body.py: 16 products and 7 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V p0_0 = x[0] * y[0];
    out[0] = p0_0;
    const V p0_1 = x[0] * y[1];
    const V p1_4 = x[1] * y[4];

    out[1] = p0_1 + p1_4;

    const V p0_2 = x[0] * y[2];
    const V p2_6 = x[2] * y[6];

    out[2] = p0_2 + p2_6;

    const V p0_3 = x[0] * y[3];
    const V p1_5 = x[1] * y[5];
    const V p2_7 = x[2] * y[7];
    const V p3_8 = x[3] * y[8];

    out[3] = p0_3 + p1_5 + p2_7 + p3_8;

    const V p4_4 = x[4] * y[4];
    out[4] = p4_4;
    const V p4_5 = x[4] * y[5];
    const V p5_8 = x[5] * y[8];

    out[5] = p4_5 + p5_8;

    const V p6_6 = x[6] * y[6];
    out[6] = p6_6;
    const V p6_7 = x[6] * y[7];
    const V p7_8 = x[7] * y[8];

    out[7] = p6_7 + p7_8;

    const V p8_8 = x[8] * y[8];
    out[8] = p8_8;
