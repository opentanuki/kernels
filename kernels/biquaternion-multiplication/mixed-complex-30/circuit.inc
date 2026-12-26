/* Generated from circuit C000396,
 * biquaternion-multiplication-mixed-complex-30.txt by tools/circuit_body.py:
 * 30 products and 52 linear gates, of which 8 are weighted gates OT_FMA(v,
 * u, w), with 8 separate scalings and 0 negations. Inputs x, y and output
 * out. */
    const V aAr = x[0] - x[5];
    const V aAi = x[4] + x[1];
    const V aBr = x[2] - x[7];
    const V aBi = x[6] + x[3];
    const V aCr = x[2] + x[7];
    const V aCi = x[6] - x[3];
    const V aDr = x[0] + x[5];
    const V aDi = x[4] - x[1];
    const V bAr = y[0] - y[5];
    const V bAi = y[4] + y[1];
    const V bBr = y[2] - y[7];
    const V bBi = y[6] + y[3];
    const V bCr = y[2] + y[7];
    const V bCi = y[6] - y[3];
    const V bDr = y[0] + y[5];
    const V bDi = y[4] - y[1];

    const V pArr0 = aAr * bAr;
    const V pAii0 = aAi * bAi;
    const V pAri0 = aAr * bAi;
    const V pAir0 = aAi * bAr;
    const V pArr1 = aBr * bCr;
    const V pAii1 = aBi * bCi;
    const V pAri1 = aBr * bCi;
    const V pAir1 = aBi * bCr;

    const V Arr = pArr0 - pArr1;
    const V Aii = pAii0 - pAii1;
    const V Ari = pAri0 - pAri1;
    const V Air = pAir0 - pAir1;
    const V Ar = Arr - Aii;
    const V Ai = Ari + Air;

    const V pBrr0 = aAr * bBr;
    const V pBii0 = aAi * bBi;
    const V pBri0 = aAr * bBi;
    const V pBir0 = aAi * bBr;
    const V pBrr1 = aBr * bDr;
    const V pBii1 = aBi * bDi;
    const V pBri1 = aBr * bDi;
    const V pBir1 = aBi * bDr;

    const V Brr = pBrr0 + pBrr1;
    const V Bii = pBii0 + pBii1;
    const V Bri = pBri0 + pBri1;
    const V Bir = pBir0 + pBir1;
    const V Br = Brr - Bii;
    const V Bi = Bri + Bir;

    const V pCrr0 = aCr * bAr;
    const V pCii0 = aCi * bAi;
    const V pCri0 = aCr * bAi;
    const V pCir0 = aCi * bAr;
    const V pCrr1 = aDr * bCr;
    const V pCii1 = aDi * bCi;
    const V pCri1 = aDr * bCi;
    const V pCir1 = aDi * bCr;

    const V Crr = pCrr0 + pCrr1;
    const V Cii = pCii0 + pCii1;
    const V Cri = pCri0 + pCri1;
    const V Cir = pCir0 + pCir1;
    const V Cr = Crr - Cii;
    const V Ci = Cri + Cir;
    const V aCs = aCr + aCi;
    const V bBs = bBr + bBi;

    const V pDrr0 = aCr * bBr;
    const V pDii0 = aCi * bBi;
    const V pDss0 = aCs * bBs;

    const V aDs = aDr + aDi;
    const V bDs = bDr + bDi;

    const V pDrr1 = aDr * bDr;
    const V pDii1 = aDi * bDi;
    const V pDss1 = aDs * bDs;

    const V Drr = pDrr1 - pDrr0;
    const V Dii = pDii1 - pDii0;
    const V Dss = pDss1 - pDss0;
    const V Dr = Drr - Dii;
    const V Di = Dss - Drr - Dii;
    out[0] = OT_FMA(0.5f*Ar, Dr, 0.5f);
    out[5] = OT_FMA(0.5f*Dr, Ar, -0.5f);
    out[4] = OT_FMA(0.5f*Ai, Di, 0.5f);
    out[1] = OT_FMA(0.5f*Ai, Di, -0.5f);
    out[2] = OT_FMA(0.5f*Br, Cr, 0.5f);
    out[7] = OT_FMA(0.5f*Cr, Br, -0.5f);
    out[6] = OT_FMA(0.5f*Bi, Ci, 0.5f);
    out[3] = OT_FMA(0.5f*Bi, Ci, -0.5f);
