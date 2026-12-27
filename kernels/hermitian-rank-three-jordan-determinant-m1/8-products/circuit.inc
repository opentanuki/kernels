/* Generated from circuit C003199,
 * hermitian-rank-three-jordan-determinant-8-products-m1.txt by
 * tools/circuit_body.py: 8 products and 4 linear gates, of which 1 is a
 * weighted gate OT_FMA(v, u, w). Inputs x and output out. */
    const V p = x[1] * x[2];
    const V q = x[5] * x[5];

    const V r = p - q;

    const V u = x[2] * x[3];
    const V v = x[4] * x[5];

    const V w = OT_FMA(u, v, -2);

    const V v_x = x[4] * x[4];
    const V s = x[0] * r;
    const V h = x[3] * w;
    const V k = x[1] * v_x;

    out[0] = s - h - k;
