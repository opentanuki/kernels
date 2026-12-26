/* Generated from circuit C000056,
 * biquaternion-multiplication-24-products-matrices.txt by
 * tools/circuit_body.py: 24 products and 56 linear gates, of which 8 are
 * weighted gates OT_FMA(v, u, w), with 8 separate scalings and 2 negations.
 * Inputs x, y and output out. */
    const V aAr = x[0] - x[5];
    const V aDr = x[0] + x[5];
    const V aBr = x[2] - x[7];
    const V aCr = -x[2] - x[7];
    const V aAi = x[4] + x[1];
    const V aDi = x[4] - x[1];
    const V aBi = x[6] + x[3];
    const V aCi = x[3] - x[6];
    const V aAs = aAr + aAi;
    const V aBs = aBr + aBi;
    const V aCs = aCr + aCi;
    const V aDs = aDr + aDi;
    const V bAr = y[0] - y[5];
    const V bDr = y[0] + y[5];
    const V bBr = y[2] - y[7];
    const V bCr = -y[2] - y[7];
    const V bAi = y[4] + y[1];
    const V bDi = y[4] - y[1];
    const V bBi = y[6] + y[3];
    const V bCi = y[3] - y[6];
    const V bAs = bAr + bAi;
    const V bBs = bBr + bBi;
    const V bCs = bCr + bCi;
    const V bDs = bDr + bDi;

    const V mArr0 = aAr * bAr;
    const V mArr1 = aBr * bCr;

    const V mArr = mArr0 + mArr1;

    const V mAii0 = aAi * bAi;
    const V mAii1 = aBi * bCi;

    const V mAii = mAii0 + mAii1;

    const V mAss0 = aAs * bAs;
    const V mAss1 = aBs * bCs;

    const V mAss = mAss0 + mAss1;
    const V Ar = mArr - mAii;
    const V Ai = mAss - mArr - mAii;

    const V mBrr0 = aAr * bBr;
    const V mBrr1 = aBr * bDr;

    const V mBrr = mBrr0 + mBrr1;

    const V mBii0 = aAi * bBi;
    const V mBii1 = aBi * bDi;

    const V mBii = mBii0 + mBii1;

    const V mBss0 = aAs * bBs;
    const V mBss1 = aBs * bDs;

    const V mBss = mBss0 + mBss1;
    const V Br = mBrr - mBii;
    const V Bi = mBss - mBrr - mBii;

    const V mCrr0 = aCr * bAr;
    const V mCrr1 = aDr * bCr;

    const V mCrr = mCrr0 + mCrr1;

    const V mCii0 = aCi * bAi;
    const V mCii1 = aDi * bCi;

    const V mCii = mCii0 + mCii1;

    const V mCss0 = aCs * bAs;
    const V mCss1 = aDs * bCs;

    const V mCss = mCss0 + mCss1;
    const V Cr = mCrr - mCii;
    const V Ci = mCss - mCrr - mCii;

    const V mDrr0 = aCr * bBr;
    const V mDrr1 = aDr * bDr;

    const V mDrr = mDrr0 + mDrr1;

    const V mDii0 = aCi * bBi;
    const V mDii1 = aDi * bDi;

    const V mDii = mDii0 + mDii1;

    const V mDss0 = aCs * bBs;
    const V mDss1 = aDs * bDs;

    const V mDss = mDss0 + mDss1;
    const V Dr = mDrr - mDii;
    const V Di = mDss - mDrr - mDii;
    out[0] = OT_FMA(0.5f*Ar, Dr, 0.5f);
    out[4] = OT_FMA(0.5f*Ai, Di, 0.5f);
    out[1] = OT_FMA(0.5f*Ai, Di, -0.5f);
    out[5] = OT_FMA(0.5f*Dr, Ar, -0.5f);
    out[2] = OT_FMA(0.5f*Br, Cr, -0.5f);
    out[6] = OT_FMA(0.5f*Bi, Ci, -0.5f);
    out[3] = OT_FMA(0.5f*Bi, Ci, 0.5f);
    out[7] = OT_FMA(-0.5f*Br, Cr, -0.5f);
