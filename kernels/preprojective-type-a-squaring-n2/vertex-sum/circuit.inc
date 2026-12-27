/* Generated from circuit C001757,
 * preprojective-type-a-squaring-vertex-sum-n2.txt by tools/circuit_body.py:
 * 4 products and 1 linear gate, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x and output out. */
    out[0] = x[0] * x[0];
    out[3] = x[3] * x[3];

    const V t = x[0] + x[3];

    out[1] = t * x[1];
    out[2] = t * x[2];
