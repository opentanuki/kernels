/* Generated from circuit C012575, power-series-square-root-7-products-n5.txt
 * by tools/circuit_body.py: 7 products and 7 linear gates, of which 5 are
 * weighted gates OT_FMA(v, u, w), with 6 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V w0 = x[0] * x[0];
    const V w1 = x[0] * x[1];
    const V w2 = x[0] * x[2];
    const V w3 = x[1] * x[1];
    const V w4 = w0 * x[0];
    const V w5 = w0 * x[1];
    const V w6 = w0 * w0;

    out[0] = 0.5f*x[0];
    out[1] = OT_FMA(0.5f*x[1], w0, -0.125f);
    out[2] = OT_FMA(OT_FMA(0.5f*x[2], w1, -0.25f), w4, 0.0625f);
    out[3] = OT_FMA(OT_FMA(0.5f*x[3], w2, -0.25f), w3, -0.125f) + 0.1875f*w5 - 0.0390625f*w6;
