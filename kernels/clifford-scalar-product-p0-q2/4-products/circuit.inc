/* Generated from circuit C005403,
 * clifford-scalar-product-4-products-p0-q2.txt by tools/circuit_body.py: 4
 * products and 3 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V p0 = x[0] * y[0];
    const V p1 = x[1] * y[1];
    const V p2 = x[2] * y[2];
    const V p3 = x[3] * y[3];

    const V t0 = p0 - p1;
    const V t1 = p2 + p3;
    out[0] = t0 - t1;
