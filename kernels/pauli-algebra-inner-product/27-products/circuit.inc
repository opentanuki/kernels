/* Generated from circuit C005101,
 * pauli-algebra-inner-product-27-products.txt by tools/circuit_body.py: 27
 * products and 68 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V d0 = x[0] * y[0];
    const V d1 = x[1] * y[1];
    const V d2 = x[2] * y[2];
    const V d3 = x[3] * y[3];
    const V d4 = x[4] * y[4];
    const V d5 = x[5] * y[5];
    const V d6 = x[6] * y[6];
    const V d7 = x[7] * y[7];

    const V w0 = d0 - d7;
    const V w1 = d1 - d6;
    const V w2 = d2 - d5;
    const V w4 = d4 - d3;
    const V c0 = w0 + w1 + w2 + w4;
    const V x01 = x[0] + x[1];
    const V y01 = y[0] + y[1];

    const V p01 = x01 * y01;

    const V x23 = x[2] + x[3];
    const V y23 = y[2] - y[3];

    const V p23 = x23 * y23;

    const V x45 = x[4] + x[5];
    const V y45 = y[4] - y[5];

    const V p45 = x45 * y45;

    const V x67 = x[6] + x[7];
    const V y67 = y[6] + y[7];

    const V p67 = x67 * y67;

    out[1] = p01 + p23 + p45 - p67 - c0;
    const V x02 = x[0] + x[2];
    const V y02 = y[0] + y[2];

    const V p02 = x02 * y02;

    const V x13 = x[1] - x[3];
    const V y13 = y[1] + y[3];

    const V p13 = x13 * y13;

    const V x46 = x[4] + x[6];
    const V y46 = y[4] - y[6];

    const V p46 = x46 * y46;

    const V x57 = x[5] - x[7];
    const V y57 = y[5] - y[7];

    const V p57 = x57 * y57;

    out[2] = p02 + p13 + p46 - p57 - c0;
    const V x04 = x[0] + x[4];
    const V y04 = y[0] + y[4];

    const V p04 = x04 * y04;

    const V x15 = x[1] - x[5];
    const V y15 = y[1] + y[5];

    const V p15 = x15 * y15;

    const V x26 = x[2] - x[6];
    const V y26 = y[2] + y[6];

    const V p26 = x26 * y26;

    const V x37 = x[3] + x[7];
    const V y37 = y[3] + y[7];

    const V p37 = x37 * y37;

    out[4] = p04 + p15 + p26 - p37 - c0;
    const V x03 = x[0] + x[3];
    const V y03 = y[0] + y[3];

    const V p03 = x03 * y03;

    const V x47 = x[4] - x[7];
    const V y47 = y[4] - y[7];

    const V p47 = x47 * y47;

    out[3] = p03 - p47 - w0 + w4;
    const V x05 = x[0] + x[5];
    const V y05 = y[0] + y[5];

    const V p05 = x05 * y05;

    const V x27 = x[2] + x[7];
    const V y27 = y[2] + y[7];

    const V p27 = x27 * y27;

    out[5] = p05 - p27 - w0 + w2;
    const V x06 = x[0] + x[6];
    const V y06 = y[0] + y[6];

    const V p06 = x06 * y06;

    const V x17 = x[1] - x[7];
    const V y17 = y[1] - y[7];

    const V p17 = x17 * y17;

    out[6] = p06 - p17 - w0 + w1;
    const V x07 = x[0] + x[7];
    const V y07 = y[0] + y[7];

    const V p07 = x07 * y07;

    out[7] = p07 - d0 - d7;
    out[0] = c0;
