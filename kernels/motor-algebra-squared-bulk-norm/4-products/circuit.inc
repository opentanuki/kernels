/* Generated from circuit C005457,
 * motor-algebra-squared-bulk-norm-4-products.txt by tools/circuit_body.py: 4
 * products and 3 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x and output out. */
    const V p0 = x[0] * x[0];
    const V p3 = x[3] * x[3];
    const V p5 = x[5] * x[5];
    const V p6 = x[6] * x[6];

    const V t0 = p0 + p3;
    const V t1 = p5 + p6;
    out[0] = t0 + t1;
