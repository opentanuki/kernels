/* Generated from circuit C000530, hyper-dual-norm-double-determinant.txt by
 * tools/circuit_body.py: 3 products and 2 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x and output out. */
    const V z = x[0] - x[0];

    out[0] = x[0] * x[0];
    const V q = x[0] * x[3];
    const V r = x[1] * x[2];

    const V d = q - r;
    out[3] = 2*d;
    out[1] = z;
    out[2] = z;
