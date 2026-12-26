/* Generated from circuit C000503,
 * hyper-dual-squaring-three-scaled-products.txt by tools/circuit_body.py: 5
 * products and 1 linear gate, of which 1 is a weighted gate OT_FMA(v, u, w),
 * with 1 separate scaling and 0 negations. Inputs x and output out. */
    const V d = 2*x[0];

    out[0] = x[0] * x[0];
    out[1] = d * x[1];
    out[2] = d * x[2];
    const V q = d * x[3];
    const V r = x[1] * x[2];

    out[3] = OT_FMA(q, r, 2);
