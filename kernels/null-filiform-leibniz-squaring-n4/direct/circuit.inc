/* Generated from circuit C001296,
 * null-filiform-leibniz-squaring-direct-n4.txt by tools/circuit_body.py: 3
 * products and 1 linear gate, of which 0 are weighted gates OT_FMA(v, u, w).
 * Inputs x and output out. */
    const V p0 = x[0] * x[0];
    out[2] = x[1] * x[0];
    out[3] = x[2] * x[0];

    out[0] = p0 - p0;
    out[1] = p0;
