/* Generated from circuit C000055,
 * biquaternion-multiplication-32-products.txt by tools/circuit_body.py: 32
 * products and 48 linear gates, of which 8 are weighted gates OT_FMA(v, u,
 * w), with 8 separate scalings and 2 negations. Inputs x, y and output out. */
    const V aAr = x[0] - x[5];
    const V aDr = x[0] + x[5];
    const V aBr = x[2] - x[7];
    const V aCr = -x[2] - x[7];
    const V aAi = x[4] + x[1];
    const V aDi = x[4] - x[1];
    const V aBi = x[6] + x[3];
    const V aCi = x[3] - x[6];
    const V bAr = y[0] - y[5];
    const V bDr = y[0] + y[5];
    const V bBr = y[2] - y[7];
    const V bCr = -y[2] - y[7];
    const V bAi = y[4] + y[1];
    const V bDi = y[4] - y[1];
    const V bBi = y[6] + y[3];
    const V bCi = y[3] - y[6];

    const V mArr0 = aAr * bAr;
    const V mArr1 = aBr * bCr;

    const V mArr = mArr0 + mArr1;

    const V mAii0 = aAi * bAi;
    const V mAii1 = aBi * bCi;

    const V mAii = mAii0 + mAii1;

    const V mAri0 = aAr * bAi;
    const V mAri1 = aBr * bCi;

    const V mAri = mAri0 + mAri1;

    const V mAir0 = aAi * bAr;
    const V mAir1 = aBi * bCr;

    const V mAir = mAir0 + mAir1;
    const V Ar = mArr - mAii;
    const V Ai = mAri + mAir;

    const V mBrr0 = aAr * bBr;
    const V mBrr1 = aBr * bDr;

    const V mBrr = mBrr0 + mBrr1;

    const V mBii0 = aAi * bBi;
    const V mBii1 = aBi * bDi;

    const V mBii = mBii0 + mBii1;

    const V mBri0 = aAr * bBi;
    const V mBri1 = aBr * bDi;

    const V mBri = mBri0 + mBri1;

    const V mBir0 = aAi * bBr;
    const V mBir1 = aBi * bDr;

    const V mBir = mBir0 + mBir1;
    const V Br = mBrr - mBii;
    const V Bi = mBri + mBir;

    const V mCrr0 = aCr * bAr;
    const V mCrr1 = aDr * bCr;

    const V mCrr = mCrr0 + mCrr1;

    const V mCii0 = aCi * bAi;
    const V mCii1 = aDi * bCi;

    const V mCii = mCii0 + mCii1;

    const V mCri0 = aCr * bAi;
    const V mCri1 = aDr * bCi;

    const V mCri = mCri0 + mCri1;

    const V mCir0 = aCi * bAr;
    const V mCir1 = aDi * bCr;

    const V mCir = mCir0 + mCir1;
    const V Cr = mCrr - mCii;
    const V Ci = mCri + mCir;

    const V mDrr0 = aCr * bBr;
    const V mDrr1 = aDr * bDr;

    const V mDrr = mDrr0 + mDrr1;

    const V mDii0 = aCi * bBi;
    const V mDii1 = aDi * bDi;

    const V mDii = mDii0 + mDii1;

    const V mDri0 = aCr * bBi;
    const V mDri1 = aDr * bDi;

    const V mDri = mDri0 + mDri1;

    const V mDir0 = aCi * bBr;
    const V mDir1 = aDi * bDr;

    const V mDir = mDir0 + mDir1;
    const V Dr = mDrr - mDii;
    const V Di = mDri + mDir;
    out[0] = OT_FMA(0.5f*Ar, Dr, 0.5f);
    out[4] = OT_FMA(0.5f*Ai, Di, 0.5f);
    out[1] = OT_FMA(0.5f*Ai, Di, -0.5f);
    out[5] = OT_FMA(0.5f*Dr, Ar, -0.5f);
    out[2] = OT_FMA(0.5f*Br, Cr, -0.5f);
    out[6] = OT_FMA(0.5f*Bi, Ci, -0.5f);
    out[3] = OT_FMA(0.5f*Bi, Ci, 0.5f);
    out[7] = OT_FMA(-0.5f*Br, Cr, -0.5f);
