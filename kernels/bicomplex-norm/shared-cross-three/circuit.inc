/* Generated from circuit C006438, bicomplex-norm-shared-cross-three.txt by
 * tools/circuit_body.py: 3 products and 9 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V u = x[0] + x[3];
    const V v = x[0] - x[3];
    const V w = x[2] + x[1];
    const V z = x[2] - x[1];
    const V b = v + w;
    const V c = z - u;
    const V d = z + u;

    const V p = u * b;
    const V q = w * c;
    const V r = v * d;

    out[0] = p + q;
    out[1] = p - r;
