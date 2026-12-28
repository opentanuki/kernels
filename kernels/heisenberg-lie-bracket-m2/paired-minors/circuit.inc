/* Generated from circuit C006503,
 * heisenberg-lie-bracket-paired-minors-m2.txt by tools/circuit_body.py: 4
 * products and 4 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V p0 = x[0] * y[2];

    const V zero = p0 - p0;

    const V p1 = x[1] * y[3];
    const V p2 = x[2] * y[0];
    const V p3 = x[3] * y[1];

    const V h7 = p0 - p2;
    const V h8 = p1 - p3;
    out[4] = h7 + h8;
    out[0] = zero;
    out[1] = zero;
    out[2] = zero;
    out[3] = zero;
