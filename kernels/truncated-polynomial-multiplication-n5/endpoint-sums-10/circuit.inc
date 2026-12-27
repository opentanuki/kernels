/* Generated from circuit C003128,
 * truncated-polynomial-multiplication-endpoint-sums-10-n5.txt by
 * tools/circuit_body.py: 10 products and 24 linear gates, of which 1 is a
 * weighted gate OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x, y and output out. */
    const V p0 = x[0] * y[0];
    const V p1 = x[0] * y[4];
    const V p2 = x[4] * y[0];

    const V s3 = x[3] - x[1];
    const V s4 = x[2] - x[0];
    const V s5 = x[2] + x[1];
    const V s6 = x[2] - x[1];
    const V s7 = x[3] + x[0];
    const V s8 = s3 + x[0];
    const V s9 = y[3] - y[1];
    const V s10 = y[2] - y[0];
    const V s11 = y[2] + y[1];
    const V s12 = y[2] - y[1];
    const V s13 = y[3] + y[0];
    const V s14 = s9 + y[0];

    const V p15 = s4 * s10;
    const V p16 = s5 * s11;
    const V p17 = s6 * s12;
    const V p18 = s7 * s13;
    const V p19 = x[3] * y[3];
    const V p20 = s8 * s14;
    const V p21 = s3 * s9;

    const V s22 = p18 - p19;
    const V s23 = OT_FMA(0.5f*p16, p17, 0.5f);
    out[1] = s22 - p20 + p21;
    const V s25 = p0 + s23;
    out[2] = s25 - p15;
    out[3] = s22 + p16 - s25;
    out[4] = s23 + p1 + p2 + p19 - p21;
    out[0] = p0;
