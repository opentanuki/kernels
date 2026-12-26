/* Generated from circuit C000042, pentarnion-associator-direct.txt by
 * tools/circuit_body.py: 100 products and 109 linear gates, of which 16 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y, z and output out. */
    const V xyp12 = x[1] * y[2];
    const V xyp21 = x[2] * y[1];

    const V xyij = xyp12 - xyp21;

    const V xyp13 = x[1] * y[3];
    const V xyp31 = x[3] * y[1];

    const V xyik = xyp13 - xyp31;

    const V xyp14 = x[1] * y[4];
    const V xyp41 = x[4] * y[1];

    const V xyil = xyp14 - xyp41;

    const V xyp23 = x[2] * y[3];
    const V xyp32 = x[3] * y[2];

    const V xyjk = xyp23 - xyp32;

    const V xyp24 = x[2] * y[4];
    const V xyp42 = x[4] * y[2];

    const V xyjl = xyp24 - xyp42;

    const V xyp34 = x[3] * y[4];
    const V xyp43 = x[4] * y[3];

    const V xykl = xyp34 - xyp43;

    const V xyp00 = x[0] * y[0];
    const V xyp11 = x[1] * y[1];
    const V xyp22 = x[2] * y[2];
    const V xyp33 = x[3] * y[3];
    const V xyp44 = x[4] * y[4];

    const V xyc0 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(xyp00, xyp11, -2), xyp22, -2), xyp33, -2), xyp44, -2);

    const V xyp01 = x[0] * y[1];
    const V xyp10 = x[1] * y[0];

    const V xyc1 = xyp01 + xyp10 + xyjk - xyjl - xykl;

    const V xyp02 = x[0] * y[2];
    const V xyp20 = x[2] * y[0];

    const V xyc2 = xyp02 + xyp20 - xyik - xyil - xykl;

    const V xyp03 = x[0] * y[3];
    const V xyp30 = x[3] * y[0];

    const V xyc3 = xyp03 + xyp30 + xyij - xyil - xyjl;

    const V xyp04 = x[0] * y[4];
    const V xyp40 = x[4] * y[0];

    const V xyc4 = xyp04 + xyp40 + xyij - xyik + xyjk;

    const V yzp12 = y[1] * z[2];
    const V yzp21 = y[2] * z[1];

    const V yzij = yzp12 - yzp21;

    const V yzp13 = y[1] * z[3];
    const V yzp31 = y[3] * z[1];

    const V yzik = yzp13 - yzp31;

    const V yzp14 = y[1] * z[4];
    const V yzp41 = y[4] * z[1];

    const V yzil = yzp14 - yzp41;

    const V yzp23 = y[2] * z[3];
    const V yzp32 = y[3] * z[2];

    const V yzjk = yzp23 - yzp32;

    const V yzp24 = y[2] * z[4];
    const V yzp42 = y[4] * z[2];

    const V yzjl = yzp24 - yzp42;

    const V yzp34 = y[3] * z[4];
    const V yzp43 = y[4] * z[3];

    const V yzkl = yzp34 - yzp43;

    const V yzp00 = y[0] * z[0];
    const V yzp11 = y[1] * z[1];
    const V yzp22 = y[2] * z[2];
    const V yzp33 = y[3] * z[3];
    const V yzp44 = y[4] * z[4];

    const V yzc0 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(yzp00, yzp11, -2), yzp22, -2), yzp33, -2), yzp44, -2);

    const V yzp01 = y[0] * z[1];
    const V yzp10 = y[1] * z[0];

    const V yzc1 = yzp01 + yzp10 + yzjk - yzjl - yzkl;

    const V yzp02 = y[0] * z[2];
    const V yzp20 = y[2] * z[0];

    const V yzc2 = yzp02 + yzp20 - yzik - yzil - yzkl;

    const V yzp03 = y[0] * z[3];
    const V yzp30 = y[3] * z[0];

    const V yzc3 = yzp03 + yzp30 + yzij - yzil - yzjl;

    const V yzp04 = y[0] * z[4];
    const V yzp40 = y[4] * z[0];

    const V yzc4 = yzp04 + yzp40 + yzij - yzik + yzjk;

    const V leftp12 = xyc1 * z[2];
    const V leftp21 = xyc2 * z[1];

    const V leftij = leftp12 - leftp21;

    const V leftp13 = xyc1 * z[3];
    const V leftp31 = xyc3 * z[1];

    const V leftik = leftp13 - leftp31;

    const V leftp14 = xyc1 * z[4];
    const V leftp41 = xyc4 * z[1];

    const V leftil = leftp14 - leftp41;

    const V leftp23 = xyc2 * z[3];
    const V leftp32 = xyc3 * z[2];

    const V leftjk = leftp23 - leftp32;

    const V leftp24 = xyc2 * z[4];
    const V leftp42 = xyc4 * z[2];

    const V leftjl = leftp24 - leftp42;

    const V leftp34 = xyc3 * z[4];
    const V leftp43 = xyc4 * z[3];

    const V leftkl = leftp34 - leftp43;

    const V leftp00 = xyc0 * z[0];
    const V leftp11 = xyc1 * z[1];
    const V leftp22 = xyc2 * z[2];
    const V leftp33 = xyc3 * z[3];
    const V leftp44 = xyc4 * z[4];

    const V leftc0 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(leftp00, leftp11, -2), leftp22, -2), leftp33, -2), leftp44, -2);

    const V leftp01 = xyc0 * z[1];
    const V leftp10 = xyc1 * z[0];

    const V leftc1 = leftp01 + leftp10 + leftjk - leftjl - leftkl;

    const V leftp02 = xyc0 * z[2];
    const V leftp20 = xyc2 * z[0];

    const V leftc2 = leftp02 + leftp20 - leftik - leftil - leftkl;

    const V leftp03 = xyc0 * z[3];
    const V leftp30 = xyc3 * z[0];

    const V leftc3 = leftp03 + leftp30 + leftij - leftil - leftjl;

    const V leftp04 = xyc0 * z[4];
    const V leftp40 = xyc4 * z[0];

    const V leftc4 = leftp04 + leftp40 + leftij - leftik + leftjk;

    const V rightp12 = x[1] * yzc2;
    const V rightp21 = x[2] * yzc1;

    const V rightij = rightp12 - rightp21;

    const V rightp13 = x[1] * yzc3;
    const V rightp31 = x[3] * yzc1;

    const V rightik = rightp13 - rightp31;

    const V rightp14 = x[1] * yzc4;
    const V rightp41 = x[4] * yzc1;

    const V rightil = rightp14 - rightp41;

    const V rightp23 = x[2] * yzc3;
    const V rightp32 = x[3] * yzc2;

    const V rightjk = rightp23 - rightp32;

    const V rightp24 = x[2] * yzc4;
    const V rightp42 = x[4] * yzc2;

    const V rightjl = rightp24 - rightp42;

    const V rightp34 = x[3] * yzc4;
    const V rightp43 = x[4] * yzc3;

    const V rightkl = rightp34 - rightp43;

    const V rightp00 = x[0] * yzc0;
    const V rightp11 = x[1] * yzc1;
    const V rightp22 = x[2] * yzc2;
    const V rightp33 = x[3] * yzc3;
    const V rightp44 = x[4] * yzc4;

    const V rightc0 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(rightp00, rightp11, -2), rightp22, -2), rightp33, -2), rightp44, -2);

    const V rightp01 = x[0] * yzc1;
    const V rightp10 = x[1] * yzc0;

    const V rightc1 = rightp01 + rightp10 + rightjk - rightjl - rightkl;

    const V rightp02 = x[0] * yzc2;
    const V rightp20 = x[2] * yzc0;

    const V rightc2 = rightp02 + rightp20 - rightik - rightil - rightkl;

    const V rightp03 = x[0] * yzc3;
    const V rightp30 = x[3] * yzc0;

    const V rightc3 = rightp03 + rightp30 + rightij - rightil - rightjl;

    const V rightp04 = x[0] * yzc4;
    const V rightp40 = x[4] * yzc0;

    const V rightc4 = rightp04 + rightp40 + rightij - rightik + rightjk;
    out[0] = leftc0 - rightc0;
    out[1] = leftc1 - rightc1;
    out[2] = leftc2 - rightc2;
    out[3] = leftc3 - rightc3;
    out[4] = leftc4 - rightc4;
