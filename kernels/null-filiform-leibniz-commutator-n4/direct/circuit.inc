/* Generated from circuit C001303,
 * null-filiform-leibniz-commutator-direct-n4.txt by tools/circuit_body.py: 4
 * products and 3 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V p0 = x[1] * y[0];
    const V p1 = x[2] * y[0];
    const V q0 = x[0] * y[1];
    const V q1 = x[0] * y[2];

    const V zero = p0 - p0;
    out[2] = p0 - q0;
    out[3] = p1 - q1;
    out[0] = zero;
    out[1] = zero;
