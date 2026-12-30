/* Generated from circuit C012423, matrix-weighted-one-layer-boundary-7-produ
 * cts-d-a1-d-b1-d-c1-a1-b1-c1-lambda1.txt by tools/circuit_body.py: 7
 * products and 3 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    out[0] = x[1] * y[2];
    const V m1 = x[0] * y[1];
    const V m2 = x[1] * y[3];

    out[1] = m1 + m2;

    const V m4 = x[2] * y[0];
    const V m5 = x[3] * y[2];

    out[2] = m4 + m5;

    const V m7 = x[2] * y[1];
    const V m8 = x[3] * y[3];

    out[3] = m7 + m8;
