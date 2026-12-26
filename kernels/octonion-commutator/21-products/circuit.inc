/* Generated from circuit C000567, octonion-commutator-21-products.txt by
 * tools/circuit_body.py: 21 products and 81 linear gates, of which 30 are
 * weighted gates OT_FMA(v, u, w), with 23 separate scalings and 7 negations.
 * Inputs x, y and output out. */
    const V fa02 = x[2] + x[3];
    const V fa03 = x[2] - x[3];
    const V fa04 = x[4] + x[5];
    const V fa05 = x[4] - x[5];
    const V fa06 = x[6] + x[7];
    const V fa07 = x[6] - x[7];
    const V fa10 = x[1] + fa02;
    const V fa11 = fa03 - x[1];
    const V fa12 = x[1] - fa02;
    const V fa13 = -x[1] - fa03;
    const V fa14 = fa04 + fa06;
    const V fa15 = fa05 + fa07;
    const V fa16 = fa04 - fa06;
    const V fa17 = fa05 - fa07;
    const V fa20 = fa10 + fa14;
    const V fa21 = fa11 + fa15;
    const V fa22 = fa12 + fa16;
    const V fa23 = fa13 + fa17;
    const V fa24 = fa10 - fa14;
    const V fa25 = fa11 - fa15;
    const V fa26 = fa12 - fa16;
    const V fa27 = fa13 - fa17;
    const V fb02 = y[2] + y[3];
    const V fb03 = y[2] - y[3];
    const V fb04 = y[5] - y[4];
    const V fb05 = -y[4] - y[5];
    const V fb06 = -y[6] - y[7];
    const V fb07 = y[7] - y[6];
    const V fb10 = y[1] + fb02;
    const V fb11 = fb03 - y[1];
    const V fb12 = y[1] - fb02;
    const V fb13 = -y[1] - fb03;
    const V fb14 = fb04 + fb06;
    const V fb15 = fb05 + fb07;
    const V fb16 = fb04 - fb06;
    const V fb17 = fb05 - fb07;
    const V fb20 = fb10 + fb14;
    const V fb21 = fb11 + fb15;
    const V fb22 = fb12 + fb16;
    const V fb23 = fb13 + fb17;
    const V fb24 = fb10 - fb14;
    const V fb25 = fb11 - fb15;
    const V fb26 = fb12 - fb16;
    const V fb27 = fb13 - fb17;

    const V fm0 = fa20 * fb20;
    const V fm1 = fa21 * fb21;
    const V fm2 = fa22 * fb22;
    const V fm3 = fa23 * fb23;
    const V fm4 = fa24 * fb24;
    const V fm5 = fa25 * fb25;
    const V fm6 = fa26 * fb26;
    const V fm7 = fa27 * fb27;

    const V fp00 = OT_FMA(0.5f*fm0, fm1, 0.5f);
    const V fp01 = OT_FMA(0.5f*fm0, fm1, -0.5f);
    const V fp02 = OT_FMA(0.5f*fm2, fm3, 0.5f);
    const V fp03 = OT_FMA(0.5f*fm2, fm3, -0.5f);
    const V fp04 = OT_FMA(0.5f*fm4, fm5, 0.5f);
    const V fp05 = OT_FMA(0.5f*fm4, fm5, -0.5f);
    const V fp06 = OT_FMA(0.5f*fm6, fm7, 0.5f);
    const V fp07 = OT_FMA(0.5f*fm6, fm7, -0.5f);
    const V fp10 = OT_FMA(0.5f*fp00, fp02, 0.5f);
    const V fp11 = OT_FMA(0.5f*fp01, fp03, 0.5f);
    const V fp12 = OT_FMA(0.5f*fp00, fp02, -0.5f);
    const V fp13 = OT_FMA(0.5f*fp01, fp03, -0.5f);
    const V fp14 = OT_FMA(0.5f*fp04, fp06, 0.5f);
    const V fp15 = OT_FMA(0.5f*fp05, fp07, 0.5f);
    const V fp16 = OT_FMA(0.5f*fp04, fp06, -0.5f);
    const V fp17 = OT_FMA(0.5f*fp05, fp07, -0.5f);

    const V fq32 = x[3] * y[2];
    const V fq76 = x[7] * y[6];

    const V fd1 = fq76 - fq32;
    const V fr1 = OT_FMA(0.5f*fp11, fd1, 2);
    out[1] = OT_FMA(fp15, fr1, 2);

    const V fq31 = x[3] * y[1];
    const V fq64 = x[6] * y[4];

    const V fd2 = fq31 - fq64;
    const V fr2 = OT_FMA(2*fd2, fp12, -0.5f);
    out[2] = OT_FMA(-fp16, fr2, 2);

    const V fq21 = x[2] * y[1];
    const V fq47 = x[4] * y[7];

    const V fd3 = fq47 - fq21;
    const V fr3 = OT_FMA(0.5f*fp13, fd3, 2);
    out[3] = OT_FMA(fp17, fr3, 2);

    const V fq15 = x[1] * y[5];

    const V fr4 = OT_FMA(0.5f*fp10, fq15, -2);
    out[4] = OT_FMA(-fp14, fr4, 2);

    const V fq27 = x[2] * y[7];
    const V fq72 = x[7] * y[2];

    const V fd5 = fq72 - fq27;
    const V fr5 = OT_FMA(2*fd5, fp11, -0.5f);
    out[5] = OT_FMA(fp15, fr5, 2);

    const V fq53 = x[5] * y[3];

    const V fr6 = OT_FMA(2*fq53, fp12, -0.5f);
    out[6] = OT_FMA(fp16, fr6, 2);

    const V fq34 = x[3] * y[4];
    const V fq43 = x[4] * y[3];
    const V fq52 = x[5] * y[2];

    const V fd7 = fq34 - fq43 - fq52;
    const V fr7 = OT_FMA(0.5f*fp13, fd7, 2);
    out[7] = OT_FMA(-fp17, fr7, 2);
    out[0] = fm0 - fm0;
