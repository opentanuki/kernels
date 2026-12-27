/* Generated from circuit C001733,
 * preprojective-type-a-squaring-direct-n2.txt by tools/circuit_body.py: 6
 * products and 2 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x and output out. */
    out[0] = x[0] * x[0];
    out[3] = x[3] * x[3];
    const V a = x[0] * x[1];
    const V b = x[1] * x[3];
    const V c = x[2] * x[0];
    const V d = x[3] * x[2];

    out[1] = a + b;
    out[2] = c + d;
