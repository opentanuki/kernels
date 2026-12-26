/* Generated from circuit C000355,
 * biquaternion-multiplication-mixed-matrices-22.txt by
 * tools/circuit_body.py: 22 products and 78 linear gates, of which 8 are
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
    const V s1r = aCr + aDr;
    const V s2r = s1r - aAr;
    const V s3r = aAr - aCr;
    const V s4r = aBr - s2r;
    const V t1r = bBr - bAr;
    const V t2r = bDr - t1r;
    const V t3r = bDr - bBr;
    const V t4r = t2r - bCr;

    const V p1r = aAr * bAr;
    const V p2r = aBr * bCr;
    const V p3r = s4r * bDr;
    const V p4r = aDr * t4r;
    const V p5r = s1r * t1r;
    const V p6r = s2r * t2r;
    const V p7r = s3r * t3r;

    const V Ar = p1r + p2r;
    const V u2r = p1r + p6r;
    const V u3r = u2r + p7r;
    const V u4r = u2r + p5r;
    const V Br = u4r + p3r;
    const V Cr = u3r - p4r;
    const V Dr = u3r + p5r;
    const V s1i = aCi + aDi;
    const V s2i = s1i - aAi;
    const V s3i = aAi - aCi;
    const V s4i = aBi - s2i;
    const V t1i = bBi - bAi;
    const V t2i = bDi - t1i;
    const V t3i = bDi - bBi;
    const V t4i = t2i - bCi;

    const V p1i = aAi * bAi;
    const V p2i = aBi * bCi;
    const V p3i = s4i * bDi;
    const V p4i = aDi * t4i;
    const V p5i = s1i * t1i;
    const V p6i = s2i * t2i;
    const V p7i = s3i * t3i;

    const V Ai = p1i + p2i;
    const V u2i = p1i + p6i;
    const V u3i = u2i + p7i;
    const V u4i = u2i + p5i;
    const V Bi = u4i + p3i;
    const V Ci = u3i - p4i;
    const V Di = u3i + p5i;

    const V qA0s = aAs * bAs;
    const V qA1s = aBs * bCs;

    const V As = qA0s + qA1s;

    const V qB0s = aAs * bBs;
    const V qB1s = aBs * bDs;

    const V Bs = qB0s + qB1s;

    const V qC0s = aCs * bAs;
    const V qC1s = aDs * bCs;

    const V Cs = qC0s + qC1s;

    const V qD0s = aCs * bBs;
    const V qD1s = aDs * bDs;

    const V Ds = qD0s + qD1s;
    const V vAr = Ar - Ai;
    const V vAi = As - Ar - Ai;
    const V vBr = Br - Bi;
    const V vBi = Bs - Br - Bi;
    const V vCr = Cr - Ci;
    const V vCi = Cs - Cr - Ci;
    const V vDr = Dr - Di;
    const V vDi = Ds - Dr - Di;
    out[0] = OT_FMA(0.5f*vAr, vDr, 0.5f);
    out[5] = OT_FMA(0.5f*vDr, vAr, -0.5f);
    out[4] = OT_FMA(0.5f*vAi, vDi, 0.5f);
    out[1] = OT_FMA(0.5f*vAi, vDi, -0.5f);
    out[2] = OT_FMA(0.5f*vBr, vCr, -0.5f);
    out[7] = OT_FMA(-0.5f*vCr, vBr, -0.5f);
    out[6] = OT_FMA(0.5f*vBi, vCi, -0.5f);
    out[3] = OT_FMA(0.5f*vBi, vCi, 0.5f);
