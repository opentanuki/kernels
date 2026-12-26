/* Generated from circuit C000147, dual-quaternion-squaring-direct.txt by
 * tools/circuit_body.py: 17 products and 9 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 7 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V s0 = x[0] * x[0];
    const V s1 = x[1] * x[1];
    const V s2 = x[2] * x[2];
    const V s3 = x[3] * x[3];

    out[0] = s0 - s1 - s2 - s3;

    const V t0 = x[0] * x[4];
    const V t1 = x[1] * x[5];
    const V t2 = x[2] * x[6];
    const V t3 = x[3] * x[7];

    const V t = t0 - t1 - t2 - t3;
    out[4] = 2*t;

    const V r1 = x[0] * x[1];

    out[1] = 2*r1;

    const V x1 = x[0] * x[5];
    const V y1 = x[4] * x[1];

    const V h1 = x1 + y1;
    out[5] = 2*h1;

    const V r2 = x[0] * x[2];

    out[2] = 2*r2;

    const V x2 = x[0] * x[6];
    const V y2 = x[4] * x[2];

    const V h2 = x2 + y2;
    out[6] = 2*h2;

    const V r3 = x[0] * x[3];

    out[3] = 2*r3;

    const V x3 = x[0] * x[7];
    const V y3 = x[4] * x[3];

    const V h3 = x3 + y3;
    out[7] = 2*h3;
