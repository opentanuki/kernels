/* Generated from circuit C003117,
 * exterior-bosonization-squaring-4-products-n1.txt by tools/circuit_body.py:
 * 4 products and 2 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 1 separate scaling and 0 negations. Inputs x and output out. */
    const V d = 2*x[0];
    const V s = x[0] + x[2];

    const V p = s * s;
    out[1] = d * x[1];
    const V c2 = d * x[2];
    out[3] = d * x[3];

    out[0] = p - c2;
    out[2] = c2;
