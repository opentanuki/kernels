/* Generated from circuit C000502, sl3-lie-bracket-shared-diagonals.txt by
 * tools/circuit_body.py: 24 products and 70 linear gates, of which 4 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 4 negations.
 * Inputs x, y and output out. */
    const V ah0 = OT_FMA(-x[7], x[6], 2);
    const V ah1 = OT_FMA(-x[6], x[7], 2);
    const V ah2 = x[6] + x[7];
    const V bh0 = OT_FMA(-y[7], y[6], 2);
    const V bh1 = OT_FMA(-y[6], y[7], 2);
    const V bh2 = y[6] + y[7];

    const V ru0u0 = x[0] * y[0];
    const V ru1u1 = x[3] * y[3];
    const V ru2u2 = x[4] * y[4];
    const V rv0v0 = x[2] * y[2];
    const V rv1v1 = x[5] * y[5];
    const V rv2v2 = x[1] * y[1];
    const V rh0h0 = ah0 * bh0;
    const V rh1h1 = ah1 * bh1;
    const V rh2h2 = ah2 * bh2;

    const V shared10 = ru2u2 - rv1v1;
    const V shared11 = ru1u1 - rv2v2;
    const V shared12 = ru2u2 - rv0v0;
    const V shared13 = ru0u0 - rv2v2;
    const V la0 = ah0 + x[0];
    const V lb0 = y[0] - bh0;

    const V edge0 = la0 * lb0;

    const V la3 = x[5] + x[1];
    const V lb3 = y[1] - y[5];

    const V edge3 = la3 * lb3;

    const V la6 = x[2] + ah0;
    const V lb6 = bh0 - y[2];

    const V edge6 = la6 * lb6;

    const V la9 = x[3] + x[4];
    const V lb9 = y[4] - y[3];

    const V edge9 = la9 * lb9;

    out[0] = edge0 + rh0h0 - edge3 - rv1v1 - shared13;
    out[2] = edge6 + edge9 + ru1u1 - rh0h0 - shared12;
    const V la12 = x[0] + x[2];
    const V lb12 = y[2] - y[0];

    const V edge12 = la12 * lb12;

    const V la1 = ah1 + x[3];
    const V lb1 = y[3] - bh1;

    const V edge1 = la1 * lb1;

    const V la4 = x[1] - x[2];
    const V lb4 = y[2] + y[1];

    const V edge4 = la4 * lb4;

    const V la7 = x[5] + ah1;
    const V lb7 = bh1 - y[5];

    const V edge7 = la7 * lb7;

    const V la10 = x[4] - x[0];
    const V lb10 = y[0] + y[4];

    const V edge10 = la10 * lb10;

    out[3] = edge1 + rh1h1 - edge4 - rv0v0 - shared11;
    out[5] = edge7 + edge10 + ru0u0 - rh1h1 - shared10;
    const V la13 = x[3] + x[5];
    const V lb13 = y[5] - y[3];

    const V edge13 = la13 * lb13;

    const V la2 = ah2 - x[4];
    const V lb2 = y[4] + bh2;

    const V edge2 = la2 * lb2;

    const V la5 = x[2] + x[5];
    const V lb5 = y[5] - y[2];

    const V edge5 = la5 * lb5;

    const V la8 = x[1] - ah2;
    const V lb8 = bh2 + y[1];

    const V edge8 = la8 * lb8;

    const V la11 = x[0] + x[3];
    const V lb11 = y[3] - y[0];

    const V edge11 = la11 * lb11;

    out[4] = rh2h2 - edge2 - edge5 - rv0v0 - shared10;
    out[1] = edge11 + ru0u0 - edge8 - rh2h2 - shared11;
    const V la14 = x[4] - x[1];
    const V lb14 = y[1] + y[4];

    const V edge14 = la14 * lb14;

    out[6] = edge12 + shared12 + shared13 - edge14;
    out[7] = edge13 + shared10 + shared11 - edge14;
