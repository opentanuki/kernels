/* Generated from circuit C004322, sedenion-squaring-30-products-2.txt by
 * tools/circuit_body.py: 30 products and 18 linear gates, of which 2 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 1 negation.
 * Inputs x and output out. */
    const V t = 2*x[0];
    const V u = x[0] - x[1];
    const V v = x[1] - x[2];
    const V r = OT_FMA(u, v, 2);
    const V s = OT_FMA(-x[2], u, 2);

    const V p = u * r;
    const V q = x[2] * s;

    const V h = p + q;

    const V z3 = x[3] * x[3];
    const V z4 = x[4] * x[4];
    const V z5 = x[5] * x[5];
    const V z6 = x[6] * x[6];
    const V z7 = x[7] * x[7];
    const V z8 = x[8] * x[8];
    const V z9 = x[9] * x[9];
    const V z10 = x[10] * x[10];
    const V z11 = x[11] * x[11];
    const V z12 = x[12] * x[12];
    const V z13 = x[13] * x[13];
    const V z14 = x[14] * x[14];
    const V z15 = x[15] * x[15];

    const V r0 = z3 + z4;
    const V r1 = z5 + z6;
    const V r2 = z7 + z8;
    const V r3 = z9 + z10;
    const V r4 = z11 + z12;
    const V r5 = z13 + z14;
    const V r6 = r0 + r1;
    const V r7 = r2 + r3;
    const V r8 = r4 + r5;
    const V r9 = r6 + r7;
    const V r10 = r8 + z15;
    const V r11 = r9 + r10;
    out[0] = h - r11;

    out[1] = t * x[1];
    out[2] = t * x[2];
    out[3] = t * x[3];
    out[4] = t * x[4];
    out[5] = t * x[5];
    out[6] = t * x[6];
    out[7] = t * x[7];
    out[8] = t * x[8];
    out[9] = t * x[9];
    out[10] = t * x[10];
    out[11] = t * x[11];
    out[12] = t * x[12];
    out[13] = t * x[13];
    out[14] = t * x[14];
    out[15] = t * x[15];
