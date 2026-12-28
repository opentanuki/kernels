/* Generated from circuit C004651,
 * mutated-matrix-squaring-trace-times-entries-lambda-minus-one-n2.txt by
 * tools/circuit_body.py: 5 products and 3 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V t = x[0] + x[3];

    const V p = x[0] * x[0];
    const V q = x[3] * x[3];
    const V r = x[1] * x[2];

    out[0] = p + r;

    out[1] = x[1] * t;
    out[2] = x[2] * t;

    out[3] = q + r;
