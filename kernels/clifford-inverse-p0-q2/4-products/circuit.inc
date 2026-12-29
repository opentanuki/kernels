/* Generated from circuit C010149, clifford-inverse-4-products-p0-q2.txt by
 * tools/circuit_body.py: 4 products and 4 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), 4 divisions, with 1 separate scaling and 0
 * negations. Inputs x and output out. */
    const V w0 = 2*x[0];
    const V w1 = x[0] - w0;

    const V w2 = x[0] * w1;
    const V w3 = x[1] * x[1];
    const V w4 = x[2] * x[2];
    const V w5 = x[3] * x[3];

    const V w6 = w2 - w3 - w4 - w5;
    out[0] = w1 / w6;
    out[1] = x[1] / w6;
    out[2] = x[2] / w6;
    out[3] = x[3] / w6;
