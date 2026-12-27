/* Generated from circuit C003450,
 * matrix-multiplication-shifted-rows-30-m3-n3-p4.txt by
 * tools/circuit_body.py: 30 products and 58 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V u1 = x[4] - x[1];
    const V u2 = x[7] - x[1];

    const V p1 = x[3] * u1;
    const V p2 = x[6] * u2;

    const V v0 = y[0] - x[1];

    const V c0 = y[4] * v0;
    const V z00 = x[2] * y[8];

    const V x00 = x[0] + y[4];

    const V w00 = x00 * y[0];

    const V l0 = z00 - c0;
    out[0] = l0 + w00;

    const V z10 = x[5] * y[8];

    const V x10 = x[3] + y[4];
    const V y10 = y[0] + u1;

    const V w10 = x10 * y10;

    const V l1 = z10 - c0;
    const V l2 = l1 - p1;
    out[4] = l2 + w10;

    const V z20 = x[8] * y[8];

    const V x20 = x[6] + y[4];
    const V y20 = y[0] + u2;

    const V w20 = x20 * y20;

    const V l3 = z20 - c0;
    const V l4 = l3 - p2;
    out[8] = l4 + w20;
    const V v1 = y[1] - x[1];

    const V c1 = y[5] * v1;
    const V z01 = x[2] * y[9];

    const V x01 = x[0] + y[5];

    const V w01 = x01 * y[1];

    const V l5 = z01 - c1;
    out[1] = l5 + w01;

    const V z11 = x[5] * y[9];

    const V x11 = x[3] + y[5];
    const V y11 = y[1] + u1;

    const V w11 = x11 * y11;

    const V l6 = z11 - c1;
    const V l7 = l6 - p1;
    out[5] = l7 + w11;

    const V z21 = x[8] * y[9];

    const V x21 = x[6] + y[5];
    const V y21 = y[1] + u2;

    const V w21 = x21 * y21;

    const V l8 = z21 - c1;
    const V l9 = l8 - p2;
    out[9] = l9 + w21;
    const V v2 = y[2] - x[1];

    const V c2 = y[6] * v2;
    const V z02 = x[2] * y[10];

    const V x02 = x[0] + y[6];

    const V w02 = x02 * y[2];

    const V l10 = z02 - c2;
    out[2] = l10 + w02;

    const V z12 = x[5] * y[10];

    const V x12 = x[3] + y[6];
    const V y12 = y[2] + u1;

    const V w12 = x12 * y12;

    const V l11 = z12 - c2;
    const V l12 = l11 - p1;
    out[6] = l12 + w12;

    const V z22 = x[8] * y[10];

    const V x22 = x[6] + y[6];
    const V y22 = y[2] + u2;

    const V w22 = x22 * y22;

    const V l13 = z22 - c2;
    const V l14 = l13 - p2;
    out[10] = l14 + w22;
    const V v3 = y[3] - x[1];

    const V c3 = y[7] * v3;
    const V z03 = x[2] * y[11];

    const V x03 = x[0] + y[7];

    const V w03 = x03 * y[3];

    const V l15 = z03 - c3;
    out[3] = l15 + w03;

    const V z13 = x[5] * y[11];

    const V x13 = x[3] + y[7];
    const V y13 = y[3] + u1;

    const V w13 = x13 * y13;

    const V l16 = z13 - c3;
    const V l17 = l16 - p1;
    out[7] = l17 + w13;

    const V z23 = x[8] * y[11];

    const V x23 = x[6] + y[7];
    const V y23 = y[3] + u2;

    const V w23 = x23 * y23;

    const V l18 = z23 - c3;
    const V l19 = l18 - p2;
    out[11] = l19 + w23;
