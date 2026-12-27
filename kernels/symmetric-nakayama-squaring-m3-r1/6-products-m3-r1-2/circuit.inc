/* Generated from circuit C001809,
 * symmetric-nakayama-squaring-6-products-m3-r1-2.txt by
 * tools/circuit_body.py: 6 products and 2 linear gates, of which 1 is a
 * weighted gate OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x and output out. */
    const V w0 = 2*x[0];

    out[0] = x[0] * x[0];
    out[1] = w0 * x[1];
    const V w3 = w0 * x[2];
    const V w4 = x[1] * x[1];

    out[2] = w3 + w4;

    const V w6 = w0 * x[3];
    const V w7 = x[1] * x[2];

    out[3] = OT_FMA(w6, w7, 2);
