/* Generated from circuit C012601,
 * null-filiform-leibniz-associator-direct-n4.txt by tools/circuit_body.py: 3
 * products and 1 linear gate, of which 0 are weighted gates OT_FMA(v, u, w).
 * Inputs x, y, z and output out. */
    const V t = y[0] * z[0];
    const V p0 = x[0] * t;
    out[3] = x[1] * t;

    const V zero = p0 - p0;
    out[0] = zero;
    out[1] = zero;
    out[2] = p0;
