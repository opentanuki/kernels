/* Generated from circuit C000611,
 * cayley-dickson-squaring-factored-six-n2.txt by tools/circuit_body.py: 6
 * products and 4 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 1 separate scaling and 0 negations. Inputs x and output out. */
    const V d0 = 2*x[0];
    const V s0 = x[0] + x[1];
    const V t0 = x[0] - x[1];

    const V p0 = s0 * t0;
    const V p2 = x[2] * x[2];
    const V p3 = x[3] * x[3];

    out[0] = p0 - p2 - p3;

    out[1] = d0 * x[1];
    out[2] = d0 * x[2];
    out[3] = d0 * x[3];
