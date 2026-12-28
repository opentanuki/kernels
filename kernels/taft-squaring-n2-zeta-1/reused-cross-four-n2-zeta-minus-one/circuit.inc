/* Generated from circuit C004689,
 * taft-squaring-reused-cross-four-n2-zeta-minus-one.txt by
 * tools/circuit_body.py: 4 products and 2 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x and output out. */
    const V t = 2*x[0];

    out[1] = t * x[1];
    const V r = t * x[2];
    out[3] = t * x[3];

    const V u = x[0] + x[2];

    const V v = u * u;

    out[0] = v - r;
    out[2] = r;
