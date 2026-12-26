/* Generated from circuit C000970, pauli-algebra-squaring-20-products-2.txt
 * by tools/circuit_body.py: 20 products and 20 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x and output out. */
    const V s0 = x[0] + x[7];
    const V d0 = x[0] - x[7];

    const V p0 = s0 * d0;
    const V r0 = x[0] * x[7];

    const V s1 = x[3] - x[4];
    const V d1 = x[3] + x[4];

    const V p1 = s1 * d1;
    const V r1 = x[3] * x[4];

    const V s2 = x[5] + x[2];
    const V d2 = x[5] - x[2];

    const V p2 = s2 * d2;
    const V r2 = x[5] * x[2];

    const V s3 = x[1] - x[6];
    const V d3 = x[6] + x[1];

    const V p3 = s3 * d3;
    const V r3 = x[6] * x[1];

    out[0] = p0 + p3 - p1 - p2;
    const V imag = r0 + r1 + r3 - r2;
    out[7] = 2*imag;

    const V x1 = s0 * d1;
    const V y1 = d0 * s1;
    const V z1 = s0 * s1;
    const V w1 = d0 * d1;

    out[3] = x1 + y1;
    out[4] = w1 - z1;

    const V x2 = s0 * d2;
    const V y2 = d0 * s2;
    const V z2 = s0 * s2;
    const V w2 = d0 * d2;

    out[5] = x2 + y2;
    out[2] = z2 - w2;

    const V x3 = s0 * d3;
    const V y3 = d0 * s3;
    const V z3 = s0 * s3;
    const V w3 = d0 * d3;

    out[6] = x3 - y3;
    out[1] = z3 + w3;
