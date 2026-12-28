/* Generated from circuit C005423,
 * clifford-scalar-product-8-products-p0-q3.txt by tools/circuit_body.py: 8
 * products and 7 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V p0 = x[0] * y[0];
    const V p1 = x[1] * y[1];
    const V p2 = x[2] * y[2];
    const V p3 = x[3] * y[3];
    const V p4 = x[4] * y[4];
    const V p5 = x[5] * y[5];
    const V p6 = x[6] * y[6];
    const V p7 = x[7] * y[7];

    const V t0 = p0 - p1;
    const V t1 = p2 + p3;
    const V t2 = p4 + p5;
    const V t3 = p6 - p7;
    const V t4 = t0 - t1;
    const V t5 = t2 + t3;
    out[0] = t4 - t5;
