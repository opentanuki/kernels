/* Generated from circuit C005737,
 * toeplitz-matrix-vector-product-balanced-four-m1-n4.txt by
 * tools/circuit_body.py: 4 products and 3 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V p0 = x[0] * y[3];
    const V p1 = x[1] * y[2];
    const V p2 = x[2] * y[1];
    const V p3 = x[3] * y[0];

    const V lo = p0 + p1;
    const V hi = p2 + p3;
    out[0] = lo + hi;
