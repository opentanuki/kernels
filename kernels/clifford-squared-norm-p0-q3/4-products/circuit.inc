/* Generated from circuit C005832, clifford-squared-norm-4-products-p0-q3.txt
 * by tools/circuit_body.py: 4 products and 11 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V s0 = x[0] + x[1];
    const V d0 = x[0] - x[1];

    const V p0 = s0 * d0;

    const V s3 = x[3] + x[2];
    const V d3 = x[3] - x[2];

    const V p3 = s3 * d3;

    const V s5 = x[5] + x[4];
    const V d5 = x[5] - x[4];

    const V p5 = s5 * d5;

    const V s6 = x[6] + x[7];
    const V d6 = x[6] - x[7];

    const V p6 = s6 * d6;

    const V t0 = p0 + p3;
    const V t1 = p5 + p6;
    out[0] = t0 + t1;
