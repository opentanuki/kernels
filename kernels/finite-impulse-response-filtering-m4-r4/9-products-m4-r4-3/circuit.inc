/* Generated from circuit C003958,
 * finite-impulse-response-filtering-9-products-m4-r4-3.txt by
 * tools/circuit_body.py: 9 products and 25 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V s3 = x[0] + x[1];
    const V s4 = x[3] + x[2];
    const V s5 = x[0] - x[2];
    const V s6 = s4 + s3;
    const V s7 = x[1] - x[3];
    const V s8 = y[3] - y[5];
    const V s9 = y[2] - y[3];
    const V s10 = y[1] - s9;
    const V s11 = y[1] - y[3];
    const V s12 = y[3] - y[4];
    const V s13 = s12 + y[5];
    const V s14 = y[0] - s10;
    const V s15 = s13 - y[6];
    const V s16 = y[2] - s13;
    const V s17 = s10 - y[4];

    const V p0 = x[2] * s16;
    const V p1 = s4 * s8;
    const V p2 = x[1] * s17;
    const V p3 = s3 * s11;
    const V p4 = s7 * s12;
    const V p5 = s5 * s9;
    const V p6 = x[3] * s15;
    const V p7 = x[0] * s14;
    const V p8 = s6 * y[3];

    const V q27 = p8 - p1;
    const V q28 = p8 + p3;
    out[0] = q28 + p7 - p5;
    out[1] = p4 + q28 - p2;
    out[2] = p0 + p5 + q27;
    out[3] = q27 - p4 - p6;
