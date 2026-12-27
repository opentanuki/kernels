/* Generated from circuit C003321,
 * matrix-multiplication-early-cancellation-21-m3-n3-p3.txt by
 * tools/circuit_body.py: 21 products and 63 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V d01 = y[1] * y[3];
    const V d02 = y[2] * y[6];
    const V d12 = y[5] * y[7];

    const V u001 = x[0] - y[3];
    const V v001 = x[1] - y[1];

    const V p001 = u001 * v001;

    const V q001 = p001 - d01;
    const V u002 = x[0] - y[6];
    const V v002 = x[2] - y[2];

    const V p002 = u002 * v002;

    const V q002 = p002 - d02;
    const V u012 = x[1] - y[7];
    const V v012 = x[2] - y[5];

    const V p012 = u012 * v012;

    const V q012 = p012 - d12;
    const V h00 = y[0] + v001 + v002;

    const V z00 = x[0] * h00;

    out[0] = z00 - q001 - q002;
    const V h01 = y[4] + u001 + v012;

    const V z01 = x[1] * h01;

    out[1] = z01 - q001 - q012;
    const V h02 = y[8] + u002 + u012;

    const V z02 = x[2] * h02;

    out[2] = z02 - q002 - q012;
    const V u101 = x[3] - y[3];
    const V v101 = x[4] - y[1];

    const V p101 = u101 * v101;

    const V q101 = p101 - d01;
    const V u102 = x[3] - y[6];
    const V v102 = x[5] - y[2];

    const V p102 = u102 * v102;

    const V q102 = p102 - d02;
    const V u112 = x[4] - y[7];
    const V v112 = x[5] - y[5];

    const V p112 = u112 * v112;

    const V q112 = p112 - d12;
    const V h10 = y[0] + v101 + v102;

    const V z10 = x[3] * h10;

    out[3] = z10 - q101 - q102;
    const V h11 = y[4] + u101 + v112;

    const V z11 = x[4] * h11;

    out[4] = z11 - q101 - q112;
    const V h12 = y[8] + u102 + u112;

    const V z12 = x[5] * h12;

    out[5] = z12 - q102 - q112;
    const V u201 = x[6] - y[3];
    const V v201 = x[7] - y[1];

    const V p201 = u201 * v201;

    const V q201 = p201 - d01;
    const V u202 = x[6] - y[6];
    const V v202 = x[8] - y[2];

    const V p202 = u202 * v202;

    const V q202 = p202 - d02;
    const V u212 = x[7] - y[7];
    const V v212 = x[8] - y[5];

    const V p212 = u212 * v212;

    const V q212 = p212 - d12;
    const V h20 = y[0] + v201 + v202;

    const V z20 = x[6] * h20;

    out[6] = z20 - q201 - q202;
    const V h21 = y[4] + u201 + v212;

    const V z21 = x[7] * h21;

    out[7] = z21 - q201 - q212;
    const V h22 = y[8] + u202 + u212;

    const V z22 = x[8] * h22;

    out[8] = z22 - q202 - q212;
