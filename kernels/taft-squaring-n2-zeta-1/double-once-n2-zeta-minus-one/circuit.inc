/* Generated from circuit C005168,
 * taft-squaring-double-once-n2-zeta-minus-one.txt by tools/circuit_body.py:
 * 5 products and 1 linear gate, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 1 separate scaling and 0 negations. Inputs x and output out. */
    const V t = 2*x[0];

    out[1] = t * x[1];
    out[2] = t * x[2];
    out[3] = t * x[3];
    const V u = x[0] * x[0];
    const V v = x[2] * x[2];

    out[0] = u + v;
