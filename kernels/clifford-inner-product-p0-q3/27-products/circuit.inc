/* Generated from circuit C005860,
 * clifford-inner-product-27-products-p0-q3.txt by tools/circuit_body.py: 27
 * products and 71 linear gates, of which 1 is a weighted gate OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V d0 = x[0] * y[0];
    const V d1 = x[1] * y[1];
    const V d2 = x[2] * y[2];
    const V d3 = x[3] * y[3];
    const V d4 = x[4] * y[4];
    const V d5 = x[5] * y[5];
    const V d6 = x[6] * y[6];
    const V d7 = x[7] * y[7];

    const V s0 = d0 + d7;
    const V s1 = d1 + d6;
    const V s2 = d2 + d5;
    const V s4 = d4 + d3;
    const V o0 = s0 - s1 - s2 - s4;
    const V u = d1 + d2 + d4 - d7;
    const V v = OT_FMA(o0, u, 2);
    const V t1 = s0 + s1;
    const V t2 = s0 + s2;
    const V t4 = s0 + s4;
    const V l01 = x[0] + x[1];
    const V r01 = y[0] + y[1];

    const V p01 = l01 * r01;

    const V l23 = x[2] - x[3];
    const V r23 = y[2] + y[3];

    const V p23 = l23 * r23;

    const V l45 = x[4] - x[5];
    const V r45 = y[4] + y[5];

    const V p45 = l45 * r45;

    const V l67 = x[6] + x[7];
    const V r67 = y[6] + y[7];

    const V p67 = l67 * r67;

    out[1] = p01 + p23 + p45 - p67 - v;
    const V l02 = x[0] + x[2];
    const V r02 = y[0] + y[2];

    const V p02 = l02 * r02;

    const V l13 = x[1] + x[3];
    const V r13 = y[1] - y[3];

    const V p13 = l13 * r13;

    const V l46 = x[4] - x[6];
    const V r46 = y[4] + y[6];

    const V p46 = l46 * r46;

    const V l57 = x[5] - x[7];
    const V r57 = y[5] - y[7];

    const V p57 = l57 * r57;

    out[2] = p02 + p13 + p46 - p57 - v;
    const V l03 = x[0] + x[3];
    const V r03 = y[0] + y[3];

    const V p03 = l03 * r03;

    const V l47 = x[4] - x[7];
    const V r47 = y[4] - y[7];

    const V p47 = l47 * r47;

    out[3] = p03 + p47 - t4;
    const V l04 = x[0] + x[4];
    const V r04 = y[0] + y[4];

    const V p04 = l04 * r04;

    const V l15 = x[1] + x[5];
    const V r15 = y[1] - y[5];

    const V p15 = l15 * r15;

    const V l26 = x[2] + x[6];
    const V r26 = y[2] - y[6];

    const V p26 = l26 * r26;

    const V l37 = x[3] + x[7];
    const V r37 = y[3] + y[7];

    const V p37 = l37 * r37;

    out[4] = p04 + p15 + p26 - p37 - v;
    const V l05 = x[0] + x[5];
    const V r05 = y[0] + y[5];

    const V p05 = l05 * r05;

    const V l27 = x[2] + x[7];
    const V r27 = y[2] + y[7];

    const V p27 = l27 * r27;

    out[5] = p05 + p27 - t2;
    const V l06 = x[0] + x[6];
    const V r06 = y[0] + y[6];

    const V p06 = l06 * r06;

    const V l17 = x[1] - x[7];
    const V r17 = y[1] - y[7];

    const V p17 = l17 * r17;

    out[6] = p06 + p17 - t1;
    const V l07 = x[0] + x[7];
    const V r07 = y[0] + y[7];

    const V p07 = l07 * r07;

    out[7] = p07 - s0;
    out[0] = o0;
