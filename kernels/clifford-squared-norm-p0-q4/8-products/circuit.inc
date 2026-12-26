/* Generated from circuit C001622, clifford-squared-norm-8-products-p0-q4.txt
 * by tools/circuit_body.py: 8 products and 23 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V s0 = x[0] + x[1];
    const V s1 = x[0] - x[1];

    const V p2 = s0 * s1;

    const V s3 = x[3] + x[2];
    const V s4 = x[3] - x[2];

    const V p5 = s3 * s4;

    const V s6 = x[5] + x[4];
    const V s7 = x[5] - x[4];

    const V p8 = s6 * s7;

    const V s9 = x[6] + x[7];
    const V s10 = x[6] - x[7];

    const V p11 = s9 * s10;

    const V s12 = x[9] + x[8];
    const V s13 = x[9] - x[8];

    const V p14 = s12 * s13;

    const V s15 = x[10] + x[11];
    const V s16 = x[10] - x[11];

    const V p17 = s15 * s16;

    const V s18 = x[12] + x[13];
    const V s19 = x[12] - x[13];

    const V p20 = s18 * s19;

    const V s21 = x[15] + x[14];
    const V s22 = x[15] - x[14];

    const V p23 = s21 * s22;

    out[0] = p2 + p5 + p8 + p11 + p14 + p17 + p20 + p23;
