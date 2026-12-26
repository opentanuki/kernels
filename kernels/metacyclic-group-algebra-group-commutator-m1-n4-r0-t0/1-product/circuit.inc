/* Generated from circuit C002523,
 * metacyclic-group-algebra-group-commutator-1-product-m1-n4-r0-t0.txt by
 * tools/circuit_body.py: 1 product and 7 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V s = x[0] + x[1] + x[2] + x[3];
    const V t = y[0] + y[1] + y[2] + y[3];

    const V p = s * t;

    const V z = p - p;
    out[0] = p;
    out[1] = z;
    out[2] = z;
    out[3] = z;
