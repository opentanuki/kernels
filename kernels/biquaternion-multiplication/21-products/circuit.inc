/* Generated from circuit C000057,
 * biquaternion-multiplication-21-products.txt by tools/circuit_body.py: 21
 * products and 87 linear gates, of which 19 are weighted gates OT_FMA(v, u,
 * w), with 12 separate scalings and 2 negations. Inputs x, y and output out. */
    const V aAr = x[0] - x[5];
    const V aDr = x[0] + x[5];
    const V aBr = x[2] - x[7];
    const V aCr = -x[2] - x[7];
    const V aAi = x[4] + x[1];
    const V aDi = x[4] - x[1];
    const V aBi = x[6] + x[3];
    const V aCi = x[3] - x[6];
    const V aQr = OT_FMA(0.5f*aCr, aDr, 0.5f);
    const V aTr = OT_FMA(0.5f*aAr, aBr, 0.5f);
    const V aUr = aQr - x[0];
    const V aVr = aTr - x[0];
    const V aQi = OT_FMA(0.5f*aCi, aDi, 0.5f);
    const V aTi = OT_FMA(0.5f*aAi, aBi, 0.5f);
    const V aUi = aQi - x[4];
    const V aVi = aTi - x[4];
    const V bAr = y[0] - y[5];
    const V bDr = y[0] + y[5];
    const V bBr = y[2] - y[7];
    const V bCr = -y[2] - y[7];
    const V bAi = y[4] + y[1];
    const V bDi = y[4] - y[1];
    const V bBi = y[6] + y[3];
    const V bCi = y[3] - y[6];
    const V bRr = OT_FMA(0.5f*bBr, bDr, -0.5f);
    const V bSr = OT_FMA(0.5f*bCr, bAr, -0.5f);
    const V bUr = bRr + y[0];
    const V bVr = bSr + y[0];
    const V bRi = OT_FMA(0.5f*bBi, bDi, -0.5f);
    const V bSi = OT_FMA(0.5f*bCi, bAi, -0.5f);
    const V bUi = bRi + y[4];
    const V bVi = bSi + y[4];
    const V aPs = x[0] + x[4];
    const V bPs = y[0] + y[4];

    const V mPr = x[0] * y[0];
    const V mPi = x[4] * y[4];
    const V mPs = aPs * bPs;

    const V Pr = OT_FMA(2*mPr, mPi, -2);
    const V Pi = OT_FMA(OT_FMA(2*mPs, mPr, -2), mPi, -2);
    const V aQs = aQr + aQi;
    const V bQs = bAr + bAi;

    const V mQr = aQr * bAr;
    const V mQi = aQi * bAi;
    const V mQs = aQs * bQs;

    const V Qr = mQr - mQi;
    const V Qi = mQs - mQr - mQi;
    const V aRs = aAr + aAi;
    const V bRs = bRr + bRi;

    const V mRr = aAr * bRr;
    const V mRi = aAi * bRi;
    const V mRs = aRs * bRs;

    const V Rr = mRr - mRi;
    const V Ri = mRs - mRr - mRi;
    const V aSs = aDr + aDi;
    const V bSs = bSr + bSi;

    const V mSr = aDr * bSr;
    const V mSi = aDi * bSi;
    const V mSs = aSs * bSs;

    const V Sr = mSr - mSi;
    const V Si = mSs - mSr - mSi;
    const V aTs = aTr + aTi;
    const V bTs = bDr + bDi;

    const V mTr = aTr * bDr;
    const V mTi = aTi * bDi;
    const V mTs = aTs * bTs;

    const V Tr = mTr - mTi;
    const V Ti = mTs - mTr - mTi;
    const V aUs = aUr + aUi;
    const V bUs = bUr + bUi;

    const V mUr = aUr * bUr;
    const V mUi = aUi * bUi;
    const V mUs = aUs * bUs;

    const V Ur = mUr - mUi;
    const V Ui = mUs - mUr - mUi;
    const V aVs = aVr + aVi;
    const V bVs = bVr + bVi;

    const V mVr = aVr * bVr;
    const V mVi = aVi * bVi;
    const V mVs = aVs * bVs;

    const V Vr = mVr - mVi;
    const V Vi = mVs - mVr - mVi;
    const V fr = Sr - Tr;
    const V gr = Rr - Qr;
    const V lr = OT_FMA(fr, Vr, 2);
    const V dr = OT_FMA(gr, Ur, 2);
    out[0] = OT_FMA(lr + dr, Pr, 2);
    out[5] = dr - lr;
    const V c2 = gr - fr;
    const V zr = OT_FMA(2*Rr, Tr, 2);
    out[7] = c2 - zr;
    const V fi = Si - Ti;
    const V gi = Ri - Qi;
    const V li = OT_FMA(fi, Vi, 2);
    const V di = OT_FMA(gi, Ui, 2);
    out[4] = OT_FMA(li + di, Pi, 2);
    out[1] = li - di;
    const V c6 = gi - fi;
    const V zi = OT_FMA(2*Ri, Ti, 2);
    out[3] = zi - c6;
    out[2] = c2;
    out[6] = c6;
