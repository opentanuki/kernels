/* Generated from circuit C006517,
 * heisenberg-lie-bracket-paired-minors-m3.txt by tools/circuit_body.py: 6
 * products and 6 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V p0 = x[0] * y[3];

    const V zero = p0 - p0;

    const V p1 = x[1] * y[4];
    const V p2 = x[2] * y[5];
    const V p3 = x[3] * y[0];
    const V p4 = x[4] * y[1];
    const V p5 = x[5] * y[2];

    const V h9 = p0 - p3;
    const V h10 = p1 - p4;
    const V h11 = p2 - p5;
    const V h12 = h10 + h11;
    out[6] = h9 + h12;
    out[0] = zero;
    out[1] = zero;
    out[2] = zero;
    out[3] = zero;
    out[4] = zero;
    out[5] = zero;
