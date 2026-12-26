/* Generated from circuit C000157, dual-quaternion-norm-direct.txt by
 * tools/circuit_body.py: 8 products and 6 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x and output out. */
    const V s0 = x[0] * x[0];
    const V t0 = x[0] * x[4];
    const V s1 = x[1] * x[1];
    const V t1 = x[1] * x[5];
    const V s2 = x[2] * x[2];
    const V t2 = x[2] * x[6];
    const V s3 = x[3] * x[3];
    const V t3 = x[3] * x[7];

    out[0] = s0 + s1 + s2 + s3;
    const V l = t0 + t1;
    const V h = t2 + t3;
    const V d = l + h;
    out[1] = 2*d;
