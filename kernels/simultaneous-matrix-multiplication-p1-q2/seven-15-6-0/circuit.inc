/* Generated from circuit C003206,
 * simultaneous-matrix-multiplication-seven-15-6-0-p1-q2.txt by
 * tools/circuit_body.py: 7 products and 15 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V a4 = x[1] - x[3];
    const V a5 = x[0] - x[1];
    const V a6 = x[3] + a5;
    const V a7 = a6 - x[2];
    const V b4 = y[3] + y[2];
    const V b5 = y[2] + y[0];
    const V b6 = y[3] + b5;
    const V b7 = y[1] + b6;

    const V p0 = x[3] * y[3];
    const V p1 = x[2] * y[1];
    const V p2 = a4 * b5;
    const V p3 = a7 * y[0];
    const V p4 = a5 * b4;
    const V p5 = a6 * b6;
    const V p6 = x[0] * b7;

    const V h1 = p5 - p0;
    const V h3 = p2 + h1;
    out[0] = h3 - p4;
    out[1] = p6 - h3;
    out[2] = h1 - p3 - p4;
    out[3] = p1 + p0;
