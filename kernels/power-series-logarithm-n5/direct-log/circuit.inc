/* Generated from circuit C012417, power-series-logarithm-direct-log-n5.txt
 * by tools/circuit_body.py: 7 products and 7 linear gates, of which 3 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x and output out. */
    const V w0 = x[0] * x[0];
    const V w1 = x[0] * x[1];
    const V w2 = x[0] * w0;
    const V w3 = x[0] * x[2];
    const V w4 = x[1] * x[1];
    const V w5 = w0 * x[1];
    const V w6 = w0 * w0;

    out[1] = OT_FMA(x[1], w0, -0.5f);
    out[2] = x[2] + OT_RATIO(1, 3)*w2 - w1;
    out[3] = OT_FMA(OT_FMA(x[3] + w5, w4, -0.5f) - w3, w6, -0.25f);
    out[0] = x[0];
