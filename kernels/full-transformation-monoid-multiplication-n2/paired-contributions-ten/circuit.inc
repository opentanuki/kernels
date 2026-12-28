/* Generated from circuit C003554,
 * full-transformation-monoid-multiplication-paired-contributions-ten-n2.txt
 * by tools/circuit_body.py: 10 products and 9 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V t0 = y[0] + y[3];
    const V t1 = y[1] + y[2];
    const V t2 = t0 + t1;

    const V p0 = x[0] * t2;
    const V p1 = x[3] * t2;
    const V p2 = x[1] * y[0];
    const V p3 = x[2] * y[3];
    const V p4 = x[1] * y[1];
    const V p5 = x[2] * y[2];
    const V p6 = x[1] * y[2];
    const V p7 = x[2] * y[1];
    const V p8 = x[1] * y[3];
    const V p9 = x[2] * y[0];

    out[1] = p4 + p5;
    out[2] = p6 + p7;
    const V tmpo0 = p2 + p3;
    out[0] = p0 + tmpo0;
    const V tmpo3 = p8 + p9;
    out[3] = p1 + tmpo3;
