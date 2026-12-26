/* Generated from circuit C000066, biquaternion-squaring-20-products.txt by
 * tools/circuit_body.py: 20 products and 20 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x and output out. */
    const V s0 = x[0] + x[4];
    const V d0 = x[0] - x[4];

    const V p0 = s0 * d0;
    const V r0 = x[0] * x[4];

    const V s1 = x[1] + x[5];
    const V d1 = x[1] - x[5];

    const V p1 = s1 * d1;
    const V r1 = x[1] * x[5];

    const V s2 = x[2] + x[6];
    const V d2 = x[2] - x[6];

    const V p2 = s2 * d2;
    const V r2 = x[2] * x[6];

    const V s3 = x[3] + x[7];
    const V d3 = x[3] - x[7];

    const V p3 = s3 * d3;
    const V r3 = x[3] * x[7];

    out[0] = p0 - p1 - p2 - p3;
    const V imag = r0 - r1 - r2 - r3;
    out[4] = 2*imag;

    const V x1 = s0 * d1;
    const V y1 = d0 * s1;
    const V z1 = s0 * s1;
    const V w1 = d0 * d1;

    out[1] = x1 + y1;
    out[5] = z1 - w1;

    const V x2 = s0 * d2;
    const V y2 = d0 * s2;
    const V z2 = s0 * s2;
    const V w2 = d0 * d2;

    out[2] = x2 + y2;
    out[6] = z2 - w2;

    const V x3 = s0 * d3;
    const V y3 = d0 * s3;
    const V z3 = s0 * s3;
    const V w3 = d0 * d3;

    out[3] = x3 + y3;
    out[7] = z3 - w3;
