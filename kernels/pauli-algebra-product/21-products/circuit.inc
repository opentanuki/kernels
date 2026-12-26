/* Generated from circuit C000893, pauli-algebra-product-21-products.txt by
 * tools/circuit_body.py: 21 products and 83 linear gates, of which 15 are
 * weighted gates OT_FMA(v, u, w), with 8 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V aAr = x[0] + x[4];
    const V aDr = x[0] - x[4];
    const V aCr = x[5] + x[1];
    const V aAi = x[7] + x[3];
    const V aDi = x[7] - x[3];
    const V aCi = x[2] + x[6];
    const V aQr = OT_FMA(0.5f*aDr, aCr, -0.5f);
    const V aUr = aQr - x[0];
    const V aTr = x[1] + aUr;
    const V aVr = x[1] + aQr;
    const V aQi = OT_FMA(0.5f*aDi, aCi, -0.5f);
    const V aUi = aQi - x[7];
    const V aTi = x[6] + aUi;
    const V aVi = x[6] + aQi;
    const V bAr = y[0] + y[4];
    const V bDr = y[0] - y[4];
    const V bCr = y[5] + y[1];
    const V bAi = y[7] + y[3];
    const V bDi = y[7] - y[3];
    const V bCi = y[2] + y[6];
    const V bSr = OT_FMA(0.5f*bCr, bAr, 0.5f);
    const V bVr = y[0] - bSr;
    const V bUr = bSr - y[1];
    const V bRr = y[1] + bVr;
    const V bSi = OT_FMA(0.5f*bCi, bAi, 0.5f);
    const V bVi = y[7] - bSi;
    const V bUi = bSi - y[6];
    const V bRi = y[6] + bVi;
    const V aPs = x[0] + x[7];
    const V bPs = y[0] + y[7];

    const V mPr = x[0] * y[0];
    const V mPi = x[7] * y[7];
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

    const V Rr = mRi - mRr;
    const V Ri = mRr + mRi - mRs;
    const V aSs = aDr + aDi;
    const V bSs = bSr + bSi;

    const V mSr = aDr * bSr;
    const V mSi = aDi * bSi;
    const V mSs = aSs * bSs;

    const V Sr = mSi - mSr;
    const V Si = mSr + mSi - mSs;
    const V aTs = aTr + aTi;
    const V bTs = bDr + bDi;

    const V mTr = aTr * bDr;
    const V mTi = aTi * bDi;
    const V mTs = aTs * bTs;

    const V Tr = mTi - mTr;
    const V Ti = mTr + mTi - mTs;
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

    const V Vr = mVi - mVr;
    const V Vi = mVr + mVi - mVs;
    const V fr = Sr - Tr;
    const V gr = Rr - Qr;
    const V lr = OT_FMA(fr, Vr, 2);
    const V dr = OT_FMA(gr, Ur, 2);
    out[0] = OT_FMA(lr + dr, Pr, 2);
    out[4] = lr - dr;
    const V c5 = gr - fr;
    const V zr = OT_FMA(2*Rr, Tr, 2);
    out[1] = c5 - zr;
    const V fi = Si - Ti;
    const V gi = Ri - Qi;
    const V li = OT_FMA(fi, Vi, 2);
    const V di = OT_FMA(gi, Ui, 2);
    out[7] = OT_FMA(li + di, Pi, 2);
    out[3] = li - di;
    const V c2 = gi - fi;
    const V zi = OT_FMA(2*Ri, Ti, 2);
    out[6] = c2 - zi;
    out[2] = c2;
    out[5] = c5;
