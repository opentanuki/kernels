/* Generated from circuit C003487, discrete-cosine-transform-i-direct-n4.txt
 * by tools/circuit_body.py: 0 products and 12 linear gates, of which 10 are
 * weighted gates OT_FMA(v, u, w), with 2 separate scalings and 1 negation.
 * Inputs x and output out. */
    out[0] = OT_FMA(OT_FMA(x[1], x[0], 0.5f) + x[2], x[3], 0.5f);
    out[1] = OT_FMA(OT_FMA(OT_FMA(0.5f*x[0], x[1], 0.5f), x[2], -0.5f), x[3], -0.5f);
    out[2] = OT_FMA(OT_FMA(OT_FMA(0.5f*x[0], x[1], -0.5f), x[2], -0.5f), x[3], 0.5f);
    out[3] = OT_FMA(OT_FMA(-x[1], x[0], 0.5f) + x[2], x[3], -0.5f);
